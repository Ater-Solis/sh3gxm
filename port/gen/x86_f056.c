#include "x86rt.h"
#include "x86_funcs.h"

void F_004a8850(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8850: mov eax, dword ptr [0xba820c]
  eax=(uint32_t)(R32((uint32_t)(0xba820cu)));
  // 0x4a8855: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a8856: call 0x60fc30
  esp-=4; W32(esp,0x4a885bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a885b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a885e: call 0x60e230
  esp-=4; W32(esp,0x4a8863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8863: call 0x60f800
  esp-=4; W32(esp,0x4a8868u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060f800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8868: call 0x6134c0
  esp-=4; W32(esp,0x4a886du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006134c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a886d: mov al, byte ptr [0xba8208]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xba8208u)))&0xffu);
  // 0x4a8872: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a8874: je 0x4a887b
  if ((fr==0)) goto L_004a887b;
  // 0x4a8876: call 0x6124a0
  esp-=4; W32(esp,0x4a887bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006124a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004a887b:;
  // 0x4a887b: call 0x613610
  esp-=4; W32(esp,0x4a8880u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00613610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8880: call 0x6135f0
  esp-=4; W32(esp,0x4a8885u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006135f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8885: jmp 0x4ed990
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ed990(c); return;
}

void F_004a8890(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8890: mov al, byte ptr [0xba8208]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xba8208u)))&0xffu);
  // 0x4a8895: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a8897: jne 0x4a889e
  if ((fr!=0)) goto L_004a889e;
  // 0x4a8899: jmp 0x612530
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00612530(c); return;
L_004a889e:;
  // 0x4a889e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a88a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a88a0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a88a4: mov edx, dword ptr [ecx*4 + 0xba8210]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0xba8210u)));
  // 0x4a88ab: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4a88af: jmp 0x60ea80
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060ea80(c); return;
}

void F_004a88c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a88c0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a88c4: mov eax, dword ptr [edx*4 + 0xba8210]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0xba8210u)));
  // 0x4a88cb: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4a88cf: jmp 0x60f440
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060f440(c); return;
}

void F_004a88e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a88e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a88e4: mov ecx, dword ptr [eax*4 + 0xba8210]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0xba8210u)));
  // 0x4a88eb: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4a88ef: jmp 0x60e4c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e4c0(c); return;
}

void F_004a8900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8900: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a8901: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a8905: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x4a8909: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a890a: mov eax, dword ptr [edx*4 + 0xba8210]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0xba8210u)));
  // 0x4a8911: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4a8915: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a8916: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a8917: call 0x60e6b0
  esp-=4; W32(esp,0x4a891cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e6b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a891c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a8920: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a8923: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a8930(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8930: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a8934: mov edx, dword ptr [ecx*4 + 0xba8210]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0xba8210u)));
  // 0x4a893b: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4a893f: jmp 0x60eef0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060eef0(c); return;
}

void F_004a8950(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8950: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a8954: mov ecx, dword ptr [eax*4 + 0xba8210]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0xba8210u)));
  // 0x4a895b: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4a895f: jmp 0x60e440
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060e440(c); return;
}

void F_004a8970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8970: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a8974: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8976: mov dword ptr [esp + 4], 1
  W32((uint32_t)(esp+0x4u),0x1u);
  // 0x4a897e: jne 0x4a8988
  if ((fr!=0)) goto L_004a8988;
  // 0x4a8980: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
L_004a8988:;
  // 0x4a8988: jmp 0x60f3e0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060f3e0(c); return;
}

