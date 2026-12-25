#include "x86rt.h"
#include "x86_funcs.h"

void F_005cfd90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cfd90: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5cfd92: push 0x6891c8
  { uint32_t v=0x6891c8u; esp-=4; W32(esp,v); }
  // 0x5cfd97: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x5cfd9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cfd9e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x5cfda5: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cfda8: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5cfdac: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5cfdb0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cfdb1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5cfdb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfdb4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cfdb5: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x5cfdb9: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5cfdbd: mov byte ptr [esp + 0x14], bl
  W8((uint32_t)(esp+0x14u),(ebx&0xffu));
  // 0x5cfdc1: mov byte ptr [esp + 0x15], bl
  W8((uint32_t)(esp+0x15u),(ebx&0xffu));
  // 0x5cfdc5: mov byte ptr [esp + 0x16], bl
  W8((uint32_t)(esp+0x16u),(ebx&0xffu));
  // 0x5cfdc9: mov dword ptr [esp + 0x1c], ebx
  W32((uint32_t)(esp+0x1cu),ebx);
  // 0x5cfdcd: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x5cfdd1: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x5cfdd5: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5cfdd9: mov edi, dword ptr [0xbcb578]
  edi=(uint32_t)(R32((uint32_t)(0xbcb578u)));
  // 0x5cfddf: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cfde2: cmp byte ptr [eax + 0x29], bl
  { uint32_t a=R8((uint32_t)(eax+0x29u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfde5: mov dword ptr [esp + 0x30], ebx
  W32((uint32_t)(esp+0x30u),ebx);
  // 0x5cfde9: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cfdeb: jne 0x5cfe05
  if ((fa!=fb)) goto L_005cfe05;
  // 0x5cfded: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005cfdf0:;
  // 0x5cfdf0: mov esi, dword ptr [eax + 0xc]
  esi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5cfdf3: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5cfdf5: jns 0x5cfdfc
  if ((!((fr>>31)&1u))) goto L_005cfdfc;
  // 0x5cfdf7: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cfdfa: jmp 0x5cfe00
  goto L_005cfe00;
L_005cfdfc:;
  // 0x5cfdfc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5cfdfe: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
L_005cfe00:;
  // 0x5cfe00: cmp byte ptr [eax + 0x29], bl
  { uint32_t a=R8((uint32_t)(eax+0x29u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfe03: je 0x5cfdf0
  if ((fa==fb)) goto L_005cfdf0;
L_005cfe05:;
  // 0x5cfe05: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfe07: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x5cfe0b: je 0x5cfe18
  if ((fa==fb)) goto L_005cfe18;
  // 0x5cfe0d: sub edx, dword ptr [ecx + 0xc]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5cfe10: js 0x5cfe18
  if ((((fr>>31)&1u))) goto L_005cfe18;
  // 0x5cfe12: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5cfe16: jmp 0x5cfe20
  goto L_005cfe20;
L_005cfe18:;
  // 0x5cfe18: mov dword ptr [esp + 0x3c], edi
  W32((uint32_t)(esp+0x3cu),edi);
  // 0x5cfe1c: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
L_005cfe20:;
  // 0x5cfe20: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cfe22: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfe24: jne 0x5cfe45
  if ((fa!=fb)) goto L_005cfe45;
  // 0x5cfe26: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5cfe2a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cfe2b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfe2c: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5cfe30: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cfe31: mov ecx, 0xbcb574
  ecx=(uint32_t)(0xbcb574u);
  // 0x5cfe36: call 0x5cfbe0
  esp-=4; W32(esp,0x5cfe3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cfbe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfe3b: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cfe3d: lea ecx, [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x5cfe40: call 0x5ceac0
  esp-=4; W32(esp,0x5cfe45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ceac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005cfe45:;
  // 0x5cfe45: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cfe46: call 0x662832
  esp-=4; W32(esp,0x5cfe4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfe4b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cfe4c: call 0x662832
  esp-=4; W32(esp,0x5cfe51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfe51: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5cfe55: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cfe58: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfe59: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x5cfe5c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfe5d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cfe5e: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5cfe65: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cfe68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cfe70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cfe70: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cfe74: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfe75: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cfe77: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cfe7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cfe7c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cfe7d: call 0x5cfd90
  esp-=4; W32(esp,0x5cfe82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cfd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfe82: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cfe85: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cfe87: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5cfe89: jne 0x5cfe94
  if ((fr!=0)) goto L_005cfe94;
  // 0x5cfe8b: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x5cfe90: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfe91: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cfe94:;
  // 0x5cfe94: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x5cfe97: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x5cfe9a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cfe9c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfe9d: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cfea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cfea0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cfea1: mov al, byte ptr [esp + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x3u)))&0xffu);
  // 0x5cfea5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfea6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cfea8: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x5cfeaa: call 0x5cf3f0
  esp-=4; W32(esp,0x5cfeafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfeaf: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5cfeb2: mov byte ptr [eax + 0x29], 1
  W8((uint32_t)(eax+0x29u),0x1u);
  // 0x5cfeb6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cfeb9: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x5cfebc: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cfebf: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x5cfec1: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cfec4: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x5cfec7: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x5cfece: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cfed0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfed1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5cfed2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cfef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cfef0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfef1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cfef3: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5cfef5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cfef7: je 0x5cff05
  if ((fr==0)) goto L_005cff05;
  // 0x5cfef9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cfefb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cfefc: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5cfeffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cfeff: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_005cff05:;
  // 0x5cff05: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cff06: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cff10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cff10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cff11: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cff13: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5cff15: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cff17: je 0x5cff25
  if ((fr==0)) goto L_005cff25;
  // 0x5cff19: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cff1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cff1c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5cff1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cff1f: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_005cff25:;
  // 0x5cff25: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cff27: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cff28: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cff2a: call 0x6254a0
  esp-=4; W32(esp,0x5cff2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006254a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cff2f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cff31: jl 0x5cff4f
  if ((((fr>>31)&1u))) goto L_005cff4f;
  // 0x5cff33: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5cff37: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cff3b: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5cff3d: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5cff3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cff40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cff41: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cff42: call dword ptr [edx + 0x18]
  { uint32_t t=R32((uint32_t)(edx+0x18u)); esp-=4; W32(esp,0x5cff45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cff45: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cff47: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cff49: setge dl
  edx=(edx&0xffffff00u)|((uint32_t)(((!((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x5cff4c: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cff4d: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005cff4f:;
  // 0x5cff4f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cff50: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cffff(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cffff: ror byte ptr [edi], 0xaf
  { uint32_t raw=(0xafu)&31u, n=raw%8u, a=R8((uint32_t)(edi)), r; if (raw) { r=n?((a>>n)|(a<<(8u-n)))&0xffu:a; cf=(r>>7)&1u; if (raw==1) of=((r>>7)^(r>>6))&1u; W8((uint32_t)(edi),r); } }
  // 0x5d0002: ret 0x4489
  esp+=17549u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d0000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d0000: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5d0003: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5d0007: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5d000b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d000d: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5d0011: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0012(c); return;
}

void F_005d0009(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d0009: and al, 0
  { uint32_t r=(eax&0xffu)&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d000b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d000d: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5d0011: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0012(c); return;
}

void F_005d000e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d000e: push esp
  { uint32_t v=esp; esp-=4; W32(esp,v); }
  // 0x5d000f: and al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d0011: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0012(c); return;
}

void F_005d0012(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d0012: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0013: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x5d0016u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d0016: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0018: jl 0x5d002a
  if ((((fr>>31)&1u))) goto L_005d002a;
  // 0x5d001a: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5d001e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0020: je 0x5d0028
  if ((fr==0)) goto L_005d0028;
  // 0x5d0022: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d0024: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0025: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5d0028u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005d0028:;
  // 0x5d0028: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005d002a:;
  // 0x5d002a: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d002d(c); return;
}

void F_005d002d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d002d: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d002e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d002e: or al, 0
  { uint32_t r=(eax&0xffu)|0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0030(c); return;
}

void F_005d0030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d0030: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d0033: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d0034: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5d0038: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d003a: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5d003c: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x5d0044: jne 0x5d0052
  if ((fr!=0)) goto L_005d0052;
  // 0x5d0046: mov eax, 0x80070057
  eax=(uint32_t)(0x80070057u);
  // 0x5d004b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d004c: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d004f: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d0052:;
  // 0x5d0052: cmp dword ptr [edx], 0
  { uint32_t a=R32((uint32_t)(edx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0055: jne 0x5d0063
  if ((fa!=fb)) goto L_005d0063;
  // 0x5d0057: mov eax, 0x800401f0
  eax=(uint32_t)(0x800401f0u);
  // 0x5d005c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d005d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d0060: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d0063:;
  // 0x5d0063: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d0064: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d0066: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5d006c: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x5d0071: lea edi, [esp + 0xc]
  edi=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5d0075: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5d0077: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5d0079: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d007b: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5d007f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d0080: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d0084: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d0085: mov dword ptr [esp + 0x18], 0x24
  W32((uint32_t)(esp+0x18u),0x24u);
  // 0x5d008d: mov dword ptr [esp + 0x1c], 0x11
  W32((uint32_t)(esp+0x1cu),0x11u);
  // 0x5d0095: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d0097: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0098: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x5d009bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d009b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d009d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d009e: jl 0x5d00d8
  if ((((fr>>31)&1u))) goto L_005d00d8;
  // 0x5d00a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d00a4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d00a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d00a7: push 0x6a31a8
  { uint32_t v=0x6a31a8u; esp-=4; W32(esp,v); }
  // 0x5d00ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d00ad: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x5d00afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d00af: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d00b1: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d00b3: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d00b7: jge 0x5d00cc
  if ((!((fr>>31)&1u))) goto L_005d00cc;
  // 0x5d00b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d00bb: je 0x5d00c3
  if ((fr==0)) goto L_005d00c3;
  // 0x5d00bd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d00bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d00c0: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x5d00c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005d00c3:;
  // 0x5d00c3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d00c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d00c6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d00c9: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d00cc:;
  // 0x5d00cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d00ce: je 0x5d00d6
  if ((fr==0)) goto L_005d00d6;
  // 0x5d00d0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d00d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d00d3: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5d00d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005d00d6:;
  // 0x5d00d6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005d00d8:;
  // 0x5d00d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d00d9: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d00dc: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d003e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d003e: and al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d0040: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x5d0042: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x5d0044: jne 0x5d0052
  if (!zf) goto L_005d0052;
  // 0x5d0046: mov eax, 0x80070057
  eax=(uint32_t)(0x80070057u);
  // 0x5d004b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d004c: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d004f: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d0052:;
  // 0x5d0052: cmp dword ptr [edx], 0
  { uint32_t a=R32((uint32_t)(edx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0055: jne 0x5d0063
  if ((fa!=fb)) goto L_005d0063;
  // 0x5d0057: mov eax, 0x800401f0
  eax=(uint32_t)(0x800401f0u);
  // 0x5d005c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d005d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d0060: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d0063:;
  // 0x5d0063: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d0064: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d0066: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5d006c: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x5d0071: lea edi, [esp + 0xc]
  edi=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5d0075: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5d0077: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5d0079: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d007b: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5d007f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d0080: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d0084: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d0085: mov dword ptr [esp + 0x18], 0x24
  W32((uint32_t)(esp+0x18u),0x24u);
  // 0x5d008d: mov dword ptr [esp + 0x1c], 0x11
  W32((uint32_t)(esp+0x1cu),0x11u);
  // 0x5d0095: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d0097: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0098: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x5d009bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d009b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d009d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d009e: jl 0x5d00d8
  if ((((fr>>31)&1u))) goto L_005d00d8;
  // 0x5d00a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d00a4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d00a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d00a7: push 0x6a31a8
  { uint32_t v=0x6a31a8u; esp-=4; W32(esp,v); }
  // 0x5d00ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d00ad: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x5d00afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d00af: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d00b1: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d00b3: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d00b7: jge 0x5d00cc
  if ((!((fr>>31)&1u))) goto L_005d00cc;
  // 0x5d00b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d00bb: je 0x5d00c3
  if ((fr==0)) goto L_005d00c3;
  // 0x5d00bd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d00bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d00c0: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x5d00c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005d00c3:;
  // 0x5d00c3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d00c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d00c6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d00c9: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d00cc:;
  // 0x5d00cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d00ce: je 0x5d00d6
  if ((fr==0)) goto L_005d00d6;
  // 0x5d00d0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d00d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d00d3: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5d00d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005d00d6:;
  // 0x5d00d6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005d00d8:;
  // 0x5d00d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d00d9: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d00dc: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d00e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d00e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d00e1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5d00e5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d00e7: jne 0x5d00f2
  if ((fr!=0)) goto L_005d00f2;
  // 0x5d00e9: mov eax, 0x800401f0
  eax=(uint32_t)(0x800401f0u);
  // 0x5d00ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d00ef: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d00f2:;
  // 0x5d00f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d00f3: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d00f7: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d00f9: je 0x5d0101
  if ((fr==0)) goto L_005d0101;
  // 0x5d00fb: mov dword ptr [ebx], 0
  W32((uint32_t)(ebx),0x0u);
L_005d0101:;
  // 0x5d0101: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5d0103: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5d0107: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d0108: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d0109: call dword ptr [eax + 0x24]
  { uint32_t t=R32((uint32_t)(eax+0x24u)); esp-=4; W32(esp,0x5d010cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d010c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d010e: jl 0x5d0155
  if ((((fr>>31)&1u))) goto L_005d0155;
  // 0x5d0110: test byte ptr [esp + 0xc], 2
  { uint32_t r=R8((uint32_t)(esp+0xcu))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d0115: je 0x5d0150
  if ((fr==0)) goto L_005d0150;
  // 0x5d0117: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d0118: mov edi, dword ptr [0x68a064]
  edi=(uint32_t)(R32((uint32_t)(0x68a064u)));
  // 0x5d011e: mov edi, edi
  edi=(uint32_t)(edi);
L_005d0120:;
  // 0x5d0120: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5d0122: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d0123: call dword ptr [edx + 0x50]
  { uint32_t t=R32((uint32_t)(edx+0x50u)); esp-=4; W32(esp,0x5d0126u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d0126: cmp eax, 0x88780096
  { uint32_t a=eax, b=0x88780096u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d012b: jne 0x5d0131
  if ((fa!=fb)) goto L_005d0131;
  // 0x5d012d: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5d012f: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5d0131u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005d0131:;
  // 0x5d0131: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5d0133: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d0134: call dword ptr [eax + 0x50]
  { uint32_t t=R32((uint32_t)(eax+0x50u)); esp-=4; W32(esp,0x5d0137u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d0137: cmp eax, 0x88780096
  { uint32_t a=eax, b=0x88780096u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d013c: je 0x5d0120
  if ((fa==fb)) goto L_005d0120;
  // 0x5d013e: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0140: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d0141: je 0x5d0149
  if ((fr==0)) goto L_005d0149;
  // 0x5d0143: mov dword ptr [ebx], 1
  W32((uint32_t)(ebx),0x1u);
L_005d0149:;
  // 0x5d0149: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d014a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d014c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d014d: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d0150:;
  // 0x5d0150: mov eax, 1
  eax=(uint32_t)(0x1u);
L_005d0155:;
  // 0x5d0155: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d0156: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d0157: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d0200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d0200: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5d0203: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0205: jne 0x5d020f
  if ((fr!=0)) goto L_005d020f;
  // 0x5d0207: mov eax, 0x800401f0
  eax=(uint32_t)(0x800401f0u);
  // 0x5d020c: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d020f:;
  // 0x5d020f: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d0213: cmp eax, dword ptr [ecx + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0216: jb 0x5d0220
  if ((fa<fb)) goto L_005d0220;
  // 0x5d0218: mov eax, 0x80070057
  eax=(uint32_t)(0x80070057u);
  // 0x5d021d: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d0220:;
  // 0x5d0220: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5d0224: mov dword ptr [edx], 0
  W32((uint32_t)(edx),0x0u);
  // 0x5d022a: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5d022d: mov eax, dword ptr [ecx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u)));
  // 0x5d0230: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d0232: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d0233: push 0x6a3198
  { uint32_t v=0x6a3198u; esp-=4; W32(esp,v); }
  // 0x5d0238: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0239: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x5d023bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d023b: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d0320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d0320: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5d0322: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d0324: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5d0326: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5d0329: mov dword ptr [eax + 0x90], ecx
  W32((uint32_t)(eax+0x90u),ecx);
  // 0x5d032f: mov dword ptr [eax + 0x30], ecx
  W32((uint32_t)(eax+0x30u),ecx);
  // 0x5d0332: mov dword ptr [eax + 0x80], ecx
  W32((uint32_t)(eax+0x80u),ecx);
  // 0x5d0338: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d0380(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d0380: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d0383: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d0384: mov ebx, dword ptr [0x68a3ac]
  ebx=(uint32_t)(R32((uint32_t)(0x68a3acu)));
  // 0x5d038a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d038b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d038c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d038e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d0391: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d0393: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d0395: lea edi, [esi + 0x1c]
  edi=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x5d0398: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d0399: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d039a: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5d03a0: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x5d03a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d03a2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d03a4: jne 0x5d04e9
  if ((fr!=0)) goto L_005d04e9;
  // 0x5d03aa: cmp dword ptr [edi], 0x46464952
  { uint32_t a=R32((uint32_t)(edi)), b=0x46464952u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d03b0: jne 0x5d04e9
  if ((fa!=fb)) goto L_005d04e9;
  // 0x5d03b6: cmp dword ptr [esi + 0x24], 0x45564157
  { uint32_t a=R32((uint32_t)(esi+0x24u)), b=0x45564157u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d03bd: jne 0x5d04e9
  if ((fa!=fb)) goto L_005d04e9;
  // 0x5d03c3: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d03c6: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d03c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d03c9: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5d03cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d03ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d03cf: mov dword ptr [esp + 0x30], 0x20746d66
  W32((uint32_t)(esp+0x30u),0x20746d66u);
  // 0x5d03d7: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x5d03d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d03d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d03db: jne 0x5d04e9
  if ((fr!=0)) goto L_005d04e9;
  // 0x5d03e1: cmp dword ptr [esp + 0x24], 0x10
  { uint32_t a=R32((uint32_t)(esp+0x24u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d03e6: jb 0x5d04e9
  if ((fa<fb)) goto L_005d04e9;
  // 0x5d03ec: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d03ef: mov edi, dword ptr [0x68a3a8]
  edi=(uint32_t)(R32((uint32_t)(0x68a3a8u)));
  // 0x5d03f5: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d03f7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d03fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d03fc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d03fd: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5d03ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d03ff: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0402: jne 0x5d04e9
  if ((fa!=fb)) goto L_005d04e9;
  // 0x5d0408: cmp word ptr [esp + 0x10], 1
  { uint32_t a=R16((uint32_t)(esp+0x10u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d040e: jne 0x5d0449
  if ((fa!=fb)) goto L_005d0449;
  // 0x5d0410: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x5d0412: call 0x663014
  esp-=4; W32(esp,0x5d0417u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663014(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0417: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d041a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d041c: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5d041e: je 0x5d04e9
  if ((fr==0)) goto L_005d04e9;
  // 0x5d0424: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d0428: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5d042a: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d042e: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5d0431: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5d0435: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5d0438: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5d043c: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5d043f: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5d0441: mov word ptr [edx + 0x10], 0
  W16((uint32_t)(edx+0x10u),0x0u);
  // 0x5d0447: jmp 0x5d04bf
  goto L_005d04bf;
L_005d0449:;
  // 0x5d0449: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d044c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5d044e: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5d0452: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0453: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d0454: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5d045c: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5d045eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d045e: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0461: jne 0x5d04e9
  if ((fa!=fb)) goto L_005d04e9;
  // 0x5d0467: movzx edx, word ptr [esp + 0xc]
  edx=(uint32_t)(R16((uint32_t)(esp+0xcu)));
  // 0x5d046c: add edx, 0x12
  { uint32_t a=edx, b=0x12u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5d046f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d0470: call 0x663014
  esp-=4; W32(esp,0x5d0475u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663014(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0475: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d0478: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d047a: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5d047c: je 0x5d04e9
  if ((fr==0)) goto L_005d04e9;
  // 0x5d047e: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d0482: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5d0484: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d0488: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5d048b: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5d048f: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5d0492: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5d0496: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5d0499: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5d049b: mov cx, word ptr [esp + 0xc]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x5d04a0: mov word ptr [eax + 0x10], cx
  W16((uint32_t)(eax+0x10u),(ecx&0xffffu));
  // 0x5d04a4: movzx edx, word ptr [esp + 0xc]
  edx=(uint32_t)(R16((uint32_t)(esp+0xcu)));
  // 0x5d04a9: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5d04ab: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d04ae: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d04af: add eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d04b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d04b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d04b4: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5d04b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d04b6: movzx edx, word ptr [esp + 0xc]
  edx=(uint32_t)(R16((uint32_t)(esp+0xcu)));
  // 0x5d04bb: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d04bd: jne 0x5d04d4
  if ((fa!=fb)) goto L_005d04d4;
L_005d04bf:;
  // 0x5d04bf: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d04c2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d04c4: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5d04c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d04c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d04ca: call dword ptr [0x68a3a4]
  esp-=4; W32(esp,0x5d04d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioAscend(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d04d0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d04d2: je 0x5d04f5
  if ((fr==0)) goto L_005d04f5;
L_005d04d4:;
  // 0x5d04d4: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5d04d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d04d8: je 0x5d04e9
  if ((fr==0)) goto L_005d04e9;
  // 0x5d04da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d04db: call 0x66205d
  esp-=4; W32(esp,0x5d04e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d04e0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d04e3: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_005d04e9:;
  // 0x5d04e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d04ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d04eb: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x5d04f0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d04f1: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d04f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d04f5:;
  // 0x5d04f5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d04f6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d04f7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d04f9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d04fa: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d04fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d0500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d0500: mov eax, dword ptr [ecx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x5d0503: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d0510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d0510: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d0511: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d0513: mov eax, dword ptr [esi + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5d0519: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d051b: je 0x5d052d
  if ((fr==0)) goto L_005d052d;
  // 0x5d051d: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x5d0523: mov dword ptr [esi + 0x88], eax
  W32((uint32_t)(esi+0x88u),eax);
L_005d0529:;
  // 0x5d0529: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d052b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d052c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d052d:;
  // 0x5d052d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d0530: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0532: jne 0x5d053b
  if ((fr!=0)) goto L_005d053b;
  // 0x5d0534: mov eax, 0x800401f0
  eax=(uint32_t)(0x800401f0u);
  // 0x5d0539: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d053a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d053b:;
  // 0x5d053b: cmp dword ptr [esi + 0x7c], 1
  { uint32_t a=R32((uint32_t)(esi+0x7cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d053f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d0541: jne 0x5d057b
  if ((fa!=fb)) goto L_005d057b;
  // 0x5d0543: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x5d0546: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d0549: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d054a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d054b: call dword ptr [0x68a3b8]
  esp-=4; W32(esp,0x5d0551u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioSeek(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0551: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0554: je 0x5d05ae
  if ((fa==fb)) goto L_005d05ae;
  // 0x5d0556: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d0558: lea edx, [esi + 0x1c]
  edx=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x5d055b: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5d055e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d055f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0560: mov dword ptr [eax], 0x61746164
  W32((uint32_t)(eax),0x61746164u);
  // 0x5d0566: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d0569: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d056a: call dword ptr [0x68a3ac]
  esp-=4; W32(esp,0x5d0570u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioDescend(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0570: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0572: je 0x5d0529
  if ((fr==0)) goto L_005d0529;
  // 0x5d0574: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x5d0579: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d057a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d057b:;
  // 0x5d057b: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5d057e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d057f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0580: mov dword ptr [ecx], 0x61746164
  W32((uint32_t)(ecx),0x61746164u);
  // 0x5d0586: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x5d058d: call dword ptr [0x68a3b4]
  esp-=4; W32(esp,0x5d0593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioCreateChunk(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0593: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0595: jne 0x5d05ae
  if ((fr!=0)) goto L_005d05ae;
  // 0x5d0597: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d059a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d059b: lea ecx, [esi + 0x34]
  ecx=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x5d059e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d059f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d05a0: call dword ptr [0x68a3b0]
  esp-=4; W32(esp,0x5d05a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioGetInfo(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d05a6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d05a8: je 0x5d0529
  if ((fr==0)) goto L_005d0529;
L_005d05ae:;
  // 0x5d05ae: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x5d05b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d05b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d05c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d05c0: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d05c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d05c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d05c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d05c6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d05c8: mov eax, dword ptr [esi + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5d05ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d05d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d05d1: je 0x5d0646
  if ((fr==0)) goto L_005d0646;
  // 0x5d05d3: mov eax, dword ptr [esi + 0x88]
  eax=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x5d05d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d05db: jne 0x5d05ec
  if ((fr!=0)) goto L_005d05ec;
L_005d05dd:;
  // 0x5d05dd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d05de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d05df: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d05e0: mov eax, 0x800401f0
  eax=(uint32_t)(0x800401f0u);
  // 0x5d05e5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d05e6: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d05e9: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d05ec:;
  // 0x5d05ec: mov ebx, dword ptr [esp + 0x64]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5d05f0: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d05f2: je 0x5d05fa
  if ((fr==0)) goto L_005d05fa;
  // 0x5d05f4: mov dword ptr [ebx], 0
  W32((uint32_t)(ebx),0x0u);
L_005d05fa:;
  // 0x5d05fa: mov ecx, dword ptr [esi + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8cu)));
  // 0x5d0600: mov eax, dword ptr [esi + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x5d0606: mov esi, dword ptr [esi + 0x88]
  esi=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x5d060c: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5d0610: lea edi, [eax + ecx]
  edi=(uint32_t)((uint32_t)(eax+ecx));
  // 0x5d0613: lea ebp, [esi + edx]
  ebp=(uint32_t)((uint32_t)(esi+edx));
  // 0x5d0616: cmp ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0618: jbe 0x5d0620
  if ((fa<=fb)) goto L_005d0620;
  // 0x5d061a: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d061c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d061e: mov edx, eax
  edx=(uint32_t)(eax);
L_005d0620:;
  // 0x5d0620: mov edi, dword ptr [esp + 0x5c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5d0624: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5d0626: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5d0628: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5d062b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5d062d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5d062f: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d0632: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0634: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x5d0636: je 0x5d063a
  if (zf) goto L_005d063a;
  // 0x5d0638: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
L_005d063a:;
  // 0x5d063a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d063b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d063c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d063d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d063f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d0640: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d0643: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d0646:;
  // 0x5d0646: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d0649: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d064b: je 0x5d05dd
  if ((fr==0)) goto L_005d05dd;
  // 0x5d064d: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5d0651: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0653: je 0x5d070e
  if ((fr==0)) goto L_005d070e;
  // 0x5d0659: mov ebp, dword ptr [esp + 0x64]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5d065d: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d065f: je 0x5d070e
  if ((fr==0)) goto L_005d070e;
  // 0x5d0665: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d0667: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d066b: mov dword ptr [ebp], 0
  W32((uint32_t)(ebp),0x0u);
  // 0x5d0672: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d0675: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d0676: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d0677: call dword ptr [0x68a3b0]
  esp-=4; W32(esp,0x5d067du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioGetInfo(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d067d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d067f: je 0x5d0690
  if ((fr==0)) goto L_005d0690;
L_005d0681:;
  // 0x5d0681: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d0682: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d0683: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d0684: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x5d0689: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d068a: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d068d: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d0690:;
  // 0x5d0690: mov ebx, dword ptr [esp + 0x60]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5d0694: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5d0697: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0699: jbe 0x5d069d
  if ((fa<=fb)) goto L_005d069d;
  // 0x5d069b: mov ebx, eax
  ebx=(uint32_t)(eax);
L_005d069d:;
  // 0x5d069d: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d069f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d06a1: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d06a3: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5d06a6: jbe 0x5d06ec
  if ((fr==0)) goto L_005d06ec;
  // 0x5d06a8: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5d06ac: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_005d06b0:;
  // 0x5d06b0: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d06b2: jne 0x5d06d5
  if ((fa!=fb)) goto L_005d06d5;
  // 0x5d06b4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d06b7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d06b9: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d06bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d06be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d06bf: call dword ptr [0x68a38c]
  esp-=4; W32(esp,0x5d06c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioAdvance(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d06c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d06c7: jne 0x5d0681
  if ((fr!=0)) goto L_005d0681;
  // 0x5d06c9: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5d06cd: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5d06d1: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d06d3: je 0x5d0681
  if ((fa==fb)) goto L_005d0681;
L_005d06d5:;
  // 0x5d06d5: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5d06d7: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5d06db: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d06dc: mov byte ptr [edi + ecx], dl
  W8((uint32_t)(edi+ecx),(edx&0xffu));
  // 0x5d06df: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d06e0: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d06e2: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5d06e6: jb 0x5d06b0
  if ((fa<fb)) goto L_005d06b0;
  // 0x5d06e8: mov ebp, dword ptr [esp + 0x64]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x64u)));
L_005d06ec:;
  // 0x5d06ec: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d06ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d06f1: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d06f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d06f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d06f7: call dword ptr [0x68a3bc]
  esp-=4; W32(esp,0x5d06fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioSetInfo(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d06fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d06ff: jne 0x5d0681
  if ((fr!=0)) goto L_005d0681;
  // 0x5d0701: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d0702: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d0703: mov dword ptr [ebp], ebx
  W32((uint32_t)(ebp),ebx);
  // 0x5d0706: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d0707: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d0708: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d070b: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d070e:;
  // 0x5d070e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d070f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d0710: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d0711: mov eax, 0x80070057
  eax=(uint32_t)(0x80070057u);
  // 0x5d0716: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d0717: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d071a: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d0720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d0720: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d0721: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d0722: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d0723: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d0724: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d0726: cmp dword ptr [esi + 0x7c], 1
  { uint32_t a=R32((uint32_t)(esi+0x7cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d072a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d072b: jne 0x5d0762
  if ((fa!=fb)) goto L_005d0762;
  // 0x5d072d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d0730: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d0732: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d0733: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0734: call dword ptr [0x68a390]
  esp-=4; W32(esp,0x5d073au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioClose(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d073a: mov eax, dword ptr [esi + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esi+0x90u)));
  // 0x5d0740: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0742: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5d0745: je 0x5d0838
  if ((fa==fb)) goto L_005d0838;
  // 0x5d074b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d074c: call 0x662fad
  esp-=4; W32(esp,0x5d0751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662fad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0751: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d0754: mov dword ptr [esi + 0x90], edi
  W32((uint32_t)(esi+0x90u),edi);
  // 0x5d075a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d075b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d075c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d075d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d075f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d0760: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5d0761: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d0762:;
  // 0x5d0762: mov edi, dword ptr [esi + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x5d0765: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d0768: lea eax, [esi + 0x34]
  eax=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x5d076b: or edi, 0x10000000
  { uint32_t r=edi|0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d0771: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0773: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x5d0775: jne 0x5d0782
  if ((fr!=0)) goto L_005d0782;
  // 0x5d0777: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d0778: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d0779: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d077a: mov eax, 0x800401f0
  eax=(uint32_t)(0x800401f0u);
  // 0x5d077f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d0780: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5d0781: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d0782:;
  // 0x5d0782: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d0784: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0785: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d0786: call dword ptr [0x68a3bc]
  esp-=4; W32(esp,0x5d078cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioSetInfo(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d078c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d078e: jne 0x5d081a
  if ((fr!=0)) goto L_005d081a;
  // 0x5d0794: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d0797: mov ebp, dword ptr [0x68a3a4]
  ebp=(uint32_t)(R32((uint32_t)(0x68a3a4u)));
  // 0x5d079d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d079e: lea ebx, [esi + 8]
  ebx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5d07a1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d07a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d07a3: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x5d07a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d07a5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d07a7: jne 0x5d081a
  if ((fr!=0)) goto L_005d081a;
  // 0x5d07a9: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d07ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d07ad: lea edi, [esi + 0x1c]
  edi=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x5d07b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d07b1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d07b2: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x5d07b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d07b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d07b6: jne 0x5d081a
  if ((fr!=0)) goto L_005d081a;
  // 0x5d07b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d07b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d07ba: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d07bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d07be: call dword ptr [0x68a3b8]
  esp-=4; W32(esp,0x5d07c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioSeek(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d07c4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d07c7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d07c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d07cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d07cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d07cd: call dword ptr [0x68a3ac]
  esp-=4; W32(esp,0x5d07d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioDescend(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d07d3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d07d5: jne 0x5d081a
  if ((fr!=0)) goto L_005d081a;
  // 0x5d07d7: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d07da: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d07dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d07dd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d07de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d07df: mov dword ptr [ebx], 0x74636166
  W32((uint32_t)(ebx),0x74636166u);
  // 0x5d07e5: call dword ptr [0x68a3ac]
  esp-=4; W32(esp,0x5d07ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioDescend(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d07eb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d07ed: jne 0x5d080d
  if ((fr!=0)) goto L_005d080d;
  // 0x5d07ef: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d07f2: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5d07f6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5d07f8: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d07fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d07fd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d07fe: call dword ptr [0x68a3c8]
  esp-=4; W32(esp,0x5d0804u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioWrite(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0804: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d0807: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d0809: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d080a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d080b: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x5d080du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005d080d:;
  // 0x5d080d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d0810: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d0812: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d0813: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0814: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x5d0816u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d0816: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0818: je 0x5d0825
  if ((fr==0)) goto L_005d0825;
L_005d081a:;
  // 0x5d081a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d081b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d081c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d081d: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x5d0822: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d0823: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5d0824: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d0825:;
  // 0x5d0825: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d0828: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d082a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d082b: call dword ptr [0x68a390]
  esp-=4; W32(esp,0x5d0831u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioClose(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0831: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
L_005d0838:;
  // 0x5d0838: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d0839: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d083a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d083b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d083d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d083e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5d083f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d0840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d0840: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d0843: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d0844: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d0845: mov edi, dword ptr [0x68a3b4]
  edi=(uint32_t)(R32((uint32_t)(0x68a3b4u)));
  // 0x5d084b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d084d: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d0850: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x5d0852: lea eax, [esi + 0x1c]
  eax=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x5d0855: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0856: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d0857: mov dword ptr [esp + 0x14], 0xffffffff
  W32((uint32_t)(esp+0x14u),0xffffffffu);
  // 0x5d085f: mov dword ptr [esi + 0x24], 0x45564157
  W32((uint32_t)(esi+0x24u),0x45564157u);
  // 0x5d0866: mov dword ptr [esi + 0x20], 0
  W32((uint32_t)(esi+0x20u),0x0u);
  // 0x5d086d: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5d086fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d086f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0871: je 0x5d0880
  if ((fr==0)) goto L_005d0880;
  // 0x5d0873: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d0874: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x5d0879: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d087a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d087d: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d0880:;
  // 0x5d0880: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d0883: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d0884: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d0885: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d0887: lea ebx, [esi + 8]
  ebx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5d088a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d088b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d088c: mov dword ptr [ebx], 0x20746d66
  W32((uint32_t)(ebx),0x20746d66u);
  // 0x5d0892: mov dword ptr [esi + 0xc], 0x10
  W32((uint32_t)(esi+0xcu),0x10u);
  // 0x5d0899: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5d089bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d089b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d089d: jne 0x5d08bd
  if ((fr!=0)) goto L_005d08bd;
  // 0x5d089f: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5d08a3: cmp word ptr [edi], 1
  { uint32_t a=R16((uint32_t)(edi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d08a7: mov ebp, dword ptr [0x68a3c8]
  ebp=(uint32_t)(R32((uint32_t)(0x68a3c8u)));
  // 0x5d08ad: jne 0x5d08cc
  if ((fa!=fb)) goto L_005d08cc;
  // 0x5d08af: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d08b2: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x5d08b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d08b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d08b6: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x5d08b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d08b8: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d08bb: je 0x5d08f5
  if ((fa==fb)) goto L_005d08f5;
L_005d08bd:;
  // 0x5d08bd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d08be: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d08bf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d08c0: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x5d08c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d08c6: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d08c9: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d08cc:;
  // 0x5d08cc: movzx ecx, word ptr [edi + 0x10]
  ecx=(uint32_t)(R16((uint32_t)(edi+0x10u)));
  // 0x5d08d0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d08d3: add ecx, 0x12
  { uint32_t a=ecx, b=0x12u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d08d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d08d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d08d8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d08d9: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x5d08dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d08db: movzx ecx, word ptr [edi + 0x10]
  ecx=(uint32_t)(R16((uint32_t)(edi+0x10u)));
  // 0x5d08df: add ecx, 0x12
  { uint32_t a=ecx, b=0x12u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d08e2: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d08e4: je 0x5d08f5
  if ((fa==fb)) goto L_005d08f5;
  // 0x5d08e6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d08e7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d08e8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d08e9: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x5d08ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d08ef: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d08f2: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d08f5:;
  // 0x5d08f5: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d08f8: mov edi, dword ptr [0x68a3a4]
  edi=(uint32_t)(R32((uint32_t)(0x68a3a4u)));
  // 0x5d08fe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d0900: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d0901: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d0902: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5d0904u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d0904: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0906: jne 0x5d08bd
  if ((fr!=0)) goto L_005d08bd;
  // 0x5d0908: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d090b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d090c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5d0910: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5d0914: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0915: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d0916: mov dword ptr [esp + 0x20], 0x74636166
  W32((uint32_t)(esp+0x20u),0x74636166u);
  // 0x5d091e: call dword ptr [0x68a3b4]
  esp-=4; W32(esp,0x5d0924u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioCreateChunk(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0924: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0926: jne 0x5d08bd
  if ((fr!=0)) goto L_005d08bd;
  // 0x5d0928: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d092b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5d092d: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d0931: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d0932: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0933: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x5d0935u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d0935: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0938: jne 0x5d08bd
  if ((fa!=fb)) goto L_005d08bd;
  // 0x5d093a: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d093d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d093f: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5d0943: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d0944: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d0945: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x5d0947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d0947: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d0948: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d094a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d094b: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5d094d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d094e: and eax, 0x80004005
  { uint32_t r=eax&0x80004005u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d0953: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d0954: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d0957: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d0a20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d0a20: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d0a23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d0a24: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d0a26: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d0a27: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5d0a2b: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0a2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d0a2e: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d0a30: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5d0a34: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x5d0a38: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5d0a3c: jne 0x5d0a4c
  if ((fa!=fb)) goto L_005d0a4c;
  // 0x5d0a3e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d0a3f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d0a40: mov eax, 0x800401f0
  eax=(uint32_t)(0x800401f0u);
  // 0x5d0a45: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d0a46: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d0a49: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d0a4c:;
  // 0x5d0a4c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d0a4d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d0a4e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5d0a50: call 0x5d00e0
  esp-=4; W32(esp,0x5d0a55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d00e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0a55: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0a57: jl 0x5d0b8d
  if (((int32_t)fa<(int32_t)fb)) goto L_005d0b8d;
  // 0x5d0a5d: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5d0a60: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d0a61: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d0a62: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d0a63: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5d0a67: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d0a68: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5d0a6b: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5d0a6f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d0a70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d0a71: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d0a72: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d0a73: call dword ptr [eax + 0x2c]
  { uint32_t t=R32((uint32_t)(eax+0x2cu)); esp-=4; W32(esp,0x5d0a76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d0a76: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0a78: jl 0x5d0b8d
  if (((int32_t)fa<(int32_t)fb)) goto L_005d0b8d;
  // 0x5d0a7e: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5d0a81: call 0x5d0510
  esp-=4; W32(esp,0x5d0a86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0a86: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5d0a8a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d0a8e: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d0a92: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d0a93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0a94: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d0a95: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5d0a98: call 0x5d05c0
  esp-=4; W32(esp,0x5d0a9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d05c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0a9d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0a9f: jl 0x5d0b8d
  if (((int32_t)fa<(int32_t)fb)) goto L_005d0b8d;
  // 0x5d0aa5: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5d0aa9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d0aaa: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5d0aae: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0ab0: jne 0x5d0ae7
  if ((fa!=fb)) goto L_005d0ae7;
  // 0x5d0ab2: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5d0ab5: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5d0ab7: cmp word ptr [eax + 0xe], 8
  { uint32_t a=R16((uint32_t)(eax+0xeu)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0abc: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d0ac0: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5d0ac3: dec dl
  { uint32_t a=(edx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d0ac5: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x5d0ac9: and edx, 0x80
  { uint32_t r=edx&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d0acf: movzx eax, dl
  eax=(uint32_t)((edx&0xffu));
  // 0x5d0ad2: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x5d0ad4: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x5d0ad6: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5d0ad8: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5d0adb: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x5d0ade: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5d0ae2: jmp 0x5d0b69
  goto L_005d0b69;
L_005d0ae7:;
  // 0x5d0ae7: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0ae9: jae 0x5d0b77
  if ((fa>=fb)) goto L_005d0b77;
  // 0x5d0aef: cmp dword ptr [esp + 0x24], ebx
  { uint32_t a=R32((uint32_t)(esp+0x24u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0af3: je 0x5d0b35
  if ((fa==fb)) goto L_005d0b35;
L_005d0af5:;
  // 0x5d0af5: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5d0af8: call 0x5d0510
  esp-=4; W32(esp,0x5d0afdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0afd: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0aff: jl 0x5d0b8c
  if (((int32_t)fa<(int32_t)fb)) goto L_005d0b8c;
  // 0x5d0b05: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d0b09: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d0b0d: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5d0b11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0b12: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d0b14: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d0b15: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5d0b18: lea eax, [edi + edx]
  eax=(uint32_t)((uint32_t)(edi+edx));
  // 0x5d0b1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0b1c: call 0x5d05c0
  esp-=4; W32(esp,0x5d0b21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d05c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0b21: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0b23: jl 0x5d0b8c
  if (((int32_t)fa<(int32_t)fb)) goto L_005d0b8c;
  // 0x5d0b25: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5d0b29: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d0b2d: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5d0b2f: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0b31: jb 0x5d0af5
  if ((fa<fb)) goto L_005d0af5;
  // 0x5d0b33: jmp 0x5d0b77
  goto L_005d0b77;
L_005d0b35:;
  // 0x5d0b35: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5d0b38: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5d0b3a: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d0b3c: cmp word ptr [eax + 0xe], 8
  { uint32_t a=R16((uint32_t)(eax+0xeu)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d0b41: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x5d0b45: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5d0b48: dec dl
  { uint32_t a=(edx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5d0b4a: and edx, 0x80
  { uint32_t r=edx&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d0b50: movzx eax, dl
  eax=(uint32_t)((edx&0xffu));
  // 0x5d0b53: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d0b57: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x5d0b59: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x5d0b5b: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5d0b5d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5d0b5f: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5d0b62: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x5d0b65: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_005d0b69:;
  // 0x5d0b69: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5d0b6b: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5d0b6e: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5d0b70: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5d0b72: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d0b75: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_005d0b77:;
  // 0x5d0b77: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d0b7b: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d0b7f: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5d0b82: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d0b83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d0b84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d0b85: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d0b86: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d0b87: call dword ptr [eax + 0x4c]
  { uint32_t t=R32((uint32_t)(eax+0x4cu)); esp-=4; W32(esp,0x5d0b8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d0b8a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005d0b8c:;
  // 0x5d0b8c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005d0b8d:;
  // 0x5d0b8d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d0b8e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d0b8f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d0b90: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d0b93: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d0fe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d0fe0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d0fe1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d0fe3: call 0x5d0720
  esp-=4; W32(esp,0x5d0fe8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0fe8: mov eax, dword ptr [esi + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5d0fee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0ff0: jne 0x5d1007
  if ((fr!=0)) goto L_005d1007;
  // 0x5d0ff2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5d0ff4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d0ff6: je 0x5d1007
  if ((fr==0)) goto L_005d1007;
  // 0x5d0ff8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d0ff9: call 0x662fad
  esp-=4; W32(esp,0x5d0ffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662fad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d0ffe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1001: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_005d1007:;
  // 0x5d1007: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d1008: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d1010(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d1010: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5d1014: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1017: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d101a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d101b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d101c: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5d101e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d101f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d1020: mov dword ptr [ebx + 0x7c], eax
  W32((uint32_t)(ebx+0x7cu),eax);
  // 0x5d1023: mov dword ptr [ebx + 0x80], 0
  W32((uint32_t)(ebx+0x80u),0x0u);
  // 0x5d102d: jne 0x5d116f
  if ((fa!=fb)) goto L_005d116f;
  // 0x5d1033: mov edi, dword ptr [esp + 0x5c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5d1037: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1039: jne 0x5d104a
  if ((fr!=0)) goto L_005d104a;
  // 0x5d103b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d103c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d103d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d103e: mov eax, 0x80070057
  eax=(uint32_t)(0x80070057u);
  // 0x5d1043: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d1044: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1047: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d104a:;
  // 0x5d104a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5d104c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d104e: je 0x5d105f
  if ((fr==0)) goto L_005d105f;
  // 0x5d1050: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1051: call 0x662fad
  esp-=4; W32(esp,0x5d1056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662fad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1056: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1059: mov dword ptr [ebx], 0
  W32((uint32_t)(ebx),0x0u);
L_005d105f:;
  // 0x5d105f: push 0x10000
  { uint32_t v=0x10000u; esp-=4; W32(esp,v); }
  // 0x5d1064: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d1066: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d1067: call dword ptr [0x68a3c0]
  esp-=4; W32(esp,0x5d106du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioOpenA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d106d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d106f: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x5d1072: jne 0x5d112f
  if ((fr!=0)) goto L_005d112f;
  // 0x5d1078: mov ebp, dword ptr [0x68a1a8]
  ebp=(uint32_t)(R32((uint32_t)(0x68a1a8u)));
  // 0x5d107e: push 0x697a50
  { uint32_t v=0x697a50u; esp-=4; W32(esp,v); }
  // 0x5d1083: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d1084: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1085: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x5d1087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d1087: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d1089: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d108b: jne 0x5d10a0
  if ((fr!=0)) goto L_005d10a0;
  // 0x5d108d: push 0x697a4c
  { uint32_t v=0x697a4cu; esp-=4; W32(esp,v); }
  // 0x5d1092: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d1093: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1094: call ebp
  { uint32_t t=ebp; esp-=4; W32(esp,0x5d1096u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d1096: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d1098: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d109a: je 0x5d1188
  if ((fr==0)) goto L_005d1188;
L_005d10a0:;
  // 0x5d10a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d10a1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d10a3: call dword ptr [0x68a1a4]
  esp-=4; W32(esp,0x5d10a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LoadResource(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d10a9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5d10ab: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d10ad: je 0x5d1188
  if ((fr==0)) goto L_005d1188;
  // 0x5d10b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d10b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d10b6: call dword ptr [0x68a1a0]
  esp-=4; W32(esp,0x5d10bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SizeofResource(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d10bc: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5d10be: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d10c0: je 0x5d1188
  if ((fr==0)) goto L_005d1188;
  // 0x5d10c6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d10c7: call dword ptr [0x68a19c]
  esp-=4; W32(esp,0x5d10cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LockResource(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d10cd: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d10cf: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d10d1: je 0x5d1188
  if ((fr==0)) goto L_005d1188;
  // 0x5d10d7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d10d8: call 0x663014
  esp-=4; W32(esp,0x5d10ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663014(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d10dd: mov dword ptr [ebx + 0x90], eax
  W32((uint32_t)(ebx+0x90u),eax);
  // 0x5d10e3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5d10e5: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5d10e7: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5d10e9: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5d10ec: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5d10ee: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5d10f0: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d10f3: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x5d10f5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d10f8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d10fa: push 0x10000
  { uint32_t v=0x10000u; esp-=4; W32(esp,v); }
  // 0x5d10ff: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d1103: mov ecx, 0x12
  ecx=(uint32_t)(0x12u);
  // 0x5d1108: lea edi, [esp + 0x14]
  edi=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d110c: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5d110e: mov ecx, dword ptr [ebx + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x90u)));
  // 0x5d1114: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d1115: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1116: mov dword ptr [esp + 0x20], 0x204d454d
  W32((uint32_t)(esp+0x20u),0x204d454du);
  // 0x5d111e: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x5d1122: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x5d1126: call dword ptr [0x68a3c0]
  esp-=4; W32(esp,0x5d112cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioOpenA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d112c: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
L_005d112f:;
  // 0x5d112f: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5d1131: call 0x5d0380
  esp-=4; W32(esp,0x5d1136u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1136: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d1138: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d113a: jge 0x5d1154
  if ((!((fr>>31)&1u))) goto L_005d1154;
  // 0x5d113c: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5d113f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d1141: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1142: call dword ptr [0x68a390]
  esp-=4; W32(esp,0x5d1148u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioClose(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1148: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d1149: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d114b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d114c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d114d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d114e: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1151: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d1154:;
  // 0x5d1154: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5d1156: call 0x5d0510
  esp-=4; W32(esp,0x5d115bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d115b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d115d: jl 0x5d11c8
  if ((((fr>>31)&1u))) goto L_005d11c8;
  // 0x5d115f: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5d1162: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d1163: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d1164: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d1165: mov dword ptr [ebx + 0x30], ecx
  W32((uint32_t)(ebx+0x30u),ecx);
  // 0x5d1168: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d1169: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d116c: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d116f:;
  // 0x5d116f: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5d1173: push 0x11002
  { uint32_t v=0x11002u; esp-=4; W32(esp,v); }
  // 0x5d1178: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d117a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d117b: call dword ptr [0x68a3c0]
  esp-=4; W32(esp,0x5d1181u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioOpenA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1181: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1183: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x5d1186: jne 0x5d1197
  if ((fr!=0)) goto L_005d1197;
L_005d1188:;
  // 0x5d1188: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d1189: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d118a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d118b: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x5d1190: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d1191: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1194: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d1197:;
  // 0x5d1197: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5d119b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d119c: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5d119e: call 0x5d0840
  esp-=4; W32(esp,0x5d11a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d11a3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d11a5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d11a7: jge 0x5d11c1
  if ((!((fr>>31)&1u))) goto L_005d11c1;
  // 0x5d11a9: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5d11ac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d11ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d11af: call dword ptr [0x68a390]
  esp-=4; W32(esp,0x5d11b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioClose(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d11b5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d11b6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d11b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d11b9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d11ba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d11bb: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d11be: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d11c1:;
  // 0x5d11c1: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5d11c3: call 0x5d0510
  esp-=4; W32(esp,0x5d11c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005d11c8:;
  // 0x5d11c8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d11c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d11ca: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d11cb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d11cc: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d11cf: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d11e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d11e0: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d11e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d11e4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d11e5: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d11e7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d11e9: push 0x10000
  { uint32_t v=0x10000u; esp-=4; W32(esp,v); }
  // 0x5d11ee: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5d11f2: mov ecx, 0x12
  ecx=(uint32_t)(0x12u);
  // 0x5d11f7: lea edi, [esp + 0xc]
  edi=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5d11fb: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5d11fd: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5d1201: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5d1205: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d1206: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d1208: mov dword ptr [esi + 0x7c], 1
  W32((uint32_t)(esi+0x7cu),0x1u);
  // 0x5d120f: mov dword ptr [esi + 0x80], 0
  W32((uint32_t)(esi+0x80u),0x0u);
  // 0x5d1219: mov dword ptr [esp + 0x18], 0x204d454d
  W32((uint32_t)(esp+0x18u),0x204d454du);
  // 0x5d1221: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5d1225: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5d1229: call dword ptr [0x68a3c0]
  esp-=4; W32(esp,0x5d122fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioOpenA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d122f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5d1231: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5d1234: call 0x5d0380
  esp-=4; W32(esp,0x5d1239u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1239: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5d123b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d123d: jge 0x5d1255
  if ((!((fr>>31)&1u))) goto L_005d1255;
  // 0x5d123f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d1242: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d1244: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1245: call dword ptr [0x68a390]
  esp-=4; W32(esp,0x5d124bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_mmioClose(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d124b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5d124d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d124e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d124f: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1252: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d1255:;
  // 0x5d1255: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5d1257: call 0x5d0510
  esp-=4; W32(esp,0x5d125cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d125c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d125e: jl 0x5d1266
  if ((((fr>>31)&1u))) goto L_005d1266;
  // 0x5d1260: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5d1263: mov dword ptr [esi + 0x30], ecx
  W32((uint32_t)(esi+0x30u),ecx);
L_005d1266:;
  // 0x5d1266: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d1267: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d1268: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d126b: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d1270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d1270: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d1271: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d1273: call 0x5d0720
  esp-=4; W32(esp,0x5d1278u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1278: mov eax, dword ptr [esi + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5d127e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1280: jne 0x5d1297
  if ((fr!=0)) goto L_005d1297;
  // 0x5d1282: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5d1284: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1286: je 0x5d1297
  if ((fr==0)) goto L_005d1297;
  // 0x5d1288: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1289: call 0x662fad
  esp-=4; W32(esp,0x5d128eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662fad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d128e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1291: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_005d1297:;
  // 0x5d1297: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d129c: je 0x5d12a7
  if ((fr==0)) goto L_005d12a7;
  // 0x5d129e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d129f: call 0x66205d
  esp-=4; W32(esp,0x5d12a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d12a4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d12a7:;
  // 0x5d12a7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d12a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d12aa: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d12b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d12b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d12b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d12b2: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d12b6: lea eax, [edi*4]
  eax=(uint32_t)((uint32_t)(edi*4u));
  // 0x5d12bd: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d12bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d12c0: mov dword ptr [esi], 0x697a58
  W32((uint32_t)(esi),0x697a58u);
  // 0x5d12c6: call 0x663014
  esp-=4; W32(esp,0x5d12cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663014(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d12cb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d12ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d12d0: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5d12d3: je 0x5d1316
  if ((fr==0)) goto L_005d1316;
  // 0x5d12d5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d12d7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d12d9: jbe 0x5d12ef
  if ((fr==0)) goto L_005d12ef;
  // 0x5d12db: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5d12df: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_005d12e0:;
  // 0x5d12e0: mov ebx, dword ptr [ecx + eax*4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+eax*4u)));
  // 0x5d12e3: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d12e6: mov dword ptr [edx + eax*4], ebx
  W32((uint32_t)(edx+eax*4u),ebx);
  // 0x5d12e9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d12ea: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d12ec: jb 0x5d12e0
  if ((fa<fb)) goto L_005d12e0;
  // 0x5d12ee: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005d12ef:;
  // 0x5d12ef: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d12f3: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5d12f7: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5d12fb: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5d12fe: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d1301: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5d1304: mov dword ptr [esi + 0x10], edi
  W32((uint32_t)(esi+0x10u),edi);
  // 0x5d1307: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x5d130a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d130c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d130e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d130f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5d1311: call 0x5d0a20
  esp-=4; W32(esp,0x5d1316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005d1316:;
  // 0x5d1316: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d1317: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d1319: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d131a: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d1320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d1320: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d1321: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d1323: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5d1326: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d1327: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d1329: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d132b: mov dword ptr [esi], 0x697a58
  W32((uint32_t)(esi),0x697a58u);
  // 0x5d1331: jbe 0x5d1355
  if ((fr==0)) goto L_005d1355;
L_005d1333:;
  // 0x5d1333: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d1336: mov eax, dword ptr [eax + edi*4]
  eax=(uint32_t)(R32((uint32_t)(eax+edi*4u)));
  // 0x5d1339: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d133b: je 0x5d134d
  if ((fr==0)) goto L_005d134d;
  // 0x5d133d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d133f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1340: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5d1343u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d1343: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d1346: mov dword ptr [edx + edi*4], 0
  W32((uint32_t)(edx+edi*4u),0x0u);
L_005d134d:;
  // 0x5d134d: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5d1350: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d1351: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d1353: jb 0x5d1333
  if ((fa<fb)) goto L_005d1333;
L_005d1355:;
  // 0x5d1355: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5d1358: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d135a: je 0x5d136c
  if ((fr==0)) goto L_005d136c;
  // 0x5d135c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d135d: call 0x662fad
  esp-=4; W32(esp,0x5d1362u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662fad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1362: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1365: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
L_005d136c:;
  // 0x5d136c: mov edi, dword ptr [esi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5d136f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1371: je 0x5d13a9
  if ((fr==0)) goto L_005d13a9;
  // 0x5d1373: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5d1375: call 0x5d0720
  esp-=4; W32(esp,0x5d137au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d137a: mov eax, dword ptr [edi + 0x80]
  eax=(uint32_t)(R32((uint32_t)(edi+0x80u)));
  // 0x5d1380: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1382: jne 0x5d1399
  if ((fr!=0)) goto L_005d1399;
  // 0x5d1384: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5d1386: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1388: je 0x5d1399
  if ((fr==0)) goto L_005d1399;
  // 0x5d138a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d138b: call 0x662fad
  esp-=4; W32(esp,0x5d1390u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662fad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1390: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1393: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
L_005d1399:;
  // 0x5d1399: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d139a: call 0x66205d
  esp-=4; W32(esp,0x5d139fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d139f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d13a2: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
L_005d13a9:;
  // 0x5d13a9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d13aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d13ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d13b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d13b0: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5d13b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d13b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d13b6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d13b8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d13b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d13ba: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d13bc: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5d13c0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d13c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d13c3: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5d13c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d13c8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5d13ca: call 0x5d12b0
  esp-=4; W32(esp,0x5d13cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d12b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d13cf: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5d13d3: mov dword ptr [esi + 0x18], edi
  W32((uint32_t)(esi+0x18u),edi);
  // 0x5d13d6: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x5d13d9: mov dword ptr [esi + 0x24], edi
  W32((uint32_t)(esi+0x24u),edi);
  // 0x5d13dc: mov dword ptr [esi + 0x28], edi
  W32((uint32_t)(esi+0x28u),edi);
  // 0x5d13df: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x5d13e2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d13e3: mov dword ptr [esi], 0x697a5c
  W32((uint32_t)(esi),0x697a5cu);
  // 0x5d13e9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d13eb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d13ec: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d13f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d13f0: mov dword ptr [ecx], 0x697a5c
  W32((uint32_t)(ecx),0x697a5cu);
  // 0x5d13f6: jmp 0x5d1320
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d1320(c); return;
}

void F_005d1400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d1400: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5d1402: push 0x6891eb
  { uint32_t v=0x6891ebu; esp-=4; W32(esp,v); }
  // 0x5d1407: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x5d140d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d140e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x5d1415: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1418: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d1419: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d141a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d141b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d141d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5d141f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d1420: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d1422: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d1424: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5d1428: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5d142c: jne 0x5d1438
  if ((fa!=fb)) goto L_005d1438;
  // 0x5d142e: mov eax, 0x800401f0
  eax=(uint32_t)(0x800401f0u);
  // 0x5d1433: jmp 0x5d1639
  goto L_005d1639;
L_005d1438:;
  // 0x5d1438: cmp dword ptr [esp + 0x54], edi
  { uint32_t a=R32((uint32_t)(esp+0x54u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d143c: je 0x5d1634
  if ((fa==fb)) goto L_005d1634;
  // 0x5d1442: cmp dword ptr [esp + 0x50], edi
  { uint32_t a=R32((uint32_t)(esp+0x50u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d1446: je 0x5d1634
  if ((fa==fb)) goto L_005d1634;
  // 0x5d144c: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5d1450: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d1453: jb 0x5d1634
  if ((fa<fb)) goto L_005d1634;
  // 0x5d1459: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5d145c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d145d: call 0x663014
  esp-=4; W32(esp,0x5d1462u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663014(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1462: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5d1464: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1467: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d1469: jne 0x5d1477
  if ((fa!=fb)) goto L_005d1477;
  // 0x5d146b: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
  // 0x5d1470: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d1472: jmp 0x5d1639
  goto L_005d1639;
L_005d1477:;
  // 0x5d1477: push 0x94
  { uint32_t v=0x94u; esp-=4; W32(esp,v); }
  // 0x5d147c: call 0x662062
  esp-=4; W32(esp,0x5d1481u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1481: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5d1483: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1486: cmp ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d1488: je 0x5d14d7
  if ((fa==fb)) goto L_005d14d7;
  // 0x5d148a: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5d148e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d1490: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d1491: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d1492: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5d1494: mov dword ptr [ebp], edi
  W32((uint32_t)(ebp),edi);
  // 0x5d1497: mov dword ptr [ebp + 4], edi
  W32((uint32_t)(ebp+0x4u),edi);
  // 0x5d149a: mov dword ptr [ebp + 0x90], edi
  W32((uint32_t)(ebp+0x90u),edi);
  // 0x5d14a0: mov dword ptr [ebp + 0x30], edi
  W32((uint32_t)(ebp+0x30u),edi);
  // 0x5d14a3: mov dword ptr [ebp + 0x80], edi
  W32((uint32_t)(ebp+0x80u),edi);
  // 0x5d14a9: call 0x5d1010
  esp-=4; W32(esp,0x5d14aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d1010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d14ae: mov edx, dword ptr [ebp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x30u)));
  // 0x5d14b1: cmp edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d14b3: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5d14b7: jne 0x5d14ec
  if ((fa!=fb)) goto L_005d14ec;
  // 0x5d14b9: mov esi, 0x80004005
  esi=(uint32_t)(0x80004005u);
L_005d14be:;
  // 0x5d14be: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d14c0: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5d14c2: call 0x5d1270
  esp-=4; W32(esp,0x5d14c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d1270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d14c7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d14c8: call 0x66205d
  esp-=4; W32(esp,0x5d14cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d14cd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d14d0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d14d2: jmp 0x5d1639
  goto L_005d1639;
L_005d14d7:;
  // 0x5d14d7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d14d8: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
  // 0x5d14dd: call 0x66205d
  esp-=4; W32(esp,0x5d14e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d14e2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d14e5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d14e7: jmp 0x5d1639
  goto L_005d1639;
L_005d14ec:;
  // 0x5d14ec: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d14ee: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x5d14f3: lea edi, [esp + 0x1c]
  edi=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5d14f7: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5d14f9: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5d14fd: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5d1501: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5d1505: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5d1509: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5d150d: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5d1511: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5d1515: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5d1519: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x5d151d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d151f: mov dword ptr [esp + 0x20], 0x24
  W32((uint32_t)(esp+0x20u),0x24u);
  // 0x5d1527: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x5d152b: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x5d152f: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5d1532: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d1533: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5d1537: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5d1539: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d153b: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5d153f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d1540: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1541: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x5d1544u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d1544: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d1546: cmp esi, 0x878000a
  { uint32_t a=esi, b=0x878000au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d154c: jne 0x5d1554
  if ((fa!=fb)) goto L_005d1554;
  // 0x5d154e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5d1552: jmp 0x5d155c
  goto L_005d155c;
L_005d1554:;
  // 0x5d1554: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1556: jl 0x5d14be
  if ((((fr>>31)&1u))) goto L_005d14be;
L_005d155c:;
  // 0x5d155c: test edi, 0x200
  { uint32_t r=edi&0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1562: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5d1566: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d156b: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5d156f: jne 0x5d15da
  if ((fr!=0)) goto L_005d15da;
  // 0x5d1571: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d1573: jbe 0x5d15a6
  if ((fa<=fb)) goto L_005d15a6;
  // 0x5d1575: lea edi, [ebx + 4]
  edi=(uint32_t)((uint32_t)(ebx+0x4u));
L_005d1578:;
  // 0x5d1578: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5d157a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d157e: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d1580: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d1582: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d1583: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d1584: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1585: call dword ptr [ecx + 0x14]
  { uint32_t t=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,0x5d1588u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d1588: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d158a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d158c: jl 0x5d14be
  if ((((fr>>31)&1u))) goto L_005d14be;
  // 0x5d1592: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5d1596: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5d159a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d159b: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5d159e: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d15a0: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5d15a4: jb 0x5d1578
  if ((fa<fb)) goto L_005d1578;
L_005d15a6:;
  // 0x5d15a6: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5d15a8: call 0x662062
  esp-=4; W32(esp,0x5d15adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d15ad: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d15b0: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5d15b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d15b6: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x5d15be: je 0x5d1615
  if ((fr==0)) goto L_005d1615;
  // 0x5d15c0: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5d15c4: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5d15c8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d15c9: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5d15cd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d15ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d15cf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d15d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d15d1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5d15d3: call 0x5d12b0
  esp-=4; W32(esp,0x5d15d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d12b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d15d8: jmp 0x5d1617
  goto L_005d1617;
L_005d15da:;
  // 0x5d15da: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d15dc: jbe 0x5d15a6
  if ((fa<=fb)) goto L_005d15a6;
  // 0x5d15de: lea edi, [ebx + 4]
  edi=(uint32_t)((uint32_t)(ebx+0x4u));
L_005d15e1:;
  // 0x5d15e1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d15e5: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d15e7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d15e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d15eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d15ec: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5d15f0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d15f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d15f2: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x5d15f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d15f5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d15f7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d15f9: jl 0x5d14be
  if ((((fr>>31)&1u))) goto L_005d14be;
  // 0x5d15ff: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5d1603: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5d1607: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d1608: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5d160b: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d160d: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5d1611: jb 0x5d15e1
  if ((fa<fb)) goto L_005d15e1;
  // 0x5d1613: jmp 0x5d15a6
  goto L_005d15a6;
L_005d1615:;
  // 0x5d1615: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005d1617:;
  // 0x5d1617: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5d161b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d161c: mov dword ptr [esp + 0x4c], 0xffffffff
  W32((uint32_t)(esp+0x4cu),0xffffffffu);
  // 0x5d1624: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5d1626: call 0x66205d
  esp-=4; W32(esp,0x5d162bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d162b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5d162f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1632: jmp 0x5d1639
  goto L_005d1639;
L_005d1634:;
  // 0x5d1634: mov eax, 0x80070057
  eax=(uint32_t)(0x80070057u);
L_005d1639:;
  // 0x5d1639: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5d163d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d163e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d163f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d1640: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d1641: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5d1648: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d164b: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d1650(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d1650: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5d1652: push 0x68920b
  { uint32_t v=0x68920bu; esp-=4; W32(esp,v); }
  // 0x5d1657: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x5d165d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d165e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x5d1665: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1668: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5d166a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d166b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d166c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d166d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d166f: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d1671: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5d1675: jne 0x5d1690
  if ((fa!=fb)) goto L_005d1690;
  // 0x5d1677: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d1678: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d1679: mov eax, 0x800401f0
  eax=(uint32_t)(0x800401f0u);
  // 0x5d167e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d167f: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5d1683: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5d168a: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d168d: ret 0x28
  esp+=44u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d1690:;
  // 0x5d1690: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d1691: mov edi, dword ptr [esp + 0x4c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5d1695: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d1697: je 0x5d1870
  if ((fa==fb)) goto L_005d1870;
  // 0x5d169d: cmp dword ptr [esp + 0x48], esi
  { uint32_t a=R32((uint32_t)(esp+0x48u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d16a1: je 0x5d1870
  if ((fa==fb)) goto L_005d1870;
  // 0x5d16a7: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5d16ab: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d16ae: jb 0x5d1870
  if ((fa<fb)) goto L_005d1870;
  // 0x5d16b4: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5d16b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d16b8: call 0x663014
  esp-=4; W32(esp,0x5d16bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663014(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d16bd: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5d16bf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d16c2: cmp ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d16c4: jne 0x5d16d2
  if ((fa!=fb)) goto L_005d16d2;
  // 0x5d16c6: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
  // 0x5d16cb: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d16cd: jmp 0x5d1875
  goto L_005d1875;
L_005d16d2:;
  // 0x5d16d2: push 0x94
  { uint32_t v=0x94u; esp-=4; W32(esp,v); }
  // 0x5d16d7: call 0x662062
  esp-=4; W32(esp,0x5d16dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d16dc: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5d16de: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d16e1: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d16e3: je 0x5d1801
  if ((fa==fb)) goto L_005d1801;
  // 0x5d16e9: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5d16ed: mov dword ptr [ebx], esi
  W32((uint32_t)(ebx),esi);
  // 0x5d16ef: mov dword ptr [ebx + 4], esi
  W32((uint32_t)(ebx+0x4u),esi);
  // 0x5d16f2: mov dword ptr [ebx + 0x90], esi
  W32((uint32_t)(ebx+0x90u),esi);
  // 0x5d16f8: mov dword ptr [ebx + 0x30], esi
  W32((uint32_t)(ebx+0x30u),esi);
  // 0x5d16fb: mov dword ptr [ebx + 0x80], esi
  W32((uint32_t)(ebx+0x80u),esi);
  // 0x5d1701: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5d1705: mov dword ptr [ebx + 0x84], edi
  W32((uint32_t)(ebx+0x84u),edi);
  // 0x5d170b: mov dword ptr [ebx + 0x88], edi
  W32((uint32_t)(ebx+0x88u),edi);
  // 0x5d1711: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x5d1713: mov dword ptr [ebx + 0x8c], esi
  W32((uint32_t)(ebx+0x8cu),esi);
  // 0x5d1719: mov dword ptr [ebx + 0x80], 1
  W32((uint32_t)(ebx+0x80u),0x1u);
  // 0x5d1723: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d1725: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x5d172a: lea edi, [esp + 0x14]
  edi=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d172e: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5d1730: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5d1734: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5d1738: mov edi, dword ptr [esp + 0x58]
  edi=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5d173c: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5d1740: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5d1744: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5d1748: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5d174c: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x5d1750: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d1754: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d1756: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5d175a: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5d175c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d175d: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5d1761: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d1762: mov dword ptr [esp + 0x20], 0x24
  W32((uint32_t)(esp+0x20u),0x24u);
  // 0x5d176a: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x5d176e: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x5d1772: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5d1776: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d1778: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1779: call dword ptr [edx + 0xc]
  { uint32_t t=R32((uint32_t)(edx+0xcu)); esp-=4; W32(esp,0x5d177cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d177c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d177e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1780: jl 0x5d1806
  if ((((fr>>31)&1u))) goto L_005d1806;
  // 0x5d1786: test edi, 0x200
  { uint32_t r=edi&0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d178c: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5d1790: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d1795: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5d1799: jne 0x5d1813
  if ((fr!=0)) goto L_005d1813;
  // 0x5d179b: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d179d: jbe 0x5d17cd
  if ((fa<=fb)) goto L_005d17cd;
  // 0x5d179f: lea edi, [ebp + 4]
  edi=(uint32_t)((uint32_t)(ebp+0x4u));
L_005d17a2:;
  // 0x5d17a2: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d17a6: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5d17a8: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5d17ab: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d17ad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d17ae: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d17af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d17b0: call dword ptr [ecx + 0x14]
  { uint32_t t=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,0x5d17b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d17b3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d17b5: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d17b7: jl 0x5d1806
  if ((((fr>>31)&1u))) goto L_005d1806;
  // 0x5d17b9: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5d17bd: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5d17c1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d17c2: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5d17c5: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d17c7: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5d17cb: jb 0x5d17a2
  if ((fa<fb)) goto L_005d17a2;
L_005d17cd:;
  // 0x5d17cd: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x5d17cf: call 0x662062
  esp-=4; W32(esp,0x5d17d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d17d4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d17d7: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5d17db: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d17dd: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x5d17e5: je 0x5d1853
  if ((fr==0)) goto L_005d1853;
  // 0x5d17e7: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5d17eb: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5d17ef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d17f0: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5d17f4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d17f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d17f6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d17f7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d17f8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5d17fa: call 0x5d12b0
  esp-=4; W32(esp,0x5d17ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d12b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d17ff: jmp 0x5d1855
  goto L_005d1855;
L_005d1801:;
  // 0x5d1801: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
L_005d1806:;
  // 0x5d1806: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d1807: call 0x66205d
  esp-=4; W32(esp,0x5d180cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d180c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d180f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d1811: jmp 0x5d1875
  goto L_005d1875;
L_005d1813:;
  // 0x5d1813: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d1815: jbe 0x5d17cd
  if ((fa<=fb)) goto L_005d17cd;
  // 0x5d1817: lea edi, [ebp + 4]
  edi=(uint32_t)((uint32_t)(ebp+0x4u));
  // 0x5d181a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005d1820:;
  // 0x5d1820: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d1824: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d1826: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d1828: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d182a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d182b: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5d182f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d1830: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1831: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x5d1834u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d1834: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d1836: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1838: jl 0x5d1806
  if ((((fr>>31)&1u))) goto L_005d1806;
  // 0x5d183a: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5d183e: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5d1842: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d1843: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5d1846: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d1848: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5d184c: jb 0x5d1820
  if ((fa<fb)) goto L_005d1820;
  // 0x5d184e: jmp 0x5d17cd
  goto L_005d17cd;
L_005d1853:;
  // 0x5d1853: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005d1855:;
  // 0x5d1855: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5d1859: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d185a: mov dword ptr [esp + 0x44], 0xffffffff
  W32((uint32_t)(esp+0x44u),0xffffffffu);
  // 0x5d1862: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5d1864: call 0x66205d
  esp-=4; W32(esp,0x5d1869u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1869: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d186c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d186e: jmp 0x5d1875
  goto L_005d1875;
L_005d1870:;
  // 0x5d1870: mov eax, 0x80070057
  eax=(uint32_t)(0x80070057u);
L_005d1875:;
  // 0x5d1875: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5d1879: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d187a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d187b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d187c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d187d: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5d1884: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1887: ret 0x28
  esp+=44u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d1890(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d1890: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5d1892: push 0x68922b
  { uint32_t v=0x68922bu; esp-=4; W32(esp,v); }
  // 0x5d1897: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x5d189d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d189e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x5d18a5: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d18a8: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5d18aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d18ab: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d18ad: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d18af: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d18b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d18b1: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5d18b5: jne 0x5d18d0
  if ((fa!=fb)) goto L_005d18d0;
  // 0x5d18b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d18b8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d18b9: mov eax, 0x800401f0
  eax=(uint32_t)(0x800401f0u);
  // 0x5d18be: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d18bf: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5d18c3: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5d18ca: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d18cd: ret 0x28
  esp+=44u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005d18d0:;
  // 0x5d18d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d18d1: mov edi, dword ptr [esp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5d18d5: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d18d7: je 0x5d1a97
  if ((fa==fb)) goto L_005d1a97;
  // 0x5d18dd: cmp dword ptr [esp + 0x50], ebx
  { uint32_t a=R32((uint32_t)(esp+0x50u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d18e1: je 0x5d1a97
  if ((fa==fb)) goto L_005d1a97;
  // 0x5d18e7: cmp dword ptr [esp + 0x74], ebx
  { uint32_t a=R32((uint32_t)(esp+0x74u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d18eb: je 0x5d1a97
  if ((fa==fb)) goto L_005d1a97;
  // 0x5d18f1: push 0x94
  { uint32_t v=0x94u; esp-=4; W32(esp,v); }
  // 0x5d18f6: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5d18fa: mov dword ptr [esp + 0x58], ebx
  W32((uint32_t)(esp+0x58u),ebx);
  // 0x5d18fe: call 0x662062
  esp-=4; W32(esp,0x5d1903u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1903: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d1905: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1908: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d190a: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x5d190e: je 0x5d1a37
  if ((fa==fb)) goto L_005d1a37;
  // 0x5d1914: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d1916: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d1917: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d1918: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5d191a: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x5d191c: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x5d191f: mov dword ptr [esi + 0x90], ebx
  W32((uint32_t)(esi+0x90u),ebx);
  // 0x5d1925: mov dword ptr [esi + 0x30], ebx
  W32((uint32_t)(esi+0x30u),ebx);
  // 0x5d1928: mov dword ptr [esi + 0x80], ebx
  W32((uint32_t)(esi+0x80u),ebx);
  // 0x5d192e: call 0x5d1010
  esp-=4; W32(esp,0x5d1933u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d1010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1933: mov ebx, dword ptr [esp + 0x6c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5d1937: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5d193b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d193d: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x5d193f: imul ebp, dword ptr [esp + 0x70]
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)R32((uint32_t)(esp+0x70u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x5d1944: mov ecx, 9
  ecx=(uint32_t)(0x9u);
  // 0x5d1949: lea edi, [esp + 0x1c]
  edi=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5d194d: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5d194f: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5d1953: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5d1957: or eax, 0x10100
  { uint32_t r=eax|0x10100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d195c: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5d1960: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5d1964: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x5d1968: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5d196c: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x5d1970: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5d1974: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d1978: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d197a: mov dword ptr [esp + 0x1c], 0x24
  W32((uint32_t)(esp+0x1cu),0x24u);
  // 0x5d1982: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x5d1986: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x5d198a: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5d198c: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5d1990: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d1992: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d1994: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d1998: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d1999: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5d199d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d199e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d199f: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x5d19a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d19a2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d19a4: jl 0x5d1a9c
  if ((((fr>>31)&1u))) goto L_005d1a9c;
  // 0x5d19aa: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d19ae: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d19b0: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5d19b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d19b5: push 0x6a3158
  { uint32_t v=0x6a3158u; esp-=4; W32(esp,v); }
  // 0x5d19ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d19bb: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x5d19bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d19bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d19bf: jl 0x5d1a9c
  if ((((fr>>31)&1u))) goto L_005d1a9c;
  // 0x5d19c5: lea eax, [ebx*8]
  eax=(uint32_t)((uint32_t)(ebx*8u));
  // 0x5d19cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d19cd: call 0x663014
  esp-=4; W32(esp,0x5d19d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663014(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d19d2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d19d4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d19d7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d19d9: je 0x5d1a37
  if ((fr==0)) goto L_005d1a37;
  // 0x5d19db: mov edi, dword ptr [esp + 0x70]
  edi=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x5d19df: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d19e1: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d19e3: jbe 0x5d1a02
  if ((fr==0)) goto L_005d1a02;
  // 0x5d19e5: lea ecx, [edi - 1]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x5d19e8: jmp 0x5d19f0
  goto L_005d19f0;
L_005d19f0:;
  // 0x5d19f0: mov edx, dword ptr [esp + 0x74]
  edx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x5d19f4: mov dword ptr [esi + eax*8], ecx
  W32((uint32_t)(esi+eax*8u),ecx);
  // 0x5d19f7: mov dword ptr [esi + eax*8 + 4], edx
  W32((uint32_t)(esi+eax*8u+0x4u),edx);
  // 0x5d19fb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d19fc: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5d19fe: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d1a00: jb 0x5d19f0
  if ((fa<fb)) goto L_005d19f0;
L_005d1a02:;
  // 0x5d1a02: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5d1a06: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d1a08: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d1a09: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d1a0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1a0b: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x5d1a0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d1a0e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5d1a10: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1a12: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5d1a16: jge 0x5d1a3e
  if ((!((fr>>31)&1u))) goto L_005d1a3e;
  // 0x5d1a18: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1a1a: je 0x5d1a2a
  if ((fr==0)) goto L_005d1a2a;
  // 0x5d1a1c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d1a1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1a1f: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x5d1a22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d1a22: mov dword ptr [esp + 0x54], 0
  W32((uint32_t)(esp+0x54u),0x0u);
L_005d1a2a:;
  // 0x5d1a2a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d1a2b: call 0x662fad
  esp-=4; W32(esp,0x5d1a30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662fad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1a30: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1a33: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5d1a35: jmp 0x5d1a9c
  goto L_005d1a9c;
L_005d1a37:;
  // 0x5d1a37: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x5d1a3c: jmp 0x5d1a9c
  goto L_005d1a9c;
L_005d1a3e:;
  // 0x5d1a3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1a40: je 0x5d1a50
  if ((fr==0)) goto L_005d1a50;
  // 0x5d1a42: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5d1a44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d1a45: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5d1a48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5d1a48: mov dword ptr [esp + 0x54], 0
  W32((uint32_t)(esp+0x54u),0x0u);
L_005d1a50:;
  // 0x5d1a50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d1a51: call 0x662fad
  esp-=4; W32(esp,0x5d1a56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662fad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1a56: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x5d1a58: call 0x662062
  esp-=4; W32(esp,0x5d1a5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1a5d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1a60: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x5d1a64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d1a66: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x5d1a6e: je 0x5d1a8d
  if ((fr==0)) goto L_005d1a8d;
  // 0x5d1a70: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5d1a74: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d1a78: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d1a79: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d1a7a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d1a7b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d1a7c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5d1a7e: call 0x5d13b0
  esp-=4; W32(esp,0x5d1a83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d13b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1a83: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5d1a87: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5d1a89: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d1a8b: jmp 0x5d1a9c
  goto L_005d1a9c;
L_005d1a8d:;
  // 0x5d1a8d: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5d1a91: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d1a93: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5d1a95: jmp 0x5d1a9c
  goto L_005d1a9c;
L_005d1a97:;
  // 0x5d1a97: mov eax, 0x80070057
  eax=(uint32_t)(0x80070057u);
L_005d1a9c:;
  // 0x5d1a9c: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5d1aa0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d1aa1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d1aa2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d1aa3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d1aa4: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5d1aab: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d1aae: ret 0x28
  esp+=44u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d1ac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d1ac0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d1ac1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d1ac3: call 0x5d1320
  esp-=4; W32(esp,0x5d1ac8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d1320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1ac8: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d1acd: je 0x5d1ad8
  if ((fr==0)) goto L_005d1ad8;
  // 0x5d1acf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d1ad0: call 0x66205d
  esp-=4; W32(esp,0x5d1ad5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1ad5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d1ad8:;
  // 0x5d1ad8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d1ada: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d1adb: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d1ae0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d1ae0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d1ae1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5d1ae3: call 0x5d13f0
  esp-=4; W32(esp,0x5d1ae8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d13f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1ae8: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d1aed: je 0x5d1af8
  if ((fr==0)) goto L_005d1af8;
  // 0x5d1aef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d1af0: call 0x66205d
  esp-=4; W32(esp,0x5d1af5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d1af5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005d1af8:;
  // 0x5d1af8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d1afa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d1afb: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d21f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d21f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d21f4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5d21f6: mov word ptr [eax + 0x20], cx
  W16((uint32_t)(eax+0x20u),(ecx&0xffffu));
  // 0x5d21fa: mov word ptr [eax + 0x22], cx
  W16((uint32_t)(eax+0x22u),(ecx&0xffffu));
  // 0x5d21fe: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x5d2201: mov dword ptr [eax + 0x2c], ecx
  W32((uint32_t)(eax+0x2cu),ecx);
  // 0x5d2204: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d2210(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2210: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d2214: mov edx, dword ptr [eax + 0x1a4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x5d221a: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5d221e: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d2220: mov dword ptr [eax + 0x1a4], edx
  W32((uint32_t)(eax+0x1a4u),edx);
  // 0x5d2226: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d2230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2230: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d2234: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5d2238: mov edx, dword ptr [eax + 0x1a4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x5d223e: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x5d2240: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5d2242: mov dword ptr [eax + 0x1a4], edx
  W32((uint32_t)(eax+0x1a4u),edx);
  // 0x5d2248: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d2260(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2260: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5d2264: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2265: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x5d2269: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d226a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5d226d: call 0x60baa0
  esp-=4; W32(esp,0x5d2272u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5d2272: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5d2276: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2279: fchs 
  y2=-y2;
  // 0x5d227b: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5d227d: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x5d227f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5d2281: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d2284: jp 0x5d2298
  if (pf) goto L_005d2298;
  // 0x5d2286: fstp st(0)
  y1=y1; (void)0;
  // 0x5d2288: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d228a: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5d228e: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x5d2292: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5d2296: jmp 0x5d22c0
  goto L_005d22c0;
L_005d2298:;
  // 0x5d2298: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d229c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d229e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d22a1: jne 0x5d22b3
  if ((fr!=0)) goto L_005d22b3;
  // 0x5d22a3: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5d22a7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5d22a9: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5d22ad: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5d22b1: jmp 0x5d22c0
  goto L_005d22c0;
L_005d22b3:;
  // 0x5d22b3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d22b7: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5d22bb: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005d22c0:;
  // 0x5d22c0: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d22c4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d22c5: call 0x60baa0
  esp-=4; W32(esp,0x5d22cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5d22ca: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5d22ce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d22d1: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x5d22d3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5d22d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d22d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005d22e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d22e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d22e1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5d22e5: lea eax, [esi + 0xd0]
  eax=(uint32_t)((uint32_t)(esi+0xd0u));
  // 0x5d22eb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d22ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d22ed: call 0x60bf30
  esp-=4; W32(esp,0x5d22f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d22f2: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5d22f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d22f6: add esi, 0xe0
  { uint32_t a=esi, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5d22fc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d22fd: call 0x60bf30
  esp-=4; W32(esp,0x5d2302u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d2302: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2305: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d2306: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d2310(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2310: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2313: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x5d2317: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2318: mov esi, dword ptr [esp + 0x6c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5d231c: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5d2320: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2321: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d2322: mov byte ptr [esp + 0x3c], 1
  W8((uint32_t)(esp+0x3cu),0x1u);
  // 0x5d2327: mov byte ptr [esp + 0x3d], 3
  W8((uint32_t)(esp+0x3du),0x3u);
  // 0x5d232c: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x5d2330: mov dword ptr [esp + 0x44], 0x1000
  W32((uint32_t)(esp+0x44u),0x1000u);
  // 0x5d2338: call 0x60bf30
  esp-=4; W32(esp,0x5d233du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d233d: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2340: mov esi, dword ptr [esp + 0x84]
  esi=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x5d2347: fsub dword ptr [esp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x78u))); y1=y1-v; }
  // 0x5d234b: mov edx, dword ptr [esp + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5d234f: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x5d2356: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5d235a: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x5d235e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d235f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d2360: mov dword ptr [esp + 0x60], 0x3f800000
  W32((uint32_t)(esp+0x60u),0x3f800000u);
  // 0x5d2368: mov dword ptr [esp + 0x64], 0
  W32((uint32_t)(esp+0x64u),0x0u);
  // 0x5d2370: mov dword ptr [esp + 0x6c], 0
  W32((uint32_t)(esp+0x6cu),0x0u);
  // 0x5d2378: mov dword ptr [esp + 0x70], edx
  W32((uint32_t)(esp+0x70u),edx);
  // 0x5d237c: mov byte ptr [esp + 0x14], 1
  W8((uint32_t)(esp+0x14u),0x1u);
  // 0x5d2381: mov byte ptr [esp + 0x15], 3
  W8((uint32_t)(esp+0x15u),0x3u);
  // 0x5d2386: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5d238a: mov dword ptr [esp + 0x1c], 0x1000
  W32((uint32_t)(esp+0x1cu),0x1000u);
  // 0x5d2392: call 0x60bf30
  esp-=4; W32(esp,0x5d2397u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d2397: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d239a: mov eax, dword ptr [esp + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x5d23a1: fsub dword ptr [esp + 0x90]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x90u))); y1=y1-v; }
  // 0x5d23a8: mov edx, dword ptr [esp + 0x94]
  edx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x5d23af: mov ecx, dword ptr [esp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5d23b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d23b5: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5d23b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d23ba: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x5d23be: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d23bf: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5d23c3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d23c4: lea eax, [esp + 0x54]
  eax=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5d23c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d23c9: mov dword ptr [esp + 0x44], 0x3f800000
  W32((uint32_t)(esp+0x44u),0x3f800000u);
  // 0x5d23d1: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x5d23d9: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x5d23e1: call 0x4b33b0
  esp-=4; W32(esp,0x5d23e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b33b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d23e6: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d23e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d23ea: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d23ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005d23f0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d23f0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d23f3: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5d23f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d23f8: call 0x472fe0
  esp-=4; W32(esp,0x5d23fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d23fd: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5d2401: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5d2405: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x5d2407: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5d240b: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2-v; }
  // 0x5d240e: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5d2410: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5d2412: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5d2414: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5d2416: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5d2418: fsqrt 
  y3=sqrt(y3);
  // 0x5d241a: fstp st(2)
  y1=y3; (void)0;
  // 0x5d241c: fstp st(0)
  y2=y2; (void)0;
  // 0x5d241e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2421: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005d2450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2450: lea eax, [esp - 0x10]
  eax=(uint32_t)((uint32_t)(esp+0xfffffff0u));
  // 0x5d2454: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2457: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d2458: call 0x472fe0
  esp-=4; W32(esp,0x5d245du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d245d: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5d2461: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5d2465: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5d2469: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d246a: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5d246e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d246f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d2470: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d2471: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d2475: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d2476: call 0x4a39a0
  esp-=4; W32(esp,0x5d247bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a39a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d247b: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d247e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d2530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2530: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d2534: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x5d2539: mov word ptr [eax + 0x14e], cx
  W16((uint32_t)(eax+0x14eu),(ecx&0xffffu));
  // 0x5d2540: mov word ptr [eax + 0x150], 0
  W16((uint32_t)(eax+0x150u),0x0u);
  // 0x5d2549: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d2550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2550: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5d2554: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x5d2559: mov word ptr [eax + 0x152], cx
  W16((uint32_t)(eax+0x152u),(ecx&0xffffu));
  // 0x5d2560: mov word ptr [eax + 0x154], 0
  W16((uint32_t)(eax+0x154u),0x0u);
  // 0x5d2569: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d25d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d25d0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d25d4: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5d25d8: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5d25dc: push 0x83f
  { uint32_t v=0x83fu; esp-=4; W32(esp,v); }
  // 0x5d25e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d25e2: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5d25e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d25e7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d25e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d25e9: call 0x4b1a10
  esp-=4; W32(esp,0x5d25eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d25ee: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d25f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d2600(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2600: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5d2604: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5d2608: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5d260c: push 0x83e
  { uint32_t v=0x83eu; esp-=4; W32(esp,v); }
  // 0x5d2611: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d2612: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5d2616: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d2617: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d2618: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d2619: call 0x4b1a10
  esp-=4; W32(esp,0x5d261eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d261e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2621: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d27a0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d27a0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d27a3: call 0x4b72a0
  esp-=4; W32(esp,0x5d27a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d27a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d27aa: jne 0x5d27b5
  if ((fr!=0)) goto L_005d27b5;
  // 0x5d27ac: call 0x496b90
  esp-=4; W32(esp,0x5d27b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d27b1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d27b3: jne 0x5d27bb
  if ((fr!=0)) goto L_005d27bb;
L_005d27b5:;
  // 0x5d27b5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d27b7: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d27ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d27bb:;
  // 0x5d27bb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d27bc: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5d27c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d27c1: call 0x46e460
  esp-=4; W32(esp,0x5d27c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d27c6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d27c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d27cb: je 0x5d2811
  if ((fr==0)) goto L_005d2811;
  // 0x5d27cd: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d27d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d27d2: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5d27d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d27d7: call 0x475d60
  esp-=4; W32(esp,0x5d27dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d27dc: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5d27e0: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x5d27e2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d27e5: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5d27e9: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2-v; }
  // 0x5d27ec: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5d27ee: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5d27f0: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5d27f2: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5d27f4: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5d27f6: fsqrt 
  y3=sqrt(y3);
  // 0x5d27f8: fstp st(2)
  y1=y3; (void)0;
  // 0x5d27fa: fstp st(0)
  y2=y2; (void)0;
  // 0x5d27fc: fcomp dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5d2800: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5d2802: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5d2805: jp 0x5d2811
  if (pf) goto L_005d2811;
  // 0x5d2807: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5d280c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d280d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2810: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005d2811:;
  // 0x5d2811: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d2813: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d2814: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2817: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005d2840(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2840: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d2841: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d2842: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d2843: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2844: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d2845: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5d2847: mov edi, 0x8000
  edi=(uint32_t)(0x8000u);
  // 0x5d284c: mov ebx, 0x44000000
  ebx=(uint32_t)(0x44000000u);
  // 0x5d2851: mov ebp, 0x4410
  ebp=(uint32_t)(0x4410u);
  // 0x5d2856: call 0x5f65b0
  esp-=4; W32(esp,0x5d285bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d285b: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d285e: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x5d2860: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x5d2862: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x5d2865: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5d2867: mov dword ptr [ecx + 8], ebp
  W32((uint32_t)(ecx+0x8u),ebp);
  // 0x5d286a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d286c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d286d: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x5d2875: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5d2878: call 0x678900
  esp-=4; W32(esp,0x5d287du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d287d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5d287f: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x5d2881: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2882: call 0x678a20
  esp-=4; W32(esp,0x5d2887u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d2887: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5d288b: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5d288f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d2891: shld eax, edx, 0x10
  { uint32_t n=(0x10u)&31u, d=eax, s=edx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5d2895: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5d2897: movzx eax, byte ptr [ecx + 2]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x2u)));
  // 0x5d289b: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5d289e: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5d28a0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5d28a1: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d28a3: movzx eax, byte ptr [ecx + 1]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x1u)));
  // 0x5d28a7: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d28a9: or edi, 0xff00
  { uint32_t r=edi|0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d28af: shld ebx, edi, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5d28b3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5d28b4: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5d28b7: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d28b9: movzx eax, byte ptr [ecx]
  eax=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x5d28bc: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d28be: shld ebx, edi, 8
  { uint32_t n=(0x8u)&31u, d=ebx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5d28c2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5d28c3: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d28c5: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5d28c8: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d28ca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d28cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d28cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d28cd: call 0x678a20
  esp-=4; W32(esp,0x5d28d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d28d2: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5d28d6: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5d28d9: or eax, 0x80000000
  { uint32_t r=eax|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d28de: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5d28df: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5d28e3: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5d28e6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5d28e8: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5d28eb: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x5d28ed: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5d28ee: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d28f0: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5d28f2: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d28f4: shld ebx, edi, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5d28f8: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5d28f9: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d28fb: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5d28fe: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d2900: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d2901: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d2902: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2903: call 0x678a20
  esp-=4; W32(esp,0x5d2908u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d2908: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5d290c: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5d290f: or eax, 0x80000000
  { uint32_t r=eax|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5d2914: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5d2915: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5d2919: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5d291c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5d291e: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5d2921: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x5d2923: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5d2924: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d2926: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5d2928: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d292a: shld ebx, edi, 0x10
  { uint32_t n=(0x10u)&31u, d=ebx, s=edi, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5d292e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5d292f: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5d2931: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5d2934: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5d2936: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5d2937: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d2938: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2939: call 0x678a20
  esp-=4; W32(esp,0x5d293eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d293e: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2941: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2942: call 0x678930
  esp-=4; W32(esp,0x5d2947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5d2947: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d294a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d294b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d294c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d294d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5d294e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5d294f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005d29f0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d29f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d29f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5d29f3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5d29f6: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d29f9: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5d29fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d29fe: call 0x472fe0
  esp-=4; W32(esp,0x5d2a03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d2a03: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5d2a07: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5d2a0a: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x5d2a0c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2a0f: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5d2a13: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2-v; }
  // 0x5d2a16: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5d2a1a: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3-v; }
  // 0x5d2a1d: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5d2a1f: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x5d2a21: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d2a23: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5d2a25: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5d2a27: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5d2a29: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5d2a2b: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5d2a2d: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5d2a2f: fsqrt 
  y3=sqrt(y3);
  // 0x5d2a31: fstp st(2)
  y1=y3; (void)0;
  // 0x5d2a33: fstp st(0)
  y2=y2; (void)0;
  // 0x5d2a35: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5d2a37: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d2a38: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005d2a40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2a40: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2a43: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5d2a47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d2a48: call 0x472fe0
  esp-=4; W32(esp,0x5d2a4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d2a4d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5d2a51: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5d2a55: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x5d2a57: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5d2a5b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d2a5c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5d2a60: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5d2a64: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1-v; }
  // 0x5d2a67: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5d2a6b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5d2a6f: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x5d2a72: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5d2a76: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5d2a7a: fsub dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1-v; }
  // 0x5d2a7d: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5d2a81: call 0x60bae0
  esp-=4; W32(esp,0x5d2a86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5d2a86: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2a89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005d2a90(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2a90: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d2a91: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5d2a93: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5d2a96: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2a99: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5d2a9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2a9d: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5d2aa0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d2aa1: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5d2aa4: push 0x413
  { uint32_t v=0x413u; esp-=4; W32(esp,v); }
  // 0x5d2aa9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d2aaa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2aab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d2aac: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5d2ab0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d2ab1: call 0x4b1a10
  esp-=4; W32(esp,0x5d2ab6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d2ab6: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5d2ab8: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5d2abc: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2abf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d2ac1: jne 0x5d2af1
  if ((fr!=0)) goto L_005d2af1;
  // 0x5d2ac3: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x5d2ac5: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2ac8: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x5d2acb: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2ace: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x5d2ad1: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5d2ad3: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x5d2ad5: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d2ad7: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5d2ad9: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5d2adb: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5d2add: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5d2adf: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5d2ae1: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5d2ae3: fsqrt 
  y3=sqrt(y3);
  // 0x5d2ae5: fstp st(2)
  y1=y3; (void)0;
  // 0x5d2ae7: fstp st(0)
  y2=y2; (void)0;
  // 0x5d2ae9: fchs 
  y1=-y1;
  // 0x5d2aeb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d2aec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d2aed: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5d2aef: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d2af0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005d2af1:;
  // 0x5d2af1: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d2af4: jne 0x5d2b0a
  if ((fa!=fb)) goto L_005d2b0a;
  // 0x5d2af6: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x5d2afa: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2afd: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x5d2b01: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2b04: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x5d2b08: jmp 0x5d2b1c
  goto L_005d2b1c;
L_005d2b0a:;
  // 0x5d2b0a: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x5d2b0e: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2b11: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x5d2b15: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2b18: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3-v; }
L_005d2b1c:;
  // 0x5d2b1c: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d2b1e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d2b1f: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5d2b21: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d2b22: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5d2b24: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5d2b26: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2b28: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5d2b2a: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5d2b2c: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2b2e: fsqrt 
  y4=sqrt(y4);
  // 0x5d2b30: fstp st(3)
  y1=y4; (void)0;
  // 0x5d2b32: fstp st(0)
  y3=y3; (void)0;
  // 0x5d2b34: fstp st(0)
  y2=y2; (void)0;
  // 0x5d2b36: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5d2b38: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d2b39: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005d2b40(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2b40: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d2b41: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5d2b43: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5d2b46: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2b49: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5d2b4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2b4d: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5d2b50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d2b51: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5d2b54: push 0x412
  { uint32_t v=0x412u; esp-=4; W32(esp,v); }
  // 0x5d2b59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d2b5a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2b5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d2b5c: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5d2b60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d2b61: call 0x4b1a10
  esp-=4; W32(esp,0x5d2b66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d2b66: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5d2b68: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5d2b6c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2b6f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d2b71: jne 0x5d2ba1
  if ((fr!=0)) goto L_005d2ba1;
  // 0x5d2b73: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x5d2b75: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2b78: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x5d2b7b: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2b7e: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x5d2b81: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5d2b83: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x5d2b85: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d2b87: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5d2b89: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5d2b8b: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5d2b8d: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5d2b8f: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5d2b91: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5d2b93: fsqrt 
  y3=sqrt(y3);
  // 0x5d2b95: fstp st(2)
  y1=y3; (void)0;
  // 0x5d2b97: fstp st(0)
  y2=y2; (void)0;
  // 0x5d2b99: fchs 
  y1=-y1;
  // 0x5d2b9b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d2b9c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d2b9d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5d2b9f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d2ba0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005d2ba1:;
  // 0x5d2ba1: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d2ba4: jne 0x5d2bba
  if ((fa!=fb)) goto L_005d2bba;
  // 0x5d2ba6: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x5d2baa: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2bad: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x5d2bb1: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2bb4: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x5d2bb8: jmp 0x5d2bcc
  goto L_005d2bcc;
L_005d2bba:;
  // 0x5d2bba: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x5d2bbe: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2bc1: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x5d2bc5: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2bc8: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3-v; }
L_005d2bcc:;
  // 0x5d2bcc: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d2bce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d2bcf: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5d2bd1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d2bd2: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5d2bd4: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5d2bd6: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2bd8: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5d2bda: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5d2bdc: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2bde: fsqrt 
  y4=sqrt(y4);
  // 0x5d2be0: fstp st(3)
  y1=y4; (void)0;
  // 0x5d2be2: fstp st(0)
  y3=y3; (void)0;
  // 0x5d2be4: fstp st(0)
  y2=y2; (void)0;
  // 0x5d2be6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5d2be8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d2be9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005d2bf0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2bf0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d2bf1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5d2bf3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5d2bf6: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2bf9: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5d2bfc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2bfd: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5d2c00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d2c01: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5d2c04: push 0x83f
  { uint32_t v=0x83fu; esp-=4; W32(esp,v); }
  // 0x5d2c09: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d2c0a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2c0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d2c0c: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5d2c10: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d2c11: call 0x4b1a10
  esp-=4; W32(esp,0x5d2c16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d2c16: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5d2c18: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5d2c1c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2c1f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d2c21: jne 0x5d2c51
  if ((fr!=0)) goto L_005d2c51;
  // 0x5d2c23: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x5d2c25: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2c28: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x5d2c2b: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2c2e: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x5d2c31: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5d2c33: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x5d2c35: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d2c37: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5d2c39: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5d2c3b: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5d2c3d: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5d2c3f: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5d2c41: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5d2c43: fsqrt 
  y3=sqrt(y3);
  // 0x5d2c45: fstp st(2)
  y1=y3; (void)0;
  // 0x5d2c47: fstp st(0)
  y2=y2; (void)0;
  // 0x5d2c49: fchs 
  y1=-y1;
  // 0x5d2c4b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d2c4c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d2c4d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5d2c4f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d2c50: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005d2c51:;
  // 0x5d2c51: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d2c54: jne 0x5d2c6a
  if ((fa!=fb)) goto L_005d2c6a;
  // 0x5d2c56: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x5d2c5a: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2c5d: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x5d2c61: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2c64: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x5d2c68: jmp 0x5d2c7c
  goto L_005d2c7c;
L_005d2c6a:;
  // 0x5d2c6a: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x5d2c6e: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2c71: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x5d2c75: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2c78: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3-v; }
L_005d2c7c:;
  // 0x5d2c7c: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d2c7e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d2c7f: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5d2c81: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d2c82: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5d2c84: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5d2c86: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2c88: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5d2c8a: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5d2c8c: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2c8e: fsqrt 
  y4=sqrt(y4);
  // 0x5d2c90: fstp st(3)
  y1=y4; (void)0;
  // 0x5d2c92: fstp st(0)
  y3=y3; (void)0;
  // 0x5d2c94: fstp st(0)
  y2=y2; (void)0;
  // 0x5d2c96: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5d2c98: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d2c99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005d2ca0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2ca0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d2ca1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5d2ca3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5d2ca6: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2ca9: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5d2cac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2cad: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5d2cb0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d2cb1: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5d2cb4: push 0x83e
  { uint32_t v=0x83eu; esp-=4; W32(esp,v); }
  // 0x5d2cb9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5d2cba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2cbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d2cbc: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5d2cc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d2cc1: call 0x4b1a10
  esp-=4; W32(esp,0x5d2cc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d2cc6: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5d2cc8: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5d2ccc: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2ccf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d2cd1: jne 0x5d2d01
  if ((fr!=0)) goto L_005d2d01;
  // 0x5d2cd3: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x5d2cd5: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2cd8: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x5d2cdb: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2cde: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x5d2ce1: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5d2ce3: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x5d2ce5: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d2ce7: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5d2ce9: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5d2ceb: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5d2ced: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5d2cef: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x5d2cf1: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5d2cf3: fsqrt 
  y3=sqrt(y3);
  // 0x5d2cf5: fstp st(2)
  y1=y3; (void)0;
  // 0x5d2cf7: fstp st(0)
  y2=y2; (void)0;
  // 0x5d2cf9: fchs 
  y1=-y1;
  // 0x5d2cfb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d2cfc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d2cfd: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5d2cff: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d2d00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005d2d01:;
  // 0x5d2d01: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d2d04: jne 0x5d2d1a
  if ((fa!=fb)) goto L_005d2d1a;
  // 0x5d2d06: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x5d2d0a: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2d0d: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x5d2d11: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2d14: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x5d2d18: jmp 0x5d2d2c
  goto L_005d2d2c;
L_005d2d1a:;
  // 0x5d2d1a: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x5d2d1e: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2d21: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x5d2d25: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2d28: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3-v; }
L_005d2d2c:;
  // 0x5d2d2c: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d2d2e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5d2d2f: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5d2d31: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d2d32: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5d2d34: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5d2d36: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2d38: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5d2d3a: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5d2d3c: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2d3e: fsqrt 
  y4=sqrt(y4);
  // 0x5d2d40: fstp st(3)
  y1=y4; (void)0;
  // 0x5d2d42: fstp st(0)
  y3=y3; (void)0;
  // 0x5d2d44: fstp st(0)
  y2=y2; (void)0;
  // 0x5d2d46: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5d2d48: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d2d49: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005d2d50(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5d2d50: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5d2d51: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5d2d53: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5d2d56: sub esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2d59: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5d2d5d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2d5e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d2d5f: call 0x472fe0
  esp-=4; W32(esp,0x5d2d64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d2d64: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5d2d68: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d2d69: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5d2d6d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d2d6e: call 0x60bf30
  esp-=4; W32(esp,0x5d2d73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d2d73: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5d2d77: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d2d78: call 0x472f00
  esp-=4; W32(esp,0x5d2d7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d2d7d: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5d2d81: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5d2d84: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5d2d87: push 0x413
  { uint32_t v=0x413u; esp-=4; W32(esp,v); }
  // 0x5d2d8c: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5d2d90: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5d2d91: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5d2d92: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x5d2d96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5d2d97: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5d2d9b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5d2d9c: call 0x4b1a10
  esp-=4; W32(esp,0x5d2da1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5d2da1: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5d2da3: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5d2da7: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5d2daa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5d2dac: jne 0x5d2ddf
  if ((fr!=0)) goto L_005d2ddf;
  // 0x5d2dae: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x5d2db2: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2db5: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2-v; }
  // 0x5d2db9: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2dbc: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3-v; }
  // 0x5d2dc0: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5d2dc2: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5d2dc4: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5d2dc6: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5d2dc8: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2dca: fld st(1)
  { double v=y3; y5=(v); }
  // 0x5d2dcc: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x5d2dce: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2dd0: fsqrt 
  y4=sqrt(y4);
  // 0x5d2dd2: fstp st(3)
  y1=y4; (void)0;
  // 0x5d2dd4: fstp st(0)
  y3=y3; (void)0;
  // 0x5d2dd6: fstp st(0)
  y2=y2; (void)0;
  // 0x5d2dd8: fchs 
  y1=-y1;
  // 0x5d2dda: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d2ddb: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5d2ddd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d2dde: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005d2ddf:;
  // 0x5d2ddf: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d2de2: jne 0x5d2e38
  if ((fa!=fb)) goto L_005d2e38;
  // 0x5d2de4: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5d2de8: cmp word ptr [edx + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(edx+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5d2df1: jne 0x5d2e24
  if ((fa!=fb)) goto L_005d2e24;
  // 0x5d2df3: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x5d2df7: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2dfa: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2-v; }
  // 0x5d2dfe: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2e01: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3-v; }
  // 0x5d2e05: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d2e07: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5d2e09: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5d2e0b: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5d2e0d: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2e0f: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5d2e11: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5d2e13: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2e15: fsqrt 
  y4=sqrt(y4);
  // 0x5d2e17: fstp st(3)
  y1=y4; (void)0;
  // 0x5d2e19: fstp st(0)
  y3=y3; (void)0;
  // 0x5d2e1b: fstp st(0)
  y2=y2; (void)0;
  // 0x5d2e1d: fchs 
  y1=-y1;
  // 0x5d2e1f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d2e20: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5d2e22: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d2e23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_005d2e24:;
  // 0x5d2e24: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x5d2e28: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2e2b: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y2=y2-v; }
  // 0x5d2e2f: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2e32: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y3=y3-v; }
  // 0x5d2e36: jmp 0x5d2e4a
  goto L_005d2e4a;
L_005d2e38:;
  // 0x5d2e38: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x5d2e3c: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5d2e3f: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2-v; }
  // 0x5d2e43: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5d2e46: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y3=y3-v; }
L_005d2e4a:;
  // 0x5d2e4a: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5d2e4c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5d2e4d: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5d2e4f: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5d2e51: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5d2e53: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2e55: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5d2e57: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5d2e59: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5d2e5b: fsqrt 
  y4=sqrt(y4);
  // 0x5d2e5d: fstp st(3)
  y1=y4; (void)0;
  // 0x5d2e5f: fstp st(0)
  y3=y3; (void)0;
  // 0x5d2e61: fstp st(0)
  y2=y2; (void)0;
  // 0x5d2e63: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5d2e65: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5d2e66: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}
