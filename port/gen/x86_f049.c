#include "x86rt.h"
#include "x86_funcs.h"

void F_00495f80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x495f80: mov dl, byte ptr [esp + 4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x495f84: movzx eax, dl
  eax=(uint32_t)((edx&0xffu));
  // 0x495f87: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x495f8a: cmp ecx, 0xe
  { uint32_t a=ecx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x495f8d: mov byte ptr [0x712c656], dl
  W8((uint32_t)(0x712c656u),(edx&0xffu));
  // 0x495f93: ja 0x496005
  if ((fa>fb)) goto L_00496005;
  // 0x495f95: movzx ecx, byte ptr [ecx + 0x49607c]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x49607cu)));
  // 0x495f9c: jmp dword ptr [ecx*4 + 0x49605c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x49605cu)); switch (t) { case 0x495fa3u: goto L_00495fa3; case 0x495fb1u: goto L_00495fb1; case 0x495fbfu: goto L_00495fbf; case 0x495fcdu: goto L_00495fcd; case 0x495fdbu: goto L_00495fdb; case 0x495fe9u: goto L_00495fe9; case 0x495ff7u: goto L_00495ff7; case 0x496005u: goto L_00496005; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00495fa3:;
  // 0x495fa3: mov ecx, dword ptr [0x712c16c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c16cu)));
  // 0x495fa9: mov dword ptr [0x712c168], ecx
  W32((uint32_t)(0x712c168u),ecx);
  // 0x495faf: jmp 0x49600f
  goto L_0049600f;
L_00495fb1:;
  // 0x495fb1: mov ecx, dword ptr [0x712c178]
  ecx=(uint32_t)(R32((uint32_t)(0x712c178u)));
  // 0x495fb7: mov dword ptr [0x712c168], ecx
  W32((uint32_t)(0x712c168u),ecx);
  // 0x495fbd: jmp 0x49600f
  goto L_0049600f;
L_00495fbf:;
  // 0x495fbf: mov ecx, dword ptr [0x712c180]
  ecx=(uint32_t)(R32((uint32_t)(0x712c180u)));
  // 0x495fc5: mov dword ptr [0x712c168], ecx
  W32((uint32_t)(0x712c168u),ecx);
  // 0x495fcb: jmp 0x49600f
  goto L_0049600f;
L_00495fcd:;
  // 0x495fcd: mov ecx, dword ptr [0x712c174]
  ecx=(uint32_t)(R32((uint32_t)(0x712c174u)));
  // 0x495fd3: mov dword ptr [0x712c168], ecx
  W32((uint32_t)(0x712c168u),ecx);
  // 0x495fd9: jmp 0x49600f
  goto L_0049600f;
L_00495fdb:;
  // 0x495fdb: mov ecx, dword ptr [0x712c170]
  ecx=(uint32_t)(R32((uint32_t)(0x712c170u)));
  // 0x495fe1: mov dword ptr [0x712c168], ecx
  W32((uint32_t)(0x712c168u),ecx);
  // 0x495fe7: jmp 0x49600f
  goto L_0049600f;
L_00495fe9:;
  // 0x495fe9: mov ecx, dword ptr [0x712c17c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c17cu)));
  // 0x495fef: mov dword ptr [0x712c168], ecx
  W32((uint32_t)(0x712c168u),ecx);
  // 0x495ff5: jmp 0x49600f
  goto L_0049600f;
L_00495ff7:;
  // 0x495ff7: mov ecx, dword ptr [0x712c184]
  ecx=(uint32_t)(R32((uint32_t)(0x712c184u)));
  // 0x495ffd: mov dword ptr [0x712c168], ecx
  W32((uint32_t)(0x712c168u),ecx);
  // 0x496003: jmp 0x49600f
  goto L_0049600f;
L_00496005:;
  // 0x496005: mov dword ptr [0x712c168], 0x3f800000
  W32((uint32_t)(0x712c168u),0x3f800000u);
L_0049600f:;
  // 0x49600f: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496012: ja 0x49603b
  if ((fa>fb)) goto L_0049603b;
  // 0x496014: movzx eax, byte ptr [eax + 0x496098]
  eax=(uint32_t)(R8((uint32_t)(eax+0x496098u)));
  // 0x49601b: jmp dword ptr [eax*4 + 0x49608c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x49608cu)); switch (t) { case 0x496022u: goto L_00496022; case 0x49602bu: goto L_0049602b; case 0x496034u: goto L_00496034; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00496022:;
  // 0x496022: mov byte ptr [0x712c44f], 0
  W8((uint32_t)(0x712c44fu),0x0u);
  // 0x496029: jmp 0x49603b
  goto L_0049603b;
L_0049602b:;
  // 0x49602b: mov byte ptr [0x712c44f], 1
  W8((uint32_t)(0x712c44fu),0x1u);
  // 0x496032: jmp 0x49603b
  goto L_0049603b;
L_00496034:;
  // 0x496034: mov byte ptr [0x712c44f], 2
  W8((uint32_t)(0x712c44fu),0x2u);
L_0049603b:;
  // 0x49603b: cmp dl, 9
  { uint32_t a=(edx&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49603e: mov byte ptr [0x712c65f], 0xff
  W8((uint32_t)(0x712c65fu),0xffu);
  // 0x496045: mov dword ptr [0x712c62c], 0
  W32((uint32_t)(0x712c62cu),0x0u);
  // 0x49604f: je 0x49605b
  if ((fa==fb)) goto L_0049605b;
  // 0x496051: mov dword ptr [0x712c62c], 0x3f800000
  W32((uint32_t)(0x712c62cu),0x3f800000u);
L_0049605b:;
  // 0x49605b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004960c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4960c0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x4960c4: mov byte ptr [0x712c657], al
  W8((uint32_t)(0x712c657u),(eax&0xffu));
  // 0x4960c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004960d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4960d0: movzx eax, byte ptr [0x712c656]
  eax=(uint32_t)(R8((uint32_t)(0x712c656u)));
  // 0x4960d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496100(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496100: fld dword ptr [0x712c14c]
  y1=((double)rt_f32(R32((uint32_t)(0x712c14cu))));
  // 0x496106: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00496110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496110: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496112: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496140(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496140: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x496145: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x496147: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49614b: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x49614d: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x496150: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x496154: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x496156: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496160(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496160: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x496162: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x496167: call 0x46a8f0
  esp-=4; W32(esp,0x49616cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49616c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49616f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x496171: je 0x49617e
  if ((fr==0)) goto L_0049617e;
  // 0x496173: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x496175: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x496176: call 0x473990
  esp-=4; W32(esp,0x49617bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49617b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049617e:;
  // 0x49617e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496180: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x496182: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x496187: call 0x46a8f0
  esp-=4; W32(esp,0x49618cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49618c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49618f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x496191: je 0x4961a5
  if ((fr==0)) goto L_004961a5;
  // 0x496193: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x496195: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x496196: mov dword ptr [eax + 0x7c], 0
  W32((uint32_t)(eax+0x7cu),0x0u);
  // 0x49619d: call 0x473990
  esp-=4; W32(esp,0x4961a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4961a2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004961a5:;
  // 0x4961a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004961b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4961b0: movzx eax, byte ptr [0x712c64c]
  eax=(uint32_t)(R8((uint32_t)(0x712c64cu)));
  // 0x4961b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004961c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4961c0: cmp byte ptr [0x712c64c], 1
  { uint32_t a=R8((uint32_t)(0x712c64cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4961c7: je 0x4961de
  if ((fa==fb)) goto L_004961de;
  // 0x4961c9: call 0x4db270
  esp-=4; W32(esp,0x4961ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004db270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4961ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4961d0: je 0x4961de
  if ((fr==0)) goto L_004961de;
  // 0x4961d2: call 0x60cd20
  esp-=4; W32(esp,0x4961d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cd20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4961d7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4961d9: je 0x4961de
  if ((fr==0)) goto L_004961de;
  // 0x4961db: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4961dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004961de:;
  // 0x4961de: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4961e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004961f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4961f0: movzx eax, byte ptr [0x712c64c]
  eax=(uint32_t)(R8((uint32_t)(0x712c64cu)));
  // 0x4961f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496200: mov word ptr [0x712c64a], ax
  W16((uint32_t)(0x712c64au),(eax&0xffffu));
  // 0x496206: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x496208: mov byte ptr [0x712c19e], al
  W8((uint32_t)(0x712c19eu),(eax&0xffu));
  // 0x49620d: mov byte ptr [0x712c189], al
  W8((uint32_t)(0x712c189u),(eax&0xffu));
  // 0x496212: cmp dword ptr [0x712c18c], 0x28
  { uint32_t a=R32((uint32_t)(0x712c18cu)), b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496219: jne 0x49623a
  if ((fa!=fb)) goto L_0049623a;
  // 0x49621b: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x49621d: call 0x4c8f30
  esp-=4; W32(esp,0x496222u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496222: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x496224: call 0x4c8f70
  esp-=4; W32(esp,0x496229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496229: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x49622b: call 0x4c8f50
  esp-=4; W32(esp,0x496230u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496230: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x496232: call 0x4c8fc0
  esp-=4; W32(esp,0x496237u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496237: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049623a:;
  // 0x49623a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496240: mov ecx, dword ptr [0x712c18c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x496246: lea eax, [ecx - 0x1a]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffe6u));
  // 0x496249: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49624c: ja 0x496277
  if ((fa>fb)) goto L_00496277;
  // 0x49624e: movzx eax, byte ptr [eax + 0x4962c4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4962c4u)));
  // 0x496255: jmp dword ptr [eax*4 + 0x4962b8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4962b8u)); switch (t) { case 0x49625cu: goto L_0049625c; case 0x496274u: goto L_00496274; case 0x496277u: goto L_00496277; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0049625c:;
  // 0x49625c: cmp byte ptr [0x712c662], 3
  { uint32_t a=R8((uint32_t)(0x712c662u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496263: jne 0x496274
  if ((fa!=fb)) goto L_00496274;
  // 0x496265: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x496269: call 0x496200
  esp-=4; W32(esp,0x49626eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49626e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x496273: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496274:;
  // 0x496274: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496276: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496277:;
  // 0x496277: mov dx, word ptr [esp + 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x49627c: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x49627e: cmp ecx, 0x28
  { uint32_t a=ecx, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496281: mov word ptr [0x712c64a], dx
  W16((uint32_t)(0x712c64au),(edx&0xffffu));
  // 0x496288: mov byte ptr [0x712c19e], al
  W8((uint32_t)(0x712c19eu),(eax&0xffu));
  // 0x49628d: mov byte ptr [0x712c189], al
  W8((uint32_t)(0x712c189u),(eax&0xffu));
  // 0x496292: jne 0x4962b2
  if ((fa!=fb)) goto L_004962b2;
  // 0x496294: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x496295: call 0x4c8f30
  esp-=4; W32(esp,0x49629au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49629a: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x49629c: call 0x4c8f70
  esp-=4; W32(esp,0x4962a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4962a1: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4962a3: call 0x4c8f50
  esp-=4; W32(esp,0x4962a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4962a8: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4962aa: call 0x4c8fc0
  esp-=4; W32(esp,0x4962afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c8fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4962af: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004962b2:;
  // 0x4962b2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4962b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004962d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4962d0: mov eax, 0x712c5ec
  eax=(uint32_t)(0x712c5ecu);
  // 0x4962d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004962e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4962e0: mov al, 0xff
  eax=(eax&0xffffff00u)|((uint32_t)(0xffu)&0xffu);
  // 0x4962e2: mov word ptr [0x712c64a], 0
  W16((uint32_t)(0x712c64au),0x0u);
  // 0x4962eb: mov byte ptr [0x712c19c], al
  W8((uint32_t)(0x712c19cu),(eax&0xffu));
  // 0x4962f0: mov byte ptr [0x712c19d], al
  W8((uint32_t)(0x712c19du),(eax&0xffu));
  // 0x4962f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496340: cmp dword ptr [0x712c190], 0x28
  { uint32_t a=R32((uint32_t)(0x712c190u)), b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496347: jne 0x49643a
  if ((fa!=fb)) goto L_0049643a;
  // 0x49634d: cmp word ptr [0x712c64a], 1
  { uint32_t a=R16((uint32_t)(0x712c64au)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496355: jne 0x49643a
  if ((fa!=fb)) goto L_0049643a;
  // 0x49635b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x49635d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49635f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x496361: call 0x5fe910
  esp-=4; W32(esp,0x496366u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496366: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x496369: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49636b: jne 0x496420
  if ((fr!=0)) goto L_00496420;
  // 0x496371: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x496373: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x496375: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x496376: call 0x5fe910
  esp-=4; W32(esp,0x49637bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49637b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49637e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x496380: jne 0x496420
  if ((fr!=0)) goto L_00496420;
  // 0x496386: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x496388: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49638a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49638b: call 0x5fe910
  esp-=4; W32(esp,0x496390u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496390: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x496393: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x496395: jne 0x496420
  if ((fr!=0)) goto L_00496420;
  // 0x49639b: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x49639d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49639f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4963a0: call 0x5fe910
  esp-=4; W32(esp,0x4963a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4963a5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4963a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4963aa: jne 0x496420
  if ((fr!=0)) goto L_00496420;
  // 0x4963ac: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x4963b1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4963b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4963b4: call 0x5fe910
  esp-=4; W32(esp,0x4963b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4963b9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4963bc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4963be: jne 0x496420
  if ((fr!=0)) goto L_00496420;
  // 0x4963c0: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4963c5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4963c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4963c8: call 0x5fe910
  esp-=4; W32(esp,0x4963cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4963cd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4963d0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4963d2: jne 0x496420
  if ((fr!=0)) goto L_00496420;
  // 0x4963d4: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x4963d9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4963db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4963dc: call 0x5fe910
  esp-=4; W32(esp,0x4963e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4963e1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4963e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4963e6: jne 0x496420
  if ((fr!=0)) goto L_00496420;
  // 0x4963e8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4963ea: call 0x472050
  esp-=4; W32(esp,0x4963efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4963ef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4963f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4963f4: jne 0x496420
  if ((fr!=0)) goto L_00496420;
  // 0x4963f6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4963f8: call 0x472050
  esp-=4; W32(esp,0x4963fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4963fd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x496400: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x496402: jne 0x496420
  if ((fr!=0)) goto L_00496420;
  // 0x496404: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x496406: call 0x472050
  esp-=4; W32(esp,0x49640bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49640b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49640e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x496410: jne 0x496420
  if ((fr!=0)) goto L_00496420;
  // 0x496412: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x496414: call 0x472050
  esp-=4; W32(esp,0x496419u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496419: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49641c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49641e: je 0x49643a
  if ((fr==0)) goto L_0049643a;
L_00496420:;
  // 0x496420: mov al, 0xff
  eax=(eax&0xffffff00u)|((uint32_t)(0xffu)&0xffu);
  // 0x496422: mov word ptr [0x712c64a], 0
  W16((uint32_t)(0x712c64au),0x0u);
  // 0x49642b: mov byte ptr [0x712c19c], al
  W8((uint32_t)(0x712c19cu),(eax&0xffu));
  // 0x496430: mov byte ptr [0x712c19d], al
  W8((uint32_t)(0x712c19du),(eax&0xffu));
  // 0x496435: jmp 0x4b7220
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7220(c); return;
L_0049643a:;
  // 0x49643a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496440: cmp dword ptr [0x712c190], 0x28
  { uint32_t a=R32((uint32_t)(0x712c190u)), b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496447: jne 0x496458
  if ((fa!=fb)) goto L_00496458;
  // 0x496449: mov al, byte ptr [0x712c19e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c19eu)))&0xffu);
  // 0x49644e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x496450: je 0x496458
  if ((fr==0)) goto L_00496458;
  // 0x496452: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x496457: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496458:;
  // 0x496458: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49645a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496460(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496460: mov byte ptr [0x712c662], 3
  W8((uint32_t)(0x712c662u),0x3u);
  // 0x496467: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496470(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496470: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x496476: fld dword ptr [0x712c618]
  y1=((double)rt_f32(R32((uint32_t)(0x712c618u))));
  // 0x49647c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49647e: mov byte ptr [0x712c662], al
  W8((uint32_t)(0x712c662u),(eax&0xffu));
  // 0x496483: mov byte ptr [0x712c665], al
  W8((uint32_t)(0x712c665u),(eax&0xffu));
  // 0x496488: mov byte ptr [0x712c666], al
  W8((uint32_t)(0x712c666u),(eax&0xffu));
  // 0x49648d: mov dword ptr [0x712c63c], eax
  W32((uint32_t)(0x712c63cu),eax);
  // 0x496492: mov dword ptr [0x712c608], eax
  W32((uint32_t)(0x712c608u),eax);
  // 0x496497: mov dword ptr [0x712c640], eax
  W32((uint32_t)(0x712c640u),eax);
  // 0x49649c: mov byte ptr [0x712c18b], al
  W8((uint32_t)(0x712c18bu),(eax&0xffu));
  // 0x4964a1: fstp dword ptr [ecx + 0x180]
  W32((uint32_t)(ecx+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x4964a7: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4964ad: mov dword ptr [edx + 0x188], 0x42c80000
  W32((uint32_t)(edx+0x188u),0x42c80000u);
  // 0x4964b7: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4964bd: and dword ptr [ecx + 0x1a4], 0xfffffff7
  { uint32_t r=R32((uint32_t)(ecx+0x1a4u))&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x1a4u),r); }
  // 0x4964c4: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4964ca: mov byte ptr [0x712c653], al
  W8((uint32_t)(0x712c653u),(eax&0xffu));
  // 0x4964cf: mov dword ptr [ecx + 0x120], eax
  W32((uint32_t)(ecx+0x120u),eax);
  // 0x4964d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004964f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4964f0: mov ecx, dword ptr [0x712c190]
  ecx=(uint32_t)(R32((uint32_t)(0x712c190u)));
  // 0x4964f6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4964f8: cmp ecx, 0x24
  { uint32_t a=ecx, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4964fb: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4964fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496500: mov al, byte ptr [0x712c661]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c661u)))&0xffu);
  // 0x496505: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496510: mov al, byte ptr [0x712c655]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c655u)))&0xffu);
  // 0x496515: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496520: mov cl, byte ptr [0x712c661]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c661u)))&0xffu);
  // 0x496526: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496528: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49652b: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x49652e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496530: mov al, byte ptr [0x712c664]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c664u)))&0xffu);
  // 0x496535: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x496537: je 0x496548
  if ((fr==0)) goto L_00496548;
  // 0x496539: mov al, byte ptr [0x712c663]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c663u)))&0xffu);
  // 0x49653e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x496540: jne 0x496548
  if ((fr!=0)) goto L_00496548;
  // 0x496542: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x496547: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496548:;
  // 0x496548: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49654a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004965b0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4965b0: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4965b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4965b6: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4965ba: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4965bc: mov cl, byte ptr [0x712c19c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c19cu)))&0xffu);
  // 0x4965c2: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4965c4: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x4965c6: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4965c9: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2-v; }
  // 0x4965cc: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4965ce: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4965d0: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4965d2: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4965d4: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4965d6: fsqrt 
  y3=sqrt(y3);
  // 0x4965d8: fstp dword ptr [0xb57358]
  W32((uint32_t)(0xb57358u), rt_u32f((float)y3)); (void)0;
  // 0x4965de: fstp st(0)
  y2=y2; (void)0;
  // 0x4965e0: fstp st(0)
  y1=y1; (void)0;
  // 0x4965e2: je 0x496636
  if ((fr==0)) goto L_00496636;
  // 0x4965e4: fld dword ptr [0xb57358]
  y1=((double)rt_f32(R32((uint32_t)(0xb57358u))));
  // 0x4965ea: fcomp dword ptr [0x68eb40]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb40u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4965f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4965f2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4965f5: jne 0x496606
  if ((fr!=0)) goto L_00496606;
  // 0x4965f7: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4965fa: je 0x496636
  if ((fa==fb)) goto L_00496636;
  // 0x4965fc: mov byte ptr [0x712c19d], cl
  W8((uint32_t)(0x712c19du),(ecx&0xffu));
  // 0x496602: mov cl, 2
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x2u)&0xffu);
  // 0x496604: jmp 0x496630
  goto L_00496630;
L_00496606:;
  // 0x496606: fld dword ptr [0xb57358]
  y1=((double)rt_f32(R32((uint32_t)(0xb57358u))));
  // 0x49660c: fcomp qword ptr [0x690c28]
  { double v=rt_f64(R64((uint32_t)(0x690c28u))); rt_fcom(c, y1, v); (void)0; }
  // 0x496612: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x496614: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x496617: jne 0x496628
  if ((fr!=0)) goto L_00496628;
  // 0x496619: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49661c: je 0x496636
  if ((fa==fb)) goto L_00496636;
  // 0x49661e: mov byte ptr [0x712c19d], cl
  W8((uint32_t)(0x712c19du),(ecx&0xffu));
  // 0x496624: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x496626: jmp 0x496630
  goto L_00496630;
L_00496628:;
  // 0x496628: mov byte ptr [0x712c19d], cl
  W8((uint32_t)(0x712c19du),(ecx&0xffu));
  // 0x49662e: xor cl, cl
  { uint32_t r=(ecx&0xffu)^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00496630:;
  // 0x496630: mov byte ptr [0x712c19c], cl
  W8((uint32_t)(0x712c19cu),(ecx&0xffu));
L_00496636:;
  // 0x496636: cmp byte ptr [0x712c19d], cl
  { uint32_t a=R8((uint32_t)(0x712c19du)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49663c: je 0x49665f
  if ((fa==fb)) goto L_0049665f;
  // 0x49663e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x496640: push 0x712c1c4
  { uint32_t v=0x712c1c4u; esp-=4; W32(esp,v); }
  // 0x496645: call 0x4c8e70
  esp-=4; W32(esp,0x49664au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49664a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49664c: push 0x712c1c0
  { uint32_t v=0x712c1c0u; esp-=4; W32(esp,v); }
  // 0x496651: call 0x4c8e70
  esp-=4; W32(esp,0x496656u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c8e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x496656: mov cl, byte ptr [0x712c19c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c19cu)))&0xffu);
  // 0x49665c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049665f:;
  // 0x49665f: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x496662: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x496663: call dword ptr [eax*4 + 0x6bdbe0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x6bdbe0u)); esp-=4; W32(esp,0x49666au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x49666a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49666d: fld dword ptr [0xb57358]
  y1=((double)rt_f32(R32((uint32_t)(0xb57358u))));
  // 0x496673: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x496674: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00496680(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496680: mov al, byte ptr [0x712c19c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c19cu)))&0xffu);
  // 0x496685: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x496687: jne 0x4966af
  if ((fr!=0)) goto L_004966af;
  // 0x496689: mov al, 0xff
  eax=(eax&0xffffff00u)|((uint32_t)(0xffu)&0xffu);
  // 0x49668b: mov byte ptr [0x712c19c], al
  W8((uint32_t)(0x712c19cu),(eax&0xffu));
  // 0x496690: mov byte ptr [0x712c19d], al
  W8((uint32_t)(0x712c19du),(eax&0xffu));
  // 0x496695: mov dword ptr [0x712c620], 0
  W32((uint32_t)(0x712c620u),0x0u);
  // 0x49669f: mov dword ptr [0x712c60c], 0
  W32((uint32_t)(0x712c60cu),0x0u);
  // 0x4966a9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4966ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004966af:;
  // 0x4966af: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4966b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004966c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4966c0: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4966c6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4966ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4966cb: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4966cd: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4966cf: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x4966d1: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4966d4: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x4966d7: mov esi, dword ptr [ecx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4966da: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x4966dd: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4966e0: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4966e3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4966e5: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4966eb: add edx, 0xd0
  { uint32_t a=edx, b=0xd0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4966f1: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4966f3: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4966f6: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4966f9: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4966fc: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4966ff: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x496702: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x496705: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x49670b: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49670f: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x496712: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x496714: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x496716: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x496718: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x49671b: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x49671e: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x496721: mov dword ptr [ecx + 8], esi
  W32((uint32_t)(ecx+0x8u),esi);
  // 0x496724: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x496727: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x49672a: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x496730: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x496732: add ecx, 0xe0
  { uint32_t a=ecx, b=0xe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x496738: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x49673a: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x49673d: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x496740: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x496743: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x496746: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x496749: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x49674c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49674d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496750: mov dword ptr [0xb617f4], 0
  W32((uint32_t)(0xb617f4u),0x0u);
  // 0x49675a: call 0x5f12c0
  esp-=4; W32(esp,0x49675fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f12c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49675f: mov dword ptr [0xb6b804], eax
  W32((uint32_t)(0xb6b804u),eax);
  // 0x496764: mov dword ptr [0xb577e8], 0
  W32((uint32_t)(0xb577e8u),0x0u);
  // 0x49676e: call 0x5f12c0
  esp-=4; W32(esp,0x496773u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f12c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496773: mov dword ptr [0xb617f8], eax
  W32((uint32_t)(0xb617f8u),eax);
  // 0x496778: mov byte ptr [0xb6b800], 0
  W8((uint32_t)(0xb6b800u),0x0u);
  // 0x49677f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496780: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x496781: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x496782: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x496783: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x496784: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x496786: call 0x5f1b50
  esp-=4; W32(esp,0x49678bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49678b: call 0x5f1bc0
  esp-=4; W32(esp,0x496790u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496790: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x496792: je 0x4967a7
  if ((fa==fb)) goto L_004967a7;
  // 0x496794: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496795: je 0x49685f
  if (zf) goto L_0049685f;
  // 0x49679b: call 0x5f1b60
  esp-=4; W32(esp,0x4967a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4967a0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4967a1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4967a2: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x4967a4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4967a5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4967a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004967a7:;
  // 0x4967a7: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4967ab: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4967ae: je 0x4967e5
  if ((fa==fb)) goto L_004967e5;
  // 0x4967b0: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4967b3: je 0x4967e5
  if ((fa==fb)) goto L_004967e5;
  // 0x4967b5: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4967b8: je 0x4967e5
  if ((fa==fb)) goto L_004967e5;
  // 0x4967ba: cmp esi, dword ptr [0xb577e8]
  { uint32_t a=esi, b=R32((uint32_t)(0xb577e8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4967c0: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4967c4: jne 0x4967d2
  if ((fa!=fb)) goto L_004967d2;
  // 0x4967c6: cmp edi, dword ptr [0xb617f8]
  { uint32_t a=edi, b=R32((uint32_t)(0xb617f8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4967cc: je 0x496874
  if ((fa==fb)) goto L_00496874;
L_004967d2:;
  // 0x4967d2: mov dword ptr [0xb577e8], esi
  W32((uint32_t)(0xb577e8u),esi);
  // 0x4967d8: mov dword ptr [0xb617f8], edi
  W32((uint32_t)(0xb617f8u),edi);
  // 0x4967de: mov ebx, 0xb577f0
  ebx=(uint32_t)(0xb577f0u);
  // 0x4967e3: jmp 0x49680a
  goto L_0049680a;
L_004967e5:;
  // 0x4967e5: cmp esi, dword ptr [0xb617f4]
  { uint32_t a=esi, b=R32((uint32_t)(0xb617f4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4967eb: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4967ef: jne 0x4967f9
  if ((fa!=fb)) goto L_004967f9;
  // 0x4967f1: cmp edi, dword ptr [0xb6b804]
  { uint32_t a=edi, b=R32((uint32_t)(0xb6b804u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4967f7: je 0x496874
  if ((fa==fb)) goto L_00496874;
L_004967f9:;
  // 0x4967f9: mov dword ptr [0xb617f4], esi
  W32((uint32_t)(0xb617f4u),esi);
  // 0x4967ff: mov dword ptr [0xb6b804], edi
  W32((uint32_t)(0xb6b804u),edi);
  // 0x496805: mov ebx, 0xb61800
  ebx=(uint32_t)(0xb61800u);
L_0049680a:;
  // 0x49680a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x49680c: sub eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49680f: je 0x49681c
  if ((fa==fb)) goto L_0049681c;
  // 0x496811: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496812: je 0x496818
  if (zf) goto L_00496818;
  // 0x496814: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x496816: jmp 0x49681e
  goto L_0049681e;
L_00496818:;
  // 0x496818: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x49681a: jmp 0x49681e
  goto L_0049681e;
L_0049681c:;
  // 0x49681c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_0049681e:;
  // 0x49681e: call 0x5fd9d0
  esp-=4; W32(esp,0x496823u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fd9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496823: mov eax, dword ptr [edi*4 + 0x6bdcac]
  eax=(uint32_t)(R32((uint32_t)(edi*4u+0x6bdcacu)));
  // 0x49682a: mov ecx, dword ptr [esi*4 + 0x6bdbf0]
  ecx=(uint32_t)(R32((uint32_t)(esi*4u+0x6bdbf0u)));
  // 0x496831: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x496834: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x496835: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x496836: push 0x690efc
  { uint32_t v=0x690efcu; esp-=4; W32(esp,v); }
  // 0x49683b: push 0xb6b808
  { uint32_t v=0xb6b808u; esp-=4; W32(esp,v); }
  // 0x496840: call 0x663cc0
  esp-=4; W32(esp,0x496845u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496845: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x496846: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x496848: push 0xb6b808
  { uint32_t v=0xb6b808u; esp-=4; W32(esp,v); }
  // 0x49684d: call 0x5ff280
  esp-=4; W32(esp,0x496852u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496852: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x496855: mov dword ptr [0xb617f0], eax
  W32((uint32_t)(0xb617f0u),eax);
  // 0x49685a: call 0x5f1bd0
  esp-=4; W32(esp,0x49685fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0049685f:;
  // 0x49685f: mov edx, dword ptr [0xb617f0]
  edx=(uint32_t)(R32((uint32_t)(0xb617f0u)));
  // 0x496865: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x496867: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x496868: call 0x5ff1c0
  esp-=4; W32(esp,0x49686du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49686d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x496870: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x496872: je 0x496879
  if ((fr==0)) goto L_00496879;
L_00496874:;
  // 0x496874: mov ebp, 1
  ebp=(uint32_t)(0x1u);
L_00496879:;
  // 0x496879: call 0x5f1b60
  esp-=4; W32(esp,0x49687eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49687e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49687f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x496880: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x496882: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x496883: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x496884: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496890(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496890: call 0x60cae0
  esp-=4; W32(esp,0x496895u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496895: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x496899: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x49689c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49689d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49689e: call 0x496780
  esp-=4; W32(esp,0x4968a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4968a3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4968a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004968b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4968b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4968b1: call 0x60c590
  esp-=4; W32(esp,0x4968b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4968b6: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4968b9: movsx esi, word ptr [eax*2 + 0x6bdcd0]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6bdcd0u)));
  // 0x4968c1: call 0x60cae0
  esp-=4; W32(esp,0x4968c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4968c6: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x4968c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4968ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4968cb: call 0x496780
  esp-=4; W32(esp,0x4968d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4968d0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4968d3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4968d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004968e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4968e0: mov eax, 0xb61800
  eax=(uint32_t)(0xb61800u);
  // 0x4968e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004968f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4968f0: mov eax, 0xb577f0
  eax=(uint32_t)(0xb577f0u);
  // 0x4968f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496900: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x496904: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x496908: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49690b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49690c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49690d: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x496911: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x496912: call 0x663cc0
  esp-=4; W32(esp,0x496917u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496917: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x49691b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49691c: call 0x5ff8a0
  esp-=4; W32(esp,0x496921u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496921: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x496925: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x496926: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x496927: call 0x5fc230
  esp-=4; W32(esp,0x49692cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fc230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49692c: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49692f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496930(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496930: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x496933: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x496934: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496936: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x49693b: lea edi, [esp + 4]
  edi=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x49693f: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x496941: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x496945: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x496946: push 0xb577f0
  { uint32_t v=0xb577f0u; esp-=4; W32(esp,v); }
  // 0x49694b: call 0x5fa400
  esp-=4; W32(esp,0x496950u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496950: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x496951: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x496955: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x496956: call 0x5f9da0
  esp-=4; W32(esp,0x49695bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49695b: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x49695f: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x496963: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x496966: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496968: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49696a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x49696b: jle 0x496972
  if (((int32_t)fa<=(int32_t)fb)) goto L_00496972;
  // 0x49696d: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00496972:;
  // 0x496972: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x496976: cmp ecx, dword ptr [esp + eax*4]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+eax*4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49697a: jle 0x496981
  if (((int32_t)fa<=(int32_t)fb)) goto L_00496981;
  // 0x49697c: mov eax, 2
  eax=(uint32_t)(0x2u);
L_00496981:;
  // 0x496981: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x496985: cmp edx, dword ptr [esp + eax*4]
  { uint32_t a=edx, b=R32((uint32_t)(esp+eax*4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496989: jle 0x496990
  if (((int32_t)fa<=(int32_t)fb)) goto L_00496990;
  // 0x49698b: mov eax, 3
  eax=(uint32_t)(0x3u);
L_00496990:;
  // 0x496990: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x496994: cmp ecx, dword ptr [esp + eax*4]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+eax*4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496998: jle 0x49699f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049699f;
  // 0x49699a: mov eax, 4
  eax=(uint32_t)(0x4u);
L_0049699f:;
  // 0x49699f: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4969a3: cmp edx, dword ptr [esp + eax*4]
  { uint32_t a=edx, b=R32((uint32_t)(esp+eax*4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4969a7: jle 0x4969ae
  if (((int32_t)fa<=(int32_t)fb)) goto L_004969ae;
  // 0x4969a9: mov eax, 5
  eax=(uint32_t)(0x5u);
L_004969ae:;
  // 0x4969ae: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4969b2: cmp ecx, dword ptr [esp + eax*4]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+eax*4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4969b6: jle 0x4969bd
  if (((int32_t)fa<=(int32_t)fb)) goto L_004969bd;
  // 0x4969b8: mov eax, 6
  eax=(uint32_t)(0x6u);
L_004969bd:;
  // 0x4969bd: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4969c1: cmp edx, dword ptr [esp + eax*4]
  { uint32_t a=edx, b=R32((uint32_t)(esp+eax*4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4969c5: jle 0x4969cc
  if (((int32_t)fa<=(int32_t)fb)) goto L_004969cc;
  // 0x4969c7: mov eax, 7
  eax=(uint32_t)(0x7u);
L_004969cc:;
  // 0x4969cc: mov eax, dword ptr [esp + eax*4]
  eax=(uint32_t)(R32((uint32_t)(esp+eax*4u)));
  // 0x4969d0: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4969d3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004969e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4969e0: mov byte ptr [0xb6b800], 1
  W8((uint32_t)(0xb6b800u),0x1u);
  // 0x4969e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004969f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4969f0: mov al, byte ptr [0xb6b800]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xb6b800u)))&0xffu);
  // 0x4969f5: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4969f7: jne 0x496a06
  if ((fa!=fb)) goto L_00496a06;
  // 0x4969f9: call 0x5faad0
  esp-=4; W32(esp,0x4969feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4969fe: mov byte ptr [0xb6b800], 0
  W8((uint32_t)(0xb6b800u),0x0u);
  // 0x496a05: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496a06:;
  // 0x496a06: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496a08: jne 0x496a11
  if ((fa!=fb)) goto L_00496a11;
  // 0x496a0a: mov byte ptr [0xb6b800], 2
  W8((uint32_t)(0xb6b800u),0x2u);
L_00496a11:;
  // 0x496a11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496a20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496a20: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x496a24: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496a27: jl 0x496a51
  if (((int32_t)fa<(int32_t)fb)) goto L_00496a51;
  // 0x496a29: cmp ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496a2c: jg 0x496a47
  if (((int32_t)fa>(int32_t)fb)) goto L_00496a47;
  // 0x496a2e: dec word ptr [ecx*2 + 0x712ca8e]
  { uint32_t a=R16((uint32_t)(ecx*2u+0x712ca8eu)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ecx*2u+0x712ca8eu),r); }
  // 0x496a36: cmp word ptr [ecx*2 + 0x712ca8e], 0
  { uint32_t a=R16((uint32_t)(ecx*2u+0x712ca8eu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496a3f: je 0x496a47
  if ((fa==fb)) goto L_00496a47;
  // 0x496a41: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x496a46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496a47:;
  // 0x496a47: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496a4a: jl 0x496a51
  if (((int32_t)fa<(int32_t)fb)) goto L_00496a51;
  // 0x496a4c: cmp ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496a4f: jle 0x496a74
  if (((int32_t)fa<=(int32_t)fb)) goto L_00496a74;
L_00496a51:;
  // 0x496a51: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x496a53: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x496a56: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x496a5b: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x496a5d: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x496a60: mov ecx, dword ptr [eax*4 + 0x712ca80]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712ca80u)));
  // 0x496a67: lea eax, [eax*4 + 0x712ca80]
  eax=(uint32_t)((uint32_t)(eax*4u+0x712ca80u));
  // 0x496a6e: not edx
  edx=(uint32_t)(~edx);
  // 0x496a70: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x496a72: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_00496a74:;
  // 0x496a74: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496a76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496a80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496a80: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x496a84: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x496a86: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x496a89: mov edx, dword ptr [edx*4 + 0x712ca80]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x496a90: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x496a92: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x496a95: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x496a97: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x496a9a: jne 0x496a9f
  if ((fr!=0)) goto L_00496a9f;
  // 0x496a9c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496a9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496a9f:;
  // 0x496a9f: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496aa2: jl 0x496ab2
  if (((int32_t)fa<(int32_t)fb)) goto L_00496ab2;
  // 0x496aa4: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496aa7: jg 0x496ab2
  if (((int32_t)fa>(int32_t)fb)) goto L_00496ab2;
  // 0x496aa9: movzx eax, word ptr [eax*2 + 0x712ca8e]
  eax=(uint32_t)(R16((uint32_t)(eax*2u+0x712ca8eu)));
  // 0x496ab1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496ab2:;
  // 0x496ab2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x496ab7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496ad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496ad0: movzx eax, byte ptr [0x712cabf]
  eax=(uint32_t)(R8((uint32_t)(0x712cabfu)));
  // 0x496ad7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496b10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496b10: test byte ptr [0x712ca84], 4
  { uint32_t r=R8((uint32_t)(0x712ca84u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x496b17: je 0x496b8a
  if ((fr==0)) goto L_00496b8a;
  // 0x496b19: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x496b1d: mov ecx, dword ptr [0x712cabc]
  ecx=(uint32_t)(R32((uint32_t)(0x712cabcu)));
  // 0x496b23: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x496b25: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x496b27: jne 0x496b50
  if ((fr!=0)) goto L_00496b50;
  // 0x496b29: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496b2c: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x496b2f: je 0x496b3f
  if ((fr==0)) goto L_00496b3f;
  // 0x496b31: cmp ax, 3
  { uint32_t a=(eax&0xffffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496b35: je 0x496b3f
  if ((fa==fb)) goto L_00496b3f;
  // 0x496b37: or byte ptr [0x712cabc], 3
  { uint32_t r=R8((uint32_t)(0x712cabcu))|0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x712cabcu),r); }
  // 0x496b3e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496b3f:;
  // 0x496b3f: and ecx, 0xfffe
  { uint32_t r=ecx&0xfffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x496b45: or ecx, 2
  { uint32_t r=ecx|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x496b48: mov word ptr [0x712cabc], cx
  W16((uint32_t)(0x712cabcu),(ecx&0xffffu));
  // 0x496b4f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496b50:;
  // 0x496b50: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496b53: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x496b56: je 0x496b70
  if ((fr==0)) goto L_00496b70;
  // 0x496b58: cmp ax, 3
  { uint32_t a=(eax&0xffffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496b5c: je 0x496b70
  if ((fa==fb)) goto L_00496b70;
  // 0x496b5e: and byte ptr [0x712cabc], 0xfc
  { uint32_t r=R8((uint32_t)(0x712cabcu))&0xfcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x712cabcu),r); }
  // 0x496b65: mov dword ptr [0x712cac4], 0
  W32((uint32_t)(0x712cac4u),0x0u);
  // 0x496b6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496b70:;
  // 0x496b70: and ecx, 0xfffd
  { uint32_t r=ecx&0xfffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x496b76: or ecx, 1
  { uint32_t r=ecx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x496b79: mov dword ptr [0x712cac4], 0x3f800000
  W32((uint32_t)(0x712cac4u),0x3f800000u);
  // 0x496b83: mov word ptr [0x712cabc], cx
  W16((uint32_t)(0x712cabcu),(ecx&0xffffu));
L_00496b8a:;
  // 0x496b8a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496b90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496b90: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x496b92: call 0x465090
  esp-=4; W32(esp,0x496b97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x496b97: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x496b9a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x496b9c: je 0x496bb4
  if ((fr==0)) goto L_00496bb4;
  // 0x496b9e: fld dword ptr [0x712cac4]
  y1=((double)rt_f32(R32((uint32_t)(0x712cac4u))));
  // 0x496ba4: fcomp dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x496baa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x496bac: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x496baf: je 0x496bb4
  if ((fr==0)) goto L_00496bb4;
  // 0x496bb1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496bb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00496bb4:;
  // 0x496bb4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x496bb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00496bd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496bd0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x496bd4: mov dword ptr [0xb6b850], eax
  W32((uint32_t)(0xb6b850u),eax);
  // 0x496bd9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496be0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496be0: mov eax, dword ptr [0x712cabc]
  eax=(uint32_t)(R32((uint32_t)(0x712cabcu)));
  // 0x496be5: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496be8: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496bec: jne 0x496c2b
  if ((fa!=fb)) goto L_00496c2b;
  // 0x496bee: call 0x60d8e0
  esp-=4; W32(esp,0x496bf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x496bf3: fadd dword ptr [0x712cac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x712cac4u))); y1=y1+v; }
  // 0x496bf9: fst dword ptr [0x712cac4]
  W32((uint32_t)(0x712cac4u), rt_u32f((float)y1));
  // 0x496bff: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x496c05: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x496c07: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x496c0a: jne 0x496c6e
  if ((fr!=0)) goto L_00496c6e;
  // 0x496c0c: mov eax, dword ptr [0x712cabc]
  eax=(uint32_t)(R32((uint32_t)(0x712cabcu)));
  // 0x496c11: and eax, 0xfffd
  { uint32_t r=eax&0xfffdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496c16: or eax, 1
  { uint32_t r=eax|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496c19: mov word ptr [0x712cabc], ax
  W16((uint32_t)(0x712cabcu),(eax&0xffffu));
  // 0x496c1f: mov dword ptr [0x712cac4], 0x3f800000
  W32((uint32_t)(0x712cac4u),0x3f800000u);
  // 0x496c29: jmp 0x496c81
  goto L_00496c81;
L_00496c2b:;
  // 0x496c2b: cmp ax, 3
  { uint32_t a=(eax&0xffffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496c2f: jne 0x496c6e
  if ((fa!=fb)) goto L_00496c6e;
  // 0x496c31: call 0x60d8e0
  esp-=4; W32(esp,0x496c36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x496c36: fsubr dword ptr [0x712cac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x712cac4u))); y1=v-y1; }
  // 0x496c3c: fst dword ptr [0x712cac4]
  W32((uint32_t)(0x712cac4u), rt_u32f((float)y1));
  // 0x496c42: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x496c48: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x496c4a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x496c4d: jp 0x496c6e
  if (pf) goto L_00496c6e;
  // 0x496c4f: and byte ptr [0x712cabc], 0xfc
  { uint32_t r=R8((uint32_t)(0x712cabcu))&0xfcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x712cabcu),r); }
  // 0x496c56: mov dword ptr [0x712cac4], 0
  W32((uint32_t)(0x712cac4u),0x0u);
L_00496c60:;
  // 0x496c60: mov ecx, dword ptr [0x712cac4]
  ecx=(uint32_t)(R32((uint32_t)(0x712cac4u)));
  // 0x496c66: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x496c67: call 0x4579f0
  esp-=4; W32(esp,0x496c6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004579f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x496c6c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x496c6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00496c6e:;
  // 0x496c6e: fld dword ptr [0x712cac4]
  y1=((double)rt_f32(R32((uint32_t)(0x712cac4u))));
  // 0x496c74: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x496c7a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x496c7c: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x496c7f: jnp 0x496c60
  if (!pf) goto L_00496c60;
L_00496c81:;
  // 0x496c81: mov eax, dword ptr [0xb6b850]
  eax=(uint32_t)(R32((uint32_t)(0xb6b850u)));
  // 0x496c86: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x496c88: je 0x496c60
  if ((fr==0)) goto L_00496c60;
  // 0x496c8a: push 0x3727c5ac
  { uint32_t v=0x3727c5acu; esp-=4; W32(esp,v); }
  // 0x496c8f: call 0x4579f0
  esp-=4; W32(esp,0x496c94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004579f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x496c94: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x496c97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00496ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496ca0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x496ca1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x496ca2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x496ca6: mov ecx, 0x9e
  ecx=(uint32_t)(0x9eu);
  // 0x496cab: mov esi, 0x712c880
  esi=(uint32_t)(0x712c880u);
  // 0x496cb0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x496cb2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x496cb3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x496cb4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496cc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496cc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x496cc1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x496cc5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x496cc6: mov ecx, 0x9e
  ecx=(uint32_t)(0x9eu);
  // 0x496ccb: mov edi, 0x712c880
  edi=(uint32_t)(0x712c880u);
  // 0x496cd0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x496cd2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x496cd3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x496cd4: mov dword ptr [esp + 4], 1
  W32((uint32_t)(esp+0x4u),0x1u);
  // 0x496cdc: jmp 0x4bd080
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bd080(c); return;
}

void F_00496d70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496d70: movsx eax, word ptr [0x712cad0]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x712cad0u)));
  // 0x496d77: movsx eax, word ptr [eax*2 + 0x6bdd24]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6bdd24u)));
  // 0x496d7f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496d80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496d80: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x496d84: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496d87: ja 0x496df0
  if ((fa>fb)) goto L_00496df0;
  // 0x496d89: jmp dword ptr [eax*4 + 0x496df4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x496df4u)); switch (t) { case 0x496d90u: goto L_00496d90; case 0x496d9cu: goto L_00496d9c; case 0x496da9u: goto L_00496da9; case 0x496db6u: goto L_00496db6; case 0x496dc2u: goto L_00496dc2; case 0x496dcfu: goto L_00496dcf; case 0x496ddcu: goto L_00496ddc; case 0x496de6u: goto L_00496de6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00496d90:;
  // 0x496d90: mov ax, word ptr [esp + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x496d95: mov word ptr [0x712cac8], ax
  W16((uint32_t)(0x712cac8u),(eax&0xffffu));
  // 0x496d9b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496d9c:;
  // 0x496d9c: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x496da1: mov word ptr [0x712caca], cx
  W16((uint32_t)(0x712cacau),(ecx&0xffffu));
  // 0x496da8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496da9:;
  // 0x496da9: mov dx, word ptr [esp + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x496dae: mov word ptr [0x712cacc], dx
  W16((uint32_t)(0x712caccu),(edx&0xffffu));
  // 0x496db5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496db6:;
  // 0x496db6: mov ax, word ptr [esp + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x496dbb: mov word ptr [0x712cace], ax
  W16((uint32_t)(0x712caceu),(eax&0xffffu));
  // 0x496dc1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496dc2:;
  // 0x496dc2: mov cx, word ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x496dc7: mov word ptr [0x712cad0], cx
  W16((uint32_t)(0x712cad0u),(ecx&0xffffu));
  // 0x496dce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496dcf:;
  // 0x496dcf: mov dx, word ptr [esp + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x496dd4: mov word ptr [0x712cad2], dx
  W16((uint32_t)(0x712cad2u),(edx&0xffffu));
  // 0x496ddb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496ddc:;
  // 0x496ddc: mov al, byte ptr [esp + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x496de0: mov byte ptr [0x712cad4], al
  W8((uint32_t)(0x712cad4u),(eax&0xffu));
  // 0x496de5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496de6:;
  // 0x496de6: mov cl, byte ptr [esp + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x496dea: mov byte ptr [0x712cad5], cl
  W8((uint32_t)(0x712cad5u),(ecx&0xffu));
L_00496df0:;
  // 0x496df0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496e20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496e20: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x496e24: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496e26: cmp ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496e29: ja 0x496e71
  if ((fa>fb)) goto L_00496e71;
  // 0x496e2b: jmp dword ptr [ecx*4 + 0x496e74]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x496e74u)); switch (t) { case 0x496e32u: goto L_00496e32; case 0x496e3au: goto L_00496e3a; case 0x496e42u: goto L_00496e42; case 0x496e4au: goto L_00496e4a; case 0x496e52u: goto L_00496e52; case 0x496e5au: goto L_00496e5a; case 0x496e62u: goto L_00496e62; case 0x496e6au: goto L_00496e6a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00496e32:;
  // 0x496e32: movsx eax, word ptr [0x712cac8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x712cac8u)));
  // 0x496e39: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496e3a:;
  // 0x496e3a: movsx eax, word ptr [0x712caca]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x712cacau)));
  // 0x496e41: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496e42:;
  // 0x496e42: movsx eax, word ptr [0x712cacc]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x712caccu)));
  // 0x496e49: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496e4a:;
  // 0x496e4a: movsx eax, word ptr [0x712cace]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x712caceu)));
  // 0x496e51: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496e52:;
  // 0x496e52: movsx eax, word ptr [0x712cad0]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x712cad0u)));
  // 0x496e59: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496e5a:;
  // 0x496e5a: movsx eax, word ptr [0x712cad2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x712cad2u)));
  // 0x496e61: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496e62:;
  // 0x496e62: movzx eax, byte ptr [0x712cad4]
  eax=(uint32_t)(R8((uint32_t)(0x712cad4u)));
  // 0x496e69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496e6a:;
  // 0x496e6a: movzx eax, byte ptr [0x712cad5]
  eax=(uint32_t)(R8((uint32_t)(0x712cad5u)));
L_00496e71:;
  // 0x496e71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496ea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496ea0: cmp dword ptr [esp + 4], 0x1f
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496ea5: je 0x496eaa
  if ((fa==fb)) goto L_00496eaa;
  // 0x496ea7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496ea9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496eaa:;
  // 0x496eaa: mov al, byte ptr [esp + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x496eae: mov byte ptr [0x712cac1], al
  W8((uint32_t)(0x712cac1u),(eax&0xffu));
  // 0x496eb3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x496eb8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496ec0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x496ec4: mov cl, byte ptr [0x712cac1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712cac1u)))&0xffu);
  // 0x496eca: cmp eax, 0x1f
  { uint32_t a=eax, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496ecd: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x496ed0: dec al
  { uint32_t a=(eax&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x496ed2: and al, cl
  { uint32_t r=(eax&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x496ed4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496ee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496ee0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x496ee4: cmp eax, 0x52
  { uint32_t a=eax, b=0x52u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496ee7: jl 0x496f12
  if (((int32_t)fa<(int32_t)fb)) goto L_00496f12;
  // 0x496ee9: cmp eax, 0x6b
  { uint32_t a=eax, b=0x6bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496eec: jg 0x496f12
  if (((int32_t)fa>(int32_t)fb)) goto L_00496f12;
  // 0x496eee: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x496ef0: sub cl, 0x51
  { uint32_t a=(ecx&0xffu), b=0x51u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x496ef3: cmp eax, 0x52
  { uint32_t a=eax, b=0x52u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496ef6: mov byte ptr [0x712cabe], cl
  W8((uint32_t)(0x712cabeu),(ecx&0xffu));
  // 0x496efc: jne 0x496f19
  if ((fa!=fb)) goto L_00496f19;
  // 0x496efe: call 0x434db0
  esp-=4; W32(esp,0x496f03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00434db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496f03: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x496f05: jne 0x496f19
  if ((fr!=0)) goto L_00496f19;
  // 0x496f07: or dword ptr [0x715d1f4], 0x20000000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))|0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
  // 0x496f11: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496f12:;
  // 0x496f12: mov byte ptr [0x712cabe], 0
  W8((uint32_t)(0x712cabeu),0x0u);
L_00496f19:;
  // 0x496f19: and dword ptr [0x715d1f4], 0xdfffffff
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0xdfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
  // 0x496f23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496f30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496f30: mov al, byte ptr [0x712cabe]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712cabeu)))&0xffu);
  // 0x496f35: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x496f37: jne 0x496f3c
  if ((fr!=0)) goto L_00496f3c;
  // 0x496f39: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x496f3b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00496f3c:;
  // 0x496f3c: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x496f3f: add eax, 0x51
  { uint32_t a=eax, b=0x51u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x496f42: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496f90: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x496f94: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x496f96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x496f97: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x496f99: call 0x4b9d60
  esp-=4; W32(esp,0x496f9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b9d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x496f9e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x496fa0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x496fa3: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x496fa6: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x496fa9: mov dword ptr [0xb6b848], eax
  W32((uint32_t)(0xb6b848u),eax);
  // 0x496fae: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x496fb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00496fc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x496fc0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x496fc3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x496fc4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x496fc5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x496fc6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x496fc7: mov edi, dword ptr [0x712ca80]
  edi=(uint32_t)(R32((uint32_t)(0x712ca80u)));
  // 0x496fcd: test edi, 0x400
  { uint32_t r=edi&0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x496fd3: jne 0x496fdf
  if ((fr!=0)) goto L_00496fdf;
  // 0x496fd5: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x496fdd: jmp 0x496fea
  goto L_00496fea;
L_00496fdf:;
  // 0x496fdf: movzx eax, word ptr [0x712caa2]
  eax=(uint32_t)(R16((uint32_t)(0x712caa2u)));
  // 0x496fe6: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_00496fea:;
  // 0x496fea: test edi, 0x8000
  { uint32_t r=edi&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x496ff0: jne 0x496ffc
  if ((fr!=0)) goto L_00496ffc;
  // 0x496ff2: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x496ffa: jmp 0x497007
  goto L_00497007;
L_00496ffc:;
  // 0x496ffc: movzx ecx, word ptr [0x712caac]
  ecx=(uint32_t)(R16((uint32_t)(0x712caacu)));
  // 0x497003: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_00497007:;
  // 0x497007: test edi, 0x800
  { uint32_t r=edi&0x800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49700d: jne 0x497013
  if ((fr!=0)) goto L_00497013;
  // 0x49700f: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x497011: jmp 0x49701a
  goto L_0049701a;
L_00497013:;
  // 0x497013: movzx ebp, word ptr [0x712caa4]
  ebp=(uint32_t)(R16((uint32_t)(0x712caa4u)));
L_0049701a:;
  // 0x49701a: test byte ptr [0x712ca82], 1
  { uint32_t r=R8((uint32_t)(0x712ca82u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x497021: jne 0x497027
  if ((fr!=0)) goto L_00497027;
  // 0x497023: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x497025: jmp 0x49702e
  goto L_0049702e;
L_00497027:;
  // 0x497027: movzx ebx, word ptr [0x712caae]
  ebx=(uint32_t)(R16((uint32_t)(0x712caaeu)));
L_0049702e:;
  // 0x49702e: test edi, 0x1000
  { uint32_t r=edi&0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497034: jne 0x49703a
  if ((fr!=0)) goto L_0049703a;
  // 0x497036: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x497038: jmp 0x497041
  goto L_00497041;
L_0049703a:;
  // 0x49703a: movzx esi, word ptr [0x712caa6]
  esi=(uint32_t)(R16((uint32_t)(0x712caa6u)));
L_00497041:;
  // 0x497041: test edi, 0x20000
  { uint32_t r=edi&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497047: jne 0x49704d
  if ((fr!=0)) goto L_0049704d;
  // 0x497049: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49704b: jmp 0x497054
  goto L_00497054;
L_0049704d:;
  // 0x49704d: movzx eax, word ptr [0x712cab0]
  eax=(uint32_t)(R16((uint32_t)(0x712cab0u)));
L_00497054:;
  // 0x497054: test edi, 0x200
  { uint32_t r=edi&0x200u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49705a: jne 0x497060
  if ((fr!=0)) goto L_00497060;
  // 0x49705c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x49705e: jmp 0x497067
  goto L_00497067;
L_00497060:;
  // 0x497060: movzx edx, word ptr [0x712caa0]
  edx=(uint32_t)(R16((uint32_t)(0x712caa0u)));
L_00497067:;
  // 0x497067: test edi, 0x4000
  { uint32_t r=edi&0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49706d: jne 0x497073
  if ((fr!=0)) goto L_00497073;
  // 0x49706f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x497071: jmp 0x49707a
  goto L_0049707a;
L_00497073:;
  // 0x497073: movzx ecx, word ptr [0x712caaa]
  ecx=(uint32_t)(R16((uint32_t)(0x712caaau)));
L_0049707a:;
  // 0x49707a: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x49707c: lea ecx, [ebx + ebp]
  ecx=(uint32_t)((uint32_t)(ebx+ebp));
  // 0x49707f: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x497083: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x497086: lea ecx, [ecx + edx*2]
  ecx=(uint32_t)((uint32_t)(ecx+edx*2u));
  // 0x497089: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x49708a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49708c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x49708e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x497090: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x497091: sar ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x497093: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x497095: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x497097: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x497099: sar esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x49709b: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x49709d: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4970a1: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4970a3: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4970a5: test edi, 0x40000
  { uint32_t r=edi&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4970ab: jne 0x4970b1
  if ((fr!=0)) goto L_004970b1;
  // 0x4970ad: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4970af: jmp 0x4970b8
  goto L_004970b8;
L_004970b1:;
  // 0x4970b1: movzx edx, word ptr [0x712cab2]
  edx=(uint32_t)(R16((uint32_t)(0x712cab2u)));
L_004970b8:;
  // 0x4970b8: test edi, 0x80000
  { uint32_t r=edi&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4970be: jne 0x4970c4
  if ((fr!=0)) goto L_004970c4;
  // 0x4970c0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4970c2: jmp 0x4970cb
  goto L_004970cb;
L_004970c4:;
  // 0x4970c4: movzx ecx, word ptr [0x712cab4]
  ecx=(uint32_t)(R16((uint32_t)(0x712cab4u)));
L_004970cb:;
  // 0x4970cb: test edi, 0x100000
  { uint32_t r=edi&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4970d1: jne 0x4970d7
  if ((fr!=0)) goto L_004970d7;
  // 0x4970d3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4970d5: jmp 0x4970de
  goto L_004970de;
L_004970d7:;
  // 0x4970d7: movzx eax, word ptr [0x712cab6]
  eax=(uint32_t)(R16((uint32_t)(0x712cab6u)));
L_004970de:;
  // 0x4970de: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4970e0: lea eax, [edx + eax*2]
  eax=(uint32_t)((uint32_t)(edx+eax*2u));
  // 0x4970e3: lea edi, [eax + ecx*2]
  edi=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x4970e6: call 0x60ced0
  esp-=4; W32(esp,0x4970ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ced0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4970eb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4970ed: je 0x4970f7
  if ((fr==0)) goto L_004970f7;
  // 0x4970ef: sub esi, 0x64
  { uint32_t a=esi, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4970f2: sub edi, 0x1e
  { uint32_t a=edi, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4970f5: jmp 0x497106
  goto L_00497106;
L_004970f7:;
  // 0x4970f7: call 0x60c370
  esp-=4; W32(esp,0x4970fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4970fc: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4970fe: jne 0x497106
  if ((fa!=fb)) goto L_00497106;
  // 0x497100: sub esi, 0x1e
  { uint32_t a=esi, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x497103: sub edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00497106:;
  // 0x497106: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x49710a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49710b: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49710e: ja 0x497262
  if ((fa>fb)) goto L_00497262;
  // 0x497114: jmp dword ptr [eax*4 + 0x49726c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x49726cu)); switch (t) { case 0x49711bu: goto L_0049711b; case 0x49714au: goto L_0049714a; case 0x497179u: goto L_00497179; case 0x4971a8u: goto L_004971a8; case 0x4971d7u: goto L_004971d7; case 0x497223u: goto L_00497223; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0049711b:;
  // 0x49711b: cmp esi, 0x32
  { uint32_t a=esi, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49711e: jle 0x49712a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0049712a;
  // 0x497120: or dword ptr [0x715d1f4], 0x1000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))|0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
L_0049712a:;
  // 0x49712a: cmp edi, 0xa
  { uint32_t a=edi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49712d: jle 0x497262
  if (((int32_t)fa<=(int32_t)fb)) goto L_00497262;
  // 0x497133: mov eax, dword ptr [0x715d1f4]
  eax=(uint32_t)(R32((uint32_t)(0x715d1f4u)));
  // 0x497138: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x497139: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49713a: or eax, 0x2000
  { uint32_t r=eax|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49713f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x497140: mov dword ptr [0x715d1f4], eax
  W32((uint32_t)(0x715d1f4u),eax);
  // 0x497145: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x497146: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497149: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049714a:;
  // 0x49714a: cmp esi, 0x50
  { uint32_t a=esi, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49714d: jle 0x497159
  if (((int32_t)fa<=(int32_t)fb)) goto L_00497159;
  // 0x49714f: or dword ptr [0x715d1f4], 0x4000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))|0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
L_00497159:;
  // 0x497159: cmp edi, 0xf
  { uint32_t a=edi, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49715c: jle 0x497262
  if (((int32_t)fa<=(int32_t)fb)) goto L_00497262;
  // 0x497162: mov eax, dword ptr [0x715d1f4]
  eax=(uint32_t)(R32((uint32_t)(0x715d1f4u)));
  // 0x497167: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x497168: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x497169: or eax, 0x8000
  { uint32_t r=eax|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49716e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49716f: mov dword ptr [0x715d1f4], eax
  W32((uint32_t)(0x715d1f4u),eax);
  // 0x497174: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x497175: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497178: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497179:;
  // 0x497179: cmp esi, 0x50
  { uint32_t a=esi, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49717c: jle 0x497188
  if (((int32_t)fa<=(int32_t)fb)) goto L_00497188;
  // 0x49717e: or dword ptr [0x715d1f4], 0x10000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
L_00497188:;
  // 0x497188: cmp edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49718b: jle 0x497262
  if (((int32_t)fa<=(int32_t)fb)) goto L_00497262;
  // 0x497191: mov eax, dword ptr [0x715d1f4]
  eax=(uint32_t)(R32((uint32_t)(0x715d1f4u)));
  // 0x497196: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x497197: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x497198: or eax, 0x20000
  { uint32_t r=eax|0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49719d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49719e: mov dword ptr [0x715d1f4], eax
  W32((uint32_t)(0x715d1f4u),eax);
  // 0x4971a3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4971a4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4971a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004971a8:;
  // 0x4971a8: cmp esi, 0x64
  { uint32_t a=esi, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4971ab: jle 0x4971b7
  if (((int32_t)fa<=(int32_t)fb)) goto L_004971b7;
  // 0x4971ad: or dword ptr [0x715d1f4], 0x40000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))|0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
L_004971b7:;
  // 0x4971b7: cmp edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4971ba: jle 0x497262
  if (((int32_t)fa<=(int32_t)fb)) goto L_00497262;
  // 0x4971c0: mov eax, dword ptr [0x715d1f4]
  eax=(uint32_t)(R32((uint32_t)(0x715d1f4u)));
  // 0x4971c5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4971c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4971c7: or eax, 0x80000
  { uint32_t r=eax|0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4971cc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4971cd: mov dword ptr [0x715d1f4], eax
  W32((uint32_t)(0x715d1f4u),eax);
  // 0x4971d2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4971d3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4971d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004971d7:;
  // 0x4971d7: cmp esi, 0x32
  { uint32_t a=esi, b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4971da: jg 0x4971e6
  if (((int32_t)fa>(int32_t)fb)) goto L_004971e6;
  // 0x4971dc: or dword ptr [0x715d1f4], 0x100000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))|0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
L_004971e6:;
  // 0x4971e6: cmp edi, 0xf
  { uint32_t a=edi, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4971e9: jg 0x4971f5
  if (((int32_t)fa>(int32_t)fb)) goto L_004971f5;
  // 0x4971eb: or dword ptr [0x715d1f4], 0x200000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))|0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
L_004971f5:;
  // 0x4971f5: cmp esi, 0x82
  { uint32_t a=esi, b=0x82u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4971fb: jle 0x497207
  if (((int32_t)fa<=(int32_t)fb)) goto L_00497207;
  // 0x4971fd: or dword ptr [0x715d1f4], 0x400000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))|0x400000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
L_00497207:;
  // 0x497207: cmp edi, 0x1e
  { uint32_t a=edi, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49720a: jle 0x497262
  if (((int32_t)fa<=(int32_t)fb)) goto L_00497262;
  // 0x49720c: mov eax, dword ptr [0x715d1f4]
  eax=(uint32_t)(R32((uint32_t)(0x715d1f4u)));
  // 0x497211: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x497212: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x497213: or eax, 0x800000
  { uint32_t r=eax|0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497218: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x497219: mov dword ptr [0x715d1f4], eax
  W32((uint32_t)(0x715d1f4u),eax);
  // 0x49721e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x49721f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497222: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497223:;
  // 0x497223: cmp esi, 0x3c
  { uint32_t a=esi, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497226: jg 0x497232
  if (((int32_t)fa>(int32_t)fb)) goto L_00497232;
  // 0x497228: or dword ptr [0x715d1f4], 0x1000000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))|0x1000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
L_00497232:;
  // 0x497232: cmp edi, 0xf
  { uint32_t a=edi, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497235: jg 0x497241
  if (((int32_t)fa>(int32_t)fb)) goto L_00497241;
  // 0x497237: or dword ptr [0x715d1f4], 0x2000000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))|0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
L_00497241:;
  // 0x497241: cmp esi, 0x96
  { uint32_t a=esi, b=0x96u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497247: jle 0x497253
  if (((int32_t)fa<=(int32_t)fb)) goto L_00497253;
  // 0x497249: or dword ptr [0x715d1f4], 0x4000000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
L_00497253:;
  // 0x497253: cmp edi, 0x1e
  { uint32_t a=edi, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497256: jle 0x497262
  if (((int32_t)fa<=(int32_t)fb)) goto L_00497262;
  // 0x497258: or dword ptr [0x715d1f4], 0x8000000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))|0x8000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
L_00497262:;
  // 0x497262: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x497263: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x497264: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x497265: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x497266: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497269: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004972b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4972b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4972b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4972b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4972b3: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4972b7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4972b9: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4972bb: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4972be: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4972c1: mov esi, dword ptr [eax*4 + 0x712ca80]
  esi=(uint32_t)(R32((uint32_t)(eax*4u+0x712ca80u)));
  // 0x4972c8: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4972cd: lea eax, [eax*4 + 0x712ca80]
  eax=(uint32_t)((uint32_t)(eax*4u+0x712ca80u));
  // 0x4972d4: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4972d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4972d7: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4972d9: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x4972db: call 0x4dc1a0
  esp-=4; W32(esp,0x4972e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4972e0: lea ebx, [edi - 9]
  ebx=(uint32_t)((uint32_t)(edi+0xfffffff7u));
  // 0x4972e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4972e6: cmp ebx, 0xc
  { uint32_t a=ebx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4972e9: ja 0x49735f
  if ((fa>fb)) goto L_0049735f;
  // 0x4972eb: jmp dword ptr [ebx*4 + 0x497364]
  { uint32_t t=R32((uint32_t)(ebx*4u+0x497364u)); switch (t) { case 0x4972f2u: goto L_004972f2; case 0x4972f9u: goto L_004972f9; case 0x497300u: goto L_00497300; case 0x497307u: goto L_00497307; case 0x49730bu: goto L_0049730b; case 0x497312u: goto L_00497312; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004972f2:;
  // 0x4972f2: mov esi, 4
  esi=(uint32_t)(0x4u);
  // 0x4972f7: jmp 0x497317
  goto L_00497317;
L_004972f9:;
  // 0x4972f9: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x4972fe: jmp 0x497317
  goto L_00497317;
L_00497300:;
  // 0x497300: mov esi, 6
  esi=(uint32_t)(0x6u);
  // 0x497305: jmp 0x497317
  goto L_00497317;
L_00497307:;
  // 0x497307: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x497309: jmp 0x497317
  goto L_00497317;
L_0049730b:;
  // 0x49730b: mov esi, 0x20
  esi=(uint32_t)(0x20u);
  // 0x497310: jmp 0x497317
  goto L_00497317;
L_00497312:;
  // 0x497312: mov esi, 1
  esi=(uint32_t)(0x1u);
L_00497317:;
  // 0x497317: cmp edi, 0xe
  { uint32_t a=edi, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49731a: jl 0x497341
  if (((int32_t)fa<(int32_t)fb)) goto L_00497341;
  // 0x49731c: cmp edi, 0x11
  { uint32_t a=edi, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49731f: jg 0x497341
  if (((int32_t)fa>(int32_t)fb)) goto L_00497341;
  // 0x497321: call 0x60ccb0
  esp-=4; W32(esp,0x497326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497326: movzx edi, al
  edi=(uint32_t)((eax&0xffu));
  // 0x497329: call 0x60ced0
  esp-=4; W32(esp,0x49732eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ced0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49732e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x497330: je 0x49733c
  if ((fr==0)) goto L_0049733c;
  // 0x497332: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497335: jg 0x49733c
  if (((int32_t)fa>(int32_t)fb)) goto L_0049733c;
  // 0x497337: mov edi, 2
  edi=(uint32_t)(0x2u);
L_0049733c:;
  // 0x49733c: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x49733f: mov esi, edi
  esi=(uint32_t)(edi);
L_00497341:;
  // 0x497341: movzx eax, word ptr [ebx*2 + 0x712caa0]
  eax=(uint32_t)(R16((uint32_t)(ebx*2u+0x712caa0u)));
  // 0x497349: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x49734b: cmp eax, 0x3e7
  { uint32_t a=eax, b=0x3e7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497350: jl 0x497357
  if (((int32_t)fa<(int32_t)fb)) goto L_00497357;
  // 0x497352: mov eax, 0x3e7
  eax=(uint32_t)(0x3e7u);
L_00497357:;
  // 0x497357: mov word ptr [ebx*2 + 0x712caa0], ax
  W16((uint32_t)(ebx*2u+0x712caa0u),(eax&0xffffu));
L_0049735f:;
  // 0x49735f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x497360: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x497361: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x497362: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004973a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4973a0: movzx eax, byte ptr [0x712cabf]
  eax=(uint32_t)(R8((uint32_t)(0x712cabfu)));
  // 0x4973a7: movsx eax, word ptr [eax*2 + 0x6bdd24]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6bdd24u)));
  // 0x4973af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004973b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4973b0: movzx eax, byte ptr [0x712cac0]
  eax=(uint32_t)(R8((uint32_t)(0x712cac0u)));
  // 0x4973b7: movsx eax, word ptr [eax*2 + 0x6bdd74]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6bdd74u)));
  // 0x4973bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004973c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4973c0: mov eax, dword ptr [0x6bdd88]
  eax=(uint32_t)(R32((uint32_t)(0x6bdd88u)));
  // 0x4973c5: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4973c8: mov ecx, 0x6bdd88
  ecx=(uint32_t)(0x6bdd88u);
  // 0x4973cd: mov dword ptr [0xb6b84c], ecx
  W32((uint32_t)(0xb6b84cu),ecx);
  // 0x4973d3: je 0x4973f9
  if ((fr==0)) goto L_004973f9;
  // 0x4973d5: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4973d9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004973e0:;
  // 0x4973e0: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4973e3: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4973e5: je 0x4973f3
  if ((fa==fb)) goto L_004973f3;
  // 0x4973e7: mov ax, word ptr [ecx + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x4u)))&0xffffu);
  // 0x4973eb: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4973ee: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4973f1: jne 0x4973e0
  if ((fr!=0)) goto L_004973e0;
L_004973f3:;
  // 0x4973f3: mov dword ptr [0xb6b84c], ecx
  W32((uint32_t)(0xb6b84cu),ecx);
L_004973f9:;
  // 0x4973f9: movsx eax, word ptr [ecx + 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x2u)));
  // 0x4973fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4973fe: mov byte ptr [0x712cac0], al
  W8((uint32_t)(0x712cac0u),(eax&0xffu));
  // 0x497403: call 0x4960c0
  esp-=4; W32(esp,0x497408u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004960c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497408: mov ecx, dword ptr [0xb6b84c]
  ecx=(uint32_t)(R32((uint32_t)(0xb6b84cu)));
  // 0x49740e: mov dx, word ptr [ecx]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx)))&0xffffu);
  // 0x497411: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497414: mov word ptr [0x712cad2], dx
  W16((uint32_t)(0x712cad2u),(edx&0xffffu));
  // 0x49741b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00497420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497420: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x497424: lea eax, [ecx - 0x12]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffeeu));
  // 0x497427: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49742a: ja 0x4974a3
  if ((fa>fb)) goto L_004974a3;
  // 0x49742c: movzx eax, byte ptr [eax + 0x4974ec]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4974ecu)));
  // 0x497433: jmp dword ptr [eax*4 + 0x4974c8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4974c8u)); switch (t) { case 0x49743au: goto L_0049743a; case 0x497452u: goto L_00497452; case 0x49745eu: goto L_0049745e; case 0x49746au: goto L_0049746a; case 0x497476u: goto L_00497476; case 0x49747fu: goto L_0049747f; case 0x49748bu: goto L_0049748b; case 0x497497u: goto L_00497497; case 0x4974a3u: goto L_004974a3; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0049743a:;
  // 0x49743a: mov eax, dword ptr [0x712cabc]
  eax=(uint32_t)(R32((uint32_t)(0x712cabcu)));
  // 0x49743f: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497442: jle 0x49744f
  if (((fr==0||((fr>>31)&1u)))) goto L_0049744f;
  // 0x497444: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497447: jg 0x49744f
  if (((int32_t)fa>(int32_t)fb)) goto L_0049744f;
  // 0x497449: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x49744e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049744f:;
  // 0x49744f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497451: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497452:;
  // 0x497452: mov eax, dword ptr [0x712cabc]
  eax=(uint32_t)(R32((uint32_t)(0x712cabcu)));
  // 0x497457: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49745a: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49745d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049745e:;
  // 0x49745e: mov eax, dword ptr [0x712cabc]
  eax=(uint32_t)(R32((uint32_t)(0x712cabcu)));
  // 0x497463: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x497466: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497469: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049746a:;
  // 0x49746a: mov eax, dword ptr [0x712cabc]
  eax=(uint32_t)(R32((uint32_t)(0x712cabcu)));
  // 0x49746f: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x497472: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497475: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497476:;
  // 0x497476: mov eax, dword ptr [0x712cad8]
  eax=(uint32_t)(R32((uint32_t)(0x712cad8u)));
  // 0x49747b: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49747e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049747f:;
  // 0x49747f: mov eax, dword ptr [0x712cabc]
  eax=(uint32_t)(R32((uint32_t)(0x712cabcu)));
  // 0x497484: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x497487: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49748a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049748b:;
  // 0x49748b: mov eax, dword ptr [0x712cabc]
  eax=(uint32_t)(R32((uint32_t)(0x712cabcu)));
  // 0x497490: shr eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x497493: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497496: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497497:;
  // 0x497497: mov eax, dword ptr [0x712cabc]
  eax=(uint32_t)(R32((uint32_t)(0x712cabcu)));
  // 0x49749c: shr eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49749f: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4974a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004974a3:;
  // 0x4974a3: mov al, byte ptr [0x712cabe]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712cabeu)))&0xffu);
  // 0x4974a8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4974aa: jne 0x4974b8
  if ((fr!=0)) goto L_004974b8;
  // 0x4974ac: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4974ae: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4974b0: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4974b2: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4974b5: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4974b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004974b8:;
  // 0x4974b8: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4974bb: add eax, 0x51
  { uint32_t a=eax, b=0x51u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4974be: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4974c0: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4974c2: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4974c5: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4974c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00497500(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497500: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x497501: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x497502: call 0x46e7a0
  esp-=4; W32(esp,0x497507u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e7a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x497507: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x49750b: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49750f: lea eax, [esi - 0x12]
  eax=(uint32_t)((uint32_t)(esi+0xffffffeeu));
  // 0x497512: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497515: ja 0x49765c
  if ((fa>fb)) goto L_0049765c;
  // 0x49751b: movzx eax, byte ptr [eax + 0x497678]
  eax=(uint32_t)(R8((uint32_t)(eax+0x497678u)));
  // 0x497522: jmp dword ptr [eax*4 + 0x497664]
  { uint32_t t=R32((uint32_t)(eax*4u+0x497664u)); switch (t) { case 0x497529u: goto L_00497529; case 0x497533u: goto L_00497533; case 0x49753du: goto L_0049753d; case 0x497596u: goto L_00497596; case 0x49765cu: goto L_0049765c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00497529:;
  // 0x497529: mov dword ptr [esp + 0xc], 0x41c8147b
  W32((uint32_t)(esp+0xcu),0x41c8147bu);
  // 0x497531: jmp 0x497545
  goto L_00497545;
L_00497533:;
  // 0x497533: mov dword ptr [esp + 0xc], 0x42480a3d
  W32((uint32_t)(esp+0xcu),0x42480a3du);
  // 0x49753b: jmp 0x497545
  goto L_00497545;
L_0049753d:;
  // 0x49753d: mov dword ptr [esp + 0xc], 0x42c8051f
  W32((uint32_t)(esp+0xcu),0x42c8051fu);
L_00497545:;
  // 0x497545: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x497547: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x49754a: mov eax, dword ptr [edx*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x497551: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x497553: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x497556: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x497558: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49755a: je 0x49765c
  if ((fr==0)) goto L_0049765c;
  // 0x497560: cmp esi, 9
  { uint32_t a=esi, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497563: jl 0x49757a
  if (((int32_t)fa<(int32_t)fb)) goto L_0049757a;
  // 0x497565: cmp esi, 0x15
  { uint32_t a=esi, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497568: jg 0x49757a
  if (((int32_t)fa>(int32_t)fb)) goto L_0049757a;
  // 0x49756a: movzx eax, word ptr [esi*2 + 0x712ca8e]
  eax=(uint32_t)(R16((uint32_t)(esi*2u+0x712ca8eu)));
  // 0x497572: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497574: jle 0x49765c
  if (((fr==0||((fr>>31)&1u)))) goto L_0049765c;
L_0049757a:;
  // 0x49757a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x49757e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49757f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x497580: call 0x46e850
  esp-=4; W32(esp,0x497585u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x497585: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x497586: call 0x496a20
  esp-=4; W32(esp,0x49758bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49758b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0049758e:;
  // 0x49758e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x497593: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x497594: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x497595: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00497596:;
  // 0x497596: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x49759a: fadd dword ptr [0x690f1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f1cu))); y1=y1+v; }
  // 0x4975a0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4975a6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4975a8: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4975ab: jnp 0x4975c9
  if (!pf) goto L_004975c9;
  // 0x4975ad: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4975af: call 0x497420
  esp-=4; W32(esp,0x4975b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4975b4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4975b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4975b9: je 0x4975c9
  if ((fr==0)) goto L_004975c9;
  // 0x4975bb: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4975bd: call 0x497500
  esp-=4; W32(esp,0x4975c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4975c2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4975c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4975c7: jne 0x49758e
  if ((fr!=0)) goto L_0049758e;
L_004975c9:;
  // 0x4975c9: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4975cd: fadd dword ptr [0x690f18]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f18u))); y1=y1+v; }
  // 0x4975d3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4975d9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4975db: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4975de: jnp 0x4975fc
  if (!pf) goto L_004975fc;
  // 0x4975e0: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4975e2: call 0x497420
  esp-=4; W32(esp,0x4975e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4975e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4975ea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4975ec: je 0x4975fc
  if ((fr==0)) goto L_004975fc;
  // 0x4975ee: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4975f0: call 0x497500
  esp-=4; W32(esp,0x4975f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4975f5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4975f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4975fa: jne 0x49758e
  if ((fr!=0)) goto L_0049758e;
L_004975fc:;
  // 0x4975fc: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4975fe: call 0x497420
  esp-=4; W32(esp,0x497603u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x497603: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497606: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497608: je 0x49761c
  if ((fr==0)) goto L_0049761c;
  // 0x49760a: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x49760c: call 0x497500
  esp-=4; W32(esp,0x497611u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x497611: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497614: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497616: jne 0x49758e
  if ((fr!=0)) goto L_0049758e;
L_0049761c:;
  // 0x49761c: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x49761e: call 0x497420
  esp-=4; W32(esp,0x497623u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x497623: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497626: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497628: je 0x49763c
  if ((fr==0)) goto L_0049763c;
  // 0x49762a: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x49762c: call 0x497500
  esp-=4; W32(esp,0x497631u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x497631: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497634: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497636: jne 0x49758e
  if ((fr!=0)) goto L_0049758e;
L_0049763c:;
  // 0x49763c: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x49763e: call 0x497420
  esp-=4; W32(esp,0x497643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x497643: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497646: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497648: je 0x49765c
  if ((fr==0)) goto L_0049765c;
  // 0x49764a: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x49764c: call 0x497500
  esp-=4; W32(esp,0x497651u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x497651: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497654: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497656: jne 0x49758e
  if ((fr!=0)) goto L_0049758e;
L_0049765c:;
  // 0x49765c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49765e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49765f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x497660: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00497690(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497690: push 0x278
  { uint32_t v=0x278u; esp-=4; W32(esp,v); }
  // 0x497695: push 0x712c880
  { uint32_t v=0x712c880u; esp-=4; W32(esp,v); }
  // 0x49769a: call 0x60bb20
  esp-=4; W32(esp,0x49769fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49769f: mov edx, dword ptr [0x712ca80]
  edx=(uint32_t)(R32((uint32_t)(0x712ca80u)));
  // 0x4976a5: and byte ptr [0x712cabc], 0xfc
  { uint32_t r=R8((uint32_t)(0x712cabcu))&0xfcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x712cabcu),r); }
  // 0x4976ac: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4976ae: or edx, 0x80000000
  { uint32_t r=edx|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4976b4: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x4976b6: mov dword ptr [0x712cac4], 0
  W32((uint32_t)(0x712cac4u),0x0u);
  // 0x4976c0: mov byte ptr [0x712cabf], al
  W8((uint32_t)(0x712cabfu),(eax&0xffu));
  // 0x4976c5: mov byte ptr [0x712cac0], al
  W8((uint32_t)(0x712cac0u),(eax&0xffu));
  // 0x4976ca: mov word ptr [0x712cac8], ax
  W16((uint32_t)(0x712cac8u),(eax&0xffffu));
  // 0x4976d0: mov word ptr [0x712cace], ax
  W16((uint32_t)(0x712caceu),(eax&0xffffu));
  // 0x4976d6: mov word ptr [0x712cad2], ax
  W16((uint32_t)(0x712cad2u),(eax&0xffffu));
  // 0x4976dc: mov word ptr [0x712cad0], ax
  W16((uint32_t)(0x712cad0u),(eax&0xffffu));
  // 0x4976e2: mov dword ptr [0xb6b850], eax
  W32((uint32_t)(0xb6b850u),eax);
  // 0x4976e7: mov dword ptr [0x712ca80], edx
  W32((uint32_t)(0x712ca80u),edx);
  // 0x4976ed: call 0x4dc1a0
  esp-=4; W32(esp,0x4976f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4976f2: mov edx, dword ptr [0x712ca84]
  edx=(uint32_t)(R32((uint32_t)(0x712ca84u)));
  // 0x4976f8: or edx, 2
  { uint32_t r=edx|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4976fb: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x4976fd: mov dword ptr [0x712ca84], edx
  W32((uint32_t)(0x712ca84u),edx);
  // 0x497703: call 0x4dc1a0
  esp-=4; W32(esp,0x497708u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497708: mov edx, dword ptr [0x712ca84]
  edx=(uint32_t)(R32((uint32_t)(0x712ca84u)));
  // 0x49770e: or edx, 1
  { uint32_t r=edx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x497711: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x497713: mov dword ptr [0x712ca84], edx
  W32((uint32_t)(0x712ca84u),edx);
  // 0x497719: call 0x4dc1a0
  esp-=4; W32(esp,0x49771eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49771e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497721: jmp 0x4bd160
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bd160(c); return;
}

void F_00497730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497730: movzx eax, byte ptr [0x712cabf]
  eax=(uint32_t)(R8((uint32_t)(0x712cabfu)));
  // 0x497737: movsx eax, word ptr [eax*2 + 0x6bdd24]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6bdd24u)));
  // 0x49773f: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x497741: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x497744: mov edx, dword ptr [edx*4 + 0x712ca80]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x49774b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x49774d: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x497750: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x497752: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x497755: jne 0x49775a
  if ((fr!=0)) goto L_0049775a;
  // 0x497757: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497759: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049775a:;
  // 0x49775a: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49775d: jl 0x49776d
  if (((int32_t)fa<(int32_t)fb)) goto L_0049776d;
  // 0x49775f: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497762: jg 0x49776d
  if (((int32_t)fa>(int32_t)fb)) goto L_0049776d;
  // 0x497764: movzx eax, word ptr [eax*2 + 0x712ca8e]
  eax=(uint32_t)(R16((uint32_t)(eax*2u+0x712ca8eu)));
  // 0x49776c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0049776d:;
  // 0x49776d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x497772: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00497780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497780: movzx eax, byte ptr [0x712cabf]
  eax=(uint32_t)(R8((uint32_t)(0x712cabfu)));
  // 0x497787: movsx eax, word ptr [eax*2 + 0x6bdd24]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6bdd24u)));
  // 0x49778f: add eax, -9
  { uint32_t a=eax, b=0xfffffff7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x497792: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497795: ja 0x4977e6
  if ((fa>fb)) goto L_004977e6;
  // 0x497797: jmp dword ptr [eax*4 + 0x4977ec]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4977ecu)); switch (t) { case 0x49779eu: goto L_0049779e; case 0x4977b0u: goto L_004977b0; case 0x4977c1u: goto L_004977c1; case 0x4977d2u: goto L_004977d2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0049779e:;
  // 0x49779e: mov eax, dword ptr [0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(0x712ca80u)));
  // 0x4977a3: test ah, 0x40
  { uint32_t r=((eax>>8)&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4977a6: je 0x4977e6
  if ((fr==0)) goto L_004977e6;
  // 0x4977a8: movzx eax, word ptr [0x712caaa]
  eax=(uint32_t)(R16((uint32_t)(0x712caaau)));
  // 0x4977af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004977b0:;
  // 0x4977b0: mov eax, dword ptr [0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(0x712ca80u)));
  // 0x4977b5: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4977b7: jns 0x4977e6
  if ((!((fr>>7)&1u))) goto L_004977e6;
  // 0x4977b9: movzx eax, word ptr [0x712caac]
  eax=(uint32_t)(R16((uint32_t)(0x712caacu)));
  // 0x4977c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004977c1:;
  // 0x4977c1: test byte ptr [0x712ca82], 1
  { uint32_t r=R8((uint32_t)(0x712ca82u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4977c8: je 0x4977e6
  if ((fr==0)) goto L_004977e6;
  // 0x4977ca: movzx eax, word ptr [0x712caae]
  eax=(uint32_t)(R16((uint32_t)(0x712caaeu)));
  // 0x4977d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004977d2:;
  // 0x4977d2: test dword ptr [0x712ca80], 0x20000
  { uint32_t r=R32((uint32_t)(0x712ca80u))&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4977dc: je 0x4977e6
  if ((fr==0)) goto L_004977e6;
  // 0x4977de: movzx eax, word ptr [0x712cab0]
  eax=(uint32_t)(R16((uint32_t)(0x712cab0u)));
  // 0x4977e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004977e6:;
  // 0x4977e6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4977e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00497800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497800: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x497801: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x497805: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497807: jne 0x497818
  if ((fr!=0)) goto L_00497818;
  // 0x497809: movzx eax, byte ptr [0x712cabf]
  eax=(uint32_t)(R8((uint32_t)(0x712cabfu)));
  // 0x497810: movsx esi, word ptr [eax*2 + 0x6bdd24]
  esi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6bdd24u)));
L_00497818:;
  // 0x497818: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x49781a: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x49781d: mov eax, dword ptr [edx*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x497824: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x497826: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x497829: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49782b: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49782d: je 0x497857
  if ((fr==0)) goto L_00497857;
  // 0x49782f: cmp esi, 9
  { uint32_t a=esi, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497832: jl 0x497857
  if (((int32_t)fa<(int32_t)fb)) goto L_00497857;
  // 0x497834: cmp esi, 0xd
  { uint32_t a=esi, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497837: jg 0x497857
  if (((int32_t)fa>(int32_t)fb)) goto L_00497857;
  // 0x497839: jne 0x497844
  if ((fa!=fb)) goto L_00497844;
  // 0x49783b: movzx eax, word ptr [0x712caa8]
  eax=(uint32_t)(R16((uint32_t)(0x712caa8u)));
  // 0x497842: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x497843: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497844:;
  // 0x497844: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x497845: call 0x496a20
  esp-=4; W32(esp,0x49784au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49784a: movzx eax, word ptr [esi*2 + 0x712ca8e]
  eax=(uint32_t)(R16((uint32_t)(esi*2u+0x712ca8eu)));
  // 0x497852: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497855: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x497856: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497857:;
  // 0x497857: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497859: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x49785a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00497860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497860: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x497864: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497866: jne 0x497877
  if ((fr!=0)) goto L_00497877;
  // 0x497868: movzx eax, byte ptr [0x712cabf]
  eax=(uint32_t)(R8((uint32_t)(0x712cabfu)));
  // 0x49786f: movsx edx, word ptr [eax*2 + 0x6bdd24]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6bdd24u)));
L_00497877:;
  // 0x497877: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x497879: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49787c: mov eax, dword ptr [eax*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x712ca80u)));
  // 0x497883: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x497885: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x497888: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x49788a: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x49788c: je 0x4978eb
  if ((fr==0)) goto L_004978eb;
  // 0x49788e: cmp edx, 9
  { uint32_t a=edx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497891: jl 0x4978eb
  if (((int32_t)fa<(int32_t)fb)) goto L_004978eb;
  // 0x497893: cmp edx, 0x11
  { uint32_t a=edx, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497896: jg 0x4978eb
  if (((int32_t)fa>(int32_t)fb)) goto L_004978eb;
  // 0x497898: cmp edx, 0xe
  { uint32_t a=edx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49789b: jge 0x4978a4
  if (((int32_t)fa>=(int32_t)fb)) goto L_004978a4;
  // 0x49789d: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x49789f: lea eax, [edx + 5]
  eax=(uint32_t)((uint32_t)(edx+0x5u));
  // 0x4978a2: jmp 0x4978a9
  goto L_004978a9;
L_004978a4:;
  // 0x4978a4: lea ecx, [edx - 5]
  ecx=(uint32_t)((uint32_t)(edx+0xfffffffbu));
  // 0x4978a7: mov eax, edx
  eax=(uint32_t)(edx);
L_004978a9:;
  // 0x4978a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4978aa: mov si, word ptr [ecx*2 + 0x712ca8e]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*2u+0x712ca8eu)))&0xffffu);
  // 0x4978b2: add word ptr [eax*2 + 0x712ca8e], si
  { uint32_t a=R16((uint32_t)(eax*2u+0x712ca8eu)), b=(esi&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(eax*2u+0x712ca8eu),r); }
  // 0x4978ba: movzx esi, word ptr [eax*2 + 0x712ca8e]
  esi=(uint32_t)(R16((uint32_t)(eax*2u+0x712ca8eu)));
  // 0x4978c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4978c3: movsx edi, byte ptr [ecx + 0x6bdd17]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+0x6bdd17u)));
  // 0x4978ca: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4978cc: jge 0x4978d0
  if (((int32_t)fa>=(int32_t)fb)) goto L_004978d0;
  // 0x4978ce: mov esi, edi
  esi=(uint32_t)(edi);
L_004978d0:;
  // 0x4978d0: mov word ptr [ecx*2 + 0x712ca8e], si
  W16((uint32_t)(ecx*2u+0x712ca8eu),(esi&0xffffu));
  // 0x4978d8: sub word ptr [eax*2 + 0x712ca8e], si
  { uint32_t a=R16((uint32_t)(eax*2u+0x712ca8eu)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(eax*2u+0x712ca8eu),r); }
  // 0x4978e0: movzx eax, word ptr [edx*2 + 0x712ca8e]
  eax=(uint32_t)(R16((uint32_t)(edx*2u+0x712ca8eu)));
  // 0x4978e8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4978e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4978ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004978eb:;
  // 0x4978eb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4978ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004978f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4978f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4978f1: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4978f5: movsx eax, bx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ebx&0xffffu));
  // 0x4978f8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4978f9: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4978fc: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x497901: mov word ptr [0x712cace], bx
  W16((uint32_t)(0x712caceu),(ebx&0xffffu));
  // 0x497908: ja 0x49794c
  if ((fa>fb)) goto L_0049794c;
  // 0x49790a: movzx eax, byte ptr [eax + 0x49796c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x49796cu)));
  // 0x497911: jmp dword ptr [eax*4 + 0x497954]
  { uint32_t t=R32((uint32_t)(eax*4u+0x497954u)); switch (t) { case 0x497918u: goto L_00497918; case 0x49791du: goto L_0049791d; case 0x49791eu: goto L_0049791e; case 0x49791fu: goto L_0049791f; case 0x497940u: goto L_00497940; case 0x49794cu: goto L_0049794c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00497918:;
  // 0x497918: mov ecx, 3
  ecx=(uint32_t)(0x3u);
L_0049791d:;
  // 0x49791d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0049791e:;
  // 0x49791e: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0049791f:;
  // 0x49791f: mov al, byte ptr [0x712cac0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712cac0u)))&0xffu);
  // 0x497924: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x497926: je 0x497940
  if ((fr==0)) goto L_00497940;
  // 0x497928: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49792a: ja 0x497940
  if ((fa>fb)) goto L_00497940;
  // 0x49792c: movsx ecx, cx
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x49792f: movsx edx, word ptr [ecx*2 + 0x6bdd68]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx*2u+0x6bdd68u)));
  // 0x497937: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x497938: call 0x4973c0
  esp-=4; W32(esp,0x49793du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49793d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00497940:;
  // 0x497940: mov ax, word ptr [0x712cace]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x712caceu)))&0xffffu);
  // 0x497946: mov word ptr [0x712cad0], ax
  W16((uint32_t)(0x712cad0u),(eax&0xffffu));
L_0049794c:;
  // 0x49794c: mov byte ptr [0x712cabf], bl
  W8((uint32_t)(0x712cabfu),(ebx&0xffu));
  // 0x497952: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x497953: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00497980(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497980: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x497981: mov ecx, dword ptr [0x712cabc]
  ecx=(uint32_t)(R32((uint32_t)(0x712cabcu)));
  // 0x497987: movzx eax, byte ptr [0x712cabf]
  eax=(uint32_t)(R8((uint32_t)(0x712cabfu)));
  // 0x49798e: movsx eax, word ptr [eax*2 + 0x6bddb0]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6bddb0u)));
  // 0x497996: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x497999: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x49799c: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x4979a0: je 0x4979c9
  if ((fr==0)) goto L_004979c9;
  // 0x4979a2: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4979a4: sub ecx, 0x801
  { uint32_t a=ecx, b=0x801u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4979aa: je 0x4979c4
  if ((fa==fb)) goto L_004979c4;
  // 0x4979ac: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4979af: je 0x4979bd
  if ((fa==fb)) goto L_004979bd;
  // 0x4979b1: sub ecx, 0xe
  { uint32_t a=ecx, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4979b4: jne 0x4979c9
  if ((fa!=fb)) goto L_004979c9;
  // 0x4979b6: mov eax, 0x812
  eax=(uint32_t)(0x812u);
  // 0x4979bb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4979bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004979bd:;
  // 0x4979bd: mov eax, 0x810
  eax=(uint32_t)(0x810u);
  // 0x4979c2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4979c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004979c4:;
  // 0x4979c4: mov eax, 0x80f
  eax=(uint32_t)(0x80fu);
L_004979c9:;
  // 0x4979c9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4979ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004979d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4979d0: movzx eax, byte ptr [0x712cabf]
  eax=(uint32_t)(R8((uint32_t)(0x712cabfu)));
  // 0x4979d7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4979d8: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4979db: ja 0x497a44
  if ((fa>fb)) goto L_00497a44;
  // 0x4979dd: movzx eax, byte ptr [eax + 0x497a5c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x497a5cu)));
  // 0x4979e4: jmp dword ptr [eax*4 + 0x497a48]
  { uint32_t t=R32((uint32_t)(eax*4u+0x497a48u)); switch (t) { case 0x4979ebu: goto L_004979eb; case 0x4979f3u: goto L_004979f3; case 0x4979fbu: goto L_004979fb; case 0x497a03u: goto L_00497a03; case 0x497a44u: goto L_00497a44; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004979eb:;
  // 0x4979eb: cmp word ptr [esp + 4], 1
  { uint32_t a=R16((uint32_t)(esp+0x4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4979f1: jmp 0x497a09
  goto L_00497a09;
L_004979f3:;
  // 0x4979f3: cmp word ptr [esp + 4], 2
  { uint32_t a=R16((uint32_t)(esp+0x4u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4979f9: jmp 0x497a09
  goto L_00497a09;
L_004979fb:;
  // 0x4979fb: cmp word ptr [esp + 4], 3
  { uint32_t a=R16((uint32_t)(esp+0x4u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497a01: jmp 0x497a09
  goto L_00497a09;
L_00497a03:;
  // 0x497a03: cmp word ptr [esp + 4], 4
  { uint32_t a=R16((uint32_t)(esp+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00497a09:;
  // 0x497a09: jne 0x497a44
  if (!zf) goto L_00497a44;
  // 0x497a0b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x497a0c: call 0x497780
  esp-=4; W32(esp,0x497a11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497a11: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x497a13: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x497a16: je 0x497a43
  if ((fr==0)) goto L_00497a43;
  // 0x497a18: movzx ecx, byte ptr [0x712cac0]
  ecx=(uint32_t)(R8((uint32_t)(0x712cac0u)));
  // 0x497a1f: movsx edx, word ptr [ecx*2 + 0x6bdd74]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx*2u+0x6bdd74u)));
  // 0x497a27: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x497a28: call 0x497860
  esp-=4; W32(esp,0x497a2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497a2d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497a30: cmp si, ax
  { uint32_t a=(esi&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497a33: je 0x497a43
  if ((fa==fb)) goto L_00497a43;
  // 0x497a35: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x497a36: mov dword ptr [esp + 4], 0xf
  W32((uint32_t)(esp+0x4u),0xfu);
  // 0x497a3e: jmp 0x496240
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); return;
L_00497a43:;
  // 0x497a43: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00497a44:;
  // 0x497a44: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00497a70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497a70: mov edx, dword ptr [0x712cabc]
  edx=(uint32_t)(R32((uint32_t)(0x712cabcu)));
  // 0x497a76: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x497a7a: movsx ecx, word ptr [eax*2 + 0x6bdd4c]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6bdd4cu)));
  // 0x497a82: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x497a85: and edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x497a88: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x497a8c: je 0x497abc
  if ((fr==0)) goto L_00497abc;
  // 0x497a8e: sub eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x497a91: je 0x497ab7
  if ((fa==fb)) goto L_00497ab7;
  // 0x497a93: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x497a96: je 0x497aa9
  if ((fa==fb)) goto L_00497aa9;
  // 0x497a98: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497a99: jne 0x497abc
  if (!zf) goto L_00497abc;
  // 0x497a9b: mov ecx, 0x12
  ecx=(uint32_t)(0x12u);
  // 0x497aa0: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x497aa4: jmp 0x4978f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004978f0(c); return;
L_00497aa9:;
  // 0x497aa9: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x497aae: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x497ab2: jmp 0x4978f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004978f0(c); return;
L_00497ab7:;
  // 0x497ab7: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
L_00497abc:;
  // 0x497abc: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x497ac0: jmp 0x4978f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004978f0(c); return;
}

void F_00497ad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497ad0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x497ad4: lea eax, [ecx - 0x12]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffeeu));
  // 0x497ad7: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497ada: ja 0x497c23
  if ((fa>fb)) goto L_00497c23;
  // 0x497ae0: movzx eax, byte ptr [eax + 0x497c84]
  eax=(uint32_t)(R8((uint32_t)(eax+0x497c84u)));
  // 0x497ae7: jmp dword ptr [eax*4 + 0x497c60]
  { uint32_t t=R32((uint32_t)(eax*4u+0x497c60u)); switch (t) { case 0x497aeeu: goto L_00497aee; case 0x497b2du: goto L_00497b2d; case 0x497b67u: goto L_00497b67; case 0x497b8au: goto L_00497b8a; case 0x497ba8u: goto L_00497ba8; case 0x497bc5u: goto L_00497bc5; case 0x497be4u: goto L_00497be4; case 0x497c02u: goto L_00497c02; case 0x497c23u: goto L_00497c23; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00497aee:;
  // 0x497aee: mov eax, dword ptr [0x712cabc]
  eax=(uint32_t)(R32((uint32_t)(0x712cabcu)));
  // 0x497af3: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497af6: jle 0x497b15
  if (((fr==0||((fr>>31)&1u)))) goto L_00497b15;
  // 0x497af8: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497afb: jg 0x497b15
  if (((int32_t)fa>(int32_t)fb)) goto L_00497b15;
  // 0x497afd: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x497b01: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497b03: jne 0x497b27
  if ((fr!=0)) goto L_00497b27;
  // 0x497b05: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x497b07: call 0x496b10
  esp-=4; W32(esp,0x497b0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497b0c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497b0f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x497b14: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497b15:;
  // 0x497b15: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x497b19: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497b1b: je 0x497b27
  if ((fr==0)) goto L_00497b27;
  // 0x497b1d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x497b1f: call 0x496b10
  esp-=4; W32(esp,0x497b24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497b24: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00497b27:;
  // 0x497b27: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x497b2c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497b2d:;
  // 0x497b2d: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x497b31: mov al, byte ptr [0x712cabc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712cabcu)))&0xffu);
  // 0x497b36: lea edx, [ecx*4]
  edx=(uint32_t)((uint32_t)(ecx*4u));
  // 0x497b3d: xor dl, al
  { uint32_t r=(edx&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x497b3f: movzx eax, byte ptr [0x712cabf]
  eax=(uint32_t)(R8((uint32_t)(0x712cabfu)));
  // 0x497b46: movsx ecx, word ptr [eax*2 + 0x6bdd24]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6bdd24u)));
  // 0x497b4e: and edx, 4
  { uint32_t r=edx&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x497b51: xor word ptr [0x712cabc], dx
  { uint32_t r=R16((uint32_t)(0x712cabcu))^(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712cabcu),r); }
  // 0x497b58: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x497b59: call 0x497a70
  esp-=4; W32(esp,0x497b5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497b5e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497b61: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x497b66: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497b67:;
  // 0x497b67: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x497b6b: mov cl, byte ptr [0x712cabc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712cabcu)))&0xffu);
  // 0x497b71: lea eax, [edx*8]
  eax=(uint32_t)((uint32_t)(edx*8u));
  // 0x497b78: xor al, cl
  { uint32_t r=(eax&0xffu)^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x497b7a: and eax, 8
  { uint32_t r=eax&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497b7d: xor word ptr [0x712cabc], ax
  { uint32_t r=R16((uint32_t)(0x712cabcu))^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712cabcu),r); }
  // 0x497b84: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x497b89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497b8a:;
  // 0x497b8a: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x497b8e: mov al, byte ptr [0x712cabc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712cabcu)))&0xffu);
  // 0x497b93: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x497b96: xor cl, al
  { uint32_t r=(ecx&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x497b98: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x497b9d: and ecx, 0x10
  { uint32_t r=ecx&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x497ba0: xor word ptr [0x712cabc], cx
  { uint32_t r=R16((uint32_t)(0x712cabcu))^(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712cabcu),r); }
  // 0x497ba7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497ba8:;
  // 0x497ba8: mov eax, dword ptr [0x712cad8]
  eax=(uint32_t)(R32((uint32_t)(0x712cad8u)));
  // 0x497bad: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x497bb1: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x497bb3: xor edx, ecx
  { uint32_t r=edx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x497bb5: and edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x497bb8: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497bba: mov dword ptr [0x712cad8], eax
  W32((uint32_t)(0x712cad8u),eax);
  // 0x497bbf: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x497bc4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497bc5:;
  // 0x497bc5: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x497bc9: mov cl, byte ptr [0x712cabc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712cabcu)))&0xffu);
  // 0x497bcf: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x497bd2: xor al, cl
  { uint32_t r=(eax&0xffu)^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x497bd4: and eax, 0x20
  { uint32_t r=eax&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497bd7: xor word ptr [0x712cabc], ax
  { uint32_t r=R16((uint32_t)(0x712cabcu))^(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712cabcu),r); }
  // 0x497bde: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x497be3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497be4:;
  // 0x497be4: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x497be8: mov al, byte ptr [0x712cabc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712cabcu)))&0xffu);
  // 0x497bed: shl ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x497bf0: xor cl, al
  { uint32_t r=(ecx&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x497bf2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x497bf7: and ecx, 0x40
  { uint32_t r=ecx&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x497bfa: xor word ptr [0x712cabc], cx
  { uint32_t r=R16((uint32_t)(0x712cabcu))^(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712cabcu),r); }
  // 0x497c01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497c02:;
  // 0x497c02: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x497c06: mov al, byte ptr [0x712cabc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712cabcu)))&0xffu);
  // 0x497c0b: shl edx, 7
  { uint32_t n=0x7u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x497c0e: xor dl, al
  { uint32_t r=(edx&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x497c10: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x497c15: and edx, 0x80
  { uint32_t r=edx&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x497c1b: xor word ptr [0x712cabc], dx
  { uint32_t r=R16((uint32_t)(0x712cabcu))^(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x712cabcu),r); }
  // 0x497c22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497c23:;
  // 0x497c23: cmp ecx, 0x52
  { uint32_t a=ecx, b=0x52u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497c26: jl 0x497c5b
  if (((int32_t)fa<(int32_t)fb)) goto L_00497c5b;
  // 0x497c28: cmp ecx, 0x6b
  { uint32_t a=ecx, b=0x6bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497c2b: jg 0x497c5b
  if (((int32_t)fa>(int32_t)fb)) goto L_00497c5b;
  // 0x497c2d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x497c31: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497c33: je 0x497c44
  if ((fr==0)) goto L_00497c44;
  // 0x497c35: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x497c36: call 0x496ee0
  esp-=4; W32(esp,0x497c3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497c3b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497c3e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x497c43: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497c44:;
  // 0x497c44: and dword ptr [0x715d1f4], 0xdfffffff
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0xdfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
  // 0x497c4e: mov byte ptr [0x712cabe], 0
  W8((uint32_t)(0x712cabeu),0x0u);
  // 0x497c55: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x497c5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497c5b:;
  // 0x497c5b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497c5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00497ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497ca0: mov dl, byte ptr [0x712cac0]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712cac0u)))&0xffu);
  // 0x497ca6: movzx cx, dl
  ecx=(ecx&0xffff0000u)|((uint32_t)((edx&0xffu))&0xffffu);
  // 0x497caa: movsx eax, cx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x497cad: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497cb0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497cb1: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497cb4: ja 0x497d13
  if ((fa>fb)) goto L_00497d13;
  // 0x497cb6: movzx eax, byte ptr [eax + 0x497d24]
  eax=(uint32_t)(R8((uint32_t)(eax+0x497d24u)));
  // 0x497cbd: jmp dword ptr [eax*4 + 0x497d18]
  { uint32_t t=R32((uint32_t)(eax*4u+0x497d18u)); switch (t) { case 0x497cc4u: goto L_00497cc4; case 0x497cd1u: goto L_00497cd1; case 0x497d13u: goto L_00497d13; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00497cc4:;
  // 0x497cc4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x497cc5: call 0x4979d0
  esp-=4; W32(esp,0x497ccau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004979d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497cca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497ccd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497cd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00497cd1:;
  // 0x497cd1: movzx ecx, dl
  ecx=(uint32_t)((edx&0xffu));
  // 0x497cd4: movsx edx, word ptr [ecx*2 + 0x6bdd74]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx*2u+0x6bdd74u)));
  // 0x497cdc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x497cdd: call 0x497500
  esp-=4; W32(esp,0x497ce2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497ce2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497ce5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497ce7: je 0x497d13
  if ((fr==0)) goto L_00497d13;
  // 0x497ce9: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x497ced: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x497cee: call 0x472fe0
  esp-=4; W32(esp,0x497cf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497cf3: push 0xfffffe00
  { uint32_t v=0xfffffe00u; esp-=4; W32(esp,v); }
  // 0x497cf8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x497cfa: push 0x46fa0000
  { uint32_t v=0x46fa0000u; esp-=4; W32(esp,v); }
  // 0x497cff: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x497d03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x497d04: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x497d09: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x497d0b: call 0x46cdf0
  esp-=4; W32(esp,0x497d10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497d10: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00497d13:;
  // 0x497d13: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x497d16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00497d30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497d30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x497d31: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x497d35: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x497d37: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x497d3a: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x497d3f: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x497d41: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x497d43: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x497d46: mov ecx, dword ptr [eax*4 + 0x712ca80]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x712ca80u)));
  // 0x497d4d: lea eax, [eax*4 + 0x712ca80]
  eax=(uint32_t)((uint32_t)(eax*4u+0x712ca80u));
  // 0x497d54: not edx
  edx=(uint32_t)(~edx);
  // 0x497d56: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x497d58: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x497d5a: movzx eax, byte ptr [0x712cabf]
  eax=(uint32_t)(R8((uint32_t)(0x712cabfu)));
  // 0x497d61: movsx ecx, word ptr [eax*2 + 0x6bdd24]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax*2u+0x6bdd24u)));
  // 0x497d69: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497d6b: jne 0x497d7d
  if ((fa!=fb)) goto L_00497d7d;
  // 0x497d6d: movsx eax, word ptr [0x6bdd4c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x6bdd4cu)));
  // 0x497d74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x497d75: call 0x4978f0
  esp-=4; W32(esp,0x497d7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004978f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497d7a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00497d7d:;
  // 0x497d7d: movzx edx, byte ptr [0x712cac0]
  edx=(uint32_t)(R8((uint32_t)(0x712cac0u)));
  // 0x497d84: movsx eax, word ptr [edx*2 + 0x6bdd74]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx*2u+0x6bdd74u)));
  // 0x497d8c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497d8e: jne 0x497d9a
  if ((fa!=fb)) goto L_00497d9a;
  // 0x497d90: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x497d92: call 0x4973c0
  esp-=4; W32(esp,0x497d97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004973c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497d97: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00497d9a:;
  // 0x497d9a: lea eax, [esi - 9]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff7u));
  // 0x497d9d: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x497da0: ja 0x497dc5
  if ((fa>fb)) goto L_00497dc5;
  // 0x497da2: movzx ecx, byte ptr [eax + 0x497dd0]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x497dd0u)));
  // 0x497da9: jmp dword ptr [ecx*4 + 0x497dc8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x497dc8u)); switch (t) { case 0x497db0u: goto L_00497db0; case 0x497dbbu: goto L_00497dbb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00497db0:;
  // 0x497db0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x497db2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x497db3: call 0x497ad0
  esp-=4; W32(esp,0x497db8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497db8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00497dbb:;
  // 0x497dbb: mov word ptr [esi*2 + 0x712ca8e], 0
  W16((uint32_t)(esi*2u+0x712ca8eu),0x0u);
L_00497dc5:;
  // 0x497dc5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x497dc6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00497f50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497f50: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x497f54: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x497f56: je 0x497f5d
  if ((fr==0)) goto L_00497f5d;
  // 0x497f58: mov dword ptr [0x711a604], eax
  W32((uint32_t)(0x711a604u),eax);
L_00497f5d:;
  // 0x497f5d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x497f5e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x497f5f: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x497f64: mov esi, 0x6cfaf0
  esi=(uint32_t)(0x6cfaf0u);
  // 0x497f69: mov edi, 0x711f9d8
  edi=(uint32_t)(0x711f9d8u);
  // 0x497f6e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x497f70: call 0x4be810
  esp-=4; W32(esp,0x497f75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004be810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497f75: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x497f7a: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497f7d: or eax, 0x1c
  { uint32_t r=eax|0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x497f80: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x497f81: mov dword ptr [0x712c750], 0
  W32((uint32_t)(0x712c750u),0x0u);
  // 0x497f8b: mov dword ptr [0x712c754], 0
  W32((uint32_t)(0x712c754u),0x0u);
  // 0x497f95: mov dword ptr [0x712c75c], 0
  W32((uint32_t)(0x712c75cu),0x0u);
  // 0x497f9f: mov dword ptr [0x711a608], eax
  W32((uint32_t)(0x711a608u),eax);
  // 0x497fa4: mov dword ptr [0x711a6b4], 0xc3480000
  W32((uint32_t)(0x711a6b4u),0xc3480000u);
  // 0x497fae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x497faf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00497fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x497fb0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x497fb1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x497fb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x497fb4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x497fb5: mov dword ptr [0x712c750], ebx
  W32((uint32_t)(0x712c750u),ebx);
  // 0x497fbb: mov dword ptr [0x712c754], ebx
  W32((uint32_t)(0x712c754u),ebx);
  // 0x497fc1: mov dword ptr [0x712c75c], ebx
  W32((uint32_t)(0x712c75cu),ebx);
  // 0x497fc7: call 0x471940
  esp-=4; W32(esp,0x497fccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x497fcc: mov dword ptr [0x711a600], ebx
  W32((uint32_t)(0x711a600u),ebx);
  // 0x497fd2: mov dword ptr [0x711a634], ebx
  W32((uint32_t)(0x711a634u),ebx);
  // 0x497fd8: mov ecx, 0x52
  ecx=(uint32_t)(0x52u);
  // 0x497fdd: mov esi, 0x6cfaf0
  esi=(uint32_t)(0x6cfaf0u);
  // 0x497fe2: mov edi, 0x711f9d8
  edi=(uint32_t)(0x711f9d8u);
  // 0x497fe7: mov dword ptr [0x711a604], 0x6bdf10
  W32((uint32_t)(0x711a604u),0x6bdf10u);
  // 0x497ff1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x497ff3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x497ff4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x497ff5: mov dword ptr [0x711a60c], ebx
  W32((uint32_t)(0x711a60cu),ebx);
  // 0x497ffb: mov dword ptr [0x711fb94], ebx
  W32((uint32_t)(0x711fb94u),ebx);
  // 0x498001: mov dword ptr [0x711fbb0], ebx
  W32((uint32_t)(0x711fbb0u),ebx);
  // 0x498007: mov dword ptr [0x711fbb4], ebx
  W32((uint32_t)(0x711fbb4u),ebx);
  // 0x49800d: mov dword ptr [0x711fbb8], ebx
  W32((uint32_t)(0x711fbb8u),ebx);
  // 0x498013: mov dword ptr [0x711fbbc], ebx
  W32((uint32_t)(0x711fbbcu),ebx);
  // 0x498019: mov dword ptr [0x711fc00], ebx
  W32((uint32_t)(0x711fc00u),ebx);
  // 0x49801f: mov dword ptr [0x711fc04], ebx
  W32((uint32_t)(0x711fc04u),ebx);
  // 0x498025: mov dword ptr [0x711fc08], ebx
  W32((uint32_t)(0x711fc08u),ebx);
  // 0x49802b: mov dword ptr [0x711fc0c], ebx
  W32((uint32_t)(0x711fc0cu),ebx);
  // 0x498031: mov dword ptr [0x711a684], 0xbf800000
  W32((uint32_t)(0x711a684u),0xbf800000u);
  // 0x49803b: mov dword ptr [0x711a6ac], 0x47435000
  W32((uint32_t)(0x711a6acu),0x47435000u);
  // 0x498045: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x498046: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00498000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x498000: pop es
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x498000u, "pop (intraduisible)");
  // 0x498001: mov dword ptr [0x711fbb0], ebx
  W32((uint32_t)(0x711fbb0u),ebx);
  // 0x498007: mov dword ptr [0x711fbb4], ebx
  W32((uint32_t)(0x711fbb4u),ebx);
  // 0x49800d: mov dword ptr [0x711fbb8], ebx
  W32((uint32_t)(0x711fbb8u),ebx);
  // 0x498013: mov dword ptr [0x711fbbc], ebx
  W32((uint32_t)(0x711fbbcu),ebx);
  // 0x498019: mov dword ptr [0x711fc00], ebx
  W32((uint32_t)(0x711fc00u),ebx);
  // 0x49801f: mov dword ptr [0x711fc04], ebx
  W32((uint32_t)(0x711fc04u),ebx);
  // 0x498025: mov dword ptr [0x711fc08], ebx
  W32((uint32_t)(0x711fc08u),ebx);
  // 0x49802b: mov dword ptr [0x711fc0c], ebx
  W32((uint32_t)(0x711fc0cu),ebx);
  // 0x498031: mov dword ptr [0x711a684], 0xbf800000
  W32((uint32_t)(0x711a684u),0xbf800000u);
  // 0x49803b: mov dword ptr [0x711a6ac], 0x47435000
  W32((uint32_t)(0x711a6acu),0x47435000u);
  // 0x498045: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x498046: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00498050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x498050: mov ecx, dword ptr [0x691014]
  ecx=(uint32_t)(R32((uint32_t)(0x691014u)));
  // 0x498056: mov dl, byte ptr [0x691018]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x691018u)))&0xffu);
  // 0x49805c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x498061: mov dword ptr [0x712c768], eax
  W32((uint32_t)(0x712c768u),eax);
  // 0x498066: mov dword ptr [0x712c76c], eax
  W32((uint32_t)(0x712c76cu),eax);
  // 0x49806b: mov eax, dword ptr [0x691010]
  eax=(uint32_t)(R32((uint32_t)(0x691010u)));
  // 0x498070: mov dword ptr [0x712c760], 0
  W32((uint32_t)(0x712c760u),0x0u);
  // 0x49807a: mov dword ptr [0x712c870], 0xbf000000
  W32((uint32_t)(0x712c870u),0xbf000000u);
  // 0x498084: mov dword ptr [0x712c874], 0xc3340000
  W32((uint32_t)(0x712c874u),0xc3340000u);
  // 0x49808e: mov dword ptr [0x6cfa68], eax
  W32((uint32_t)(0x6cfa68u),eax);
  // 0x498093: mov dword ptr [0x6cfa6c], ecx
  W32((uint32_t)(0x6cfa6cu),ecx);
  // 0x498099: mov byte ptr [0x6cfa70], dl
  W8((uint32_t)(0x6cfa70u),(edx&0xffu));
  // 0x49809f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00498110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x498110: cmp dword ptr [0x712c750], 1
  { uint32_t a=R32((uint32_t)(0x712c750u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x498117: mov eax, dword ptr [0x712c758]
  eax=(uint32_t)(R32((uint32_t)(0x712c758u)));
  // 0x49811c: je 0x498123
  if ((fa==fb)) goto L_00498123;
  // 0x49811e: mov eax, dword ptr [0x712c754]
  eax=(uint32_t)(R32((uint32_t)(0x712c754u)));
L_00498123:;
  // 0x498123: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00498170(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x498170: push 0x711fbc0
  { uint32_t v=0x711fbc0u; esp-=4; W32(esp,v); }
  // 0x498175: call 0x472fe0
  esp-=4; W32(esp,0x49817au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49817a: push 0x711fbd0
  { uint32_t v=0x711fbd0u; esp-=4; W32(esp,v); }
  // 0x49817f: call 0x473000
  esp-=4; W32(esp,0x498184u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498184: push 0x711fbe4
  { uint32_t v=0x711fbe4u; esp-=4; W32(esp,v); }
  // 0x498189: mov dword ptr [0x711fbe0], 0
  W32((uint32_t)(0x711fbe0u),0x0u);
  // 0x498193: call 0x472ea0
  esp-=4; W32(esp,0x498198u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498198: push 0x711fbf0
  { uint32_t v=0x711fbf0u; esp-=4; W32(esp,v); }
  // 0x49819d: mov dword ptr [0x711fbe8], 0
  W32((uint32_t)(0x711fbe8u),0x0u);
  // 0x4981a7: call 0x473030
  esp-=4; W32(esp,0x4981acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4981ac: call 0x60d8f0
  esp-=4; W32(esp,0x4981b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4981b1: fld dword ptr [0x711fbf0]
  y2=((double)rt_f32(R32((uint32_t)(0x711fbf0u))));
  // 0x4981b7: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y2=y2*v; }
  // 0x4981bd: push 0x711fbf4
  { uint32_t v=0x711fbf4u; esp-=4; W32(esp,v); }
  // 0x4981c2: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4981c4: fstp dword ptr [0x711fbf0]
  W32((uint32_t)(0x711fbf0u), rt_u32f((float)y1)); (void)0;
  // 0x4981ca: call 0x472ed0
  esp-=4; W32(esp,0x4981cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4981cf: push 0x7119f88
  { uint32_t v=0x7119f88u; esp-=4; W32(esp,v); }
  // 0x4981d4: call 0x472f00
  esp-=4; W32(esp,0x4981d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4981d9: push 0x7119f80
  { uint32_t v=0x7119f80u; esp-=4; W32(esp,v); }
  // 0x4981de: call 0x472f30
  esp-=4; W32(esp,0x4981e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4981e3: push 0x7119f84
  { uint32_t v=0x7119f84u; esp-=4; W32(esp,v); }
  // 0x4981e8: call 0x472f50
  esp-=4; W32(esp,0x4981edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4981ed: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4981ef: push 0x7119ec0
  { uint32_t v=0x7119ec0u; esp-=4; W32(esp,v); }
  // 0x4981f4: call 0x4c7630
  esp-=4; W32(esp,0x4981f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4981f9: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4981fb: push 0x7119f00
  { uint32_t v=0x7119f00u; esp-=4; W32(esp,v); }
  // 0x498200: call 0x4c7660
  esp-=4; W32(esp,0x498205u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498205: push 0x7119f00
  { uint32_t v=0x7119f00u; esp-=4; W32(esp,v); }
  // 0x49820a: push 0x7119ec0
  { uint32_t v=0x7119ec0u; esp-=4; W32(esp,v); }
  // 0x49820f: push 0x7119f40
  { uint32_t v=0x7119f40u; esp-=4; W32(esp,v); }
  // 0x498214: call 0x60bc80
  esp-=4; W32(esp,0x498219u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498219: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49821c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00498220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x498220: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x498224: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498226: mov dword ptr [0x711a604], eax
  W32((uint32_t)(0x711a604u),eax);
  // 0x49822b: jne 0x498237
  if ((fr!=0)) goto L_00498237;
  // 0x49822d: mov dword ptr [0x711a604], 0x6bdf10
  W32((uint32_t)(0x711a604u),0x6bdf10u);
L_00498237:;
  // 0x498237: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00498240(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x498240: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x498244: fptan 
  y1=tan(y1); y2=(1.0); c->fsw&=~FSW_C2;
  // 0x498246: fstp st(0)
  y2=y2; (void)0;
  // 0x498248: fdivr qword ptr [0x691028]
  { double v=rt_f64(R64((uint32_t)(0x691028u))); y1=v/y1; }
  // 0x49824e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00498250(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x498250: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498253: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x498257: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x498258: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498259: call 0x472fe0
  esp-=4; W32(esp,0x49825eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49825e: mov eax, dword ptr [0x712c760]
  eax=(uint32_t)(R32((uint32_t)(0x712c760u)));
  // 0x498263: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x498265: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498268: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49826a: jne 0x4984e5
  if ((fa!=fb)) goto L_004984e5;
  // 0x498270: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x498274: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498275: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x498277: call 0x5febb0
  esp-=4; W32(esp,0x49827cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005febb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49827c: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x498280: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498283: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x498286: jne 0x4984e5
  if ((fa!=fb)) goto L_004984e5;
  // 0x49828c: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x498291: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x498292: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x498294: call 0x5fe940
  esp-=4; W32(esp,0x498299u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498299: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49829c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49829e: je 0x4982b2
  if ((fr==0)) goto L_004982b2;
  // 0x4982a0: fld dword ptr [0x6bdf18]
  y1=((double)rt_f32(R32((uint32_t)(0x6bdf18u))));
  // 0x4982a6: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x4982ac: fstp dword ptr [0x6bdf18]
  W32((uint32_t)(0x6bdf18u), rt_u32f((float)y1)); (void)0;
L_004982b2:;
  // 0x4982b2: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x4982b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4982b8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4982ba: call 0x5fe940
  esp-=4; W32(esp,0x4982bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4982bf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4982c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4982c4: je 0x4982d8
  if ((fr==0)) goto L_004982d8;
  // 0x4982c6: fld dword ptr [0x6bdf18]
  y1=((double)rt_f32(R32((uint32_t)(0x6bdf18u))));
  // 0x4982cc: fadd dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1+v; }
  // 0x4982d2: fstp dword ptr [0x6bdf18]
  W32((uint32_t)(0x6bdf18u), rt_u32f((float)y1)); (void)0;
L_004982d8:;
  // 0x4982d8: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x4982dd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4982de: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4982e0: call 0x5fe940
  esp-=4; W32(esp,0x4982e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4982e5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4982e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4982ea: je 0x4982fe
  if ((fr==0)) goto L_004982fe;
  // 0x4982ec: fld dword ptr [0xb6b874]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b874u))));
  // 0x4982f2: fsub dword ptr [0x691030]
  { double v=(double)rt_f32(R32((uint32_t)(0x691030u))); y1=y1-v; }
  // 0x4982f8: fstp dword ptr [0xb6b874]
  W32((uint32_t)(0xb6b874u), rt_u32f((float)y1)); (void)0;
L_004982fe:;
  // 0x4982fe: push 0x8000
  { uint32_t v=0x8000u; esp-=4; W32(esp,v); }
  // 0x498303: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x498304: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x498306: call 0x5fe940
  esp-=4; W32(esp,0x49830bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49830b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49830e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498310: je 0x498324
  if ((fr==0)) goto L_00498324;
  // 0x498312: fld dword ptr [0xb6b874]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b874u))));
  // 0x498318: fadd dword ptr [0x691030]
  { double v=(double)rt_f32(R32((uint32_t)(0x691030u))); y1=y1+v; }
  // 0x49831e: fstp dword ptr [0xb6b874]
  W32((uint32_t)(0xb6b874u), rt_u32f((float)y1)); (void)0;
L_00498324:;
  // 0x498324: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x498329: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49832a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49832c: call 0x5fe940
  esp-=4; W32(esp,0x498331u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498331: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498334: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498336: je 0x49834a
  if ((fr==0)) goto L_0049834a;
  // 0x498338: fld dword ptr [0xb6b87c]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b87cu))));
  // 0x49833e: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x498344: fstp dword ptr [0xb6b87c]
  W32((uint32_t)(0xb6b87cu), rt_u32f((float)y1)); (void)0;
L_0049834a:;
  // 0x49834a: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x49834f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x498350: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x498352: call 0x5fe940
  esp-=4; W32(esp,0x498357u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498357: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49835a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49835c: je 0x498370
  if ((fr==0)) goto L_00498370;
  // 0x49835e: fld dword ptr [0xb6b87c]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b87cu))));
  // 0x498364: fadd dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1+v; }
  // 0x49836a: fstp dword ptr [0xb6b87c]
  W32((uint32_t)(0xb6b87cu), rt_u32f((float)y1)); (void)0;
L_00498370:;
  // 0x498370: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x498375: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x498377: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x498379: call 0x5fe940
  esp-=4; W32(esp,0x49837eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49837e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498381: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498383: je 0x498397
  if ((fr==0)) goto L_00498397;
  // 0x498385: fld dword ptr [0xb6b878]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b878u))));
  // 0x49838b: fsub dword ptr [0x691030]
  { double v=(double)rt_f32(R32((uint32_t)(0x691030u))); y1=y1-v; }
  // 0x498391: fstp dword ptr [0xb6b878]
  W32((uint32_t)(0xb6b878u), rt_u32f((float)y1)); (void)0;
L_00498397:;
  // 0x498397: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x49839c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x49839e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4983a0: call 0x5fe940
  esp-=4; W32(esp,0x4983a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4983a5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4983a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4983aa: je 0x4983be
  if ((fr==0)) goto L_004983be;
  // 0x4983ac: fld dword ptr [0xb6b878]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b878u))));
  // 0x4983b2: fadd dword ptr [0x691030]
  { double v=(double)rt_f32(R32((uint32_t)(0x691030u))); y1=y1+v; }
  // 0x4983b8: fstp dword ptr [0xb6b878]
  W32((uint32_t)(0xb6b878u), rt_u32f((float)y1)); (void)0;
L_004983be:;
  // 0x4983be: mov edx, dword ptr [0xb6b874]
  edx=(uint32_t)(R32((uint32_t)(0xb6b874u)));
  // 0x4983c4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4983c5: call 0x60baa0
  esp-=4; W32(esp,0x4983cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4983ca: fstp dword ptr [0xb6b874]
  W32((uint32_t)(0xb6b874u), rt_u32f((float)y1)); (void)0;
  // 0x4983d0: fld dword ptr [0x6bdf18]
  y1=((double)rt_f32(R32((uint32_t)(0x6bdf18u))));
  // 0x4983d6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4983d9: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4983df: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4983e1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4983e4: jp 0x4983f0
  if (pf) goto L_004983f0;
  // 0x4983e6: mov dword ptr [0x6bdf18], 0x437a0000
  W32((uint32_t)(0x6bdf18u),0x437a0000u);
L_004983f0:;
  // 0x4983f0: fld dword ptr [0xb6b87c]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b87cu))));
  // 0x4983f6: mov eax, dword ptr [0x6bdf18]
  eax=(uint32_t)(R32((uint32_t)(0x6bdf18u)));
  // 0x4983fb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4983fc: fchs 
  y1=-y1;
  // 0x4983fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4983ff: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x498402: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498403: mov dword ptr [0x89e720], esi
  W32((uint32_t)(0x89e720u),esi);
  // 0x498409: mov dword ptr [0x89e728], esi
  W32((uint32_t)(0x89e728u),esi);
  // 0x49840f: call 0x60baf0
  esp-=4; W32(esp,0x498414u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498414: fchs 
  y1=-y1;
  // 0x498416: mov ecx, dword ptr [0xb6b874]
  ecx=(uint32_t)(R32((uint32_t)(0xb6b874u)));
  // 0x49841c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x498420: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x498424: mov edx, dword ptr [0xb6b878]
  edx=(uint32_t)(R32((uint32_t)(0xb6b878u)));
  // 0x49842a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49842b: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x49842f: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x498433: mov dword ptr [esp + 0x28], 0x3f800000
  W32((uint32_t)(esp+0x28u),0x3f800000u);
  // 0x49843b: call 0x60baa0
  esp-=4; W32(esp,0x498440u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498440: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x498444: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x498448: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498449: call 0x60baa0
  esp-=4; W32(esp,0x49844eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49844e: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x498452: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x498456: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498457: call 0x60baa0
  esp-=4; W32(esp,0x49845cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x49845c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x498460: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x498464: push 0x89e730
  { uint32_t v=0x89e730u; esp-=4; W32(esp,v); }
  // 0x498469: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x49846e: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x498473: mov edi, 0x89e730
  edi=(uint32_t)(0x89e730u);
  // 0x498478: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498479: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x49847b: call 0x4bdc60
  esp-=4; W32(esp,0x498480u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498480: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498483: fld dword ptr [0xb6b874]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b874u))));
  // 0x498489: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x49848f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x498492: call 0x60baa0
  esp-=4; W32(esp,0x498497u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498497: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x49849b: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x49849f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4984a0: call 0x60bb60
  esp-=4; W32(esp,0x4984a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4984a5: fmul dword ptr [0x6bdf18]
  { double v=(double)rt_f32(R32((uint32_t)(0x6bdf18u))); y1=y1*v; }
  // 0x4984ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4984ac: fadd dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1+v; }
  // 0x4984b0: fstp dword ptr [0x89e760]
  W32((uint32_t)(0x89e760u), rt_u32f((float)y1)); (void)0;
  // 0x4984b6: fld dword ptr [0xb6b87c]
  y1=((double)rt_f32(R32((uint32_t)(0xb6b87cu))));
  // 0x4984bc: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1+v; }
  // 0x4984c0: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x4984c6: fstp dword ptr [0x89e764]
  W32((uint32_t)(0x89e764u), rt_u32f((float)y1)); (void)0;
  // 0x4984cc: call 0x60bb70
  esp-=4; W32(esp,0x4984d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4984d1: fmul dword ptr [0x6bdf18]
  { double v=(double)rt_f32(R32((uint32_t)(0x6bdf18u))); y1=y1*v; }
  // 0x4984d7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4984da: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4984db: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x4984df: fstp dword ptr [0x89e768]
  W32((uint32_t)(0x89e768u), rt_u32f((float)y1)); (void)0;
L_004984e5:;
  // 0x4984e5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4984e6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4984e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00498520(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x498520: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x498521: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x498523: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x498524: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x498527: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49852a: mov dword ptr [0x712c750], esi
  W32((uint32_t)(0x712c750u),esi);
  // 0x498530: ja 0x498683
  if ((fa>fb)) goto L_00498683;
  // 0x498536: movzx eax, byte ptr [esi + 0x498698]
  eax=(uint32_t)(R8((uint32_t)(esi+0x498698u)));
  // 0x49853d: jmp dword ptr [eax*4 + 0x498688]
  { uint32_t t=R32((uint32_t)(eax*4u+0x498688u)); switch (t) { case 0x498544u: goto L_00498544; case 0x49855bu: goto L_0049855b; case 0x498572u: goto L_00498572; case 0x498683u: goto L_00498683; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00498544:;
  // 0x498544: mov ecx, dword ptr [0x711f9d8]
  ecx=(uint32_t)(R32((uint32_t)(0x711f9d8u)));
  // 0x49854a: mov edx, dword ptr [ecx + 0x60]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x60u)));
  // 0x49854d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49854f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498550: call 0x4c0430
  esp-=4; W32(esp,0x498555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498555: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498558: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x498559: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49855a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049855b:;
  // 0x49855b: mov dword ptr [0x712c754], 0
  W32((uint32_t)(0x712c754u),0x0u);
  // 0x498565: mov dword ptr [0x712c758], 0
  W32((uint32_t)(0x712c758u),0x0u);
  // 0x49856f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x498570: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x498571: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00498572:;
  // 0x498572: mov dword ptr [0x712c754], 0
  W32((uint32_t)(0x712c754u),0x0u);
  // 0x49857c: mov dword ptr [0x712c75c], 0
  W32((uint32_t)(0x712c75cu),0x0u);
  // 0x498586: call 0x471940
  esp-=4; W32(esp,0x49858bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49858b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49858d: call 0x4be760
  esp-=4; W32(esp,0x498592u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498592: call 0x4be810
  esp-=4; W32(esp,0x498597u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498597: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498599: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49859b: call 0x4c0430
  esp-=4; W32(esp,0x4985a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c0430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4985a0: mov edx, dword ptr [0x711a608]
  edx=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x4985a6: or edx, 0x40
  { uint32_t r=edx|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4985a9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4985ab: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4985ae: sub eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4985b1: mov dword ptr [0x711a608], edx
  W32((uint32_t)(0x711a608u),edx);
  // 0x4985b7: je 0x49864f
  if ((fa==fb)) goto L_0049864f;
  // 0x4985bd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4985be: jne 0x498683
  if (!zf) goto L_00498683;
  // 0x4985c4: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4985c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4985c9: je 0x498683
  if ((fr==0)) goto L_00498683;
  // 0x4985cf: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4985d1: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4985d3: mov dword ptr [0xb6b864], edx
  W32((uint32_t)(0xb6b864u),edx);
  // 0x4985d9: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4985dc: mov dword ptr [0xb6b868], edx
  W32((uint32_t)(0xb6b868u),edx);
  // 0x4985e2: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4985e5: mov dword ptr [0xb6b86c], edx
  W32((uint32_t)(0xb6b86cu),edx);
  // 0x4985eb: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4985ee: mov dword ptr [0xb6b870], ecx
  W32((uint32_t)(0xb6b870u),ecx);
  // 0x4985f4: mov dword ptr [0xb6b870], 0x3f800000
  W32((uint32_t)(0xb6b870u),0x3f800000u);
  // 0x4985fe: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x498601: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x498607: mov dword ptr [0xb6b854], 0x43e00000
  W32((uint32_t)(0xb6b854u),0x43e00000u);
  // 0x498611: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x498612: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x498615: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x498618: fsub dword ptr [0x691034]
  { double v=(double)rt_f32(R32((uint32_t)(0x691034u))); y1=y1-v; }
  // 0x49861e: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x498621: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x498623: mov dword ptr [0x89e850], edx
  W32((uint32_t)(0x89e850u),edx);
  // 0x498629: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x49862c: mov dword ptr [0x89e854], ecx
  W32((uint32_t)(0x89e854u),ecx);
  // 0x498632: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x498635: mov dword ptr [0x89e858], edx
  W32((uint32_t)(0x89e858u),edx);
  // 0x49863b: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x49863e: mov dword ptr [0x89e85c], eax
  W32((uint32_t)(0x89e85cu),eax);
  // 0x498643: mov dword ptr [0x89e85c], 0x3f800000
  W32((uint32_t)(0x89e85cu),0x3f800000u);
  // 0x49864d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x49864e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0049864f:;
  // 0x49864f: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x498652: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498654: je 0x498683
  if ((fr==0)) goto L_00498683;
  // 0x498656: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x498658: mov dword ptr [0x89e850], ecx
  W32((uint32_t)(0x89e850u),ecx);
  // 0x49865e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x498661: mov dword ptr [0x89e854], edx
  W32((uint32_t)(0x89e854u),edx);
  // 0x498667: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x49866a: mov dword ptr [0x89e858], ecx
  W32((uint32_t)(0x89e858u),ecx);
  // 0x498670: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x498673: mov dword ptr [0x89e85c], edx
  W32((uint32_t)(0x89e85cu),edx);
  // 0x498679: mov dword ptr [0x89e85c], 0x3f800000
  W32((uint32_t)(0x89e85cu),0x3f800000u);
L_00498683:;
  // 0x498683: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x498684: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x498685: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004986b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4986b0: mov eax, dword ptr [0x712c750]
  eax=(uint32_t)(R32((uint32_t)(0x712c750u)));
  // 0x4986b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004986c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4986c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4986c4: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4986c8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4986cc: mov dword ptr [0x712c750], 2
  W32((uint32_t)(0x712c750u),0x2u);
  // 0x4986d6: mov dword ptr [0xb6b858], eax
  W32((uint32_t)(0xb6b858u),eax);
  // 0x4986db: mov dword ptr [0xb6b85c], ecx
  W32((uint32_t)(0xb6b85cu),ecx);
  // 0x4986e1: mov dword ptr [0xb6b860], edx
  W32((uint32_t)(0xb6b860u),edx);
  // 0x4986e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004986f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4986f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4986f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4986f3: mov eax, dword ptr [0x711f9d8]
  eax=(uint32_t)(R32((uint32_t)(0x711f9d8u)));
  // 0x4986f8: mov dword ptr [0x712c750], 0
  W32((uint32_t)(0x712c750u),0x0u);
  // 0x498702: mov ecx, dword ptr [eax + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x60u)));
  // 0x498705: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498707: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498708: call 0x4c0430
  esp-=4; W32(esp,0x49870du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c0430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x49870d: mov ecx, dword ptr [0x711a608]
  ecx=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x498713: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x498716: and ecx, 0xfffffffc
  { uint32_t r=ecx&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x498719: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49871c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49871e: mov dword ptr [0x711a608], ecx
  W32((uint32_t)(0x711a608u),ecx);
  // 0x498724: je 0x498730
  if ((fr==0)) goto L_00498730;
  // 0x498726: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x498728: or eax, 0x1c
  { uint32_t r=eax|0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x49872b: mov dword ptr [0x711a608], eax
  W32((uint32_t)(0x711a608u),eax);
L_00498730:;
  // 0x498730: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x498731: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00498790(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x498790: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498793: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x498794: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x498795: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x49879a: mov esi, 0x7119f40
  esi=(uint32_t)(0x7119f40u);
  // 0x49879f: lea edi, [esp + 0x18]
  edi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4987a3: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4987a7: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4987a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4987aa: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4987ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4987af: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4987b3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4987b4: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4987bc: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x4987c4: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4987cc: mov dword ptr [esp + 0x18], 0xc2480000
  W32((uint32_t)(esp+0x18u),0xc2480000u);
  // 0x4987d4: call 0x62a89d
  esp-=4; W32(esp,0x4987d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4987d9: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4987dd: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4987e1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4987e2: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1+v; }
  // 0x4987e6: mov dword ptr [eax + 0xc], 0x3f800000
  W32((uint32_t)(eax+0xcu),0x3f800000u);
  // 0x4987ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4987ee: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4987f0: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4987f4: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1+v; }
  // 0x4987f8: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4987fb: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4987ff: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1+v; }
  // 0x498803: fsub dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1-v; }
  // 0x498809: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x49880c: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49880f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00498810(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x498810: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x498814: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x498818: fptan 
  y1=tan(y1); y2=(1.0); c->fsw&=~FSW_C2;
  // 0x49881a: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x49881e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x49881f: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x498823: fstp st(0)
  y2=y2; (void)0;
  // 0x498825: fdivr qword ptr [0x691028]
  { double v=rt_f64(R64((uint32_t)(0x691028u))); y1=v/y1; }
  // 0x49882b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x49882e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x49882f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498830: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498831: call 0x4c3ad0
  esp-=4; W32(esp,0x498836u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c3ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498836: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498839: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00498840(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x498840: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x498841: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x498843: sub esp, 0xb8
  { uint32_t a=esp, b=0xb8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498849: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49884a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x49884b: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x49884e: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x498851: mov dword ptr [ebp - 0x30], 0
  W32((uint32_t)(ebp+0xffffffd0u),0x0u);
  // 0x498858: mov dword ptr [ebp - 0x2c], 0
  W32((uint32_t)(ebp+0xffffffd4u),0x0u);
  // 0x49885f: mov dword ptr [ebp - 0x28], 0
  W32((uint32_t)(ebp+0xffffffd8u),0x0u);
  // 0x498866: mov dword ptr [ebp - 0x24], 0x3f800000
  W32((uint32_t)(ebp+0xffffffdcu),0x3f800000u);
  // 0x49886d: jne 0x498873
  if ((fa!=fb)) goto L_00498873;
  // 0x49886f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x498871: jmp 0x49889f
  goto L_0049889f;
L_00498873:;
  // 0x498873: mov eax, dword ptr [0x712c760]
  eax=(uint32_t)(R32((uint32_t)(0x712c760u)));
  // 0x498878: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49887a: jne 0x498cf0
  if ((fr!=0)) goto L_00498cf0;
  // 0x498880: lea eax, [ebp - 0x38]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x498883: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498884: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x498886: call 0x5febb0
  esp-=4; W32(esp,0x49888bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005febb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49888b: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x49888e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498891: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x498894: jne 0x498cf0
  if ((fa!=fb)) goto L_00498cf0;
  // 0x49889a: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_0049889f:;
  // 0x49889f: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4988a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4988a3: call 0x471800
  esp-=4; W32(esp,0x4988a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4988a8: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4988ab: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); y1=y1*v; }
  // 0x4988b1: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4988b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4988b5: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4988b8: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4988bb: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); y1=y1*v; }
  // 0x4988c1: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4988c4: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4988c7: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); y1=y1*v; }
  // 0x4988cd: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x4988d0: call 0x471830
  esp-=4; W32(esp,0x4988d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4988d5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4988d8: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4988db: mov dword ptr [ebp - 0x34], 0x3d567750
  W32((uint32_t)(ebp+0xffffffccu),0x3d567750u);
  // 0x4988e2: je 0x4988eb
  if ((fa==fb)) goto L_004988eb;
  // 0x4988e4: mov dword ptr [ebp - 0x34], 0x3c8efa35
  W32((uint32_t)(ebp+0xffffffccu),0x3c8efa35u);
L_004988eb:;
  // 0x4988eb: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x4988f0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4988f2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4988f3: call 0x5fe940
  esp-=4; W32(esp,0x4988f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4988f8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4988fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4988fd: je 0x49891c
  if ((fr==0)) goto L_0049891c;
  // 0x4988ff: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x498902: fadd dword ptr [ebp - 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))); y1=y1+v; }
  // 0x498905: fst dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1));
  // 0x498908: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x49890e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x498910: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x498913: jne 0x49891c
  if ((fr!=0)) goto L_0049891c;
  // 0x498915: mov dword ptr [ebp - 0x20], 0x3fc90fdb
  W32((uint32_t)(ebp+0xffffffe0u),0x3fc90fdbu);
L_0049891c:;
  // 0x49891c: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x498921: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498923: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x498924: call 0x5fe940
  esp-=4; W32(esp,0x498929u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498929: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49892c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49892e: je 0x49894d
  if ((fr==0)) goto L_0049894d;
  // 0x498930: fld dword ptr [ebp - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x498933: fsub dword ptr [ebp - 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))); y1=y1-v; }
  // 0x498936: fst dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1));
  // 0x498939: fcomp dword ptr [0x691038]
  { double v=(double)rt_f32(R32((uint32_t)(0x691038u))); rt_fcom(c, y1, v); (void)0; }
  // 0x49893f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x498941: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x498944: jp 0x49894d
  if (pf) goto L_0049894d;
  // 0x498946: mov dword ptr [ebp - 0x20], 0xbfc90fdb
  W32((uint32_t)(ebp+0xffffffe0u),0xbfc90fdbu);
L_0049894d:;
  // 0x49894d: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x498952: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498954: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x498955: call 0x5fe940
  esp-=4; W32(esp,0x49895au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x49895a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49895d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49895f: je 0x49896a
  if ((fr==0)) goto L_0049896a;
  // 0x498961: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x498964: fadd dword ptr [ebp - 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))); y1=y1+v; }
  // 0x498967: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
L_0049896a:;
  // 0x49896a: push 0x800
  { uint32_t v=0x800u; esp-=4; W32(esp,v); }
  // 0x49896f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498971: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x498972: call 0x5fe940
  esp-=4; W32(esp,0x498977u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498977: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x49897a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x49897c: je 0x498987
  if ((fr==0)) goto L_00498987;
  // 0x49897e: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x498981: fsub dword ptr [ebp - 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))); y1=y1-v; }
  // 0x498984: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
L_00498987:;
  // 0x498987: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x498988: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x49898a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x49898c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x49898d: call 0x5fe940
  esp-=4; W32(esp,0x498992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498992: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498995: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498997: je 0x498a01
  if ((fr==0)) goto L_00498a01;
  // 0x498999: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x49899c: jne 0x4989ac
  if ((fa!=fb)) goto L_004989ac;
  // 0x49899e: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4989a1: fsub dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1-v; }
  // 0x4989a7: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4989aa: jmp 0x498a01
  goto L_00498a01;
L_004989ac:;
  // 0x4989ac: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4989b1: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4989b6: lea edi, [ebp - 0x78]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x4989b9: lea eax, [ebp - 0x78]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x4989bc: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4989be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4989bf: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x4989c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4989c3: mov dword ptr [ebp - 0x2c], 0xbdcccccd
  W32((uint32_t)(ebp+0xffffffd4u),0xbdcccccdu);
  // 0x4989ca: call 0x4bdc60
  esp-=4; W32(esp,0x4989cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4989cf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4989d2: lea edx, [ebp - 0x78]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x4989d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4989d6: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x4989d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4989da: lea ecx, [ebp - 0x30]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x4989dd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4989de: call 0x62ade0
  esp-=4; W32(esp,0x4989e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4989e3: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x4989e6: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4989e9: fadd dword ptr [ebp - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))); y1=y1+v; }
  // 0x4989ec: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x4989ef: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x4989f2: fadd dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y1=y1+v; }
  // 0x4989f5: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4989f8: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x4989fb: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y1=y1+v; }
  // 0x4989fe: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
L_00498a01:;
  // 0x498a01: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x498a03: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498a05: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x498a06: call 0x5fe940
  esp-=4; W32(esp,0x498a0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498a0b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498a0e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498a10: je 0x498a7a
  if ((fr==0)) goto L_00498a7a;
  // 0x498a12: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x498a15: jne 0x498a25
  if ((fa!=fb)) goto L_00498a25;
  // 0x498a17: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x498a1a: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x498a20: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x498a23: jmp 0x498a7a
  goto L_00498a7a;
L_00498a25:;
  // 0x498a25: lea edx, [ebp - 0x78]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x498a28: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498a29: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x498a2c: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x498a31: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x498a36: lea edi, [ebp - 0x78]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x498a39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498a3a: mov dword ptr [ebp - 0x2c], 0x3dcccccd
  W32((uint32_t)(ebp+0xffffffd4u),0x3dcccccdu);
  // 0x498a41: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x498a43: call 0x4bdc60
  esp-=4; W32(esp,0x498a48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498a48: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498a4b: lea ecx, [ebp - 0x78]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x498a4e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498a4f: lea edx, [ebp - 0x30]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x498a52: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498a53: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x498a56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498a57: call 0x62ade0
  esp-=4; W32(esp,0x498a5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498a5c: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x498a5f: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x498a62: fadd dword ptr [ebp - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))); y1=y1+v; }
  // 0x498a65: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x498a68: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x498a6b: fadd dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y1=y1+v; }
  // 0x498a6e: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x498a71: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x498a74: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y1=y1+v; }
  // 0x498a77: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
L_00498a7a:;
  // 0x498a7a: push 0x1000
  { uint32_t v=0x1000u; esp-=4; W32(esp,v); }
  // 0x498a7f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498a81: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x498a82: call 0x5fe940
  esp-=4; W32(esp,0x498a87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498a87: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498a8a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498a8c: je 0x498b18
  if ((fr==0)) goto L_00498b18;
  // 0x498a92: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x498a95: jne 0x498ac3
  if ((fa!=fb)) goto L_00498ac3;
  // 0x498a97: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x498a9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498a9b: call 0x60bb60
  esp-=4; W32(esp,0x498aa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498aa0: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x498aa6: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x498aa9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498aaa: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1+v; }
  // 0x498aad: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x498ab0: call 0x60bb70
  esp-=4; W32(esp,0x498ab5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498ab5: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x498abb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498abe: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x498ac1: jmp 0x498b15
  goto L_00498b15;
L_00498ac3:;
  // 0x498ac3: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x498ac8: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x498acd: lea edi, [ebp - 0x78]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x498ad0: lea eax, [ebp - 0x78]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x498ad3: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x498ad5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498ad6: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x498ad9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498ada: mov dword ptr [ebp - 0x28], 0x3dcccccd
  W32((uint32_t)(ebp+0xffffffd8u),0x3dcccccdu);
  // 0x498ae1: call 0x4bdc60
  esp-=4; W32(esp,0x498ae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498ae6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498ae9: lea edx, [ebp - 0x78]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x498aec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498aed: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x498af0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498af1: lea ecx, [ebp - 0x30]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x498af4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498af5: call 0x62ade0
  esp-=4; W32(esp,0x498afau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498afa: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x498afd: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x498b00: fadd dword ptr [ebp - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))); y1=y1+v; }
  // 0x498b03: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x498b06: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x498b09: fadd dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y1=y1+v; }
  // 0x498b0c: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x498b0f: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x498b12: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y1=y1+v; }
L_00498b15:;
  // 0x498b15: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
L_00498b18:;
  // 0x498b18: push 0x2000
  { uint32_t v=0x2000u; esp-=4; W32(esp,v); }
  // 0x498b1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498b1f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x498b20: call 0x5fe940
  esp-=4; W32(esp,0x498b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498b25: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498b28: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498b2a: je 0x498bc4
  if ((fr==0)) goto L_00498bc4;
  // 0x498b30: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x498b33: jne 0x498b72
  if ((fa!=fb)) goto L_00498b72;
  // 0x498b35: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x498b38: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498b39: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x498b3f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x498b42: call 0x60bb60
  esp-=4; W32(esp,0x498b47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498b47: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x498b4d: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1+v; }
  // 0x498b50: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x498b53: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x498b56: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x498b5c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x498b5f: call 0x60bb70
  esp-=4; W32(esp,0x498b64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498b64: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x498b6a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498b6d: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x498b70: jmp 0x498bc1
  goto L_00498bc1;
L_00498b72:;
  // 0x498b72: lea edx, [ebp - 0x78]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x498b75: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498b76: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x498b79: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x498b7e: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x498b83: lea edi, [ebp - 0x78]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x498b86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498b87: mov dword ptr [ebp - 0x28], 0xbdcccccd
  W32((uint32_t)(ebp+0xffffffd8u),0xbdcccccdu);
  // 0x498b8e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x498b90: call 0x4bdc60
  esp-=4; W32(esp,0x498b95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498b95: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498b98: lea ecx, [ebp - 0x78]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x498b9b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498b9c: lea edx, [ebp - 0x30]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x498b9f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498ba0: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x498ba3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498ba4: call 0x62ade0
  esp-=4; W32(esp,0x498ba9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498ba9: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x498bac: fadd dword ptr [ebp - 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))); y1=y1+v; }
  // 0x498baf: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x498bb2: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x498bb5: fadd dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y1=y1+v; }
  // 0x498bb8: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x498bbb: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x498bbe: fadd dword ptr [ebp - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd8u))); y1=y1+v; }
L_00498bc1:;
  // 0x498bc1: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
L_00498bc4:;
  // 0x498bc4: push 0x4000
  { uint32_t v=0x4000u; esp-=4; W32(esp,v); }
  // 0x498bc9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498bcb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x498bcc: call 0x5fe940
  esp-=4; W32(esp,0x498bd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498bd1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498bd4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498bd6: je 0x498c16
  if ((fr==0)) goto L_00498c16;
  // 0x498bd8: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x498bdb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498bdc: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x498be2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x498be5: call 0x60bb60
  esp-=4; W32(esp,0x498beau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498bea: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x498bf0: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1+v; }
  // 0x498bf3: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x498bf6: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x498bf9: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x498bff: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x498c02: call 0x60bb70
  esp-=4; W32(esp,0x498c07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498c07: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x498c0d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498c10: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x498c13: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
L_00498c16:;
  // 0x498c16: push 0x8000
  { uint32_t v=0x8000u; esp-=4; W32(esp,v); }
  // 0x498c1b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498c1d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x498c1e: call 0x5fe940
  esp-=4; W32(esp,0x498c23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498c23: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498c26: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x498c28: je 0x498c68
  if ((fr==0)) goto L_00498c68;
  // 0x498c2a: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x498c2d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498c2e: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x498c34: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x498c37: call 0x60bb60
  esp-=4; W32(esp,0x498c3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498c3c: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x498c42: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1+v; }
  // 0x498c45: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x498c48: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x498c4b: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x498c51: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x498c54: call 0x60bb70
  esp-=4; W32(esp,0x498c59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498c59: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x498c5f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498c62: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x498c65: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
L_00498c68:;
  // 0x498c68: mov ecx, dword ptr [ebp - 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x498c6b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498c6c: call 0x60baa0
  esp-=4; W32(esp,0x498c71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498c71: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y1)); (void)0;
  // 0x498c74: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x498c77: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498c78: call 0x60baa0
  esp-=4; W32(esp,0x498c7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498c7d: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x498c80: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x498c83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x498c84: call 0x60baa0
  esp-=4; W32(esp,0x498c89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x498c89: fstp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x498c8c: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x498c91: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x498c96: lea edi, [ebp - 0xb8]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff48u));
  // 0x498c9c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x498c9e: lea ecx, [ebp - 0xb8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff48u));
  // 0x498ca4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498ca5: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x498ca8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x498ca9: call 0x4bdc60
  esp-=4; W32(esp,0x498caeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498cae: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x498cb1: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x498cb4: lea ecx, [ebp - 0xb8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff48u));
  // 0x498cba: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x498cc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x498cc1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x498cc3: mov dword ptr [ebp - 0x7c], eax
  W32((uint32_t)(ebp+0xffffff84u),eax);
  // 0x498cc6: fstp dword ptr [ebp - 0x88]
  W32((uint32_t)(ebp+0xffffff78u), rt_u32f((float)y1)); (void)0;
  // 0x498ccc: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x498ccf: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x498cd5: fstp dword ptr [ebp - 0x84]
  W32((uint32_t)(ebp+0xffffff7cu), rt_u32f((float)y1)); (void)0;
  // 0x498cdb: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x498cde: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x498ce4: fstp dword ptr [ebp - 0x80]
  W32((uint32_t)(ebp+0xffffff80u), rt_u32f((float)y1)); (void)0;
  // 0x498ce7: call 0x4718b0
  esp-=4; W32(esp,0x498cecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004718b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x498cec: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x498cef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00498cf0:;
  // 0x498cf0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x498cf1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x498cf2: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x498cf4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x498cf5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