void F_004a8990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8990: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a8994: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a8998: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a8999: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a899d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a899e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a899f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a89a0: call 0x4a8620
  esp-=4; W32(esp,0x4a89a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a89a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a89a6: call 0x611170
  esp-=4; W32(esp,0x4a89abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a89ab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a89ae: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a89b1: je 0x4a89c6
  if ((fa==fb)) goto L_004a89c6;
L_004a89b3:;
  // 0x4a89b3: call 0x4a81f0
  esp-=4; W32(esp,0x4a89b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a81f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a89b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a89b9: call 0x611170
  esp-=4; W32(esp,0x4a89beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a89be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a89c1: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a89c4: jne 0x4a89b3
  if ((fa!=fb)) goto L_004a89b3;
L_004a89c6:;
  // 0x4a89c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a89c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a89d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a89d0: mov eax, dword ptr [edi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x4a89d3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a89d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a89d6: mov esi, dword ptr [edi + 0x20]
  esi=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x4a89d9: je 0x4a8a02
  if ((fr==0)) goto L_004a8a02;
  // 0x4a89db: cmp dword ptr [0x7129144], eax
  { uint32_t a=R32((uint32_t)(0x7129144u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a89e1: jne 0x4a89f8
  if ((fa!=fb)) goto L_004a89f8;
  // 0x4a89e3: mov esi, dword ptr [0x712917c]
  esi=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x4a89e9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a89eb: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a89ed: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4a89f0: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a89f1: and ecx, 2
  { uint32_t r=ecx&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a89f4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4a89f6: jmp 0x4a8a0b
  goto L_004a8a0b;
L_004a89f8:;
  // 0x4a89f8: cmp dword ptr [0x712917c], eax
  { uint32_t a=R32((uint32_t)(0x712917cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a89fe: je 0x4a8a33
  if ((fa==fb)) goto L_004a8a33;
  // 0x4a8a00: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a8a01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8a02:;
  // 0x4a8a02: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8a04: je 0x4a8a0b
  if ((fr==0)) goto L_004a8a0b;
  // 0x4a8a06: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8a09: jne 0x4a8a29
  if ((fa!=fb)) goto L_004a8a29;
L_004a8a0b:;
  // 0x4a8a0b: mov eax, dword ptr [0x7129140]
  eax=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x4a8a10: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8a12: je 0x4a8a29
  if ((fr==0)) goto L_004a8a29;
  // 0x4a8a14: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8a17: je 0x4a8a29
  if ((fa==fb)) goto L_004a8a29;
  // 0x4a8a19: mov edx, dword ptr [edi + 0x30]
  edx=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x4a8a1c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a8a1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a8a1f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a8a21: call 0x46b6a0
  esp-=4; W32(esp,0x4a8a26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8a26: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a8a29:;
  // 0x4a8a29: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8a2c: je 0x4a8a33
  if ((fa==fb)) goto L_004a8a33;
  // 0x4a8a2e: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8a31: jne 0x4a8a51
  if ((fa!=fb)) goto L_004a8a51;
L_004a8a33:;
  // 0x4a8a33: mov eax, dword ptr [0x7129178]
  eax=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x4a8a38: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8a3a: je 0x4a8a51
  if ((fr==0)) goto L_004a8a51;
  // 0x4a8a3c: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8a3f: je 0x4a8a51
  if ((fa==fb)) goto L_004a8a51;
  // 0x4a8a41: mov eax, dword ptr [edi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x4a8a44: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a8a46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a8a47: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a8a49: call 0x46b6a0
  esp-=4; W32(esp,0x4a8a4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8a4e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a8a51:;
  // 0x4a8a51: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a8a52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a8ab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8ab0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a8ab4: mov eax, 0x4e20
  eax=(uint32_t)(0x4e20u);
  // 0x4a8ab9: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8abb: jge 0x4a8ae4
  if (((int32_t)fa>=(int32_t)fb)) goto L_004a8ae4;
  // 0x4a8abd: mov ecx, dword ptr [0x7129140]
  ecx=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x4a8ac3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8ac5: jne 0x4a8aca
  if ((fr!=0)) goto L_004a8aca;
  // 0x4a8ac7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a8ac9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8aca:;
  // 0x4a8aca: mov ecx, dword ptr [0x7129178]
  ecx=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x4a8ad0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8ad2: je 0x4a8aed
  if ((fr==0)) goto L_004a8aed;
  // 0x4a8ad4: mov edx, dword ptr [0x7129144]
  edx=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a8ada: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a8adc: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8ade: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x4a8ae1: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4a8ae3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8ae4:;
  // 0x4a8ae4: mov eax, dword ptr [0x7129178]
  eax=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x4a8ae9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8aeb: jne 0x4a8af3
  if ((fr!=0)) goto L_004a8af3;
L_004a8aed:;
  // 0x4a8aed: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a8af2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8af3:;
  // 0x4a8af3: mov ecx, dword ptr [0x7129140]
  ecx=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x4a8af9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a8afb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8afd: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4a8b00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a8b10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8b10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a8b11: mov esi, 0xba823c
  esi=(uint32_t)(0xba823cu);
L_004a8b16:;
  // 0x4a8b16: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4a8b19: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8b1c: je 0x4a8b3c
  if ((fa==fb)) goto L_004a8b3c;
  // 0x4a8b1e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a8b21: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a8b23: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a8b24: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4a8b27: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a8b29: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a8b2a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a8b2b: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4a8b2e: lea edx, [esi + 0x10]
  edx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4a8b31: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a8b32: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a8b33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a8b34: call 0x46cfe0
  esp-=4; W32(esp,0x4a8b39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8b39: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a8b3c:;
  // 0x4a8b3c: add esi, 0x24
  { uint32_t a=esi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a8b3f: cmp esi, 0xba82cc
  { uint32_t a=esi, b=0xba82ccu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8b45: jl 0x4a8b16
  if (((int32_t)fa<(int32_t)fb)) goto L_004a8b16;
  // 0x4a8b47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a8b48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a8b50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8b50: mov eax, 0xba8238
  eax=(uint32_t)(0xba8238u);
  // 0x4a8b55: jmp 0x4a8b60
  goto L_004a8b60;
L_004a8b60:;
  // 0x4a8b60: mov dword ptr [eax], 0xffffffff
  W32((uint32_t)(eax),0xffffffffu);
  // 0x4a8b66: add eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a8b69: cmp eax, 0xba82c8
  { uint32_t a=eax, b=0xba82c8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8b6e: jl 0x4a8b60
  if (((int32_t)fa<(int32_t)fb)) goto L_004a8b60;
  // 0x4a8b70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a8b80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8b80: call 0x60c590
  esp-=4; W32(esp,0x4a8b85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a8b85: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4a8b88: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8b8b: ja 0x4a8bdc
  if ((fa>fb)) goto L_004a8bdc;
  // 0x4a8b8d: jmp dword ptr [eax*4 + 0x4a8be0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4a8be0u)); switch (t) { case 0x4a8b94u: goto L_004a8b94; case 0x4a8b9au: goto L_004a8b9a; case 0x4a8ba0u: goto L_004a8ba0; case 0x4a8ba6u: goto L_004a8ba6; case 0x4a8bacu: goto L_004a8bac; case 0x4a8bb2u: goto L_004a8bb2; case 0x4a8bb8u: goto L_004a8bb8; case 0x4a8bbeu: goto L_004a8bbe; case 0x4a8bc4u: goto L_004a8bc4; case 0x4a8bcau: goto L_004a8bca; case 0x4a8bd0u: goto L_004a8bd0; case 0x4a8bd6u: goto L_004a8bd6; case 0x4a8bdcu: goto L_004a8bdc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004a8b94:;
  // 0x4a8b94: mov eax, 0xc3bb
  eax=(uint32_t)(0xc3bbu);
  // 0x4a8b99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8b9a:;
  // 0x4a8b9a: mov eax, 0xc3b8
  eax=(uint32_t)(0xc3b8u);
  // 0x4a8b9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8ba0:;
  // 0x4a8ba0: mov eax, 0xc3bf
  eax=(uint32_t)(0xc3bfu);
  // 0x4a8ba5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8ba6:;
  // 0x4a8ba6: mov eax, 0xc3be
  eax=(uint32_t)(0xc3beu);
  // 0x4a8bab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8bac:;
  // 0x4a8bac: mov eax, 0xc3bd
  eax=(uint32_t)(0xc3bdu);
  // 0x4a8bb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8bb2:;
  // 0x4a8bb2: mov eax, 0xc3ba
  eax=(uint32_t)(0xc3bau);
  // 0x4a8bb7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8bb8:;
  // 0x4a8bb8: mov eax, 0xc3b9
  eax=(uint32_t)(0xc3b9u);
  // 0x4a8bbd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8bbe:;
  // 0x4a8bbe: mov eax, 0xc352
  eax=(uint32_t)(0xc352u);
  // 0x4a8bc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8bc4:;
  // 0x4a8bc4: mov eax, 0xc3bc
  eax=(uint32_t)(0xc3bcu);
  // 0x4a8bc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8bca:;
  // 0x4a8bca: mov eax, 0xc3b6
  eax=(uint32_t)(0xc3b6u);
  // 0x4a8bcf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8bd0:;
  // 0x4a8bd0: mov eax, 0xc3b4
  eax=(uint32_t)(0xc3b4u);
  // 0x4a8bd5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8bd6:;
  // 0x4a8bd6: mov eax, 0xc3b5
  eax=(uint32_t)(0xc3b5u);
  // 0x4a8bdb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a8bdc:;
  // 0x4a8bdc: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a8bdf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a8d70(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8d70: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8d72: jne 0x4a8e98
  if ((fr!=0)) goto L_004a8e98;
  // 0x4a8d78: mov eax, dword ptr [0x7129144]
  eax=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a8d7d: cmp eax, dword ptr [esi + 0x24]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8d80: je 0x4a8fc0
  if ((fa==fb)) goto L_004a8fc0;
  // 0x4a8d86: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x4a8d89: cmp eax, dword ptr [0x7128f08]
  { uint32_t a=eax, b=R32((uint32_t)(0x7128f08u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8d8f: je 0x4a8d9a
  if ((fa==fb)) goto L_004a8d9a;
  // 0x4a8d91: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8d94: jne 0x4a8fc0
  if ((fa!=fb)) goto L_004a8fc0;
L_004a8d9a:;
  // 0x4a8d9a: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x4a8d9d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8d9f: je 0x4a8dc8
  if ((fr==0)) goto L_004a8dc8;
  // 0x4a8da1: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x4a8da4: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a8da6: jne 0x4a8fc0
  if ((fr!=0)) goto L_004a8fc0;
  // 0x4a8dac: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a8daf: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x4a8db2: call 0x60b3b0
  esp-=4; W32(esp,0x4a8db7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8db7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4a8db8: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x4a8dbd: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x4a8dbdu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x4a8dbf: cmp edx, dword ptr [esi + 0x28]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8dc2: jge 0x4a8fc0
  if (((int32_t)fa>=(int32_t)fb)) goto L_004a8fc0;
L_004a8dc8:;
  // 0x4a8dc8: cmp dword ptr [esi + 0x34], 2
  { uint32_t a=R32((uint32_t)(esi+0x34u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8dcc: jl 0x4a8e3d
  if (((int32_t)fa<(int32_t)fb)) goto L_004a8e3d;
  // 0x4a8dce: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a8dd1: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a8dd3: fstp dword ptr [0x7129164]
  W32((uint32_t)(0x7129164u), rt_u32f((float)y1)); (void)0;
  // 0x4a8dd9: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4a8ddc: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x4a8ddf: fst dword ptr [0x712916c]
  W32((uint32_t)(0x712916cu), rt_u32f((float)y1));
  // 0x4a8de5: fmul dword ptr [0x712916c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712916cu))); y1=y1*v; }
  // 0x4a8deb: fld dword ptr [0x7129164]
  y2=((double)rt_f32(R32((uint32_t)(0x7129164u))));
  // 0x4a8df1: fmul dword ptr [0x7129164]
  { double v=(double)rt_f32(R32((uint32_t)(0x7129164u))); y2=y2*v; }
  // 0x4a8df7: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4a8df9: fsqrt 
  y1=sqrt(y1);
  // 0x4a8dfb: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4a8e01: fstp dword ptr [0x7129174]
  W32((uint32_t)(0x7129174u), rt_u32f((float)y1)); (void)0;
  // 0x4a8e07: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a8e0a: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4a8e0c: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4a8e12: fstp dword ptr [0x7129164]
  W32((uint32_t)(0x7129164u), rt_u32f((float)y1)); (void)0;
  // 0x4a8e18: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4a8e1b: mov dword ptr [0x7129168], edx
  W32((uint32_t)(0x7129168u),edx);
  // 0x4a8e21: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a8e24: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4a8e27: mov dword ptr [0x7129170], 0x3f800000
  W32((uint32_t)(0x7129170u),0x3f800000u);
  // 0x4a8e31: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4a8e37: fstp dword ptr [0x712916c]
  W32((uint32_t)(0x712916cu), rt_u32f((float)y1)); (void)0;
L_004a8e3d:;
  // 0x4a8e3d: mov eax, dword ptr [0x7129140]
  eax=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x4a8e42: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8e44: jne 0x4a8e61
  if ((fr!=0)) goto L_004a8e61;
  // 0x4a8e46: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x4a8e49: mov ecx, dword ptr [esi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x4a8e4c: mov edx, dword ptr [esi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x4a8e4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a8e50: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4a8e53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a8e54: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a8e55: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a8e57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a8e58: call 0x46c910
  esp-=4; W32(esp,0x4a8e5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8e5d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a8e60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a8e61:;
  // 0x4a8e61: mov dword ptr [0x7129140], 4
  W32((uint32_t)(0x7129140u),0x4u);
  // 0x4a8e6b: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4a8e6e: mov dword ptr [0x7129148], ecx
  W32((uint32_t)(0x7129148u),ecx);
  // 0x4a8e74: mov edx, dword ptr [esi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x4a8e77: mov dword ptr [0x7129150], edx
  W32((uint32_t)(0x7129150u),edx);
  // 0x4a8e7d: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x4a8e80: mov dword ptr [0x7129154], eax
  W32((uint32_t)(0x7129154u),eax);
  // 0x4a8e85: mov ecx, dword ptr [esi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x4a8e88: mov dword ptr [0x712915c], ecx
  W32((uint32_t)(0x712915cu),ecx);
  // 0x4a8e8e: mov edx, dword ptr [esi + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x4a8e91: mov dword ptr [0x7129160], edx
  W32((uint32_t)(0x7129160u),edx);
  // 0x4a8e97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a8e98:;
  // 0x4a8e98: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8e9b: jne 0x4a8fc0
  if ((fa!=fb)) goto L_004a8fc0;
  // 0x4a8ea1: mov eax, dword ptr [0x712917c]
  eax=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x4a8ea6: cmp eax, dword ptr [esi + 0x24]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8ea9: je 0x4a8fc0
  if ((fa==fb)) goto L_004a8fc0;
  // 0x4a8eaf: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x4a8eb2: cmp eax, dword ptr [0x7128f08]
  { uint32_t a=eax, b=R32((uint32_t)(0x7128f08u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8eb8: je 0x4a8ec3
  if ((fa==fb)) goto L_004a8ec3;
  // 0x4a8eba: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8ebd: jne 0x4a8fc0
  if ((fa!=fb)) goto L_004a8fc0;
L_004a8ec3:;
  // 0x4a8ec3: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x4a8ec6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8ec8: je 0x4a8ef1
  if ((fr==0)) goto L_004a8ef1;
  // 0x4a8eca: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x4a8ecd: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a8ecf: jne 0x4a8fc0
  if ((fr!=0)) goto L_004a8fc0;
  // 0x4a8ed5: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a8ed8: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x4a8edb: call 0x60b3b0
  esp-=4; W32(esp,0x4a8ee0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8ee0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4a8ee1: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x4a8ee6: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x4a8ee6u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x4a8ee8: cmp edx, dword ptr [esi + 0x28]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8eeb: jge 0x4a8fc0
  if (((int32_t)fa>=(int32_t)fb)) goto L_004a8fc0;
L_004a8ef1:;
  // 0x4a8ef1: cmp dword ptr [esi + 0x34], 2
  { uint32_t a=R32((uint32_t)(esi+0x34u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8ef5: jl 0x4a8f66
  if (((int32_t)fa<(int32_t)fb)) goto L_004a8f66;
  // 0x4a8ef7: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a8efa: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a8efc: fstp dword ptr [0x712919c]
  W32((uint32_t)(0x712919cu), rt_u32f((float)y1)); (void)0;
  // 0x4a8f02: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4a8f05: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x4a8f08: fst dword ptr [0x71291a4]
  W32((uint32_t)(0x71291a4u), rt_u32f((float)y1));
  // 0x4a8f0e: fmul dword ptr [0x71291a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x71291a4u))); y1=y1*v; }
  // 0x4a8f14: fld dword ptr [0x712919c]
  y2=((double)rt_f32(R32((uint32_t)(0x712919cu))));
  // 0x4a8f1a: fmul dword ptr [0x712919c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712919cu))); y2=y2*v; }
  // 0x4a8f20: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4a8f22: fsqrt 
  y1=sqrt(y1);
  // 0x4a8f24: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4a8f2a: fstp dword ptr [0x71291ac]
  W32((uint32_t)(0x71291acu), rt_u32f((float)y1)); (void)0;
  // 0x4a8f30: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a8f33: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4a8f35: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4a8f3b: fstp dword ptr [0x712919c]
  W32((uint32_t)(0x712919cu), rt_u32f((float)y1)); (void)0;
  // 0x4a8f41: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4a8f44: mov dword ptr [0x71291a0], edx
  W32((uint32_t)(0x71291a0u),edx);
  // 0x4a8f4a: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a8f4d: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x4a8f50: mov dword ptr [0x71291a8], 0x3f800000
  W32((uint32_t)(0x71291a8u),0x3f800000u);
  // 0x4a8f5a: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4a8f60: fstp dword ptr [0x71291a4]
  W32((uint32_t)(0x71291a4u), rt_u32f((float)y1)); (void)0;
L_004a8f66:;
  // 0x4a8f66: mov eax, dword ptr [0x7129178]
  eax=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x4a8f6b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a8f6d: jne 0x4a8f8a
  if ((fr!=0)) goto L_004a8f8a;
  // 0x4a8f6f: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x4a8f72: mov ecx, dword ptr [esi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x4a8f75: mov edx, dword ptr [esi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x4a8f78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a8f79: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4a8f7c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a8f7d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a8f7e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a8f80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a8f81: call 0x46c910
  esp-=4; W32(esp,0x4a8f86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a8f86: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a8f89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a8f8a:;
  // 0x4a8f8a: mov dword ptr [0x7129178], 4
  W32((uint32_t)(0x7129178u),0x4u);
  // 0x4a8f94: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4a8f97: mov dword ptr [0x7129180], ecx
  W32((uint32_t)(0x7129180u),ecx);
  // 0x4a8f9d: mov edx, dword ptr [esi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x4a8fa0: mov dword ptr [0x7129188], edx
  W32((uint32_t)(0x7129188u),edx);
  // 0x4a8fa6: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x4a8fa9: mov dword ptr [0x712918c], eax
  W32((uint32_t)(0x712918cu),eax);
  // 0x4a8fae: mov ecx, dword ptr [esi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x4a8fb1: mov dword ptr [0x7129194], ecx
  W32((uint32_t)(0x7129194u),ecx);
  // 0x4a8fb7: mov edx, dword ptr [esi + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x4a8fba: mov dword ptr [0x7129198], edx
  W32((uint32_t)(0x7129198u),edx);
L_004a8fc0:;
  // 0x4a8fc0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a8fd0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a8fd0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a8fd3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a8fd4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a8fd5: mov edi, dword ptr [eax + 0x24]
  edi=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x4a8fd8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a8fda: mov ecx, 0xba8238
  ecx=(uint32_t)(0xba8238u);
  // 0x4a8fdf: nop 
L_004a8fe0:;
  // 0x4a8fe0: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4a8fe2: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8fe4: je 0x4a90e2
  if ((fa==fb)) goto L_004a90e2;
  // 0x4a8fea: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8fed: je 0x4a900e
  if ((fa==fb)) goto L_004a900e;
  // 0x4a8fef: add ecx, 0x24
  { uint32_t a=ecx, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a8ff2: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a8ff3: cmp ecx, 0xba82c8
  { uint32_t a=ecx, b=0xba82c8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a8ff9: jl 0x4a8fe0
  if (((int32_t)fa<(int32_t)fb)) goto L_004a8fe0;
  // 0x4a8ffb: push 0x6917b4
  { uint32_t v=0x6917b4u; esp-=4; W32(esp,v); }
  // 0x4a9000: call 0x41b6a0
  esp-=4; W32(esp,0x4a9005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9005: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9008: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a9009: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a900a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a900d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a900e:;
  // 0x4a900e: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9011: jl 0x4a9026
  if (((int32_t)fa<(int32_t)fb)) goto L_004a9026;
  // 0x4a9013: push 0x6917b4
  { uint32_t v=0x6917b4u; esp-=4; W32(esp,v); }
  // 0x4a9018: call 0x41b6a0
  esp-=4; W32(esp,0x4a901du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a901d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9020: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a9021: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9022: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9025: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a9026:;
  // 0x4a9026: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4a9029: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x4a902c: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x4a902e: lea esi, [edx + edx*8]
  esi=(uint32_t)((uint32_t)(edx+edx*8u));
  // 0x4a9031: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4a9034: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4a9037: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2-v; }
  // 0x4a903a: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4a903e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a9040: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4a9042: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4a9044: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a9046: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a9048: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4a904a: fstp st(2)
  y1=y3; (void)0;
  // 0x4a904c: fstp st(0)
  y2=y2; (void)0;
  // 0x4a904e: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4a9050: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2+v; }
  // 0x4a9053: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x4a9059: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x4a905d: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4a9060: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y2=y2+v; }
  // 0x4a9063: mov dword ptr [esi + 0xba8238], edi
  W32((uint32_t)(esi+0xba8238u),edi);
  // 0x4a9069: mov dword ptr [esi + 0xba823c], 2
  W32((uint32_t)(esi+0xba823cu),0x2u);
  // 0x4a9073: mov edx, dword ptr [eax + 0x38]
  edx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x4a9076: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x4a907c: mov dword ptr [esi + 0xba8244], edx
  W32((uint32_t)(esi+0xba8244u),edx);
  // 0x4a9082: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a9086: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x4a908a: lea eax, [esi + 0xba824c]
  eax=(uint32_t)((uint32_t)(esi+0xba824cu));
  // 0x4a9090: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4a9092: fsqrt 
  y1=sqrt(y1);
  // 0x4a9094: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4a909a: fstp dword ptr [esi + 0xba8248]
  W32((uint32_t)(esi+0xba8248u), rt_u32f((float)y1)); (void)0;
  // 0x4a90a0: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4a90a2: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a90a6: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4a90a9: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a90ad: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4a90b0: mov dword ptr [eax + 0xc], 0x3f800000
  W32((uint32_t)(eax+0xcu),0x3f800000u);
  // 0x4a90b7: mov ecx, dword ptr [esi + 0xba823c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xba823cu)));
  // 0x4a90bd: mov edx, dword ptr [esi + 0xba8248]
  edx=(uint32_t)(R32((uint32_t)(esi+0xba8248u)));
  // 0x4a90c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a90c4: mov ecx, dword ptr [esi + 0xba8238]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xba8238u)));
  // 0x4a90ca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a90cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a90cc: mov eax, dword ptr [esi + 0xba8244]
  eax=(uint32_t)(R32((uint32_t)(esi+0xba8244u)));
  // 0x4a90d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a90d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a90d4: call 0x46cdf0
  esp-=4; W32(esp,0x4a90d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a90d9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a90dc: mov dword ptr [esi + 0xba8240], eax
  W32((uint32_t)(esi+0xba8240u),eax);
L_004a90e2:;
  // 0x4a90e2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a90e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a90e4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a90e7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a90f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a90f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a90f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a90f2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a90f3: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a90f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a90f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a90f9: mov edi, dword ptr [ebp]
  edi=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4a90fc: add edi, 0x60
  { uint32_t a=edi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4a90ff: mov dword ptr [ebp + 0x1c], 0
  W32((uint32_t)(ebp+0x1cu),0x0u);
  // 0x4a9106: test byte ptr [edi + 0x1f], 0x80
  { uint32_t r=R8((uint32_t)(edi+0x1fu))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a910a: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4a910e: jne 0x4a9493
  if ((fr!=0)) goto L_004a9493;
L_004a9114:;
  // 0x4a9114: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4a9117: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1+v; }
  // 0x4a911a: fcomp dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a911c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a911e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a9121: jnp 0x4a9482
  if (!pf) goto L_004a9482;
  // 0x4a9127: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4a912a: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x4a912d: fcomp dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a9130: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a9132: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a9135: je 0x4a9482
  if ((fr==0)) goto L_004a9482;
  // 0x4a913b: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x4a913e: fadd dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1+v; }
  // 0x4a9141: fcomp dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a9144: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a9146: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a9149: jnp 0x4a9482
  if (!pf) goto L_004a9482;
  // 0x4a914f: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x4a9152: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x4a9155: fcomp dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a9158: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a915a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a915d: je 0x4a9482
  if ((fr==0)) goto L_004a9482;
  // 0x4a9163: fld dword ptr [edi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x10u))));
  // 0x4a9166: fcomp dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a9169: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a916b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a916e: jnp 0x4a9482
  if (!pf) goto L_004a9482;
  // 0x4a9174: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x4a9177: fcomp dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a917a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a917c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a917f: je 0x4a9482
  if ((fr==0)) goto L_004a9482;
  // 0x4a9185: mov ax, word ptr [edi + 0x1c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x1cu)))&0xffffu);
  // 0x4a9189: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4a918c: je 0x4a9272
  if ((fr==0)) goto L_004a9272;
  // 0x4a9192: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4a9195: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9196: je 0x4a9249
  if (zf) goto L_004a9249;
  // 0x4a919c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a919d: je 0x4a91df
  if (zf) goto L_004a91df;
  // 0x4a919f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a91a0: jne 0x4a9482
  if (!zf) goto L_004a9482;
  // 0x4a91a6: cmp dword ptr [edi + 0x20], -1
  { uint32_t a=R32((uint32_t)(edi+0x20u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a91aa: jne 0x4a91d5
  if ((fa!=fb)) goto L_004a91d5;
  // 0x4a91ac: mov eax, dword ptr [0x71291b0]
  eax=(uint32_t)(R32((uint32_t)(0x71291b0u)));
  // 0x4a91b1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a91b3: je 0x4a9482
  if ((fr==0)) goto L_004a9482;
  // 0x4a91b9: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a91bc: je 0x4a9482
  if ((fa==fb)) goto L_004a9482;
  // 0x4a91c2: mov eax, dword ptr [edi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x4a91c5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a91c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a91c8: call 0x46b5d0
  esp-=4; W32(esp,0x4a91cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b5d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a91cd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a91d0: jmp 0x4a9482
  goto L_004a9482;
L_004a91d5:;
  // 0x4a91d5: call 0x4a89d0
  esp-=4; W32(esp,0x4a91dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a89d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a91da: jmp 0x4a9482
  goto L_004a9482;
L_004a91df:;
  // 0x4a91df: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x4a91e2: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a91e5: je 0x4a9482
  if ((fa==fb)) goto L_004a9482;
  // 0x4a91eb: cmp eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a91ee: jne 0x4a91fc
  if ((fa!=fb)) goto L_004a91fc;
  // 0x4a91f0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4a91f2: call 0x4a8fd0
  esp-=4; W32(esp,0x4a91f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a8fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a91f7: jmp 0x4a9482
  goto L_004a9482;
L_004a91fc:;
  // 0x4a91fc: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a91ff: jne 0x4a923d
  if ((fa!=fb)) goto L_004a923d;
  // 0x4a9201: mov eax, dword ptr [edi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x4a9204: cmp dword ptr [0x7129144], eax
  { uint32_t a=R32((uint32_t)(0x7129144u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a920a: je 0x4a9482
  if ((fa==fb)) goto L_004a9482;
  // 0x4a9210: cmp dword ptr [0x7129148], eax
  { uint32_t a=R32((uint32_t)(0x7129148u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9216: je 0x4a9482
  if ((fa==fb)) goto L_004a9482;
  // 0x4a921c: cmp dword ptr [0x712917c], eax
  { uint32_t a=R32((uint32_t)(0x712917cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9222: je 0x4a9482
  if ((fa==fb)) goto L_004a9482;
  // 0x4a9228: cmp dword ptr [0x7129180], eax
  { uint32_t a=R32((uint32_t)(0x7129180u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a922e: je 0x4a9482
  if ((fa==fb)) goto L_004a9482;
  // 0x4a9234: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a9235: call 0x4a8ab0
  esp-=4; W32(esp,0x4a923au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a8ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a923a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a923d:;
  // 0x4a923d: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4a923f: call 0x4a8d70
  esp-=4; W32(esp,0x4a9244u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a8d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9244: jmp 0x4a9482
  goto L_004a9482;
L_004a9249:;
  // 0x4a9249: test byte ptr [edi + 0x2c], 1
  { uint32_t r=R8((uint32_t)(edi+0x2cu))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a924d: mov eax, dword ptr [edi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x4a9250: je 0x4a925c
  if ((fr==0)) goto L_004a925c;
  // 0x4a9252: mov dword ptr [0x7128f08], eax
  W32((uint32_t)(0x7128f08u),eax);
  // 0x4a9257: jmp 0x4a9482
  goto L_004a9482;
L_004a925c:;
  // 0x4a925c: cmp dword ptr [0x7128f08], eax
  { uint32_t a=R32((uint32_t)(0x7128f08u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9262: jge 0x4a9482
  if (((int32_t)fa>=(int32_t)fb)) goto L_004a9482;
  // 0x4a9268: mov dword ptr [0x7128f08], eax
  W32((uint32_t)(0x7128f08u),eax);
  // 0x4a926d: jmp 0x4a9482
  goto L_004a9482;
L_004a9272:;
  // 0x4a9272: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a9274: add edi, 0x28
  { uint32_t a=edi, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_004a9277:;
  // 0x4a9277: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a927a: mov ebx, dword ptr [edi - 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0xfffffff8u)));
  // 0x4a927d: mov edx, dword ptr [edi - 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x4a9280: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4a9283: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a9285: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4a9289: call 0x663980
  esp-=4; W32(esp,0x4a928eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a928e: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9291: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a9293: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9295: jne 0x4a92b4
  if ((fr!=0)) goto L_004a92b4;
  // 0x4a9297: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a929a: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a929d: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a92a0: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a92a2: mov byte ptr [ecx + ebp], dl
  W8((uint32_t)(ecx+ebp),(edx&0xffu));
  // 0x4a92a5: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a92a8: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a92ab: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a92ad: mov byte ptr [edx + ebp + 0x28], 0
  W8((uint32_t)(edx+ebp+0x28u),0x0u);
  // 0x4a92b2: jmp 0x4a92f7
  goto L_004a92f7;
L_004a92b4:;
  // 0x4a92b4: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a92b8: mov edx, dword ptr [edi - 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x4a92bb: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a92bc: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a92be: call 0x663980
  esp-=4; W32(esp,0x4a92c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a92c3: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a92c6: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a92c9: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a92cb: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a92ce: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a92d0: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a92d2: mov byte ptr [ecx + ebp], al
  W8((uint32_t)(ecx+ebp),(eax&0xffu));
  // 0x4a92d5: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a92d8: mov edx, dword ptr [edi - 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x4a92db: lea ecx, [eax + eax*4 + 3]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u+0x3u));
  // 0x4a92df: mov eax, dword ptr [edi - 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffff8u)));
  // 0x4a92e2: call 0x663980
  esp-=4; W32(esp,0x4a92e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a92e7: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a92ea: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a92ec: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a92ee: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a92f1: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a92f3: mov byte ptr [edx + ebp + 0x28], al
  W8((uint32_t)(edx+ebp+0x28u),(eax&0xffu));
L_004a92f7:;
  // 0x4a92f7: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a92fa: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4a92fc: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4a92ff: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4a9302: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a9304: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4a9308: call 0x663980
  esp-=4; W32(esp,0x4a930du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a930d: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9310: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a9312: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9314: jne 0x4a9330
  if ((fr!=0)) goto L_004a9330;
  // 0x4a9316: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9319: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a931c: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a931e: mov byte ptr [eax + ebp + 0x21], dl
  W8((uint32_t)(eax+ebp+0x21u),(edx&0xffu));
  // 0x4a9322: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9325: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a9328: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a932a: mov byte ptr [ecx + ebp + 0x29], dl
  W8((uint32_t)(ecx+ebp+0x29u),(edx&0xffu));
  // 0x4a932e: jmp 0x4a9370
  goto L_004a9370;
L_004a9330:;
  // 0x4a9330: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a9334: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4a9337: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a9338: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a933a: call 0x663980
  esp-=4; W32(esp,0x4a933fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a933f: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9342: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9344: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a9347: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9349: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a934b: mov byte ptr [edx + ebp + 0x21], al
  W8((uint32_t)(edx+ebp+0x21u),(eax&0xffu));
  // 0x4a934f: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a9352: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4a9355: lea ecx, [eax + eax*4 + 3]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u+0x3u));
  // 0x4a9359: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4a935b: call 0x663980
  esp-=4; W32(esp,0x4a9360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9360: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9363: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9365: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9367: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a936a: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a936c: mov byte ptr [ecx + ebp + 0x29], al
  W8((uint32_t)(ecx+ebp+0x29u),(eax&0xffu));
L_004a9370:;
  // 0x4a9370: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a9373: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4a9376: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4a9379: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4a937c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a937e: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4a9382: call 0x663980
  esp-=4; W32(esp,0x4a9387u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9387: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a938a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a938c: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a938e: jne 0x4a93ac
  if ((fr!=0)) goto L_004a93ac;
  // 0x4a9390: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9393: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a9396: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a9398: mov byte ptr [edx + ebp + 0x22], 0
  W8((uint32_t)(edx+ebp+0x22u),0x0u);
  // 0x4a939d: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a93a0: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a93a3: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a93a5: mov byte ptr [eax + ebp + 0x2a], 0
  W8((uint32_t)(eax+ebp+0x2au),0x0u);
  // 0x4a93aa: jmp 0x4a93ed
  goto L_004a93ed;
L_004a93ac:;
  // 0x4a93ac: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a93b0: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4a93b3: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a93b4: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a93b6: call 0x663980
  esp-=4; W32(esp,0x4a93bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a93bb: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a93be: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a93c0: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a93c3: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a93c5: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a93c7: mov byte ptr [ecx + ebp + 0x22], al
  W8((uint32_t)(ecx+ebp+0x22u),(eax&0xffu));
  // 0x4a93cb: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a93ce: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4a93d1: lea ecx, [eax + eax*4 + 3]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u+0x3u));
  // 0x4a93d5: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4a93d8: call 0x663980
  esp-=4; W32(esp,0x4a93ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a93dd: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a93e0: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a93e2: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a93e4: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a93e7: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a93e9: mov byte ptr [edx + ebp + 0x2a], al
  W8((uint32_t)(edx+ebp+0x2au),(eax&0xffu));
L_004a93ed:;
  // 0x4a93ed: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a93f0: mov ebx, dword ptr [edi + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x4a93f3: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4a93f6: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4a93f9: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a93fb: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4a93ff: call 0x663980
  esp-=4; W32(esp,0x4a9404u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9404: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9407: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a9409: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a940b: jne 0x4a9427
  if ((fr!=0)) goto L_004a9427;
  // 0x4a940d: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9410: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a9413: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a9415: mov byte ptr [eax + ebp + 0x23], dl
  W8((uint32_t)(eax+ebp+0x23u),(edx&0xffu));
  // 0x4a9419: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a941c: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a941f: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a9421: mov byte ptr [ecx + ebp + 0x2b], dl
  W8((uint32_t)(ecx+ebp+0x2bu),(edx&0xffu));
  // 0x4a9425: jmp 0x4a9468
  goto L_004a9468;
L_004a9427:;
  // 0x4a9427: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a942b: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4a942e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a942f: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a9431: call 0x663980
  esp-=4; W32(esp,0x4a9436u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9436: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9439: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a943b: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a943e: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9440: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a9442: mov byte ptr [edx + ebp + 0x23], al
  W8((uint32_t)(edx+ebp+0x23u),(eax&0xffu));
  // 0x4a9446: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a9449: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4a944c: lea ecx, [eax + eax*4 + 3]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u+0x3u));
  // 0x4a9450: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x4a9453: call 0x663980
  esp-=4; W32(esp,0x4a9458u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9458: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a945b: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a945d: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a945f: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a9462: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a9464: mov byte ptr [ecx + ebp + 0x2b], al
  W8((uint32_t)(ecx+ebp+0x2bu),(eax&0xffu));
L_004a9468:;
  // 0x4a9468: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a946b: add edi, 0x20
  { uint32_t a=edi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4a946e: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9471: jl 0x4a9277
  if (((int32_t)fa<(int32_t)fb)) goto L_004a9277;
  // 0x4a9477: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a947a: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a947e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a947f: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
L_004a9482:;
  // 0x4a9482: add edi, 0x60
  { uint32_t a=edi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4a9485: test byte ptr [edi + 0x1f], 0x80
  { uint32_t r=R8((uint32_t)(edi+0x1fu))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a9489: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4a948d: je 0x4a9114
  if ((fr==0)) goto L_004a9114;
L_004a9493:;
  // 0x4a9493: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9496: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a9498: jne 0x4a96b7
  if ((fr!=0)) goto L_004a96b7;
  // 0x4a949e: mov esi, dword ptr [ebp]
  esi=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4a94a1: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4a94a3: add esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_004a94a6:;
  // 0x4a94a6: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a94a9: mov ebx, dword ptr [esi - 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4a94ac: mov edx, dword ptr [esi - 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4a94af: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4a94b2: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a94b4: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4a94b8: call 0x663980
  esp-=4; W32(esp,0x4a94bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a94bd: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a94c0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a94c2: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a94c4: jne 0x4a94e4
  if ((fr!=0)) goto L_004a94e4;
  // 0x4a94c6: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a94c9: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a94cc: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a94cf: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a94d1: mov byte ptr [edx + ebp], 0
  W8((uint32_t)(edx+ebp),0x0u);
  // 0x4a94d5: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a94d8: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a94db: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a94dd: mov byte ptr [eax + ebp + 0x28], 0
  W8((uint32_t)(eax+ebp+0x28u),0x0u);
  // 0x4a94e2: jmp 0x4a9527
  goto L_004a9527;
L_004a94e4:;
  // 0x4a94e4: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a94e8: mov edx, dword ptr [esi - 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4a94eb: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a94ec: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a94ee: call 0x663980
  esp-=4; W32(esp,0x4a94f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a94f3: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a94f6: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a94f9: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a94fb: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a94fe: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9500: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a9502: mov byte ptr [ecx + ebp], al
  W8((uint32_t)(ecx+ebp),(eax&0xffu));
  // 0x4a9505: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a9508: mov edx, dword ptr [esi - 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4a950b: lea ecx, [eax + eax*4 + 3]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u+0x3u));
  // 0x4a950f: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4a9512: call 0x663980
  esp-=4; W32(esp,0x4a9517u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9517: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a951a: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a951c: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a951e: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a9521: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a9523: mov byte ptr [edx + ebp + 0x28], al
  W8((uint32_t)(edx+ebp+0x28u),(eax&0xffu));
L_004a9527:;
  // 0x4a9527: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a952a: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a952c: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a952f: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4a9532: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a9534: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4a9538: call 0x663980
  esp-=4; W32(esp,0x4a953du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a953d: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9540: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a9542: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9544: jne 0x4a9560
  if ((fr!=0)) goto L_004a9560;
  // 0x4a9546: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9549: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a954c: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a954e: mov byte ptr [eax + ebp + 0x21], dl
  W8((uint32_t)(eax+ebp+0x21u),(edx&0xffu));
  // 0x4a9552: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9555: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a9558: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a955a: mov byte ptr [ecx + ebp + 0x29], dl
  W8((uint32_t)(ecx+ebp+0x29u),(edx&0xffu));
  // 0x4a955e: jmp 0x4a95a0
  goto L_004a95a0;
L_004a9560:;
  // 0x4a9560: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a9564: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a9567: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a9568: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a956a: call 0x663980
  esp-=4; W32(esp,0x4a956fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a956f: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9572: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9574: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a9577: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9579: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a957b: mov byte ptr [edx + ebp + 0x21], al
  W8((uint32_t)(edx+ebp+0x21u),(eax&0xffu));
  // 0x4a957f: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a9582: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4a9585: lea ecx, [eax + eax*4 + 3]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u+0x3u));
  // 0x4a9589: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a958b: call 0x663980
  esp-=4; W32(esp,0x4a9590u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9590: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9593: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9595: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9597: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a959a: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a959c: mov byte ptr [ecx + ebp + 0x29], al
  W8((uint32_t)(ecx+ebp+0x29u),(eax&0xffu));
L_004a95a0:;
  // 0x4a95a0: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a95a3: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4a95a6: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4a95a9: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4a95ac: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a95ae: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4a95b2: call 0x663980
  esp-=4; W32(esp,0x4a95b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a95b7: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a95ba: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a95bc: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a95be: jne 0x4a95dc
  if ((fr!=0)) goto L_004a95dc;
  // 0x4a95c0: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a95c3: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a95c6: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a95c8: mov byte ptr [edx + ebp + 0x22], 0
  W8((uint32_t)(edx+ebp+0x22u),0x0u);
  // 0x4a95cd: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a95d0: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a95d3: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a95d5: mov byte ptr [eax + ebp + 0x2a], 0
  W8((uint32_t)(eax+ebp+0x2au),0x0u);
  // 0x4a95da: jmp 0x4a961d
  goto L_004a961d;
L_004a95dc:;
  // 0x4a95dc: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a95e0: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4a95e3: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a95e4: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a95e6: call 0x663980
  esp-=4; W32(esp,0x4a95ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a95eb: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a95ee: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a95f0: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a95f3: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a95f5: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a95f7: mov byte ptr [ecx + ebp + 0x22], al
  W8((uint32_t)(ecx+ebp+0x22u),(eax&0xffu));
  // 0x4a95fb: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a95fe: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4a9601: lea ecx, [eax + eax*4 + 3]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u+0x3u));
  // 0x4a9605: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4a9608: call 0x663980
  esp-=4; W32(esp,0x4a960du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a960d: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9610: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9612: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9614: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a9617: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a9619: mov byte ptr [edx + ebp + 0x2a], al
  W8((uint32_t)(edx+ebp+0x2au),(eax&0xffu));
L_004a961d:;
  // 0x4a961d: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a9620: mov ebx, dword ptr [esi + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x4a9623: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4a9626: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4a9629: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a962b: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4a962f: call 0x663980
  esp-=4; W32(esp,0x4a9634u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9634: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9637: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a9639: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a963b: jne 0x4a9657
  if ((fr!=0)) goto L_004a9657;
  // 0x4a963d: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9640: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a9643: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a9645: mov byte ptr [eax + ebp + 0x23], dl
  W8((uint32_t)(eax+ebp+0x23u),(edx&0xffu));
  // 0x4a9649: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a964c: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a964f: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a9651: mov byte ptr [ecx + ebp + 0x2b], dl
  W8((uint32_t)(ecx+ebp+0x2bu),(edx&0xffu));
  // 0x4a9655: jmp 0x4a9698
  goto L_004a9698;
L_004a9657:;
  // 0x4a9657: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a965b: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4a965e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4a965f: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a9661: call 0x663980
  esp-=4; W32(esp,0x4a9666u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9666: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a9669: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a966b: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4a966e: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9670: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4a9672: mov byte ptr [edx + ebp + 0x23], al
  W8((uint32_t)(edx+ebp+0x23u),(eax&0xffu));
  // 0x4a9676: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a9679: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4a967c: lea ecx, [eax + eax*4 + 3]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u+0x3u));
  // 0x4a9680: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x4a9683: call 0x663980
  esp-=4; W32(esp,0x4a9688u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9688: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a968b: and al, 3
  { uint32_t r=(eax&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a968d: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a968f: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4a9692: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4a9694: mov byte ptr [ecx + ebp + 0x2b], al
  W8((uint32_t)(ecx+ebp+0x2bu),(eax&0xffu));
L_004a9698:;
  // 0x4a9698: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4a969b: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a969e: cmp edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a96a1: jl 0x4a94a6
  if (((int32_t)fa<(int32_t)fb)) goto L_004a94a6;
  // 0x4a96a7: call 0x60c590
  esp-=4; W32(esp,0x4a96acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a96ac: cmp al, 0x17
  { uint32_t a=(eax&0xffu), b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a96ae: jne 0x4a96b7
  if ((fa!=fb)) goto L_004a96b7;
  // 0x4a96b0: mov dword ptr [ebp + 0x1c], 1
  W32((uint32_t)(ebp+0x1cu),0x1u);
L_004a96b7:;
  // 0x4a96b7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a96b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a96b9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a96ba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a96bb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4a96bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a96c0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a96c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a96c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a96c3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a96c6: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a96c9: mov dword ptr [esp + 4], 0x4e160300
  W32((uint32_t)(esp+0x4u),0x4e160300u);
  // 0x4a96d1: mov dword ptr [esp + 8], 2
  W32((uint32_t)(esp+0x8u),0x2u);
  // 0x4a96d9: fild qword ptr [esp + 4]
  y1=((double)(int64_t)R64((uint32_t)(esp+0x4u)));
  // 0x4a96dd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a96de: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a96e0: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a96e4: call 0x46e2a0
  esp-=4; W32(esp,0x4a96e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a96e9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a96eb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a96ee: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a96f0: je 0x4a972f
  if ((fr==0)) goto L_004a972f;
  // 0x4a96f2: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a96f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a96f7: call 0x472fe0
  esp-=4; W32(esp,0x4a96fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a96fc: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4a9700: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a9702: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9705: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4a9709: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a970c: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4a9710: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a9713: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a9715: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a9717: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a9719: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a971b: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a971d: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a971f: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a9721: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a9723: fsqrt 
  y4=sqrt(y4);
  // 0x4a9725: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x4a9729: fstp st(0)
  y3=y3; (void)0;
  // 0x4a972b: fstp st(0)
  y2=y2; (void)0;
  // 0x4a972d: fstp st(0)
  y1=y1; (void)0;
L_004a972f:;
  // 0x4a972f: call 0x464950
  esp-=4; W32(esp,0x4a9734u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9734: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a9736: call 0x60c590
  esp-=4; W32(esp,0x4a973bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a973b: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4a973e: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a9741: jne 0x4a975b
  if ((fa!=fb)) goto L_004a975b;
  // 0x4a9743: cmp esi, 0xe
  { uint32_t a=esi, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9746: jne 0x4a975b
  if ((fa!=fb)) goto L_004a975b;
  // 0x4a9748: call 0x46f660
  esp-=4; W32(esp,0x4a974du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a974d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a974f: jne 0x4a976c
  if ((fr!=0)) goto L_004a976c;
L_004a9751:;
  // 0x4a9751: mov eax, dword ptr [0x7128f08]
  eax=(uint32_t)(R32((uint32_t)(0x7128f08u)));
  // 0x4a9756: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9757: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a9759: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a975a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a975b:;
  // 0x4a975b: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a975f: fcomp dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a9765: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a9767: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a976a: jp 0x4a9751
  if (pf) goto L_004a9751;
L_004a976c:;
  // 0x4a976c: mov eax, 0xb
  eax=(uint32_t)(0xbu);
  // 0x4a9771: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9772: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a9774: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a9775: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a9780(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a9780: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9783: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a9784: call 0x464950
  esp-=4; W32(esp,0x4a9789u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9789: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a978b: call 0x60c590
  esp-=4; W32(esp,0x4a9790u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9790: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4a9793: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9794: cmp eax, 0x22
  { uint32_t a=eax, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9797: ja 0x4a9c04
  if ((fa>fb)) goto L_004a9c04;
  // 0x4a979d: movzx eax, byte ptr [eax + 0x4a9c3c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4a9c3cu)));
  // 0x4a97a4: jmp dword ptr [eax*4 + 0x4a9c0c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4a9c0cu)); switch (t) { case 0x4a97abu: goto L_004a97ab; case 0x4a980du: goto L_004a980d; case 0x4a985au: goto L_004a985a; case 0x4a98c3u: goto L_004a98c3; case 0x4a9924u: goto L_004a9924; case 0x4a996fu: goto L_004a996f; case 0x4a99b9u: goto L_004a99b9; case 0x4a99fdu: goto L_004a99fd; case 0x4a9a5au: goto L_004a9a5a; case 0x4a9b04u: goto L_004a9b04; case 0x4a9b99u: goto L_004a9b99; case 0x4a9c04u: goto L_004a9c04; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004a97ab:;
  // 0x4a97ab: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a97ae: jne 0x4a9c04
  if ((fa!=fb)) goto L_004a9c04;
  // 0x4a97b4: call 0x4a96c0
  esp-=4; W32(esp,0x4a97b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a96c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a97b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a97bb: jne 0x4a9c04
  if ((fr!=0)) goto L_004a9c04;
  // 0x4a97c1: mov eax, dword ptr [0x7129144]
  eax=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a97c6: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a97c9: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a97cf: cmp eax, 0x2714
  { uint32_t a=eax, b=0x2714u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a97d4: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a97da: mov eax, dword ptr [0x712917c]
  eax=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x4a97df: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a97e2: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a97e8: cmp eax, 0x2714
  { uint32_t a=eax, b=0x2714u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a97ed: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a97f3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a97f5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a97fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a97fb: push 0x2714
  { uint32_t v=0x2714u; esp-=4; W32(esp,v); }
  // 0x4a9800: call 0x46db60
  esp-=4; W32(esp,0x4a9805u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9805: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9808: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9809: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a980c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a980d:;
  // 0x4a980d: mov eax, dword ptr [0x7129144]
  eax=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a9812: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9815: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a981b: cmp eax, 0x4e31
  { uint32_t a=eax, b=0x4e31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9820: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9826: mov eax, dword ptr [0x712917c]
  eax=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x4a982b: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a982e: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9834: cmp eax, 0x4e31
  { uint32_t a=eax, b=0x4e31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9839: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a983f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a9841: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a9846: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4a9848: push 0x4e31
  { uint32_t v=0x4e31u; esp-=4; W32(esp,v); }
  // 0x4a984d: call 0x46db60
  esp-=4; W32(esp,0x4a9852u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9852: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9855: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9856: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9859: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a985a:;
  // 0x4a985a: cmp esi, 0xc4
  { uint32_t a=esi, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9860: jne 0x4a9c04
  if ((fa!=fb)) goto L_004a9c04;
  // 0x4a9866: test dword ptr [0x715d064], 0x10000000
  { uint32_t r=R32((uint32_t)(0x715d064u))&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a9870: je 0x4a9c04
  if ((fr==0)) goto L_004a9c04;
  // 0x4a9876: mov eax, dword ptr [0x7129144]
  eax=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a987b: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a987e: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9884: cmp eax, 0x2734
  { uint32_t a=eax, b=0x2734u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9889: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a988f: mov eax, dword ptr [0x712917c]
  eax=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x4a9894: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9897: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a989d: cmp eax, 0x2734
  { uint32_t a=eax, b=0x2734u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a98a2: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a98a8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a98aa: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a98af: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4a98b1: push 0x2734
  { uint32_t v=0x2734u; esp-=4; W32(esp,v); }
  // 0x4a98b6: call 0x46db60
  esp-=4; W32(esp,0x4a98bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a98bb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a98be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a98bf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a98c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a98c3:;
  // 0x4a98c3: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4a98c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a98c8: call 0x472fe0
  esp-=4; W32(esp,0x4a98cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a98cd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a98d0: cmp esi, 0x22
  { uint32_t a=esi, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a98d3: jne 0x4a9c04
  if ((fa!=fb)) goto L_004a9c04;
  // 0x4a98d9: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4a98dd: fcomp dword ptr [0x691058]
  { double v=(double)rt_f32(R32((uint32_t)(0x691058u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a98e3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a98e5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a98e8: jp 0x4a9c04
  if (pf) goto L_004a9c04;
  // 0x4a98ee: mov ecx, dword ptr [0x7129144]
  ecx=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a98f4: mov eax, 0x2758
  eax=(uint32_t)(0x2758u);
  // 0x4a98f9: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a98fb: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9901: cmp dword ptr [0x712917c], eax
  { uint32_t a=R32((uint32_t)(0x712917cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9907: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a990d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a990f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a9914: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4a9916: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a9917: call 0x46db60
  esp-=4; W32(esp,0x4a991cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a991c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a991f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9920: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9923: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a9924:;
  // 0x4a9924: cmp esi, 0x5f
  { uint32_t a=esi, b=0x5fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9927: je 0x4a9937
  if ((fa==fb)) goto L_004a9937;
  // 0x4a9929: cmp esi, 0x60
  { uint32_t a=esi, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a992c: je 0x4a9937
  if ((fa==fb)) goto L_004a9937;
  // 0x4a992e: cmp esi, 0x5e
  { uint32_t a=esi, b=0x5eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9931: jne 0x4a9c04
  if ((fa!=fb)) goto L_004a9c04;
L_004a9937:;
  // 0x4a9937: mov ecx, dword ptr [0x7129144]
  ecx=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a993d: mov eax, 0x4e98
  eax=(uint32_t)(0x4e98u);
  // 0x4a9942: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9944: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a994a: cmp dword ptr [0x712917c], eax
  { uint32_t a=R32((uint32_t)(0x712917cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9950: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9956: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a995b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a995d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a995f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a9961: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a9962: call 0x46c650
  esp-=4; W32(esp,0x4a9967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9967: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a996a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a996b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a996e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a996f:;
  // 0x4a996f: cmp esi, 0x83
  { uint32_t a=esi, b=0x83u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9975: je 0x4a9983
  if ((fa==fb)) goto L_004a9983;
  // 0x4a9977: cmp esi, 0x84
  { uint32_t a=esi, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a997d: jne 0x4a9c04
  if ((fa!=fb)) goto L_004a9c04;
L_004a9983:;
  // 0x4a9983: mov ecx, dword ptr [0x7129144]
  ecx=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a9989: mov eax, 0x2745
  eax=(uint32_t)(0x2745u);
  // 0x4a998e: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9990: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9996: cmp dword ptr [0x712917c], eax
  { uint32_t a=R32((uint32_t)(0x712917cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a999c: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a99a2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a99a4: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a99a9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4a99ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a99ac: call 0x46db60
  esp-=4; W32(esp,0x4a99b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a99b1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a99b4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a99b5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a99b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a99b9:;
  // 0x4a99b9: cmp esi, 0x8c
  { uint32_t a=esi, b=0x8cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a99bf: jne 0x4a9c04
  if ((fa!=fb)) goto L_004a9c04;
  // 0x4a99c5: mov ecx, dword ptr [0x7129144]
  ecx=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a99cb: mov eax, 0x2759
  eax=(uint32_t)(0x2759u);
  // 0x4a99d0: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a99d2: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a99d8: cmp dword ptr [0x712917c], eax
  { uint32_t a=R32((uint32_t)(0x712917cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a99de: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a99e4: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a99e9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4a99eb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a99ed: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a99ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a99f0: call 0x46c650
  esp-=4; W32(esp,0x4a99f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a99f5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a99f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a99f9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a99fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a99fd:;
  // 0x4a99fd: test dword ptr [0x715d060], 0x400000
  { uint32_t r=R32((uint32_t)(0x715d060u))&0x400000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a9a07: je 0x4a9c04
  if ((fr==0)) goto L_004a9c04;
  // 0x4a9a0d: mov eax, dword ptr [0x7129144]
  eax=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a9a12: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9a15: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9a1b: cmp eax, 0x271e
  { uint32_t a=eax, b=0x271eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9a20: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9a26: mov eax, dword ptr [0x712917c]
  eax=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x4a9a2b: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9a2e: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9a34: cmp eax, 0x271e
  { uint32_t a=eax, b=0x271eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9a39: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9a3f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a9a41: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a9a46: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4a9a48: push 0x271e
  { uint32_t v=0x271eu; esp-=4; W32(esp,v); }
  // 0x4a9a4d: call 0x46db60
  esp-=4; W32(esp,0x4a9a52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9a52: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9a55: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9a56: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9a59: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a9a5a:;
  // 0x4a9a5a: cmp esi, 0xd7
  { uint32_t a=esi, b=0xd7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9a60: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9a66: call 0x4a96c0
  esp-=4; W32(esp,0x4a9a6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a96c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9a6b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a9a6d: mov eax, dword ptr [0x7129144]
  eax=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a9a72: jne 0x4a9abc
  if ((fr!=0)) goto L_004a9abc;
  // 0x4a9a74: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9a77: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9a7d: cmp eax, 0x272a
  { uint32_t a=eax, b=0x272au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9a82: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9a88: mov eax, dword ptr [0x712917c]
  eax=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x4a9a8d: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9a90: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9a96: cmp eax, 0x272a
  { uint32_t a=eax, b=0x272au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9a9b: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9aa1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a9aa3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a9aa8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4a9aaa: push 0x272a
  { uint32_t v=0x272au; esp-=4; W32(esp,v); }
  // 0x4a9aaf: call 0x46db60
  esp-=4; W32(esp,0x4a9ab4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9ab4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9ab7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9ab8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9abb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a9abc:;
  // 0x4a9abc: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9abf: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9ac5: cmp eax, 0x2715
  { uint32_t a=eax, b=0x2715u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9aca: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9ad0: mov eax, dword ptr [0x712917c]
  eax=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x4a9ad5: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9ad8: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9ade: cmp eax, 0x2715
  { uint32_t a=eax, b=0x2715u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9ae3: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9ae9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a9aeb: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a9af0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4a9af2: push 0x2715
  { uint32_t v=0x2715u; esp-=4; W32(esp,v); }
  // 0x4a9af7: call 0x46db60
  esp-=4; W32(esp,0x4a9afcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9afc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9aff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9b00: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9b03: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a9b04:;
  // 0x4a9b04: cmp esi, 0xd8
  { uint32_t a=esi, b=0xd8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9b0a: je 0x4a9b28
  if ((fa==fb)) goto L_004a9b28;
  // 0x4a9b0c: cmp esi, 0xe0
  { uint32_t a=esi, b=0xe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9b12: je 0x4a9b28
  if ((fa==fb)) goto L_004a9b28;
  // 0x4a9b14: cmp esi, 0xe1
  { uint32_t a=esi, b=0xe1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9b1a: je 0x4a9b28
  if ((fa==fb)) goto L_004a9b28;
  // 0x4a9b1c: cmp esi, 0xe2
  { uint32_t a=esi, b=0xe2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9b22: jne 0x4a9c04
  if ((fa!=fb)) goto L_004a9c04;
L_004a9b28:;
  // 0x4a9b28: mov eax, dword ptr [0x7129144]
  eax=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a9b2d: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9b30: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9b36: cmp eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9b39: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9b3f: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9b42: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9b48: cmp eax, 0x275f
  { uint32_t a=eax, b=0x275fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9b4d: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9b53: mov eax, dword ptr [0x712917c]
  eax=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x4a9b58: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9b5b: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9b61: cmp eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9b64: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9b6a: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9b6d: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9b73: cmp eax, 0x275f
  { uint32_t a=eax, b=0x275fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9b78: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9b7e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a9b80: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a9b85: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4a9b87: push 0x275f
  { uint32_t v=0x275fu; esp-=4; W32(esp,v); }
  // 0x4a9b8c: call 0x46db60
  esp-=4; W32(esp,0x4a9b91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9b91: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9b94: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9b95: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9b98: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a9b99:;
  // 0x4a9b99: cmp esi, 0xe9
  { uint32_t a=esi, b=0xe9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9b9f: jne 0x4a9bd1
  if ((fa!=fb)) goto L_004a9bd1;
  // 0x4a9ba1: mov ecx, dword ptr [0x7129144]
  ecx=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a9ba7: mov eax, 0x2761
  eax=(uint32_t)(0x2761u);
  // 0x4a9bac: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9bae: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9bb0: cmp dword ptr [0x712917c], eax
  { uint32_t a=R32((uint32_t)(0x712917cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9bb6: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9bb8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a9bbd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a9bbf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a9bc1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a9bc3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a9bc4: call 0x46c650
  esp-=4; W32(esp,0x4a9bc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9bc9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9bcc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9bcd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9bd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a9bd1:;
  // 0x4a9bd1: cmp esi, 0xe8
  { uint32_t a=esi, b=0xe8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9bd7: jne 0x4a9c04
  if ((fa!=fb)) goto L_004a9c04;
  // 0x4a9bd9: mov ecx, dword ptr [0x7129144]
  ecx=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x4a9bdf: mov eax, 0x2764
  eax=(uint32_t)(0x2764u);
  // 0x4a9be4: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9be6: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9be8: cmp dword ptr [0x712917c], eax
  { uint32_t a=R32((uint32_t)(0x712917cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9bee: je 0x4a9c04
  if ((fa==fb)) goto L_004a9c04;
  // 0x4a9bf0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a9bf5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4a9bf7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a9bf9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a9bfb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a9bfc: call 0x46c650
  esp-=4; W32(esp,0x4a9c01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a9c01: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a9c04:;
  // 0x4a9c04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9c05: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9c08: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a9c60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a9c60: call 0x4df840
  esp-=4; W32(esp,0x4a9c65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9c65: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4a9c67: push 0x2580
  { uint32_t v=0x2580u; esp-=4; W32(esp,v); }
  // 0x4a9c6c: call 0x4a8290
  esp-=4; W32(esp,0x4a9c71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9c71: push 0x2580
  { uint32_t v=0x2580u; esp-=4; W32(esp,v); }
  // 0x4a9c76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a9c77: push 0x6917d4
  { uint32_t v=0x6917d4u; esp-=4; W32(esp,v); }
  // 0x4a9c7c: mov dword ptr [0x7128f10], eax
  W32((uint32_t)(0x7128f10u),eax);
  // 0x4a9c81: mov dword ptr [0x7129280], eax
  W32((uint32_t)(0x7129280u),eax);
  // 0x4a9c86: call 0x41b6a0
  esp-=4; W32(esp,0x4a9c8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9c8b: mov eax, dword ptr [0x7129280]
  eax=(uint32_t)(R32((uint32_t)(0x7129280u)));
  // 0x4a9c90: mov word ptr [eax + 0x1e], 0x8000
  W16((uint32_t)(eax+0x1eu),0x8000u);
  // 0x4a9c96: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a9c9b: mov dword ptr [0x7128f0c], 0
  W32((uint32_t)(0x7128f0cu),0x0u);
  // 0x4a9ca5: mov dword ptr [0x71291c4], 0xffffffff
  W32((uint32_t)(0x71291c4u),0xffffffffu);
  // 0x4a9caf: call 0x46dc00
  esp-=4; W32(esp,0x4a9cb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046dc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9cb4: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a9cb9: call 0x46c9a0
  esp-=4; W32(esp,0x4a9cbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9cbe: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9cc1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a9cd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a9cd0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a9cd1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a9cd2: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x4a9cd7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a9cd8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4a9cda: call 0x46b610
  esp-=4; W32(esp,0x4a9cdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9cdf: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4a9ce1: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9ce4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9ce7: mov dword ptr [0x7128ee0], esi
  W32((uint32_t)(0x7128ee0u),esi);
  // 0x4a9ced: mov dword ptr [0x7128ee4], ebx
  W32((uint32_t)(0x7128ee4u),ebx);
  // 0x4a9cf3: mov dword ptr [0x7128ee8], ebx
  W32((uint32_t)(0x7128ee8u),ebx);
  // 0x4a9cf9: mov byte ptr [0x7128eec], bl
  W8((uint32_t)(0x7128eecu),(ebx&0xffu));
  // 0x4a9cff: mov byte ptr [0x7128eed], bl
  W8((uint32_t)(0x7128eedu),(ebx&0xffu));
  // 0x4a9d05: mov byte ptr [0x7128eee], bl
  W8((uint32_t)(0x7128eeeu),(ebx&0xffu));
  // 0x4a9d0b: mov byte ptr [0x7128eef], bl
  W8((uint32_t)(0x7128eefu),(ebx&0xffu));
  // 0x4a9d11: mov byte ptr [0x7128ef0], bl
  W8((uint32_t)(0x7128ef0u),(ebx&0xffu));
  // 0x4a9d17: mov dword ptr [0x7128ef4], ebx
  W32((uint32_t)(0x7128ef4u),ebx);
  // 0x4a9d1d: mov dword ptr [0x715d040], ebx
  W32((uint32_t)(0x715d040u),ebx);
  // 0x4a9d23: mov dword ptr [0x715d044], ebx
  W32((uint32_t)(0x715d044u),ebx);
  // 0x4a9d29: mov dword ptr [0x715d048], ebx
  W32((uint32_t)(0x715d048u),ebx);
  // 0x4a9d2f: mov dword ptr [0x715d04c], ebx
  W32((uint32_t)(0x715d04cu),ebx);
  // 0x4a9d35: mov dword ptr [0x7129140], ebx
  W32((uint32_t)(0x7129140u),ebx);
  // 0x4a9d3b: mov dword ptr [0x7129144], eax
  W32((uint32_t)(0x7129144u),eax);
  // 0x4a9d40: mov dword ptr [0x7129148], eax
  W32((uint32_t)(0x7129148u),eax);
  // 0x4a9d45: mov dword ptr [0x712914c], ebx
  W32((uint32_t)(0x712914cu),ebx);
  // 0x4a9d4b: mov dword ptr [0x7129154], esi
  W32((uint32_t)(0x7129154u),esi);
  // 0x4a9d51: mov dword ptr [0x7129160], 0x3f800000
  W32((uint32_t)(0x7129160u),0x3f800000u);
  // 0x4a9d5b: mov dword ptr [0x7129178], ebx
  W32((uint32_t)(0x7129178u),ebx);
  // 0x4a9d61: mov dword ptr [0x712917c], eax
  W32((uint32_t)(0x712917cu),eax);
  // 0x4a9d66: mov dword ptr [0x7129180], eax
  W32((uint32_t)(0x7129180u),eax);
  // 0x4a9d6b: mov dword ptr [0x7129184], ebx
  W32((uint32_t)(0x7129184u),ebx);
  // 0x4a9d71: mov dword ptr [0x712918c], esi
  W32((uint32_t)(0x712918cu),esi);
  // 0x4a9d77: mov dword ptr [0x7129198], 0x3f800000
  W32((uint32_t)(0x7129198u),0x3f800000u);
  // 0x4a9d81: mov dword ptr [0x71291b0], ebx
  W32((uint32_t)(0x71291b0u),ebx);
  // 0x4a9d87: mov dword ptr [0x71291b4], eax
  W32((uint32_t)(0x71291b4u),eax);
  // 0x4a9d8c: mov dword ptr [0x71291b8], eax
  W32((uint32_t)(0x71291b8u),eax);
  // 0x4a9d91: mov dword ptr [0x71291bc], ebx
  W32((uint32_t)(0x71291bcu),ebx);
  // 0x4a9d97: mov dword ptr [0x71291c8], esi
  W32((uint32_t)(0x71291c8u),esi);
  // 0x4a9d9d: mov dword ptr [0x71291cc], ebx
  W32((uint32_t)(0x71291ccu),ebx);
  // 0x4a9da3: call 0x46c8b0
  esp-=4; W32(esp,0x4a9da8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9da8: call 0x4a8b50
  esp-=4; W32(esp,0x4a9dadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9dad: mov eax, 0x71290c4
  eax=(uint32_t)(0x71290c4u);
L_004a9db2:;
  // 0x4a9db2: mov dword ptr [eax - 4], ebx
  W32((uint32_t)(eax+0xfffffffcu),ebx);
  // 0x4a9db5: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4a9db7: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x4a9dba: mov dword ptr [eax + 8], ebx
  W32((uint32_t)(eax+0x8u),ebx);
  // 0x4a9dbd: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a9dc0: cmp eax, 0x7129144
  { uint32_t a=eax, b=0x7129144u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9dc5: jl 0x4a9db2
  if (((int32_t)fa<(int32_t)fb)) goto L_004a9db2;
  // 0x4a9dc7: mov eax, 0x715cfe4
  eax=(uint32_t)(0x715cfe4u);
  // 0x4a9dcc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004a9dd0:;
  // 0x4a9dd0: mov dword ptr [eax - 4], ebx
  W32((uint32_t)(eax+0xfffffffcu),ebx);
  // 0x4a9dd3: mov dword ptr [eax], 7
  W32((uint32_t)(eax),0x7u);
  // 0x4a9dd9: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x4a9ddc: mov dword ptr [eax + 8], ebx
  W32((uint32_t)(eax+0x8u),ebx);
  // 0x4a9ddf: mov word ptr [eax + 0xc], bx
  W16((uint32_t)(eax+0xcu),(ebx&0xffffu));
  // 0x4a9de3: mov dword ptr [eax + 0x10], ebx
  W32((uint32_t)(eax+0x10u),ebx);
  // 0x4a9de6: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a9de9: cmp eax, 0x715d044
  { uint32_t a=eax, b=0x715d044u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9dee: jl 0x4a9dd0
  if (((int32_t)fa<(int32_t)fb)) goto L_004a9dd0;
  // 0x4a9df0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a9df1: call 0x4df500
  esp-=4; W32(esp,0x4a9df6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9df6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a9df7: call 0x4df570
  esp-=4; W32(esp,0x4a9dfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9dfc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a9e01: mov byte ptr [0x7128eec], bl
  W8((uint32_t)(0x7128eecu),(ebx&0xffu));
  // 0x4a9e07: mov byte ptr [0x7128eed], bl
  W8((uint32_t)(0x7128eedu),(ebx&0xffu));
  // 0x4a9e0d: mov dword ptr [0x7128ef8], ebx
  W32((uint32_t)(0x7128ef8u),ebx);
  // 0x4a9e13: mov dword ptr [0x7128efc], ebx
  W32((uint32_t)(0x7128efcu),ebx);
  // 0x4a9e19: mov dword ptr [0x7128f00], ebx
  W32((uint32_t)(0x7128f00u),ebx);
  // 0x4a9e1f: mov dword ptr [0x7128f04], ebx
  W32((uint32_t)(0x7128f04u),ebx);
  // 0x4a9e25: call 0x46ca40
  esp-=4; W32(esp,0x4a9e2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046ca40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9e2a: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4a9e2f: call 0x46ca90
  esp-=4; W32(esp,0x4a9e34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046ca90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9e34: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a9e35: call 0x4df770
  esp-=4; W32(esp,0x4a9e3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004df770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9e3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a9e3b: call 0x46b590
  esp-=4; W32(esp,0x4a9e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9e40: call 0x46ba90
  esp-=4; W32(esp,0x4a9e45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046ba90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9e45: call 0x46b330
  esp-=4; W32(esp,0x4a9e4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9e4a: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x4a9e4c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4a9e4e: call 0x46b370
  esp-=4; W32(esp,0x4a9e53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9e53: movzx eax, byte ptr [0x7128eee]
  eax=(uint32_t)(R8((uint32_t)(0x7128eeeu)));
  // 0x4a9e5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a9e5b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4a9e5d: mov byte ptr [0x7128ef0], bl
  W8((uint32_t)(0x7128ef0u),(ebx&0xffu));
  // 0x4a9e63: mov dword ptr [0x7128f00], ebx
  W32((uint32_t)(0x7128f00u),ebx);
  // 0x4a9e69: call 0x4a8220
  esp-=4; W32(esp,0x4a9e6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9e6e: push 0xc351
  { uint32_t v=0xc351u; esp-=4; W32(esp,v); }
  // 0x4a9e73: mov byte ptr [0x7128eee], bl
  W8((uint32_t)(0x7128eeeu),(ebx&0xffu));
  // 0x4a9e79: mov dword ptr [0x7128ef8], ebx
  W32((uint32_t)(0x7128ef8u),ebx);
  // 0x4a9e7f: call 0x46b880
  esp-=4; W32(esp,0x4a9e84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9e84: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9e87: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9e88: mov dword ptr [0x7128ee8], ebx
  W32((uint32_t)(0x7128ee8u),ebx);
  // 0x4a9e8e: mov dword ptr [0x71291c4], eax
  W32((uint32_t)(0x71291c4u),eax);
  // 0x4a9e93: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a9e94: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a9ea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a9ea0: call 0x60c590
  esp-=4; W32(esp,0x4a9ea5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9ea5: cmp byte ptr [0x7128eee], al
  { uint32_t a=R8((uint32_t)(0x7128eeeu)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9eab: je 0x4a9f28
  if ((fa==fb)) goto L_004a9f28;
  // 0x4a9ead: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a9eae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a9eaf: call 0x60c590
  esp-=4; W32(esp,0x4a9eb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9eb4: mov byte ptr [0x7128eee], al
  W8((uint32_t)(0x7128eeeu),(eax&0xffu));
  // 0x4a9eb9: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4a9ebc: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4a9ebf: lea esi, [esi*8 + 0x6ca5d0]
  esi=(uint32_t)((uint32_t)(esi*8u+0x6ca5d0u));
  // 0x4a9ec6: mov edi, 0x68f0f4
  edi=(uint32_t)(0x68f0f4u);
  // 0x4a9ecb: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x4a9ed0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4a9ed2: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x4a9ed4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a9ed5: mov dword ptr [0x7128ef8], 1
  W32((uint32_t)(0x7128ef8u),0x1u);
  // 0x4a9edf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9ee0: jne 0x4a9eff
  if (!zf) goto L_004a9eff;
  // 0x4a9ee2: push 0x69184c
  { uint32_t v=0x69184cu; esp-=4; W32(esp,v); }
  // 0x4a9ee7: call 0x41b6a0
  esp-=4; W32(esp,0x4a9eecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9eec: mov dword ptr [0x7128ef8], 0
  W32((uint32_t)(0x7128ef8u),0x0u);
  // 0x4a9ef6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9ef9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a9efe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a9eff:;
  // 0x4a9eff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a9f00: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4a9f02: call 0x4a8220
  esp-=4; W32(esp,0x4a9f07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9f07: movzx eax, byte ptr [0x7128eee]
  eax=(uint32_t)(R8((uint32_t)(0x7128eeeu)));
  // 0x4a9f0e: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4a9f11: lea ecx, [eax*8 + 0x6ca5d0]
  ecx=(uint32_t)((uint32_t)(eax*8u+0x6ca5d0u));
  // 0x4a9f18: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a9f19: push 0x69182c
  { uint32_t v=0x69182cu; esp-=4; W32(esp,v); }
  // 0x4a9f1e: call 0x41b6a0
  esp-=4; W32(esp,0x4a9f23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9f23: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9f26: jmp 0x4a9f31
  goto L_004a9f31;
L_004a9f28:;
  // 0x4a9f28: mov eax, dword ptr [0x7128ef8]
  eax=(uint32_t)(R32((uint32_t)(0x7128ef8u)));
  // 0x4a9f2d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a9f2f: je 0x4a9f86
  if ((fr==0)) goto L_004a9f86;
L_004a9f31:;
  // 0x4a9f31: call 0x46b830
  esp-=4; W32(esp,0x4a9f36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9f36: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9f39: jne 0x4a9f6a
  if ((fa!=fb)) goto L_004a9f6a;
  // 0x4a9f3b: movzx eax, byte ptr [0x7128eee]
  eax=(uint32_t)(R8((uint32_t)(0x7128eeeu)));
  // 0x4a9f42: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4a9f45: lea eax, [edx*8 + 0x6ca5d0]
  eax=(uint32_t)((uint32_t)(edx*8u+0x6ca5d0u));
  // 0x4a9f4c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a9f4d: push 0x69180c
  { uint32_t v=0x69180cu; esp-=4; W32(esp,v); }
  // 0x4a9f52: mov dword ptr [0x7128ef8], 0
  W32((uint32_t)(0x7128ef8u),0x0u);
  // 0x4a9f5c: call 0x41b6a0
  esp-=4; W32(esp,0x4a9f61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9f61: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a9f64: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a9f69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a9f6a:;
  // 0x4a9f6a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a9f6c: jne 0x4a9f6f
  if ((fr!=0)) goto L_004a9f6f;
  // 0x4a9f6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a9f6f:;
  // 0x4a9f6f: push 0x6917ec
  { uint32_t v=0x6917ecu; esp-=4; W32(esp,v); }
  // 0x4a9f74: mov dword ptr [0x7128ef8], 0
  W32((uint32_t)(0x7128ef8u),0x0u);
  // 0x4a9f7e: call 0x41b6a0
  esp-=4; W32(esp,0x4a9f83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9f83: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a9f86:;
  // 0x4a9f86: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a9f8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a9f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a9f90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a9f91: call 0x464950
  esp-=4; W32(esp,0x4a9f96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9f96: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a9f98: call 0x60c590
  esp-=4; W32(esp,0x4a9f9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a9f9d: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4a9fa0: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a9fa3: cmp eax, 0x22
  { uint32_t a=eax, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9fa6: ja 0x4aa03d
  if ((fa>fb)) goto L_004aa03d;
  // 0x4a9fac: movzx eax, byte ptr [eax + 0x4aa060]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4aa060u)));
  // 0x4a9fb3: jmp dword ptr [eax*4 + 0x4aa044]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4aa044u)); switch (t) { case 0x4a9fbau: goto L_004a9fba; case 0x4a9fd1u: goto L_004a9fd1; case 0x4a9fdau: goto L_004a9fda; case 0x4a9fedu: goto L_004a9fed; case 0x4aa009u: goto L_004aa009; case 0x4aa01du: goto L_004aa01d; case 0x4aa03du: goto L_004aa03d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004a9fba:;
  // 0x4a9fba: cmp esi, 0x22
  { uint32_t a=esi, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9fbd: je 0x4a9fcd
  if ((fa==fb)) goto L_004a9fcd;
  // 0x4a9fbf: cmp esi, 0x27
  { uint32_t a=esi, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9fc2: jle 0x4a9fc9
  if (((int32_t)fa<=(int32_t)fb)) goto L_004a9fc9;
  // 0x4a9fc4: cmp esi, 0x29
  { uint32_t a=esi, b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9fc7: jle 0x4a9fcd
  if (((int32_t)fa<=(int32_t)fb)) goto L_004a9fcd;
L_004a9fc9:;
  // 0x4a9fc9: mov al, 4
  eax=(eax&0xffffff00u)|((uint32_t)(0x4u)&0xffu);
  // 0x4a9fcb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9fcc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a9fcd:;
  // 0x4a9fcd: mov al, 0x2c
  eax=(eax&0xffffff00u)|((uint32_t)(0x2cu)&0xffu);
  // 0x4a9fcf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9fd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a9fd1:;
  // 0x4a9fd1: cmp esi, 0x2d
  { uint32_t a=esi, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a9fd4: jne 0x4aa03d
  if ((fa!=fb)) goto L_004aa03d;
  // 0x4a9fd6: mov al, 0x28
  eax=(eax&0xffffff00u)|((uint32_t)(0x28u)&0xffu);
  // 0x4a9fd8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9fd9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a9fda:;
  // 0x4a9fda: mov eax, dword ptr [0x715d068]
  eax=(uint32_t)(R32((uint32_t)(0x715d068u)));
  // 0x4a9fdf: and eax, 0x40000000
  { uint32_t r=eax&0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9fe4: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9fe6: sbb al, al
  { uint32_t a=(eax&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9fe8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9fe9: and eax, 0x22
  { uint32_t r=eax&0x22u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a9fec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a9fed:;
  // 0x4a9fed: test dword ptr [0x715d068], 0x800000
  { uint32_t r=R32((uint32_t)(0x715d068u))&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a9ff7: je 0x4a9ffd
  if ((fr==0)) goto L_004a9ffd;
  // 0x4a9ff9: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a9ffb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a9ffc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a9ffd:;
  // 0x4a9ffd: cmp esi, 0xeb
  { uint32_t a=esi, b=0xebu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa003: jne 0x4aa03d
  if ((fa!=fb)) goto L_004aa03d;
  // 0x4aa005: mov al, 0x29
  eax=(eax&0xffffff00u)|((uint32_t)(0x29u)&0xffu);
  // 0x4aa007: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aa008: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004aa009:;
  // 0x4aa009: mov eax, dword ptr [0x715d0c4]
  eax=(uint32_t)(R32((uint32_t)(0x715d0c4u)));
  // 0x4aa00e: and eax, 0x10000000
  { uint32_t r=eax&0x10000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa013: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa015: sbb al, al
  { uint32_t a=(eax&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4aa017: and al, 5
  { uint32_t r=(eax&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4aa019: add al, 0x25
  { uint32_t a=(eax&0xffu), b=0x25u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4aa01b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aa01c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004aa01d:;
  // 0x4aa01d: cmp esi, 0x103
  { uint32_t a=esi, b=0x103u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa023: jl 0x4aa039
  if (((int32_t)fa<(int32_t)fb)) goto L_004aa039;
  // 0x4aa025: cmp esi, 0x105
  { uint32_t a=esi, b=0x105u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa02b: jle 0x4aa035
  if (((int32_t)fa<=(int32_t)fb)) goto L_004aa035;
  // 0x4aa02d: cmp esi, 0x109
  { uint32_t a=esi, b=0x109u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa033: jne 0x4aa039
  if ((fa!=fb)) goto L_004aa039;
L_004aa035:;
  // 0x4aa035: mov al, 0x2b
  eax=(eax&0xffffff00u)|((uint32_t)(0x2bu)&0xffu);
  // 0x4aa037: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aa038: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004aa039:;
  // 0x4aa039: mov al, 0x26
  eax=(eax&0xffffff00u)|((uint32_t)(0x26u)&0xffu);
  // 0x4aa03b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aa03c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004aa03d:;
  // 0x4aa03d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aa03e: jmp 0x60c590
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); return;
}

void F_004aa090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aa090: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa093: mov dword ptr [esp], 3
  W32((uint32_t)(esp),0x3u);
  // 0x4aa09b: mov dword ptr [esp + 4], 4
  W32((uint32_t)(esp+0x4u),0x4u);
  // 0x4aa0a3: mov dword ptr [esp + 8], 5
  W32((uint32_t)(esp+0x8u),0x5u);
  // 0x4aa0ab: call 0x4a9f90
  esp-=4; W32(esp,0x4aa0b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a9f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa0b0: mov cl, byte ptr [0x7128eef]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x7128eefu)))&0xffu);
  // 0x4aa0b6: cmp cl, al
  { uint32_t a=(ecx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa0b8: je 0x4aa10a
  if ((fa==fb)) goto L_004aa10a;
  // 0x4aa0ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4aa0bb: call 0x4a9f90
  esp-=4; W32(esp,0x4aa0c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a9f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa0c0: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x4aa0c2: movzx edx, cl
  edx=(uint32_t)((ecx&0xffu));
  // 0x4aa0c5: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4aa0c8: mov edi, dword ptr [edx + 0x6ca990]
  edi=(uint32_t)(R32((uint32_t)(edx+0x6ca990u)));
  // 0x4aa0ce: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa0d0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa0d2: mov byte ptr [0x7128eef], cl
  W8((uint32_t)(0x7128eefu),(ecx&0xffu));
  // 0x4aa0d8: mov dword ptr [0x7128efc], 1
  W32((uint32_t)(0x7128efcu),0x1u);
  // 0x4aa0e2: mov dword ptr [0xba82d0], eax
  W32((uint32_t)(0xba82d0u),eax);
  // 0x4aa0e7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4aa0e8: jne 0x4aa125
  if ((fr!=0)) goto L_004aa125;
  // 0x4aa0ea: push 0x6918d8
  { uint32_t v=0x6918d8u; esp-=4; W32(esp,v); }
  // 0x4aa0ef: call 0x41b6a0
  esp-=4; W32(esp,0x4aa0f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa0f4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa0f7: mov dword ptr [0x7128efc], 0
  W32((uint32_t)(0x7128efcu),0x0u);
  // 0x4aa101: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4aa106: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa109: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004aa10a:;
  // 0x4aa10a: mov eax, dword ptr [0x7128efc]
  eax=(uint32_t)(R32((uint32_t)(0x7128efcu)));
  // 0x4aa10f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa111: je 0x4aa213
  if ((fr==0)) goto L_004aa213;
  // 0x4aa117: mov eax, dword ptr [0xba82d0]
  eax=(uint32_t)(R32((uint32_t)(0xba82d0u)));
  // 0x4aa11c: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa11f: ja 0x4aa213
  if ((fa>fb)) goto L_004aa213;
L_004aa125:;
  // 0x4aa125: movzx edx, byte ptr [eax + 0x4aa224]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4aa224u)));
  // 0x4aa12c: jmp dword ptr [edx*4 + 0x4aa21c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4aa21cu)); switch (t) { case 0x4aa133u: goto L_004aa133; case 0x4aa18cu: goto L_004aa18c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004aa133:;
  // 0x4aa133: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x4aa136: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4aa138: lea edx, [eax + ecx*4]
  edx=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x4aa13b: mov ecx, dword ptr [edx*4 + 0x6ca990]
  ecx=(uint32_t)(R32((uint32_t)(edx*4u+0x6ca990u)));
  // 0x4aa142: mov edx, dword ptr [esp + eax*4]
  edx=(uint32_t)(R32((uint32_t)(esp+eax*4u)));
  // 0x4aa146: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aa147: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aa148: call 0x4a8220
  esp-=4; W32(esp,0x4aa14du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa14d: movzx eax, byte ptr [0x7128eef]
  eax=(uint32_t)(R8((uint32_t)(0x7128eefu)));
  // 0x4aa154: mov ecx, dword ptr [0xba82d0]
  ecx=(uint32_t)(R32((uint32_t)(0xba82d0u)));
  // 0x4aa15a: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4aa15c: lea edx, [ecx + eax*4]
  edx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x4aa15f: mov eax, dword ptr [edx*4 + 0x6ca990]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x6ca990u)));
  // 0x4aa166: lea ecx, [eax*8 + 0x6cac60]
  ecx=(uint32_t)((uint32_t)(eax*8u+0x6cac60u));
  // 0x4aa16d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aa16e: push 0x6918b0
  { uint32_t v=0x6918b0u; esp-=4; W32(esp,v); }
  // 0x4aa173: call 0x41b6a0
  esp-=4; W32(esp,0x4aa178u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa178: mov eax, dword ptr [0xba82d0]
  eax=(uint32_t)(R32((uint32_t)(0xba82d0u)));
  // 0x4aa17d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa180: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa181: mov dword ptr [0xba82d0], eax
  W32((uint32_t)(0xba82d0u),eax);
L_004aa186:;
  // 0x4aa186: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa188: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa18b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004aa18c:;
  // 0x4aa18c: call 0x46b830
  esp-=4; W32(esp,0x4aa191u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa191: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa194: jne 0x4aa1f8
  if ((fa!=fb)) goto L_004aa1f8;
  // 0x4aa196: movzx edx, byte ptr [0x7128eef]
  edx=(uint32_t)(R8((uint32_t)(0x7128eefu)));
  // 0x4aa19d: mov eax, dword ptr [0xba82d0]
  eax=(uint32_t)(R32((uint32_t)(0xba82d0u)));
  // 0x4aa1a2: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4aa1a4: lea ecx, [eax + edx*4]
  ecx=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x4aa1a7: mov edx, dword ptr [ecx*4 + 0x6ca990]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6ca990u)));
  // 0x4aa1ae: lea eax, [edx*8 + 0x6cac60]
  eax=(uint32_t)((uint32_t)(edx*8u+0x6cac60u));
  // 0x4aa1b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aa1b6: push 0x69188c
  { uint32_t v=0x69188cu; esp-=4; W32(esp,v); }
  // 0x4aa1bb: call 0x41b6a0
  esp-=4; W32(esp,0x4aa1c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa1c0: mov eax, dword ptr [0xba82d0]
  eax=(uint32_t)(R32((uint32_t)(0xba82d0u)));
  // 0x4aa1c5: movzx ecx, byte ptr [0x7128eef]
  ecx=(uint32_t)(R8((uint32_t)(0x7128eefu)));
  // 0x4aa1cc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa1cf: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa1d0: mov dword ptr [0xba82d0], eax
  W32((uint32_t)(0xba82d0u),eax);
  // 0x4aa1d5: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4aa1d7: lea edx, [eax + ecx*4]
  edx=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x4aa1da: mov eax, dword ptr [edx*4 + 0x6ca990]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x6ca990u)));
  // 0x4aa1e1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa1e3: jne 0x4aa186
  if ((fr!=0)) goto L_004aa186;
  // 0x4aa1e5: mov dword ptr [0x7128efc], 0
  W32((uint32_t)(0x7128efcu),0x0u);
  // 0x4aa1ef: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4aa1f4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa1f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004aa1f8:;
  // 0x4aa1f8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa1fa: je 0x4aa186
  if ((fr==0)) goto L_004aa186;
  // 0x4aa1fc: push 0x691868
  { uint32_t v=0x691868u; esp-=4; W32(esp,v); }
  // 0x4aa201: mov dword ptr [0x7128efc], 0
  W32((uint32_t)(0x7128efcu),0x0u);
  // 0x4aa20b: call 0x41b6a0
  esp-=4; W32(esp,0x4aa210u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa210: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004aa213:;
  // 0x4aa213: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4aa218: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa21b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004aa230(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aa230: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aa231: call 0x60c590
  esp-=4; W32(esp,0x4aa236u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa236: cmp byte ptr [0x7128ef0], al
  { uint32_t a=R8((uint32_t)(0x7128ef0u)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa23c: je 0x4aa2e6
  if ((fa==fb)) goto L_004aa2e6;
  // 0x4aa242: call 0x60c590
  esp-=4; W32(esp,0x4aa247u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa247: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x4aa24a: mov al, byte ptr [0x7128ef0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x7128ef0u)))&0xffu);
  // 0x4aa24f: mov esi, dword ptr [ecx*8 + 0x6cad08]
  esi=(uint32_t)(R32((uint32_t)(ecx*8u+0x6cad08u)));
  // 0x4aa256: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x4aa259: mov edx, dword ptr [edx*8 + 0x6cad08]
  edx=(uint32_t)(R32((uint32_t)(edx*8u+0x6cad08u)));
  // 0x4aa260: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa262: jne 0x4aa2a4
  if ((fa!=fb)) goto L_004aa2a4;
  // 0x4aa264: call 0x60c590
  esp-=4; W32(esp,0x4aa269u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa269: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x4aa26c: mov al, byte ptr [0x7128ef0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x7128ef0u)))&0xffu);
  // 0x4aa271: mov esi, dword ptr [ecx*8 + 0x6cad0c]
  esi=(uint32_t)(R32((uint32_t)(ecx*8u+0x6cad0cu)));
  // 0x4aa278: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x4aa27b: mov edx, dword ptr [edx*8 + 0x6cad0c]
  edx=(uint32_t)(R32((uint32_t)(edx*8u+0x6cad0cu)));
  // 0x4aa282: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa284: jne 0x4aa2a4
  if ((fa!=fb)) goto L_004aa2a4;
  // 0x4aa286: push 0x691924
  { uint32_t v=0x691924u; esp-=4; W32(esp,v); }
  // 0x4aa28b: call 0x41b6a0
  esp-=4; W32(esp,0x4aa290u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa290: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa293: mov dword ptr [0x7128f00], 0
  W32((uint32_t)(0x7128f00u),0x0u);
  // 0x4aa29d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4aa2a2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aa2a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004aa2a4:;
  // 0x4aa2a4: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aa2a6: mov dword ptr [0xba82dc], 0x40400000
  W32((uint32_t)(0xba82dcu),0x40400000u);
  // 0x4aa2b0: je 0x4aa2bc
  if ((fr==0)) goto L_004aa2bc;
  // 0x4aa2b2: mov dword ptr [0xba82dc], 0x3f800000
  W32((uint32_t)(0xba82dcu),0x3f800000u);
L_004aa2bc:;
  // 0x4aa2bc: mov dword ptr [0xba82c8], 0
  W32((uint32_t)(0xba82c8u),0x0u);
  // 0x4aa2c6: call 0x60c590
  esp-=4; W32(esp,0x4aa2cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa2cb: mov byte ptr [0x7128ef0], al
  W8((uint32_t)(0x7128ef0u),(eax&0xffu));
  // 0x4aa2d0: mov dword ptr [0x7128f00], 1
  W32((uint32_t)(0x7128f00u),0x1u);
  // 0x4aa2da: mov dword ptr [0xba82cc], 0
  W32((uint32_t)(0xba82ccu),0x0u);
  // 0x4aa2e4: jmp 0x4aa2f3
  goto L_004aa2f3;
L_004aa2e6:;
  // 0x4aa2e6: mov eax, dword ptr [0x7128f00]
  eax=(uint32_t)(R32((uint32_t)(0x7128f00u)));
  // 0x4aa2eb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa2ed: je 0x4aa3ad
  if ((fr==0)) goto L_004aa3ad;
L_004aa2f3:;
  // 0x4aa2f3: mov eax, dword ptr [0xba82cc]
  eax=(uint32_t)(R32((uint32_t)(0xba82ccu)));
  // 0x4aa2f8: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aa2fb: je 0x4aa311
  if ((fa==fb)) goto L_004aa311;
  // 0x4aa2fd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa2fe: je 0x4aa371
  if (zf) goto L_004aa371;
  // 0x4aa300: mov dword ptr [0x7128f00], 0
  W32((uint32_t)(0x7128f00u),0x0u);
  // 0x4aa30a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4aa30f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aa310: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004aa311:;
  // 0x4aa311: call 0x60d8e0
  esp-=4; W32(esp,0x4aa316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aa316: fadd dword ptr [0xba82c8]
  { double v=(double)rt_f32(R32((uint32_t)(0xba82c8u))); y1=y1+v; }
  // 0x4aa31c: fst dword ptr [0xba82c8]
  W32((uint32_t)(0xba82c8u), rt_u32f((float)y1));
  // 0x4aa322: fcomp dword ptr [0xba82dc]
  { double v=(double)rt_f32(R32((uint32_t)(0xba82dcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aa328: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aa32a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aa32d: jp 0x4aa333
  if (pf) goto L_004aa333;
  // 0x4aa32f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa331: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aa332: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004aa333:;
  // 0x4aa333: fld dword ptr [0xba82c8]
  y1=((double)rt_f32(R32((uint32_t)(0xba82c8u))));
  // 0x4aa339: fcomp dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aa33f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aa341: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aa344: jne 0x4aa36b
  if ((fr!=0)) goto L_004aa36b;
  // 0x4aa346: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4aa348: push 0x83
  { uint32_t v=0x83u; esp-=4; W32(esp,v); }
  // 0x4aa34d: call 0x46b270
  esp-=4; W32(esp,0x4aa352u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa352: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4aa354: push 0x84
  { uint32_t v=0x84u; esp-=4; W32(esp,v); }
  // 0x4aa359: call 0x46b270
  esp-=4; W32(esp,0x4aa35eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa35e: push 0x691910
  { uint32_t v=0x691910u; esp-=4; W32(esp,v); }
  // 0x4aa363: call 0x41b6a0
  esp-=4; W32(esp,0x4aa368u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa368: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004aa36b:;
  // 0x4aa36b: inc dword ptr [0xba82cc]
  { uint32_t r=(R32((uint32_t)(0xba82ccu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xba82ccu),r); }
L_004aa371:;
  // 0x4aa371: movzx eax, byte ptr [0x7128ef0]
  eax=(uint32_t)(R8((uint32_t)(0x7128ef0u)));
  // 0x4aa378: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4aa37b: mov ecx, dword ptr [eax + 0x6cad0c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x6cad0cu)));
  // 0x4aa381: mov edx, dword ptr [eax + 0x6cad08]
  edx=(uint32_t)(R32((uint32_t)(eax+0x6cad08u)));
  // 0x4aa387: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aa388: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aa389: call 0x46b370
  esp-=4; W32(esp,0x4aa38eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa38e: movzx eax, byte ptr [0x7128ef0]
  eax=(uint32_t)(R8((uint32_t)(0x7128ef0u)));
  // 0x4aa395: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aa396: push 0x6918f4
  { uint32_t v=0x6918f4u; esp-=4; W32(esp,v); }
  // 0x4aa39b: call 0x41b6a0
  esp-=4; W32(esp,0x4aa3a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa3a0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa3a3: mov dword ptr [0x7128f00], 0
  W32((uint32_t)(0x7128f00u),0x0u);
L_004aa3ad:;
  // 0x4aa3ad: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4aa3b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aa3b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004aa3c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aa3c0: mov eax, dword ptr [0x7129140]
  eax=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x4aa3c5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa3c7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4aa3c8: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x4aa3cd: je 0x4aa3f8
  if ((fr==0)) goto L_004aa3f8;
  // 0x4aa3cf: cmp dword ptr [0x712914c], edi
  { uint32_t a=R32((uint32_t)(0x712914cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa3d5: jge 0x4aa3e0
  if (((int32_t)fa>=(int32_t)fb)) goto L_004aa3e0;
  // 0x4aa3d7: cmp dword ptr [0x7129158], 1
  { uint32_t a=R32((uint32_t)(0x7129158u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa3de: jne 0x4aa3f8
  if ((fa!=fb)) goto L_004aa3f8;
L_004aa3e0:;
  // 0x4aa3e0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4aa3e2: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4aa3e4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4aa3e6: call 0x46b6a0
  esp-=4; W32(esp,0x4aa3ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa3eb: push 0x6919b4
  { uint32_t v=0x6919b4u; esp-=4; W32(esp,v); }
  // 0x4aa3f0: call 0x41b6a0
  esp-=4; W32(esp,0x4aa3f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa3f5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004aa3f8:;
  // 0x4aa3f8: mov eax, dword ptr [0x7129178]
  eax=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x4aa3fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa3ff: je 0x4aa42a
  if ((fr==0)) goto L_004aa42a;
  // 0x4aa401: cmp dword ptr [0x7129184], edi
  { uint32_t a=R32((uint32_t)(0x7129184u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa407: jge 0x4aa412
  if (((int32_t)fa>=(int32_t)fb)) goto L_004aa412;
  // 0x4aa409: cmp dword ptr [0x7129190], 1
  { uint32_t a=R32((uint32_t)(0x7129190u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa410: jne 0x4aa42a
  if ((fa!=fb)) goto L_004aa42a;
L_004aa412:;
  // 0x4aa412: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4aa414: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4aa416: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4aa418: call 0x46b6a0
  esp-=4; W32(esp,0x4aa41du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa41d: push 0x691994
  { uint32_t v=0x691994u; esp-=4; W32(esp,v); }
  // 0x4aa422: call 0x41b6a0
  esp-=4; W32(esp,0x4aa427u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa427: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004aa42a:;
  // 0x4aa42a: cmp dword ptr [0x7129140], edi
  { uint32_t a=R32((uint32_t)(0x7129140u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa430: jne 0x4aa46c
  if ((fa!=fb)) goto L_004aa46c;
  // 0x4aa432: cmp dword ptr [0x7129178], edi
  { uint32_t a=R32((uint32_t)(0x7129178u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa438: jne 0x4aa46c
  if ((fa!=fb)) goto L_004aa46c;
  // 0x4aa43a: cmp dword ptr [0x7129144], 0x4e20
  { uint32_t a=R32((uint32_t)(0x7129144u)), b=0x4e20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa444: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4aa446: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4aa448: jge 0x4aa458
  if (((int32_t)fa>=(int32_t)fb)) goto L_004aa458;
  // 0x4aa44a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4aa44c: call 0x46b6a0
  esp-=4; W32(esp,0x4aa451u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa451: push 0x69196c
  { uint32_t v=0x69196cu; esp-=4; W32(esp,v); }
  // 0x4aa456: jmp 0x4aa464
  goto L_004aa464;
L_004aa458:;
  // 0x4aa458: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4aa45a: call 0x46b6a0
  esp-=4; W32(esp,0x4aa45fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa45f: push 0x691944
  { uint32_t v=0x691944u; esp-=4; W32(esp,v); }
L_004aa464:;
  // 0x4aa464: call 0x41b6a0
  esp-=4; W32(esp,0x4aa469u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa469: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004aa46c:;
  // 0x4aa46c: call 0x4a83c0
  esp-=4; W32(esp,0x4aa471u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a83c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa471: call 0x4a8b50
  esp-=4; W32(esp,0x4aa476u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa476: mov eax, dword ptr [0x7129280]
  eax=(uint32_t)(R32((uint32_t)(0x7129280u)));
  // 0x4aa47b: mov edx, 0x8000
  edx=(uint32_t)(0x8000u);
  // 0x4aa480: test word ptr [eax + 0x1e], dx
  { uint32_t r=R16((uint32_t)(eax+0x1eu))&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4aa484: jne 0x4aa4aa
  if ((fr!=0)) goto L_004aa4aa;
  // 0x4aa486: lea ecx, [eax + 0x2c]
  ecx=(uint32_t)((uint32_t)(eax+0x2cu));
  // 0x4aa489: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004aa490:;
  // 0x4aa490: cmp word ptr [ecx - 0x10], di
  { uint32_t a=R16((uint32_t)(ecx+0xfffffff0u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa494: jne 0x4aa4a1
  if ((fa!=fb)) goto L_004aa4a1;
  // 0x4aa496: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4aa498: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aa49a: je 0x4aa4a1
  if ((fr==0)) goto L_004aa4a1;
  // 0x4aa49c: and eax, 0xfffffffb
  { uint32_t r=eax&0xfffffffbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa49f: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_004aa4a1:;
  // 0x4aa4a1: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4aa4a4: test word ptr [ecx - 0xe], dx
  { uint32_t r=R16((uint32_t)(ecx+0xfffffff2u))&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4aa4a8: je 0x4aa490
  if ((fr==0)) goto L_004aa490;
L_004aa4aa:;
  // 0x4aa4aa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4aa4ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004aa4b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aa4b0: cmp dword ptr [0x7129140], 2
  { uint32_t a=R32((uint32_t)(0x7129140u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa4b7: jne 0x4aa4db
  if ((fa!=fb)) goto L_004aa4db;
  // 0x4aa4b9: mov eax, dword ptr [0x7129158]
  eax=(uint32_t)(R32((uint32_t)(0x7129158u)));
  // 0x4aa4be: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa4c1: jl 0x4aa4db
  if (((int32_t)fa<(int32_t)fb)) goto L_004aa4db;
  // 0x4aa4c3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4aa4c5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa4c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aa4c7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4aa4c9: call 0x46b6a0
  esp-=4; W32(esp,0x4aa4ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa4ce: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa4d1: mov dword ptr [0x7129158], 1
  W32((uint32_t)(0x7129158u),0x1u);
L_004aa4db:;
  // 0x4aa4db: cmp dword ptr [0x7129178], 2
  { uint32_t a=R32((uint32_t)(0x7129178u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa4e2: jne 0x4aa506
  if ((fa!=fb)) goto L_004aa506;
  // 0x4aa4e4: mov eax, dword ptr [0x7129190]
  eax=(uint32_t)(R32((uint32_t)(0x7129190u)));
  // 0x4aa4e9: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa4ec: jl 0x4aa506
  if (((int32_t)fa<(int32_t)fb)) goto L_004aa506;
  // 0x4aa4ee: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4aa4f0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa4f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aa4f2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4aa4f4: call 0x46b6a0
  esp-=4; W32(esp,0x4aa4f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa4f9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa4fc: mov dword ptr [0x7129190], 1
  W32((uint32_t)(0x7129190u),0x1u);
L_004aa506:;
  // 0x4aa506: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004aa510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aa510: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aa511: mov dword ptr [0x7128f08], 0
  W32((uint32_t)(0x7128f08u),0x0u);
  // 0x4aa51b: call 0x60c590
  esp-=4; W32(esp,0x4aa520u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa520: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4aa523: add eax, -0xf
  { uint32_t a=eax, b=0xfffffff1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aa526: cmp eax, 0x17
  { uint32_t a=eax, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa529: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x4aa52e: ja 0x4aa583
  if ((fa>fb)) goto L_004aa583;
  // 0x4aa530: movzx eax, byte ptr [eax + 0x4aa5d0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4aa5d0u)));
  // 0x4aa537: jmp dword ptr [eax*4 + 0x4aa5b8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4aa5b8u)); switch (t) { case 0x4aa53eu: goto L_004aa53e; case 0x4aa548u: goto L_004aa548; case 0x4aa554u: goto L_004aa554; case 0x4aa55eu: goto L_004aa55e; case 0x4aa574u: goto L_004aa574; case 0x4aa583u: goto L_004aa583; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004aa53e:;
  // 0x4aa53e: mov eax, dword ptr [0x715d0bc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0bcu)));
  // 0x4aa543: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aa546: jmp 0x4aa57b
  goto L_004aa57b;
L_004aa548:;
  // 0x4aa548: test dword ptr [0x715d064], 0x200000
  { uint32_t r=R32((uint32_t)(0x715d064u))&0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa552: jmp 0x4aa57b
  goto L_004aa57b;
L_004aa554:;
  // 0x4aa554: mov eax, dword ptr [0x715d064]
  eax=(uint32_t)(R32((uint32_t)(0x715d064u)));
  // 0x4aa559: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aa55c: jmp 0x4aa57b
  goto L_004aa57b;
L_004aa55e:;
  // 0x4aa55e: mov eax, dword ptr [0x715d068]
  eax=(uint32_t)(R32((uint32_t)(0x715d068u)));
  // 0x4aa563: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aa566: je 0x4aa583
  if ((fr==0)) goto L_004aa583;
  // 0x4aa568: mov dword ptr [0x7128f08], 0xa
  W32((uint32_t)(0x7128f08u),0xau);
  // 0x4aa572: jmp 0x4aa583
  goto L_004aa583;
L_004aa574:;
  // 0x4aa574: test byte ptr [0x715d064], 0x10
  { uint32_t r=R8((uint32_t)(0x715d064u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
L_004aa57b:;
  // 0x4aa57b: je 0x4aa583
  if (zf) goto L_004aa583;
  // 0x4aa57d: mov dword ptr [0x7128f08], esi
  W32((uint32_t)(0x7128f08u),esi);
L_004aa583:;
  // 0x4aa583: call 0x4a9780
  esp-=4; W32(esp,0x4aa588u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a9780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa588: call 0x4a8b80
  esp-=4; W32(esp,0x4aa58du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa58d: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa590: je 0x4aa5a8
  if ((fa==fb)) goto L_004aa5a8;
  // 0x4aa592: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4aa594: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4aa596: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4aa598: call 0x4a8b80
  esp-=4; W32(esp,0x4aa59du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa59d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aa59e: call 0x46d200
  esp-=4; W32(esp,0x4aa5a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa5a3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa5a6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aa5a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004aa5a8:;
  // 0x4aa5a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aa5a9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4aa5ab: call 0x46b5d0
  esp-=4; W32(esp,0x4aa5b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b5d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4aa5b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa5b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4aa5b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004aa5f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aa5f0: mov eax, dword ptr [0xba82d4]
  eax=(uint32_t)(R32((uint32_t)(0xba82d4u)));
  // 0x4aa5f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004aa610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aa610: mov dword ptr [0xba82d4], 0
  W32((uint32_t)(0xba82d4u),0x0u);
  // 0x4aa61a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004aa6b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aa6b0: sub esp, 0x98
  { uint32_t a=esp, b=0x98u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa6b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4aa6b7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aa6b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aa6b9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4aa6ba: call 0x5f1bc0
  esp-=4; W32(esp,0x4aa6bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa6bf: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4aa6c1: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa6c4: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4aa6c8: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x4aa6cd: mov ebx, 3
  ebx=(uint32_t)(0x3u);
  // 0x4aa6d2: jne 0x4aaab7
  if ((fa!=fb)) goto L_004aaab7;
  // 0x4aa6d8: mov eax, dword ptr [0x7128ee4]
  eax=(uint32_t)(R32((uint32_t)(0x7128ee4u)));
  // 0x4aa6dd: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa6df: ja 0x4aaab7
  if ((fa>fb)) goto L_004aaab7;
  // 0x4aa6e5: jmp dword ptr [eax*4 + 0x4ab2d8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4ab2d8u)); switch (t) { case 0x4aa6ecu: goto L_004aa6ec; case 0x4aa95du: goto L_004aa95d; case 0x4aa9c4u: goto L_004aa9c4; case 0x4aaa88u: goto L_004aaa88; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004aa6ec:;
  // 0x4aa6ec: call 0x60c590
  esp-=4; W32(esp,0x4aa6f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa6f1: cmp al, byte ptr [0x7128eec]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(0x7128eecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa6f7: mov byte ptr [0x7128eed], al
  W8((uint32_t)(0x7128eedu),(eax&0xffu));
  // 0x4aa6fc: je 0x4aa809
  if ((fa==fb)) goto L_004aa809;
  // 0x4aa702: push 0x691a9c
  { uint32_t v=0x691a9cu; esp-=4; W32(esp,v); }
  // 0x4aa707: call 0x41b6a0
  esp-=4; W32(esp,0x4aa70cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa70c: movzx eax, byte ptr [0x7128eed]
  eax=(uint32_t)(R8((uint32_t)(0x7128eedu)));
  // 0x4aa713: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aa714: call 0x4df730
  esp-=4; W32(esp,0x4aa719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa719: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa71c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa71e: je 0x4aa777
  if ((fr==0)) goto L_004aa777;
  // 0x4aa720: cmp dword ptr [0x7129140], ebp
  { uint32_t a=R32((uint32_t)(0x7129140u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa726: je 0x4aa746
  if ((fa==fb)) goto L_004aa746;
  // 0x4aa728: call 0x46b530
  esp-=4; W32(esp,0x4aa72du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa72d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa72f: je 0x4aa73a
  if ((fr==0)) goto L_004aa73a;
  // 0x4aa731: call 0x46b550
  esp-=4; W32(esp,0x4aa736u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa736: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa738: je 0x4aa746
  if ((fr==0)) goto L_004aa746;
L_004aa73a:;
  // 0x4aa73a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aa73b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4aa73d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aa73e: call 0x46b6a0
  esp-=4; W32(esp,0x4aa743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa743: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004aa746:;
  // 0x4aa746: cmp dword ptr [0x7129178], ebp
  { uint32_t a=R32((uint32_t)(0x7129178u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa74c: je 0x4aa76c
  if ((fa==fb)) goto L_004aa76c;
  // 0x4aa74e: call 0x46b530
  esp-=4; W32(esp,0x4aa753u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa753: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa755: je 0x4aa760
  if ((fr==0)) goto L_004aa760;
  // 0x4aa757: call 0x46b550
  esp-=4; W32(esp,0x4aa75cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa75c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa75e: je 0x4aa76c
  if ((fa==fb)) goto L_004aa76c;
L_004aa760:;
  // 0x4aa760: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aa761: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4aa763: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aa764: call 0x46b6a0
  esp-=4; W32(esp,0x4aa769u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa769: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004aa76c:;
  // 0x4aa76c: mov dword ptr [0x7128ee4], esi
  W32((uint32_t)(0x7128ee4u),esi);
  // 0x4aa772: jmp 0x4aaab7
  goto L_004aaab7;
L_004aa777:;
  // 0x4aa777: movzx ecx, byte ptr [0x7128eed]
  ecx=(uint32_t)(R8((uint32_t)(0x7128eedu)));
  // 0x4aa77e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aa77f: call 0x4df750
  esp-=4; W32(esp,0x4aa784u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa784: movzx edx, byte ptr [0x7128eed]
  edx=(uint32_t)(R8((uint32_t)(0x7128eedu)));
  // 0x4aa78b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aa78c: push 0x691a70
  { uint32_t v=0x691a70u; esp-=4; W32(esp,v); }
  // 0x4aa791: call 0x41b6a0
  esp-=4; W32(esp,0x4aa796u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa796: mov eax, dword ptr [0x691a60]
  eax=(uint32_t)(R32((uint32_t)(0x691a60u)));
  // 0x4aa79b: mov edx, dword ptr [0x691a68]
  edx=(uint32_t)(R32((uint32_t)(0x691a68u)));
  // 0x4aa7a1: mov ecx, dword ptr [0x691a64]
  ecx=(uint32_t)(R32((uint32_t)(0x691a64u)));
  // 0x4aa7a7: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4aa7ab: mov eax, dword ptr [0x691a6c]
  eax=(uint32_t)(R32((uint32_t)(0x691a6cu)));
  // 0x4aa7b0: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x4aa7b4: movzx eax, byte ptr [0x7128eed]
  eax=(uint32_t)(R8((uint32_t)(0x7128eedu)));
  // 0x4aa7bb: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4aa7be: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa7c1: add eax, 0x6ca090
  { uint32_t a=eax, b=0x6ca090u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aa7c6: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x4aa7ca: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4aa7ce: mov edx, eax
  edx=(uint32_t)(eax);
L_004aa7d0:;
  // 0x4aa7d0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x4aa7d2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa7d3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aa7d5: jne 0x4aa7d0
  if ((fr!=0)) goto L_004aa7d0;
  // 0x4aa7d7: lea edi, [esp + 0x28]
  edi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4aa7db: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aa7dd: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4aa7de: mov edi, edi
  edi=(uint32_t)(edi);
L_004aa7e0:;
  // 0x4aa7e0: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x4aa7e3: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4aa7e4: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aa7e6: jne 0x4aa7e0
  if ((fr!=0)) goto L_004aa7e0;
  // 0x4aa7e8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4aa7ea: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4aa7ed: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4aa7ef: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4aa7f1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4aa7f3: and ecx, ebx
  { uint32_t r=ecx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4aa7f5: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x4aa7f7: mov ecx, dword ptr [0x7128f10]
  ecx=(uint32_t)(R32((uint32_t)(0x7128f10u)));
  // 0x4aa7fd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aa7fe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aa7ff: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4aa803: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aa804: jmp 0x4aaa73
  goto L_004aaa73;
L_004aa809:;
  // 0x4aa809: cmp dword ptr [0x7128ef4], ebp
  { uint32_t a=R32((uint32_t)(0x7128ef4u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa80f: je 0x4aa81c
  if ((fa==fb)) goto L_004aa81c;
  // 0x4aa811: call 0x4aa510
  esp-=4; W32(esp,0x4aa816u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aa510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa816: mov dword ptr [0x7128ef4], ebp
  W32((uint32_t)(0x7128ef4u),ebp);
L_004aa81c:;
  // 0x4aa81c: call 0x4670b0
  esp-=4; W32(esp,0x4aa821u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004670b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa821: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa823: je 0x4aa951
  if ((fa==fb)) goto L_004aa951;
  // 0x4aa829: call 0x4986b0
  esp-=4; W32(esp,0x4aa82eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004986b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa82e: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa831: je 0x4aa951
  if ((fa==fb)) goto L_004aa951;
  // 0x4aa837: mov eax, dword ptr [0x7128ee0]
  eax=(uint32_t)(R32((uint32_t)(0x7128ee0u)));
  // 0x4aa83c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa83e: je 0x4aa951
  if ((fr==0)) goto L_004aa951;
  // 0x4aa844: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x4aa848: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4aa84a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aa84b: call 0x4c7630
  esp-=4; W32(esp,0x4aa850u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c7630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa850: mov edx, dword ptr [esp + 0xa4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4aa857: mov ecx, dword ptr [esp + 0xa0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x4aa85e: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4aa865: mov dword ptr [0x7129288], edx
  W32((uint32_t)(0x7129288u),edx);
  // 0x4aa86b: mov dword ptr [0x7129284], ecx
  W32((uint32_t)(0x7129284u),ecx);
  // 0x4aa871: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4aa878: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4aa87c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aa87d: mov dword ptr [0x712928c], eax
  W32((uint32_t)(0x712928cu),eax);
  // 0x4aa882: mov dword ptr [0x7129290], ecx
  W32((uint32_t)(0x7129290u),ecx);
  // 0x4aa888: call 0x472fe0
  esp-=4; W32(esp,0x4aa88du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa88d: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4aa891: mov dword ptr [0x7129288], eax
  W32((uint32_t)(0x7129288u),eax);
  // 0x4aa896: mov dword ptr [0x7129294], 0x42c80000
  W32((uint32_t)(0x7129294u),0x42c80000u);
  // 0x4aa8a0: call 0x4a96c0
  esp-=4; W32(esp,0x4aa8a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a96c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa8a5: push 0x7129280
  { uint32_t v=0x7129280u; esp-=4; W32(esp,v); }
  // 0x4aa8aa: mov dword ptr [0x7129298], eax
  W32((uint32_t)(0x7129298u),eax);
  // 0x4aa8af: call 0x4a90f0
  esp-=4; W32(esp,0x4aa8b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a90f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa8b4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa8b7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa8b9: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4aa8bd: mov edx, 0x71290c0
  edx=(uint32_t)(0x71290c0u);
L_004aa8c2:;
  // 0x4aa8c2: mov ebp, dword ptr [0x712929c]
  ebp=(uint32_t)(R32((uint32_t)(0x712929cu)));
  // 0x4aa8c8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4aa8ca: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4aa8cc: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa8ce: jle 0x4aa915
  if (((fr==0||((fr>>31)&1u)))) goto L_004aa915;
  // 0x4aa8d0: lea eax, [eax + 0x71292a8]
  eax=(uint32_t)((uint32_t)(eax+0x71292a8u));
  // 0x4aa8d6: jmp 0x4aa8e0
  goto L_004aa8e0;
L_004aa8e0:;
  // 0x4aa8e0: movsx ecx, byte ptr [eax - 8]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+0xfffffff8u)));
  // 0x4aa8e4: mov ebx, dword ptr [esi*4 + 0x6ca590]
  ebx=(uint32_t)(R32((uint32_t)(esi*4u+0x6ca590u)));
  // 0x4aa8eb: cmp ebx, dword ptr [ecx*4 + 0x6ca590]
  { uint32_t a=ebx, b=R32((uint32_t)(ecx*4u+0x6ca590u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa8f2: jge 0x4aa8f6
  if (((int32_t)fa>=(int32_t)fb)) goto L_004aa8f6;
  // 0x4aa8f4: mov esi, ecx
  esi=(uint32_t)(ecx);
L_004aa8f6:;
  // 0x4aa8f6: movsx ecx, byte ptr [eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x4aa8f9: mov ebx, dword ptr [edi*4 + 0x6ca590]
  ebx=(uint32_t)(R32((uint32_t)(edi*4u+0x6ca590u)));
  // 0x4aa900: cmp ebx, dword ptr [ecx*4 + 0x6ca590]
  { uint32_t a=ebx, b=R32((uint32_t)(ecx*4u+0x6ca590u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa907: jge 0x4aa90b
  if (((int32_t)fa>=(int32_t)fb)) goto L_004aa90b;
  // 0x4aa909: mov edi, ecx
  edi=(uint32_t)(ecx);
L_004aa90b:;
  // 0x4aa90b: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aa90e: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4aa90f: jne 0x4aa8e0
  if (!zf) goto L_004aa8e0;
  // 0x4aa911: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa913: jne 0x4aa922
  if ((fr!=0)) goto L_004aa922;
L_004aa915:;
  // 0x4aa915: cmp dword ptr [edx], 0
  { uint32_t a=R32((uint32_t)(edx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa918: je 0x4aa939
  if ((fa==fb)) goto L_004aa939;
  // 0x4aa91a: mov dword ptr [edx], 3
  W32((uint32_t)(edx),0x3u);
  // 0x4aa920: jmp 0x4aa939
  goto L_004aa939;
L_004aa922:;
  // 0x4aa922: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4aa924: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa926: je 0x4aa92d
  if ((fr==0)) goto L_004aa92d;
  // 0x4aa928: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa92b: jne 0x4aa939
  if ((fa!=fb)) goto L_004aa939;
L_004aa92d:;
  // 0x4aa92d: mov dword ptr [edx], 1
  W32((uint32_t)(edx),0x1u);
  // 0x4aa933: mov dword ptr [edx + 4], esi
  W32((uint32_t)(edx+0x4u),esi);
  // 0x4aa936: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
L_004aa939:;
  // 0x4aa939: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4aa93d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aa93e: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4aa941: cmp edx, 0x7129140
  { uint32_t a=edx, b=0x7129140u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa947: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4aa94b: jl 0x4aa8c2
  if (((int32_t)fa<(int32_t)fb)) goto L_004aa8c2;
L_004aa951:;
  // 0x4aa951: call 0x4a8b10
  esp-=4; W32(esp,0x4aa956u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a8b10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa956: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4aa958: jmp 0x4aaab7
  goto L_004aaab7;
L_004aa95d:;
  // 0x4aa95d: cmp dword ptr [0x7129140], ebp
  { uint32_t a=R32((uint32_t)(0x7129140u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa963: jne 0x4aa97f
  if ((fa!=fb)) goto L_004aa97f;
  // 0x4aa965: cmp dword ptr [0x7129178], ebp
  { uint32_t a=R32((uint32_t)(0x7129178u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa96b: je 0x4aa9a5
  if ((fa==fb)) goto L_004aa9a5;
  // 0x4aa96d: call 0x46b530
  esp-=4; W32(esp,0x4aa972u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa972: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa974: je 0x4aa97f
  if ((fr==0)) goto L_004aa97f;
  // 0x4aa976: call 0x46b550
  esp-=4; W32(esp,0x4aa97bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa97b: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa97d: je 0x4aa9a5
  if ((fa==fb)) goto L_004aa9a5;
L_004aa97f:;
  // 0x4aa97f: cmp dword ptr [0x7129178], ebp
  { uint32_t a=R32((uint32_t)(0x7129178u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aa985: jne 0x4aaab7
  if ((fa!=fb)) goto L_004aaab7;
  // 0x4aa98b: call 0x46b530
  esp-=4; W32(esp,0x4aa990u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa990: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa992: je 0x4aaab7
  if ((fr==0)) goto L_004aaab7;
  // 0x4aa998: call 0x46b550
  esp-=4; W32(esp,0x4aa99du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa99d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa99f: jne 0x4aaab7
  if ((fr!=0)) goto L_004aaab7;
L_004aa9a5:;
  // 0x4aa9a5: movzx ecx, byte ptr [0x7128eed]
  ecx=(uint32_t)(R8((uint32_t)(0x7128eedu)));
  // 0x4aa9ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aa9ad: call 0x4df660
  esp-=4; W32(esp,0x4aa9b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa9b2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa9b5: mov dword ptr [0x7128ee4], 2
  W32((uint32_t)(0x7128ee4u),0x2u);
  // 0x4aa9bf: jmp 0x4aaab7
  goto L_004aaab7;
L_004aa9c4:;
  // 0x4aa9c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aa9c5: call 0x4a86b0
  esp-=4; W32(esp,0x4aa9cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a86b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa9ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aa9cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aa9cf: je 0x4aaab7
  if ((fr==0)) goto L_004aaab7;
  // 0x4aa9d5: movzx edx, byte ptr [0x7128eed]
  edx=(uint32_t)(R8((uint32_t)(0x7128eedu)));
  // 0x4aa9dc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aa9dd: call 0x4df750
  esp-=4; W32(esp,0x4aa9e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004df750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aa9e2: movzx eax, byte ptr [0x7128eed]
  eax=(uint32_t)(R8((uint32_t)(0x7128eedu)));
  // 0x4aa9e9: mov ecx, dword ptr [eax*4 + 0x6d6890]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x6d6890u)));
  // 0x4aa9f0: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4aa9f3: add ecx, 0x6c9a00
  { uint32_t a=ecx, b=0x6c9a00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4aa9f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aa9fa: push 0x691a48
  { uint32_t v=0x691a48u; esp-=4; W32(esp,v); }
  // 0x4aa9ff: call 0x41b6a0
  esp-=4; W32(esp,0x4aaa04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aaa04: mov eax, dword ptr [0x691a64]
  eax=(uint32_t)(R32((uint32_t)(0x691a64u)));
  // 0x4aaa09: mov edx, dword ptr [0x691a60]
  edx=(uint32_t)(R32((uint32_t)(0x691a60u)));
  // 0x4aaa0f: mov ecx, dword ptr [0x691a68]
  ecx=(uint32_t)(R32((uint32_t)(0x691a68u)));
  // 0x4aaa15: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4aaa19: movzx eax, byte ptr [0x7128eed]
  eax=(uint32_t)(R8((uint32_t)(0x7128eedu)));
  // 0x4aaa20: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4aaa24: mov edx, dword ptr [0x691a6c]
  edx=(uint32_t)(R32((uint32_t)(0x691a6cu)));
  // 0x4aaa2a: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4aaa2d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aaa30: add eax, 0x6ca090
  { uint32_t a=eax, b=0x6ca090u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aaa35: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4aaa39: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4aaa3d: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4aaa3f: nop 
L_004aaa40:;
  // 0x4aaa40: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x4aaa42: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aaa43: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aaa45: jne 0x4aaa40
  if ((fr!=0)) goto L_004aaa40;
  // 0x4aaa47: lea edi, [esp + 0x28]
  edi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4aaa4b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aaa4d: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4aaa4e: mov edi, edi
  edi=(uint32_t)(edi);
L_004aaa50:;
  // 0x4aaa50: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x4aaa53: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4aaa54: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aaa56: jne 0x4aaa50
  if ((fr!=0)) goto L_004aaa50;
  // 0x4aaa58: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4aaa5a: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4aaa5d: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4aaa5f: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4aaa61: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4aaa63: mov eax, dword ptr [0x7128f10]
  eax=(uint32_t)(R32((uint32_t)(0x7128f10u)));
  // 0x4aaa68: and ecx, ebx
  { uint32_t r=ecx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4aaa6a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aaa6b: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x4aaa6d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aaa6e: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4aaa72: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_004aaa73:;
  // 0x4aaa73: call 0x5ff280
  esp-=4; W32(esp,0x4aaa78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aaa78: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aaa7b: mov dword ptr [0xba82e0], eax
  W32((uint32_t)(0xba82e0u),eax);
  // 0x4aaa80: mov dword ptr [0x7128ee4], ebx
  W32((uint32_t)(0x7128ee4u),ebx);
  // 0x4aaa86: jmp 0x4aaab7
  goto L_004aaab7;
L_004aaa88:;
  // 0x4aaa88: mov edx, dword ptr [0xba82e0]
  edx=(uint32_t)(R32((uint32_t)(0xba82e0u)));
  // 0x4aaa8e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aaa8f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aaa90: call 0x5ff1c0
  esp-=4; W32(esp,0x4aaa95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aaa95: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aaa98: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aaa9a: je 0x4aaab7
  if ((fr==0)) goto L_004aaab7;
  // 0x4aaa9c: mov al, byte ptr [0x7128eed]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x7128eedu)))&0xffu);
  // 0x4aaaa1: mov byte ptr [0x7128eec], al
  W8((uint32_t)(0x7128eecu),(eax&0xffu));
  // 0x4aaaa6: call 0x46c410
  esp-=4; W32(esp,0x4aaaabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c410(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aaaab: mov dword ptr [0x7128ef4], esi
  W32((uint32_t)(0x7128ef4u),esi);
  // 0x4aaab1: mov dword ptr [0x7128ee4], ebp
  W32((uint32_t)(0x7128ee4u),ebp);
L_004aaab7:;
  // 0x4aaab7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aaab8: call 0x46b3a0
  esp-=4; W32(esp,0x4aaabdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aaabd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4aaabf: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4aaac1: call 0x46b3a0
  esp-=4; W32(esp,0x4aaac6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aaac6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4aaac8: mov eax, dword ptr [0x7129140]
  eax=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x4aaacd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aaad0: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4aaad3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aaad6: jne 0x4aab1f
  if ((fa!=fb)) goto L_004aab1f;
  // 0x4aaad8: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aaadb: jne 0x4aab59
  if ((fa!=fb)) goto L_004aab59;
  // 0x4aaadd: call 0x46b550
  esp-=4; W32(esp,0x4aaae2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aaae2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aaae4: jne 0x4aab13
  if ((fr!=0)) goto L_004aab13;
  // 0x4aaae6: cmp dword ptr [0x7128ee4], ebp
  { uint32_t a=R32((uint32_t)(0x7128ee4u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aaaec: jne 0x4aab04
  if ((fa!=fb)) goto L_004aab04;
  // 0x4aaaee: mov dword ptr [0x715d044], 1
  W32((uint32_t)(0x715d044u),0x1u);
  // 0x4aaaf8: mov dword ptr [0x7129140], 3
  W32((uint32_t)(0x7129140u),0x3u);
  // 0x4aab02: jmp 0x4aab59
  goto L_004aab59;
L_004aab04:;
  // 0x4aab04: push 0x691a1c
  { uint32_t v=0x691a1cu; esp-=4; W32(esp,v); }
  // 0x4aab09: call 0x41b6a0
  esp-=4; W32(esp,0x4aab0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aab0e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aab11: jmp 0x4aab59
  goto L_004aab59;
L_004aab13:;
  // 0x4aab13: mov dword ptr [0x7129140], 2
  W32((uint32_t)(0x7129140u),0x2u);
  // 0x4aab1d: jmp 0x4aab59
  goto L_004aab59;
L_004aab1f:;
  // 0x4aab1f: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aab22: jne 0x4aab59
  if ((fa!=fb)) goto L_004aab59;
  // 0x4aab24: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aab26: jne 0x4aab59
  if ((fa!=fb)) goto L_004aab59;
  // 0x4aab28: call 0x46b550
  esp-=4; W32(esp,0x4aab2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aab2d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aab2f: jne 0x4aab43
  if ((fr!=0)) goto L_004aab43;
  // 0x4aab31: mov dword ptr [0x715d040], ebp
  W32((uint32_t)(0x715d040u),ebp);
  // 0x4aab37: mov dword ptr [0x715d044], ebp
  W32((uint32_t)(0x715d044u),ebp);
  // 0x4aab3d: mov dword ptr [0x715d04c], ebp
  W32((uint32_t)(0x715d04cu),ebp);
L_004aab43:;
  // 0x4aab43: mov dword ptr [0x7129140], ebp
  W32((uint32_t)(0x7129140u),ebp);
  // 0x4aab49: mov dword ptr [0x7129144], ebx
  W32((uint32_t)(0x7129144u),ebx);
  // 0x4aab4f: mov dword ptr [0x712912c], 0
  W32((uint32_t)(0x712912cu),0x0u);
L_004aab59:;
  // 0x4aab59: mov eax, dword ptr [0x7129178]
  eax=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x4aab5e: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aab61: jne 0x4aabab
  if ((fa!=fb)) goto L_004aabab;
  // 0x4aab63: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aab66: jne 0x4aabe6
  if ((fa!=fb)) goto L_004aabe6;
  // 0x4aab68: call 0x46b550
  esp-=4; W32(esp,0x4aab6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aab6d: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aab70: jne 0x4aab9f
  if ((fa!=fb)) goto L_004aab9f;
  // 0x4aab72: cmp dword ptr [0x7128ee4], ebp
  { uint32_t a=R32((uint32_t)(0x7128ee4u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aab78: jne 0x4aab90
  if ((fa!=fb)) goto L_004aab90;
  // 0x4aab7a: mov dword ptr [0x715d044], 1
  W32((uint32_t)(0x715d044u),0x1u);
  // 0x4aab84: mov dword ptr [0x7129178], 3
  W32((uint32_t)(0x7129178u),0x3u);
  // 0x4aab8e: jmp 0x4aabe6
  goto L_004aabe6;
L_004aab90:;
  // 0x4aab90: push 0x691a1c
  { uint32_t v=0x691a1cu; esp-=4; W32(esp,v); }
  // 0x4aab95: call 0x41b6a0
  esp-=4; W32(esp,0x4aab9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aab9a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aab9d: jmp 0x4aabe6
  goto L_004aabe6;
L_004aab9f:;
  // 0x4aab9f: mov dword ptr [0x7129178], 2
  W32((uint32_t)(0x7129178u),0x2u);
  // 0x4aaba9: jmp 0x4aabe6
  goto L_004aabe6;
L_004aabab:;
  // 0x4aabab: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aabae: jne 0x4aabe6
  if ((fa!=fb)) goto L_004aabe6;
  // 0x4aabb0: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aabb2: jne 0x4aabe6
  if ((fa!=fb)) goto L_004aabe6;
  // 0x4aabb4: call 0x46b550
  esp-=4; W32(esp,0x4aabb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aabb9: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aabbc: jne 0x4aabd0
  if ((fa!=fb)) goto L_004aabd0;
  // 0x4aabbe: mov dword ptr [0x715d040], ebp
  W32((uint32_t)(0x715d040u),ebp);
  // 0x4aabc4: mov dword ptr [0x715d044], ebp
  W32((uint32_t)(0x715d044u),ebp);
  // 0x4aabca: mov dword ptr [0x715d04c], ebp
  W32((uint32_t)(0x715d04cu),ebp);
L_004aabd0:;
  // 0x4aabd0: mov dword ptr [0x7129178], ebp
  W32((uint32_t)(0x7129178u),ebp);
  // 0x4aabd6: mov dword ptr [0x712917c], ebx
  W32((uint32_t)(0x712917cu),ebx);
  // 0x4aabdc: mov dword ptr [0x712913c], 0
  W32((uint32_t)(0x712913cu),0x0u);
L_004aabe6:;
  // 0x4aabe6: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4aabea: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aabed: je 0x4aac0e
  if ((fa==fb)) goto L_004aac0e;
  // 0x4aabef: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aabf2: je 0x4aac0e
  if ((fa==fb)) goto L_004aac0e;
  // 0x4aabf4: call 0x60d8e0
  esp-=4; W32(esp,0x4aabf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aabf9: fdiv dword ptr [0x6ca5b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6ca5b8u))); y1=y1/v; }
  // 0x4aabff: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4aac03: call 0x46bb50
  esp-=4; W32(esp,0x4aac08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046bb50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aac08: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x4aac0c: jmp 0x4aac26
  goto L_004aac26;
L_004aac0e:;
  // 0x4aac0e: call 0x46bb50
  esp-=4; W32(esp,0x4aac13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046bb50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aac13: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4aac17: call 0x60d8e0
  esp-=4; W32(esp,0x4aac1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aac1c: fdiv dword ptr [0x6ca5b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6ca5b8u))); y1=y1/v; }
  // 0x4aac22: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v-y1; }
L_004aac26:;
  // 0x4aac26: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aac27: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4aac2a: call 0x46ca40
  esp-=4; W32(esp,0x4aac2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046ca40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aac2f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aac32: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4aac34: mov esi, 0x715cff4
  esi=(uint32_t)(0x715cff4u);
  // 0x4aac39: mov ebp, 4
  ebp=(uint32_t)(0x4u);
  // 0x4aac3e: mov edi, edi
  edi=(uint32_t)(edi);
L_004aac40:;
  // 0x4aac40: mov eax, dword ptr [esi - 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffecu)));
  // 0x4aac43: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aac45: je 0x4aaccf
  if ((fr==0)) goto L_004aaccf;
  // 0x4aac4b: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4aac4d: fcomp dword ptr [esi - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aac50: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aac52: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aac55: jnp 0x4aacb7
  if (!pf) goto L_004aacb7;
  // 0x4aac57: cmp dword ptr [esi - 0x10], ebp
  { uint32_t a=R32((uint32_t)(esi+0xfffffff0u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aac5a: jne 0x4aac63
  if ((fa!=fb)) goto L_004aac63;
  // 0x4aac5c: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4aac5e: mov dword ptr [esi - 0xc], ecx
  W32((uint32_t)(esi+0xfffffff4u),ecx);
  // 0x4aac61: jmp 0x4aacb7
  goto L_004aacb7;
L_004aac63:;
  // 0x4aac63: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4aac65: fcomp dword ptr [esi - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aac68: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aac6a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aac6d: jne 0x4aac94
  if ((fr!=0)) goto L_004aac94;
  // 0x4aac6f: call 0x60d8e0
  esp-=4; W32(esp,0x4aac74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aac74: mov edx, dword ptr [esi - 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffff0u)));
  // 0x4aac77: fdiv dword ptr [edx*4 + 0x6ca5b0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0x6ca5b0u))); y1=y1/v; }
  // 0x4aac7e: fadd dword ptr [esi - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))); y1=y1+v; }
  // 0x4aac81: fst dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1));
  // 0x4aac84: fcomp dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aac86: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aac88: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aac8b: jne 0x4aacb7
  if ((fr!=0)) goto L_004aacb7;
  // 0x4aac8d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4aac8f: mov dword ptr [esi - 0xc], eax
  W32((uint32_t)(esi+0xfffffff4u),eax);
  // 0x4aac92: jmp 0x4aacb7
  goto L_004aacb7;
L_004aac94:;
  // 0x4aac94: call 0x60d8e0
  esp-=4; W32(esp,0x4aac99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aac99: mov ecx, dword ptr [esi - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffff0u)));
  // 0x4aac9c: fdiv dword ptr [ecx*4 + 0x6ca5b0]
  { double v=(double)rt_f32(R32((uint32_t)(ecx*4u+0x6ca5b0u))); y1=y1/v; }
  // 0x4aaca3: fsubr dword ptr [esi - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))); y1=v-y1; }
  // 0x4aaca6: fst dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1));
  // 0x4aaca9: fcomp dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aacab: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aacad: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aacb0: jp 0x4aacb7
  if (pf) goto L_004aacb7;
  // 0x4aacb2: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4aacb4: mov dword ptr [esi - 0xc], edx
  W32((uint32_t)(esi+0xfffffff4u),edx);
L_004aacb7:;
  // 0x4aacb7: mov ecx, dword ptr [esi - 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4aacba: mov edx, dword ptr [esi - 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4aacbd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aacbf: mov ax, word ptr [esi - 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xfffffffcu)))&0xffffu);
  // 0x4aacc3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aacc4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aacc5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aacc6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4aacc7: call 0x46d130
  esp-=4; W32(esp,0x4aacccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046d130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aaccc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004aaccf:;
  // 0x4aaccf: add esi, 0x18
  { uint32_t a=esi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4aacd2: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4aacd3: cmp esi, 0x715d054
  { uint32_t a=esi, b=0x715d054u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aacd9: jl 0x4aac40
  if (((int32_t)fa<(int32_t)fb)) goto L_004aac40;
  // 0x4aacdf: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4aace1: mov ecx, 0x715cfe8
  ecx=(uint32_t)(0x715cfe8u);
L_004aace6:;
  // 0x4aace6: cmp dword ptr [ecx - 8], ebp
  { uint32_t a=R32((uint32_t)(ecx+0xfffffff8u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aace9: jne 0x4aad06
  if ((fa!=fb)) goto L_004aad06;
  // 0x4aaceb: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4aaced: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aacf3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aacf5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aacf8: jp 0x4aad06
  if (pf) goto L_004aad06;
  // 0x4aacfa: add ecx, 0x18
  { uint32_t a=ecx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4aacfd: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4aacfe: cmp ecx, 0x715d048
  { uint32_t a=ecx, b=0x715d048u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aad04: jl 0x4aace6
  if (((int32_t)fa<(int32_t)fb)) goto L_004aace6;
L_004aad06:;
  // 0x4aad06: cmp edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aad08: jne 0x4aad0f
  if ((fa!=fb)) goto L_004aad0f;
  // 0x4aad0a: call 0x46b330
  esp-=4; W32(esp,0x4aad0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004aad0f:;
  // 0x4aad0f: mov eax, dword ptr [0x71291b0]
  eax=(uint32_t)(R32((uint32_t)(0x71291b0u)));
  // 0x4aad14: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aad16: jne 0x4aadb4
  if ((fa!=fb)) goto L_004aadb4;
  // 0x4aad1c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4aad1e: mov esi, 0x71290cc
  esi=(uint32_t)(0x71290ccu);
L_004aad23:;
  // 0x4aad23: call 0x60d8e0
  esp-=4; W32(esp,0x4aad28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aad28: mov eax, dword ptr [0x71291c8]
  eax=(uint32_t)(R32((uint32_t)(0x71291c8u)));
  // 0x4aad2d: fdiv dword ptr [eax*4 + 0x6ca5b0]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x6ca5b0u))); y1=y1/v; }
  // 0x4aad34: fsubr dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=v-y1; }
  // 0x4aad36: fst dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1));
  // 0x4aad38: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aad3e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aad40: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aad43: jp 0x4aad4b
  if (pf) goto L_004aad4b;
  // 0x4aad45: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_004aad4b:;
  // 0x4aad4b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4aad4d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aad4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4aad4f: call 0x46c750
  esp-=4; W32(esp,0x4aad54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aad54: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aad57: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4aad5a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4aad5b: cmp esi, 0x712912c
  { uint32_t a=esi, b=0x712912cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aad61: jl 0x4aad23
  if (((int32_t)fa<(int32_t)fb)) goto L_004aad23;
  // 0x4aad63: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4aad65: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4aad67: mov ecx, 0x71290cc
  ecx=(uint32_t)(0x71290ccu);
  // 0x4aad6c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004aad70:;
  // 0x4aad70: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4aad72: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aad78: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aad7a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aad7d: je 0x4aad8b
  if ((fr==0)) goto L_004aad8b;
  // 0x4aad7f: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4aad82: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4aad83: cmp ecx, 0x712912c
  { uint32_t a=ecx, b=0x712912cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aad89: jl 0x4aad70
  if (((int32_t)fa<(int32_t)fb)) goto L_004aad70;
L_004aad8b:;
  // 0x4aad8b: cmp edx, 6
  { uint32_t a=edx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aad8e: jne 0x4aae8b
  if ((fa!=fb)) goto L_004aae8b;
  // 0x4aad94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aad95: call 0x46b590
  esp-=4; W32(esp,0x4aad9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aad9a: mov eax, dword ptr [0x71291b8]
  eax=(uint32_t)(R32((uint32_t)(0x71291b8u)));
  // 0x4aad9f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aada2: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aada4: je 0x4aae8b
  if ((fa==fb)) goto L_004aae8b;
  // 0x4aadaa: call 0x46c590
  esp-=4; W32(esp,0x4aadafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aadaf: jmp 0x4aae8b
  goto L_004aae8b;
L_004aadb4:;
  // 0x4aadb4: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aadb7: jne 0x4aae89
  if ((fa!=fb)) goto L_004aae89;
  // 0x4aadbd: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4aadbf: mov esi, 0x71290cc
  esi=(uint32_t)(0x71290ccu);
  // 0x4aadc4: jmp 0x4aadd0
  goto L_004aadd0;
L_004aadd0:;
  // 0x4aadd0: mov eax, dword ptr [0x71291bc]
  eax=(uint32_t)(R32((uint32_t)(0x71291bcu)));
  // 0x4aadd5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aadd7: jne 0x4aae6d
  if ((fr!=0)) goto L_004aae6d;
  // 0x4aaddd: mov eax, dword ptr [esi - 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4aade0: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aade3: jne 0x4aae2e
  if ((fa!=fb)) goto L_004aae2e;
  // 0x4aade5: cmp dword ptr [esi - 8], ebp
  { uint32_t a=R32((uint32_t)(esi+0xfffffff8u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aade8: jne 0x4aadff
  if ((fa!=fb)) goto L_004aadff;
  // 0x4aadea: mov dword ptr [esi], 0x3f800000
  W32((uint32_t)(esi),0x3f800000u);
  // 0x4aadf0: mov dword ptr [esi - 0xc], 2
  W32((uint32_t)(esi+0xfffffff4u),0x2u);
  // 0x4aadf7: mov dword ptr [esi], 0x3f800000
  W32((uint32_t)(esi),0x3f800000u);
  // 0x4aadfd: jmp 0x4aae6d
  goto L_004aae6d;
L_004aadff:;
  // 0x4aadff: call 0x60d8e0
  esp-=4; W32(esp,0x4aae04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aae04: mov edx, dword ptr [esi - 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4aae07: fdiv dword ptr [edx*4 + 0x6ca5b0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0x6ca5b0u))); y1=y1/v; }
  // 0x4aae0e: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4aae10: fst dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1));
  // 0x4aae12: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aae18: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aae1a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aae1d: jne 0x4aae6d
  if ((fr!=0)) goto L_004aae6d;
  // 0x4aae1f: mov dword ptr [esi - 0xc], 2
  W32((uint32_t)(esi+0xfffffff4u),0x2u);
  // 0x4aae26: mov dword ptr [esi], 0x3f800000
  W32((uint32_t)(esi),0x3f800000u);
  // 0x4aae2c: jmp 0x4aae6d
  goto L_004aae6d;
L_004aae2e:;
  // 0x4aae2e: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aae31: jne 0x4aae6d
  if ((fa!=fb)) goto L_004aae6d;
  // 0x4aae33: cmp dword ptr [esi - 4], ebp
  { uint32_t a=R32((uint32_t)(esi+0xfffffffcu)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aae36: jne 0x4aae40
  if ((fa!=fb)) goto L_004aae40;
  // 0x4aae38: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x4aae3e: jmp 0x4aae60
  goto L_004aae60;
L_004aae40:;
  // 0x4aae40: call 0x60d8e0
  esp-=4; W32(esp,0x4aae45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aae45: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4aae48: fdiv dword ptr [eax*4 + 0x6ca5b0]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x6ca5b0u))); y1=y1/v; }
  // 0x4aae4f: fsubr dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=v-y1; }
  // 0x4aae51: fst dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1));
  // 0x4aae53: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aae59: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aae5b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aae5e: jp 0x4aae6d
  if (pf) goto L_004aae6d;
L_004aae60:;
  // 0x4aae60: mov dword ptr [esi - 0xc], 0
  W32((uint32_t)(esi+0xfffffff4u),0x0u);
  // 0x4aae67: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_004aae6d:;
  // 0x4aae6d: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4aae6f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aae70: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4aae71: call 0x46c750
  esp-=4; W32(esp,0x4aae76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aae76: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aae79: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4aae7c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4aae7d: cmp esi, 0x712912c
  { uint32_t a=esi, b=0x712912cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aae83: jl 0x4aadd0
  if (((int32_t)fa<(int32_t)fb)) goto L_004aadd0;
L_004aae89:;
  // 0x4aae89: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004aae8b:;
  // 0x4aae8b: mov eax, dword ptr [0x7129140]
  eax=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x4aae90: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aae92: jne 0x4aaf49
  if ((fa!=fb)) goto L_004aaf49;
  // 0x4aae98: call 0x60d8e0
  esp-=4; W32(esp,0x4aae9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aae9d: mov edx, dword ptr [0x7129154]
  edx=(uint32_t)(R32((uint32_t)(0x7129154u)));
  // 0x4aaea3: fdiv dword ptr [edx*4 + 0x6ca5b0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0x6ca5b0u))); y1=y1/v; }
  // 0x4aaeaa: fsubr dword ptr [0x712912c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712912cu))); y1=v-y1; }
  // 0x4aaeb0: fst dword ptr [0x712912c]
  W32((uint32_t)(0x712912cu), rt_u32f((float)y1));
  // 0x4aaeb6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aaebc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aaebe: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aaec1: jp 0x4aaecd
  if (pf) goto L_004aaecd;
  // 0x4aaec3: mov dword ptr [0x712912c], 0
  W32((uint32_t)(0x712912cu),0x0u);
L_004aaecd:;
  // 0x4aaecd: mov eax, dword ptr [0x712912c]
  eax=(uint32_t)(R32((uint32_t)(0x712912cu)));
  // 0x4aaed2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aaed3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aaed4: call 0x46c790
  esp-=4; W32(esp,0x4aaed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aaed9: fld dword ptr [0x712912c]
  y1=((double)rt_f32(R32((uint32_t)(0x712912cu))));
  // 0x4aaedf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aaee5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aaee8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aaeea: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aaeed: jp 0x4ab041
  if (pf) goto L_004ab041;
  // 0x4aaef3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aaef4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aaef5: call 0x46b610
  esp-=4; W32(esp,0x4aaefau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aaefa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aaefd: call 0x46b550
  esp-=4; W32(esp,0x4aaf02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aaf02: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aaf04: jne 0x4aaf18
  if ((fr!=0)) goto L_004aaf18;
  // 0x4aaf06: mov dword ptr [0x715d040], esi
  W32((uint32_t)(0x715d040u),esi);
  // 0x4aaf0c: mov dword ptr [0x715d044], esi
  W32((uint32_t)(0x715d044u),esi);
  // 0x4aaf12: mov dword ptr [0x715d04c], esi
  W32((uint32_t)(0x715d04cu),esi);
L_004aaf18:;
  // 0x4aaf18: mov eax, dword ptr [0x7129148]
  eax=(uint32_t)(R32((uint32_t)(0x7129148u)));
  // 0x4aaf1d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aaf1f: je 0x4ab041
  if ((fa==fb)) goto L_004ab041;
  // 0x4aaf25: mov ecx, dword ptr [0x7129160]
  ecx=(uint32_t)(R32((uint32_t)(0x7129160u)));
  // 0x4aaf2b: mov edx, dword ptr [0x712915c]
  edx=(uint32_t)(R32((uint32_t)(0x712915cu)));
  // 0x4aaf31: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aaf32: mov ecx, dword ptr [0x7129150]
  ecx=(uint32_t)(R32((uint32_t)(0x7129150u)));
  // 0x4aaf38: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aaf39: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aaf3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aaf3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aaf3c: call 0x46c910
  esp-=4; W32(esp,0x4aaf41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aaf41: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aaf44: jmp 0x4ab041
  goto L_004ab041;
L_004aaf49:;
  // 0x4aaf49: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aaf4c: jne 0x4ab041
  if ((fa!=fb)) goto L_004ab041;
  // 0x4aaf52: mov eax, dword ptr [0x712914c]
  eax=(uint32_t)(R32((uint32_t)(0x712914cu)));
  // 0x4aaf57: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aaf59: je 0x4aaf97
  if ((fa==fb)) goto L_004aaf97;
  // 0x4aaf5b: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aaf5e: je 0x4aaf68
  if ((fa==fb)) goto L_004aaf68;
  // 0x4aaf60: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aaf61: je 0x4aaf76
  if (zf) goto L_004aaf76;
  // 0x4aaf63: jmp 0x4ab031
  goto L_004ab031;
L_004aaf68:;
  // 0x4aaf68: push 0x7129164
  { uint32_t v=0x7129164u; esp-=4; W32(esp,v); }
  // 0x4aaf6d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aaf6e: call 0x46bb60
  esp-=4; W32(esp,0x4aaf73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aaf73: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004aaf76:;
  // 0x4aaf76: mov edx, dword ptr [0x7129174]
  edx=(uint32_t)(R32((uint32_t)(0x7129174u)));
  // 0x4aaf7c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4aaf7e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aaf7f: push 0x7129164
  { uint32_t v=0x7129164u; esp-=4; W32(esp,v); }
  // 0x4aaf84: call 0x46dd00
  esp-=4; W32(esp,0x4aaf89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046dd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aaf89: fstp dword ptr [0x712912c]
  W32((uint32_t)(0x712912cu), rt_u32f((float)y1)); (void)0;
  // 0x4aaf8f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aaf92: jmp 0x4ab031
  goto L_004ab031;
L_004aaf97:;
  // 0x4aaf97: mov eax, dword ptr [0x7129120]
  eax=(uint32_t)(R32((uint32_t)(0x7129120u)));
  // 0x4aaf9c: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aaf9f: jne 0x4aafe9
  if ((fa!=fb)) goto L_004aafe9;
  // 0x4aafa1: cmp dword ptr [0x7129124], ebp
  { uint32_t a=R32((uint32_t)(0x7129124u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aafa7: je 0x4aafd3
  if ((fa==fb)) goto L_004aafd3;
  // 0x4aafa9: call 0x60d8e0
  esp-=4; W32(esp,0x4aafaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aafae: mov eax, dword ptr [0x7129124]
  eax=(uint32_t)(R32((uint32_t)(0x7129124u)));
  // 0x4aafb3: fdiv dword ptr [eax*4 + 0x6ca5b0]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x6ca5b0u))); y1=y1/v; }
  // 0x4aafba: fadd dword ptr [0x712912c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712912cu))); y1=y1+v; }
  // 0x4aafc0: fst dword ptr [0x712912c]
  W32((uint32_t)(0x712912cu), rt_u32f((float)y1));
  // 0x4aafc6: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aafcc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aafce: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aafd1: jne 0x4ab031
  if ((fr!=0)) goto L_004ab031;
L_004aafd3:;
  // 0x4aafd3: mov dword ptr [0x7129120], 2
  W32((uint32_t)(0x7129120u),0x2u);
  // 0x4aafdd: mov dword ptr [0x712912c], 0x3f800000
  W32((uint32_t)(0x712912cu),0x3f800000u);
  // 0x4aafe7: jmp 0x4ab031
  goto L_004ab031;
L_004aafe9:;
  // 0x4aafe9: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aafec: jne 0x4ab031
  if ((fa!=fb)) goto L_004ab031;
  // 0x4aafee: cmp dword ptr [0x7129128], ebp
  { uint32_t a=R32((uint32_t)(0x7129128u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aaff4: je 0x4ab021
  if ((fa==fb)) goto L_004ab021;
  // 0x4aaff6: call 0x60d8e0
  esp-=4; W32(esp,0x4aaffbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aaffb: mov ecx, dword ptr [0x7129128]
  ecx=(uint32_t)(R32((uint32_t)(0x7129128u)));
  // 0x4ab001: fdiv dword ptr [ecx*4 + 0x6ca5b0]
  { double v=(double)rt_f32(R32((uint32_t)(ecx*4u+0x6ca5b0u))); y1=y1/v; }
  // 0x4ab008: fsubr dword ptr [0x712912c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712912cu))); y1=v-y1; }
  // 0x4ab00e: fst dword ptr [0x712912c]
  W32((uint32_t)(0x712912cu), rt_u32f((float)y1));
  // 0x4ab014: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ab01a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ab01c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ab01f: jp 0x4ab031
  if (pf) goto L_004ab031;
L_004ab021:;
  // 0x4ab021: mov dword ptr [0x7129120], esi
  W32((uint32_t)(0x7129120u),esi);
  // 0x4ab027: mov dword ptr [0x712912c], 0
  W32((uint32_t)(0x712912cu),0x0u);
L_004ab031:;
  // 0x4ab031: mov edx, dword ptr [0x712912c]
  edx=(uint32_t)(R32((uint32_t)(0x712912cu)));
  // 0x4ab037: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ab038: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ab039: call 0x46c790
  esp-=4; W32(esp,0x4ab03eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab03e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ab041:;
  // 0x4ab041: mov eax, dword ptr [0x7129178]
  eax=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x4ab046: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab048: jne 0x4ab103
  if ((fa!=fb)) goto L_004ab103;
  // 0x4ab04e: call 0x60d8e0
  esp-=4; W32(esp,0x4ab053u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ab053: mov eax, dword ptr [0x712918c]
  eax=(uint32_t)(R32((uint32_t)(0x712918cu)));
  // 0x4ab058: fdiv dword ptr [eax*4 + 0x6ca5b0]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0x6ca5b0u))); y1=y1/v; }
  // 0x4ab05f: fsubr dword ptr [0x712913c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712913cu))); y1=v-y1; }
  // 0x4ab065: fst dword ptr [0x712913c]
  W32((uint32_t)(0x712913cu), rt_u32f((float)y1));
  // 0x4ab06b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ab071: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ab073: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ab076: jp 0x4ab082
  if (pf) goto L_004ab082;
  // 0x4ab078: mov dword ptr [0x712913c], 0
  W32((uint32_t)(0x712913cu),0x0u);
L_004ab082:;
  // 0x4ab082: mov ecx, dword ptr [0x712913c]
  ecx=(uint32_t)(R32((uint32_t)(0x712913cu)));
  // 0x4ab088: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ab089: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ab08b: call 0x46c790
  esp-=4; W32(esp,0x4ab090u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab090: fld dword ptr [0x712913c]
  y1=((double)rt_f32(R32((uint32_t)(0x712913cu))));
  // 0x4ab096: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ab09c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab09f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ab0a1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ab0a4: jp 0x4ab1fc
  if (pf) goto L_004ab1fc;
  // 0x4ab0aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ab0ab: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ab0ad: call 0x46b610
  esp-=4; W32(esp,0x4ab0b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab0b2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab0b5: call 0x46b550
  esp-=4; W32(esp,0x4ab0bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab0ba: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab0bd: jne 0x4ab0d1
  if ((fa!=fb)) goto L_004ab0d1;
  // 0x4ab0bf: mov dword ptr [0x715d040], esi
  W32((uint32_t)(0x715d040u),esi);
  // 0x4ab0c5: mov dword ptr [0x715d044], esi
  W32((uint32_t)(0x715d044u),esi);
  // 0x4ab0cb: mov dword ptr [0x715d04c], esi
  W32((uint32_t)(0x715d04cu),esi);
L_004ab0d1:;
  // 0x4ab0d1: mov eax, dword ptr [0x7129180]
  eax=(uint32_t)(R32((uint32_t)(0x7129180u)));
  // 0x4ab0d6: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab0d8: je 0x4ab1fc
  if ((fa==fb)) goto L_004ab1fc;
  // 0x4ab0de: mov edx, dword ptr [0x7129198]
  edx=(uint32_t)(R32((uint32_t)(0x7129198u)));
  // 0x4ab0e4: mov ecx, dword ptr [0x7129194]
  ecx=(uint32_t)(R32((uint32_t)(0x7129194u)));
  // 0x4ab0ea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ab0eb: mov edx, dword ptr [0x7129188]
  edx=(uint32_t)(R32((uint32_t)(0x7129188u)));
  // 0x4ab0f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ab0f2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ab0f3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ab0f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ab0f6: call 0x46c910
  esp-=4; W32(esp,0x4ab0fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab0fb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab0fe: jmp 0x4ab1fc
  goto L_004ab1fc;
L_004ab103:;
  // 0x4ab103: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab106: jne 0x4ab1fc
  if ((fa!=fb)) goto L_004ab1fc;
  // 0x4ab10c: mov eax, dword ptr [0x7129184]
  eax=(uint32_t)(R32((uint32_t)(0x7129184u)));
  // 0x4ab111: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ab113: je 0x4ab151
  if ((fa==fb)) goto L_004ab151;
  // 0x4ab115: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ab118: je 0x4ab122
  if ((fa==fb)) goto L_004ab122;
  // 0x4ab11a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ab11b: je 0x4ab131
  if (zf) goto L_004ab131;
  // 0x4ab11d: jmp 0x4ab1ec
  goto L_004ab1ec;
L_004ab122:;
  // 0x4ab122: push 0x712919c
  { uint32_t v=0x712919cu; esp-=4; W32(esp,v); }
  // 0x4ab127: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ab129: call 0x46bb60
  esp-=4; W32(esp,0x4ab12eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab12e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ab131:;
  // 0x4ab131: mov eax, dword ptr [0x71291ac]
  eax=(uint32_t)(R32((uint32_t)(0x71291acu)));
  // 0x4ab136: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ab138: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ab139: push 0x712919c
  { uint32_t v=0x712919cu; esp-=4; W32(esp,v); }
  // 0x4ab13e: call 0x46dd00
  esp-=4; W32(esp,0x4ab143u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046dd00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ab143: fstp dword ptr [0x712913c]
  W32((uint32_t)(0x712913cu), rt_u32f((float)y1)); (void)0;
  // 0x4ab149: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab14c: jmp 0x4ab1ec
  goto L_004ab1ec;
L_004ab151:;
  // 0x4ab151: mov eax, dword ptr [0x7129130]
  eax=(uint32_t)(R32((uint32_t)(0x7129130u)));
  // 0x4ab156: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab159: jne 0x4ab1a4
  if ((fa!=fb)) goto L_004ab1a4;
  // 0x4ab15b: cmp dword ptr [0x7129134], ebp
  { uint32_t a=R32((uint32_t)(0x7129134u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab161: je 0x4ab18e
  if ((fa==fb)) goto L_004ab18e;
  // 0x4ab163: call 0x60d8e0
  esp-=4; W32(esp,0x4ab168u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ab168: mov ecx, dword ptr [0x7129134]
  ecx=(uint32_t)(R32((uint32_t)(0x7129134u)));
  // 0x4ab16e: fdiv dword ptr [ecx*4 + 0x6ca5b0]
  { double v=(double)rt_f32(R32((uint32_t)(ecx*4u+0x6ca5b0u))); y1=y1/v; }
  // 0x4ab175: fadd dword ptr [0x712913c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712913cu))); y1=y1+v; }
  // 0x4ab17b: fst dword ptr [0x712913c]
  W32((uint32_t)(0x712913cu), rt_u32f((float)y1));
  // 0x4ab181: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ab187: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ab189: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ab18c: jne 0x4ab1ec
  if ((fr!=0)) goto L_004ab1ec;
L_004ab18e:;
  // 0x4ab18e: mov dword ptr [0x7129130], 2
  W32((uint32_t)(0x7129130u),0x2u);
  // 0x4ab198: mov dword ptr [0x712913c], 0x3f800000
  W32((uint32_t)(0x712913cu),0x3f800000u);
  // 0x4ab1a2: jmp 0x4ab1ec
  goto L_004ab1ec;
L_004ab1a4:;
  // 0x4ab1a4: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab1a7: jne 0x4ab1ec
  if ((fa!=fb)) goto L_004ab1ec;
  // 0x4ab1a9: cmp dword ptr [0x7129138], ebp
  { uint32_t a=R32((uint32_t)(0x7129138u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab1af: je 0x4ab1dc
  if ((fa==fb)) goto L_004ab1dc;
  // 0x4ab1b1: call 0x60d8e0
  esp-=4; W32(esp,0x4ab1b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ab1b6: mov edx, dword ptr [0x7129138]
  edx=(uint32_t)(R32((uint32_t)(0x7129138u)));
  // 0x4ab1bc: fdiv dword ptr [edx*4 + 0x6ca5b0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0x6ca5b0u))); y1=y1/v; }
  // 0x4ab1c3: fsubr dword ptr [0x712913c]
  { double v=(double)rt_f32(R32((uint32_t)(0x712913cu))); y1=v-y1; }
  // 0x4ab1c9: fst dword ptr [0x712913c]
  W32((uint32_t)(0x712913cu), rt_u32f((float)y1));
  // 0x4ab1cf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ab1d5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ab1d7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ab1da: jp 0x4ab1ec
  if (pf) goto L_004ab1ec;
L_004ab1dc:;
  // 0x4ab1dc: mov dword ptr [0x7129130], esi
  W32((uint32_t)(0x7129130u),esi);
  // 0x4ab1e2: mov dword ptr [0x712913c], 0
  W32((uint32_t)(0x712913cu),0x0u);
L_004ab1ec:;
  // 0x4ab1ec: mov eax, dword ptr [0x712913c]
  eax=(uint32_t)(R32((uint32_t)(0x712913cu)));
  // 0x4ab1f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ab1f2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ab1f4: call 0x46c790
  esp-=4; W32(esp,0x4ab1f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab1f9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ab1fc:;
  // 0x4ab1fc: cmp dword ptr [0x7128ee8], esi
  { uint32_t a=R32((uint32_t)(0x7128ee8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab202: je 0x4ab254
  if ((fa==fb)) goto L_004ab254;
  // 0x4ab204: call 0x46b830
  esp-=4; W32(esp,0x4ab209u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab209: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab20c: jne 0x4ab23d
  if ((fa!=fb)) goto L_004ab23d;
  // 0x4ab20e: mov eax, dword ptr [0x71291b8]
  eax=(uint32_t)(R32((uint32_t)(0x71291b8u)));
  // 0x4ab213: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab215: je 0x4ab236
  if ((fa==fb)) goto L_004ab236;
  // 0x4ab217: cmp dword ptr [0x71291cc], esi
  { uint32_t a=R32((uint32_t)(0x71291ccu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab21d: jne 0x4ab236
  if ((fa!=fb)) goto L_004ab236;
  // 0x4ab21f: mov ecx, dword ptr [0x71291d0]
  ecx=(uint32_t)(R32((uint32_t)(0x71291d0u)));
  // 0x4ab225: mov edx, dword ptr [0x71291c0]
  edx=(uint32_t)(R32((uint32_t)(0x71291c0u)));
  // 0x4ab22b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ab22c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ab22d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ab22e: call 0x46c4b0
  esp-=4; W32(esp,0x4ab233u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c4b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab233: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ab236:;
  // 0x4ab236: call 0x46c410
  esp-=4; W32(esp,0x4ab23bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c410(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab23b: jmp 0x4ab24e
  goto L_004ab24e;
L_004ab23d:;
  // 0x4ab23d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab23f: je 0x4ab254
  if ((fa==fb)) goto L_004ab254;
  // 0x4ab241: push 0x691a00
  { uint32_t v=0x691a00u; esp-=4; W32(esp,v); }
  // 0x4ab246: call 0x41b6a0
  esp-=4; W32(esp,0x4ab24bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab24b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ab24e:;
  // 0x4ab24e: mov dword ptr [0x7128ee8], esi
  W32((uint32_t)(0x7128ee8u),esi);
L_004ab254:;
  // 0x4ab254: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4ab258: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ab259: call 0x472fe0
  esp-=4; W32(esp,0x4ab25eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab25e: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4ab262: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4ab266: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ab267: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ab268: call 0x464ae0
  esp-=4; W32(esp,0x4ab26du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab26d: mov ecx, dword ptr [0xba82e4]
  ecx=(uint32_t)(R32((uint32_t)(0xba82e4u)));
  // 0x4ab273: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab276: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ab278: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ab279: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ab27a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4ab27b: mov dword ptr [0xba82e8], eax
  W32((uint32_t)(0xba82e8u),eax);
  // 0x4ab280: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ab281: je 0x4ab2cf
  if ((fa==fb)) goto L_004ab2cf;
  // 0x4ab283: call 0x46b570
  esp-=4; W32(esp,0x4ab288u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab288: mov edx, dword ptr [0x7129280]
  edx=(uint32_t)(R32((uint32_t)(0x7129280u)));
  // 0x4ab28e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ab28f: mov eax, dword ptr [0xba82e8]
  eax=(uint32_t)(R32((uint32_t)(0xba82e8u)));
  // 0x4ab294: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ab295: mov eax, dword ptr [0x71291e4]
  eax=(uint32_t)(R32((uint32_t)(0x71291e4u)));
  // 0x4ab29a: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4ab29d: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4ab2a0: mov eax, dword ptr [ecx + edx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx+0x18u)));
  // 0x4ab2a4: movzx ecx, byte ptr [0x7128eec]
  ecx=(uint32_t)(R8((uint32_t)(0x7128eecu)));
  // 0x4ab2ab: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4ab2ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ab2af: add ecx, 0x6ca090
  { uint32_t a=ecx, b=0x6ca090u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ab2b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ab2b6: push 0x6919d4
  { uint32_t v=0x6919d4u; esp-=4; W32(esp,v); }
  // 0x4ab2bb: call 0x41b6a0
  esp-=4; W32(esp,0x4ab2c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ab2c0: mov edx, dword ptr [0xba82e8]
  edx=(uint32_t)(R32((uint32_t)(0xba82e8u)));
  // 0x4ab2c6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab2c9: mov dword ptr [0xba82e4], edx
  W32((uint32_t)(0xba82e4u),edx);
L_004ab2cf:;
  // 0x4ab2cf: add esp, 0x98
  { uint32_t a=esp, b=0x98u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ab2d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
