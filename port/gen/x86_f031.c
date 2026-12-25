#include "x86rt.h"
#include "x86_funcs.h"

void F_0045f5d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45f5d0: mov eax, dword ptr [0x86a990]
  eax=(uint32_t)(R32((uint32_t)(0x86a990u)));
  // 0x45f5d5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f5d7: jne 0x45f601
  if ((fr!=0)) goto L_0045f601;
  // 0x45f5d9: call 0x463640
  esp-=4; W32(esp,0x45f5deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f5de: call 0x462020
  esp-=4; W32(esp,0x45f5e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00462020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f5e3: call 0x461ff0
  esp-=4; W32(esp,0x45f5e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00461ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f5e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45f5ea: push 0x45d480
  { uint32_t v=0x45d480u; esp-=4; W32(esp,v); }
  // 0x45f5ef: mov dword ptr [0x86a990], 1
  W32((uint32_t)(0x86a990u),0x1u);
  // 0x45f5f9: call 0x41a300
  esp-=4; W32(esp,0x45f5feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041a300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f5fe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0045f601:;
  // 0x45f601: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45f602: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45f603: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f604: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45f605: call 0x45d520
  esp-=4; W32(esp,0x45f60au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045d520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f60a: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x45f60e: mov eax, dword ptr [esi + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esi+0x74u)));
  // 0x45f611: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f612: call 0x45e210
  esp-=4; W32(esp,0x45f617u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045e210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f617: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x45f61b: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x45f61f: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45f623: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45f624: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45f625: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45f626: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f627: call 0x45ec00
  esp-=4; W32(esp,0x45f62cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045ec00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f62c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45f62d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f62e: call 0x45ec90
  esp-=4; W32(esp,0x45f633u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045ec90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f633: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45f634: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f635: call 0x45ecf0
  esp-=4; W32(esp,0x45f63au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045ecf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f63a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45f63b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f63c: call 0x464350
  esp-=4; W32(esp,0x45f641u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f641: call 0x45d700
  esp-=4; W32(esp,0x45f646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045d700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f646: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45f647: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45f648: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x45f64a: call 0x45ed40
  esp-=4; W32(esp,0x45f64fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045ed40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f64f: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f652: call 0x48b3a0
  esp-=4; W32(esp,0x45f657u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048b3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f657: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f659: je 0x45f671
  if ((fr==0)) goto L_0045f671;
  // 0x45f65b: call 0x48b1d0
  esp-=4; W32(esp,0x45f660u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048b1d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f660: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45f661: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45f662: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45f663: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f664: call 0x463a50
  esp-=4; W32(esp,0x45f669u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f669: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f66c: call 0x48b230
  esp-=4; W32(esp,0x45f671u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0048b230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0045f671:;
  // 0x45f671: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45f672: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45f673: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f674: call 0x463080
  esp-=4; W32(esp,0x45f679u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00463080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f679: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f67c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45f67d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45f67e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45f67f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45f680: jmp 0x45d900
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045d900(c); return;
}

void F_0045f690(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45f690: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f691: mov esi, 0x84abcc
  esi=(uint32_t)(0x84abccu);
L_0045f696:;
  // 0x45f696: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x45f698: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f69a: je 0x45f6b2
  if ((fr==0)) goto L_0045f6b2;
  // 0x45f69c: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f6a2: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x45f6a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f6a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f6a6: call dword ptr [edx + 0x168]
  { uint32_t t=R32((uint32_t)(edx+0x168u)); esp-=4; W32(esp,0x45f6acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45f6ac: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_0045f6b2:;
  // 0x45f6b2: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45f6b5: cmp esi, 0x84ac04
  { uint32_t a=esi, b=0x84ac04u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f6bb: jl 0x45f696
  if (((int32_t)fa<(int32_t)fb)) goto L_0045f696;
  // 0x45f6bd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45f6be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045f6c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45f6c0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f6c3: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x45f6c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f6c6: lea esi, [eax + 1]
  esi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x45f6c9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0045f6d0:;
  // 0x45f6d0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x45f6d2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45f6d3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45f6d5: jne 0x45f6d0
  if ((fr!=0)) goto L_0045f6d0;
  // 0x45f6d7: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x45f6db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f6dc: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x45f6e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f6e1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45f6e3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45f6e5: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45f6e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f6e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f6e9: call 0x62ea78
  esp-=4; W32(esp,0x45f6eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ea78(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f6ee: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f6f4: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x45f6f6: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x45f6fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f6fb: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45f6ff: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f701: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f702: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x45f705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45f705: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f70b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f70c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f70d: call dword ptr [esi + 0x15c]
  { uint32_t t=R32((uint32_t)(esi+0x15cu)); esp-=4; W32(esp,0x45f713u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45f713: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45f717: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f719: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45f71a: je 0x45f722
  if ((fr==0)) goto L_0045f722;
  // 0x45f71c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f71e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f71f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x45f722u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0045f722:;
  // 0x45f722: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45f726: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f728: je 0x45f730
  if ((fr==0)) goto L_0045f730;
  // 0x45f72a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f72c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f72d: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x45f730u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0045f730:;
  // 0x45f730: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45f734: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f737: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045f740(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45f740: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f741: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45f745: mov eax, dword ptr [esi*4 + 0x84abcc]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x84abccu)));
  // 0x45f74c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f74e: jne 0x45f76b
  if ((fr!=0)) goto L_0045f76b;
  // 0x45f750: mov edx, dword ptr [esi*4 + 0x68f7ac]
  edx=(uint32_t)(R32((uint32_t)(esi*4u+0x68f7acu)));
  // 0x45f757: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f759: jne 0x45f75f
  if ((fr!=0)) goto L_0045f75f;
  // 0x45f75b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45f75d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45f75e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0045f75f:;
  // 0x45f75f: call 0x45f6c0
  esp-=4; W32(esp,0x45f764u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045f6c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f764: mov dword ptr [esi*4 + 0x84abcc], eax
  W32((uint32_t)(esi*4u+0x84abccu),eax);
L_0045f76b:;
  // 0x45f76b: mov eax, dword ptr [esi*4 + 0x84abcc]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x84abccu)));
  // 0x45f772: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45f773: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045f780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45f780: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f781: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0045f783:;
  // 0x45f783: mov eax, dword ptr [esi + 0x84abcc]
  eax=(uint32_t)(R32((uint32_t)(esi+0x84abccu)));
  // 0x45f789: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f78b: jne 0x45f7a2
  if ((fr!=0)) goto L_0045f7a2;
  // 0x45f78d: mov edx, dword ptr [esi + 0x68f7ac]
  edx=(uint32_t)(R32((uint32_t)(esi+0x68f7acu)));
  // 0x45f793: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f795: je 0x45f7a2
  if ((fr==0)) goto L_0045f7a2;
  // 0x45f797: call 0x45f6c0
  esp-=4; W32(esp,0x45f79cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045f6c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f79c: mov dword ptr [esi + 0x84abcc], eax
  W32((uint32_t)(esi+0x84abccu),eax);
L_0045f7a2:;
  // 0x45f7a2: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45f7a5: cmp esi, 0x38
  { uint32_t a=esi, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f7a8: jl 0x45f783
  if (((int32_t)fa<(int32_t)fb)) goto L_0045f783;
  // 0x45f7aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45f7ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045f7f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45f7f0: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f7f3: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x45f7f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f7f6: lea esi, [eax + 1]
  esi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x45f7f9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0045f800:;
  // 0x45f800: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x45f802: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45f803: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45f805: jne 0x45f800
  if ((fr!=0)) goto L_0045f800;
  // 0x45f807: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x45f80b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f80c: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x45f810: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f811: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45f813: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x45f815: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45f817: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f818: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f819: call 0x62ea78
  esp-=4; W32(esp,0x45f81eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ea78(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f81e: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f824: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x45f826: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x45f828: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x45f82c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f82d: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45f831: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f833: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f834: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x45f837u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45f837: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f83d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f83e: push 0x6b4940
  { uint32_t v=0x6b4940u; esp-=4; W32(esp,v); }
  // 0x45f843: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45f844: call dword ptr [esi + 0x12c]
  { uint32_t t=R32((uint32_t)(esi+0x12cu)); esp-=4; W32(esp,0x45f84au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45f84a: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45f84e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f850: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45f851: je 0x45f859
  if ((fr==0)) goto L_0045f859;
  // 0x45f853: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f855: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f856: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x45f859u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0045f859:;
  // 0x45f859: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x45f85d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f85f: je 0x45f867
  if ((fr==0)) goto L_0045f867;
  // 0x45f861: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f863: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f864: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x45f867u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0045f867:;
  // 0x45f867: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x45f86b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f86e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045f870(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45f870: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f873: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45f874: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45f875: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f876: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45f877: mov esi, 0x848c48
  esi=(uint32_t)(0x848c48u);
  // 0x45f87c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0045f880:;
  // 0x45f880: mov dword ptr [esp + 0x14], 2
  W32((uint32_t)(esp+0x14u),0x2u);
  // 0x45f888: jmp 0x45f890
  goto L_0045f890;
L_0045f890:;
  // 0x45f890: mov dword ptr [esp + 0x10], 6
  W32((uint32_t)(esp+0x10u),0x6u);
  // 0x45f898: jmp 0x45f8a0
  goto L_0045f8a0;
L_0045f8a0:;
  // 0x45f8a0: mov ebp, 2
  ebp=(uint32_t)(0x2u);
  // 0x45f8a5: jmp 0x45f8b0
  goto L_0045f8b0;
L_0045f8b0:;
  // 0x45f8b0: mov ebx, 4
  ebx=(uint32_t)(0x4u);
L_0045f8b5:;
  // 0x45f8b5: mov edi, 3
  edi=(uint32_t)(0x3u);
  // 0x45f8ba: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0045f8c0:;
  // 0x45f8c0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x45f8c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f8c4: je 0x45f8dc
  if ((fr==0)) goto L_0045f8dc;
  // 0x45f8c6: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f8cc: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x45f8ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f8cf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f8d0: call dword ptr [edx + 0x138]
  { uint32_t t=R32((uint32_t)(edx+0x138u)); esp-=4; W32(esp,0x45f8d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45f8d6: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_0045f8dc:;
  // 0x45f8dc: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45f8df: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45f8e0: jne 0x45f8c0
  if (!zf) goto L_0045f8c0;
  // 0x45f8e2: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45f8e3: jne 0x45f8b5
  if (!zf) goto L_0045f8b5;
  // 0x45f8e5: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x45f8e6: jne 0x45f8b0
  if (!zf) goto L_0045f8b0;
  // 0x45f8e8: dec dword ptr [esp + 0x10]
  { uint32_t a=R32((uint32_t)(esp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
  // 0x45f8ec: jne 0x45f8a0
  if (!zf) goto L_0045f8a0;
  // 0x45f8ee: dec dword ptr [esp + 0x14]
  { uint32_t a=R32((uint32_t)(esp+0x14u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x14u),r); }
  // 0x45f8f2: jne 0x45f890
  if (!zf) goto L_0045f890;
  // 0x45f8f4: cmp esi, 0x84abc8
  { uint32_t a=esi, b=0x84abc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f8fa: jl 0x45f880
  if (((int32_t)fa<(int32_t)fb)) goto L_0045f880;
  // 0x45f8fc: mov ecx, dword ptr [0x84abc8]
  ecx=(uint32_t)(R32((uint32_t)(0x84abc8u)));
  // 0x45f902: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f904: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45f905: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45f906: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45f907: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45f908: je 0x45f923
  if ((fr==0)) goto L_0045f923;
  // 0x45f90a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x45f90f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x45f911: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45f912: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45f913: call dword ptr [edx + 0x138]
  { uint32_t t=R32((uint32_t)(edx+0x138u)); esp-=4; W32(esp,0x45f919u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x45f919: mov dword ptr [0x84abc8], 0
  W32((uint32_t)(0x84abc8u),0x0u);
L_0045f923:;
  // 0x45f923: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45f926: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045f930(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45f930: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45f931: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x45f933: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x45f936: mov eax, 0x1004
  eax=(uint32_t)(0x1004u);
  // 0x45f93b: call 0x663d50
  esp-=4; W32(esp,0x45f940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45f940: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x45f943: cmp edx, 5
  { uint32_t a=edx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f946: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x45f947: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45f948: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45f949: ja 0x45f96b
  if ((fa>fb)) goto L_0045f96b;
  // 0x45f94b: jmp dword ptr [edx*4 + 0x45fb18]
  { uint32_t t=R32((uint32_t)(edx*4u+0x45fb18u)); switch (t) { case 0x45f952u: goto L_0045f952; case 0x45f959u: goto L_0045f959; case 0x45f966u: goto L_0045f966; case 0x45f96bu: goto L_0045f96b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0045f952:;
  // 0x45f952: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x45f957: jmp 0x45f96b
  goto L_0045f96b;
L_0045f959:;
  // 0x45f959: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45f95b: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
  // 0x45f95e: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
  // 0x45f961: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x45f964: jmp 0x45f96b
  goto L_0045f96b;
L_0045f966:;
  // 0x45f966: mov edx, 4
  edx=(uint32_t)(0x4u);
L_0045f96b:;
  // 0x45f96b: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x45f96e: lea eax, [eax + edx*2]
  eax=(uint32_t)((uint32_t)(eax+edx*2u));
  // 0x45f971: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x45f974: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x45f977: lea ecx, [eax + ecx*2]
  ecx=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x45f97a: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x45f97d: lea ecx, [eax + ecx*2]
  ecx=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x45f980: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x45f983: lea eax, [eax + ecx*4]
  eax=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x45f986: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x45f989: lea ecx, [ecx + eax*2]
  ecx=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x45f98c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45f98e: lea ebx, [eax*4 + 0x848c48]
  ebx=(uint32_t)((uint32_t)(eax*4u+0x848c48u));
  // 0x45f995: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x45f997: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f999: jne 0x45fb10
  if ((fr!=0)) goto L_0045fb10;
  // 0x45f99f: mov edx, dword ptr [edx*4 + 0x6b561c]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x6b561cu)));
  // 0x45f9a6: mov byte ptr [esp + 0x10], al
  W8((uint32_t)(esp+0x10u),(eax&0xffu));
  // 0x45f9aa: mov ecx, 0x3ff
  ecx=(uint32_t)(0x3ffu);
  // 0x45f9af: lea edi, [esp + 0x11]
  edi=(uint32_t)((uint32_t)(esp+0x11u));
  // 0x45f9b3: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x45f9b5: stosw word ptr es:[edi], ax
  { int32_t st=c->df?-2:2; W16(edi,(eax&0xffffu)); edi+=st; }
  // 0x45f9b7: stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; W8(edi,(eax&0xffu)); edi+=st; }
  // 0x45f9b8: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x45f9ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f9bc: je 0x45fb05
  if ((fr==0)) goto L_0045fb05;
L_0045f9c2:;
  // 0x45f9c2: cmp eax, 0x86e70c
  { uint32_t a=eax, b=0x86e70cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45f9c7: jne 0x45f9fd
  if ((fa!=fb)) goto L_0045f9fd;
  // 0x45f9c9: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x45f9cc: mov eax, dword ptr [eax*4 + 0x6b56c4]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6b56c4u)));
  // 0x45f9d3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45f9d5: je 0x45faf7
  if ((fr==0)) goto L_0045faf7;
  // 0x45f9db: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x45f9dd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0045f9e0:;
  // 0x45f9e0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x45f9e2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45f9e3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45f9e5: jne 0x45f9e0
  if ((fr!=0)) goto L_0045f9e0;
  // 0x45f9e7: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x45f9eb: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45f9ed: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45f9ee: mov edi, edi
  edi=(uint32_t)(edi);
L_0045f9f0:;
  // 0x45f9f0: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x45f9f3: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45f9f4: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45f9f6: jne 0x45f9f0
  if ((fr!=0)) goto L_0045f9f0;
  // 0x45f9f8: jmp 0x45fae9
  goto L_0045fae9;
L_0045f9fd:;
  // 0x45f9fd: cmp eax, 0x86e70d
  { uint32_t a=eax, b=0x86e70du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45fa02: jne 0x45fa9e
  if ((fa!=fb)) goto L_0045fa9e;
  // 0x45fa08: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x45fa0b: mov eax, dword ptr [ecx*4 + 0x6b56bc]
  eax=(uint32_t)(R32((uint32_t)(ecx*4u+0x6b56bcu)));
  // 0x45fa12: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45fa14: je 0x45fa3c
  if ((fr==0)) goto L_0045fa3c;
  // 0x45fa16: mov esi, eax
  esi=(uint32_t)(eax);
L_0045fa18:;
  // 0x45fa18: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x45fa1a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45fa1b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45fa1d: jne 0x45fa18
  if ((fr!=0)) goto L_0045fa18;
  // 0x45fa1f: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x45fa23: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45fa25: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0045fa26:;
  // 0x45fa26: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x45fa29: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45fa2a: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45fa2c: jne 0x45fa26
  if ((fr!=0)) goto L_0045fa26;
  // 0x45fa2e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45fa30: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45fa33: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45fa35: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45fa37: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45fa3a: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
L_0045fa3c:;
  // 0x45fa3c: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x45fa3f: mov eax, dword ptr [eax*4 + 0x6b56ac]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6b56acu)));
  // 0x45fa46: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45fa48: je 0x45fa76
  if ((fr==0)) goto L_0045fa76;
  // 0x45fa4a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x45fa4c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0045fa50:;
  // 0x45fa50: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x45fa52: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45fa53: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45fa55: jne 0x45fa50
  if ((fr!=0)) goto L_0045fa50;
  // 0x45fa57: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x45fa5b: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45fa5d: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45fa5e: mov edi, edi
  edi=(uint32_t)(edi);
L_0045fa60:;
  // 0x45fa60: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x45fa63: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45fa64: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45fa66: jne 0x45fa60
  if ((fr!=0)) goto L_0045fa60;
  // 0x45fa68: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45fa6a: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45fa6d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45fa6f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45fa71: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45fa74: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
L_0045fa76:;
  // 0x45fa76: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x45fa79: mov eax, dword ptr [ecx*4 + 0x6b56a0]
  eax=(uint32_t)(R32((uint32_t)(ecx*4u+0x6b56a0u)));
  // 0x45fa80: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45fa82: je 0x45faf7
  if ((fr==0)) goto L_0045faf7;
  // 0x45fa84: mov esi, eax
  esi=(uint32_t)(eax);
L_0045fa86:;
  // 0x45fa86: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x45fa88: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45fa89: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45fa8b: jne 0x45fa86
  if ((fr!=0)) goto L_0045fa86;
  // 0x45fa8d: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x45fa91: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45fa93: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0045fa94:;
  // 0x45fa94: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x45fa97: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45fa98: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45fa9a: jne 0x45fa94
  if ((fr!=0)) goto L_0045fa94;
  // 0x45fa9c: jmp 0x45fae9
  goto L_0045fae9;
L_0045fa9e:;
  // 0x45fa9e: cmp eax, 0x86e70f
  { uint32_t a=eax, b=0x86e70fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45faa3: jne 0x45facd
  if ((fa!=fb)) goto L_0045facd;
  // 0x45faa5: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x45faa8: mov eax, dword ptr [eax*4 + 0x6b5688]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6b5688u)));
  // 0x45faaf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45fab1: je 0x45faf7
  if ((fr==0)) goto L_0045faf7;
  // 0x45fab3: mov esi, eax
  esi=(uint32_t)(eax);
L_0045fab5:;
  // 0x45fab5: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x45fab7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45fab8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45faba: jne 0x45fab5
  if ((fr!=0)) goto L_0045fab5;
  // 0x45fabc: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x45fac0: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45fac2: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0045fac3:;
  // 0x45fac3: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x45fac6: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45fac7: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45fac9: jne 0x45fac3
  if ((fr!=0)) goto L_0045fac3;
  // 0x45facb: jmp 0x45fae9
  goto L_0045fae9;
L_0045facd:;
  // 0x45facd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45facf: je 0x45faf7
  if ((fr==0)) goto L_0045faf7;
  // 0x45fad1: mov esi, eax
  esi=(uint32_t)(eax);
L_0045fad3:;
  // 0x45fad3: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x45fad5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45fad6: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45fad8: jne 0x45fad3
  if ((fr!=0)) goto L_0045fad3;
  // 0x45fada: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x45fade: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45fae0: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0045fae1:;
  // 0x45fae1: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x45fae4: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x45fae5: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x45fae7: jne 0x45fae1
  if ((fr!=0)) goto L_0045fae1;
L_0045fae9:;
  // 0x45fae9: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45faeb: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45faee: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x45faf0: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45faf2: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45faf5: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
L_0045faf7:;
  // 0x45faf7: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x45fafa: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45fafd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45faff: jne 0x45f9c2
  if ((fr!=0)) goto L_0045f9c2;
L_0045fb05:;
  // 0x45fb05: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x45fb09: call 0x45f7f0
  esp-=4; W32(esp,0x45fb0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045f7f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45fb0e: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
L_0045fb10:;
  // 0x45fb10: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45fb11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45fb12: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x45fb13: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x45fb15: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45fb16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045fb30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45fb30: mov eax, dword ptr [0x84abc8]
  eax=(uint32_t)(R32((uint32_t)(0x84abc8u)));
  // 0x45fb35: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45fb37: jne 0x45fb48
  if ((fr!=0)) goto L_0045fb48;
  // 0x45fb39: mov edx, 0x6b5568
  edx=(uint32_t)(0x6b5568u);
  // 0x45fb3e: call 0x45f7f0
  esp-=4; W32(esp,0x45fb43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045f7f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45fb43: mov dword ptr [0x84abc8], eax
  W32((uint32_t)(0x84abc8u),eax);
L_0045fb48:;
  // 0x45fb48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045fb50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45fb50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45fb51: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0045fb53:;
  // 0x45fb53: mov eax, dword ptr [esi + 0x6b5638]
  eax=(uint32_t)(R32((uint32_t)(esi+0x6b5638u)));
  // 0x45fb59: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45fb5b: shr ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45fb5e: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45fb61: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45fb62: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45fb64: shr edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45fb67: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45fb6a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45fb6b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45fb6d: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45fb70: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45fb73: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45fb74: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45fb76: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x45fb78: shr edx, 0x14
  { uint32_t n=0x14u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45fb7b: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45fb7e: shr ecx, 0x18
  { uint32_t n=0x18u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45fb81: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x45fb82: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45fb85: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45fb86: shr eax, 0x1c
  { uint32_t n=0x1cu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45fb89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x45fb8a: call 0x45f930
  esp-=4; W32(esp,0x45fb8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045f930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45fb8f: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x45fb92: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x45fb95: cmp esi, 0x50
  { uint32_t a=esi, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x45fb98: jb 0x45fb53
  if ((fa<fb)) goto L_0045fb53;
  // 0x45fb9a: mov eax, dword ptr [0x84abc8]
  eax=(uint32_t)(R32((uint32_t)(0x84abc8u)));
  // 0x45fb9f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45fba1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45fba2: jne 0x45fbb3
  if ((fr!=0)) goto L_0045fbb3;
  // 0x45fba4: mov edx, 0x6b5568
  edx=(uint32_t)(0x6b5568u);
  // 0x45fba9: call 0x45f7f0
  esp-=4; W32(esp,0x45fbaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045f7f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45fbae: mov dword ptr [0x84abc8], eax
  W32((uint32_t)(0x84abc8u),eax);
L_0045fbb3:;
  // 0x45fbb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045fd30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45fd30: mov ecx, dword ptr [0x870790]
  ecx=(uint32_t)(R32((uint32_t)(0x870790u)));
  // 0x45fd36: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45fd37: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45fd38: add ecx, 0x1c
  { uint32_t a=ecx, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45fd3b: add eax, 0x78c
  { uint32_t a=eax, b=0x78cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45fd40: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45fd42: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x45fd44: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x45fd46: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x45fd48: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x45fd4b: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45fd4e: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x45fd51: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45fd54: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x45fd57: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x45fd5a: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45fd5d: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45fd60: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45fd62: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x45fd64: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x45fd66: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x45fd68: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x45fd6b: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45fd6e: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x45fd71: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45fd74: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x45fd77: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x45fd7a: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45fd7d: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45fd80: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x45fd82: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x45fd84: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x45fd86: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x45fd88: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x45fd8b: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45fd8e: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x45fd91: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x45fd94: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x45fd97: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x45fd9a: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x45fd9d: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45fda0: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45fda3: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x45fda5: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x45fda8: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x45fdab: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x45fdae: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x45fdb1: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x45fdb4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45fdb5: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x45fdb8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45fdb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0045fe70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x45fe70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45fe71: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x45fe75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x45fe76: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x45fe77: mov edi, dword ptr [0x870790]
  edi=(uint32_t)(R32((uint32_t)(0x870790u)));
  // 0x45fe7d: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x45fe80: xor eax, 1
  { uint32_t r=eax^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x45fe83: mov esi, dword ptr [edi + eax*4 + 0x10]
  esi=(uint32_t)(R32((uint32_t)(edi+eax*4u+0x10u)));
  // 0x45fe87: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45fe88: js 0x45fed6
  if (sf) goto L_0045fed6;
  // 0x45fe8a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x45fe8e: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x45fe90: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x45fe93: lea eax, [ecx + eax + 3]
  eax=(uint32_t)((uint32_t)(ecx+eax+0x3u));
  // 0x45fe97: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_0045fe98:;
  // 0x45fe98: movzx ecx, byte ptr [eax + 7]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x7u)));
  // 0x45fe9c: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45fe9d: je 0x45feb5
  if (zf) goto L_0045feb5;
  // 0x45fe9f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45fea0: je 0x45fecd
  if (zf) goto L_0045fecd;
  // 0x45fea2: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x45fea3: je 0x45fecd
  if (zf) goto L_0045fecd;
  // 0x45fea5: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45fea7: je 0x45fed5
  if ((fr==0)) goto L_0045fed5;
  // 0x45fea9: movzx ecx, word ptr [eax + 5]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x5u)));
  // 0x45fead: mov cl, byte ptr [ecx + edi + 0x1c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+edi+0x1cu)))&0xffu);
  // 0x45feb1: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x45feb3: jmp 0x45fecd
  goto L_0045fecd;
L_0045feb5:;
  // 0x45feb5: mov cl, byte ptr [eax + 5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x5u)))&0xffu);
  // 0x45feb8: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x45febd: shl ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x45febf: and ebx, ebp
  { uint32_t r=ebx&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45fec1: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x45fec3: sbb bl, bl
  { uint32_t a=(ebx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x45fec5: and bl, 0x10
  { uint32_t r=(ebx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x45fec8: add bl, 0x11
  { uint32_t a=(ebx&0xffu), b=0x11u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x45fecb: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
L_0045fecd:;
  // 0x45fecd: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x45fece: sub eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45fed1: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45fed3: jge 0x45fe98
  if ((!((fr>>31)&1u))) goto L_0045fe98;
L_0045fed5:;
  // 0x45fed5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0045fed6:;
  // 0x45fed6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x45fed7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x45fed8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x45fed9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00460000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x460000: mov eax, dword ptr [0x72a760]
  eax=(uint32_t)(R32((uint32_t)(0x72a760u)));
  // 0x460005: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x460007: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46000a: mov eax, dword ptr [0x72a758]
  eax=(uint32_t)(R32((uint32_t)(0x72a758u)));
  // 0x46000f: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460012: mov edx, dword ptr [esi + ecx*4 + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x8u)));
  // 0x460016: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x460018: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46001b: mov eax, dword ptr [0x72a75c]
  eax=(uint32_t)(R32((uint32_t)(0x72a75cu)));
  // 0x460020: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460023: mov edx, dword ptr [esi + ecx*4 + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x10u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00460027(c); return;
}

void F_00460001(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x460001: pushal 
  { uint32_t o=esp; esp-=32; W32(esp+28,eax);W32(esp+24,ecx);W32(esp+20,edx);W32(esp+16,ebx);W32(esp+12,o);W32(esp+8,ebp);W32(esp+4,esi);W32(esp,edi); }
  // 0x460002: cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); }
  // 0x460003: jb 0x460005
  if (cf) goto L_00460005;
L_00460005:;
  // 0x460005: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x460007: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46000a: mov eax, dword ptr [0x72a758]
  eax=(uint32_t)(R32((uint32_t)(0x72a758u)));
  // 0x46000f: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460012: mov edx, dword ptr [esi + ecx*4 + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x8u)));
  // 0x460016: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x460018: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46001b: mov eax, dword ptr [0x72a75c]
  eax=(uint32_t)(R32((uint32_t)(0x72a75cu)));
  // 0x460020: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460023: mov edx, dword ptr [esi + ecx*4 + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x10u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00460027(c); return;
}

void F_00460006(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x460006: adc byte ptr [ebx + 0x58a1184e], cl
  { uint32_t a=R8((uint32_t)(ebx+0x58a1184eu)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0x58a1184eu),r); }
  // 0x46000c: cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); }
  // 0x46000d: jb 0x46000f
  if (cf) goto L_0046000f;
L_0046000f:;
  // 0x46000f: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460012: mov edx, dword ptr [esi + ecx*4 + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x8u)));
  // 0x460016: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x460018: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46001b: mov eax, dword ptr [0x72a75c]
  eax=(uint32_t)(R32((uint32_t)(0x72a75cu)));
  // 0x460020: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460023: mov edx, dword ptr [esi + ecx*4 + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x10u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00460027(c); return;
}

void F_00460027(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00460027;
L_0045ff25:;
  // 0x45ff25: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45ff29: mov ebx, dword ptr [edx + eax*4]
  ebx=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x45ff2c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ff2e: je 0x4600b4
  if ((fr==0)) goto L_004600b4;
  // 0x45ff34: movzx eax, byte ptr [ebx + 9]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x9u)));
  // 0x45ff38: movzx ecx, word ptr [ebx + 0xa]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0xau)));
  // 0x45ff3c: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x45ff3e: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x45ff41: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ff43: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ff46: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ff48: mov edi, dword ptr [0x72a770]
  edi=(uint32_t)(R32((uint32_t)(0x72a770u)));
  // 0x45ff4e: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x45ff50: mov edx, dword ptr [0x72a768]
  edx=(uint32_t)(R32((uint32_t)(0x72a768u)));
  // 0x45ff56: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x45ff58: mov edx, dword ptr [0x72a76c]
  edx=(uint32_t)(R32((uint32_t)(0x72a76cu)));
  // 0x45ff5e: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x45ff60: mov edx, dword ptr [0x72a764]
  edx=(uint32_t)(R32((uint32_t)(0x72a764u)));
  // 0x45ff66: mov dword ptr [edx], 0x101
  W32((uint32_t)(edx),0x101u);
  // 0x45ff6c: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff6f: mov dword ptr [esi + edx*4 + 8], eax
  W32((uint32_t)(esi+edx*4u+0x8u),eax);
  // 0x45ff73: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff76: mov dword ptr [esi + eax*4 + 0x10], ecx
  W32((uint32_t)(esi+eax*4u+0x10u),ecx);
  // 0x45ff7a: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff7d: xor edx, 1
  { uint32_t r=edx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ff80: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x45ff82: mov dword ptr [esi + 0x18], edx
  W32((uint32_t)(esi+0x18u),edx);
  // 0x45ff85: shl eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ff88: lea ecx, [eax + esi + 0x5c]
  ecx=(uint32_t)((uint32_t)(eax+esi+0x5cu));
  // 0x45ff8c: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x45ff8e: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff91: xor edx, 1
  { uint32_t r=edx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ff94: shl edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45ff97: lea edi, [edx + esi + 0x5c]
  edi=(uint32_t)((uint32_t)(edx+esi+0x5cu));
  // 0x45ff9b: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45ff9e: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x45ffa1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ffa3: je 0x460065
  if ((fr==0)) goto L_00460065;
  // 0x45ffa9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0045ffb0:;
  // 0x45ffb0: movzx eax, byte ptr [ecx + 9]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x9u)));
  // 0x45ffb4: movzx edx, word ptr [ecx + 0xa]
  edx=(uint32_t)(R16((uint32_t)(ecx+0xau)));
  // 0x45ffb8: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45ffba: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ffbd: add eax, dword ptr [ecx]
  { uint32_t a=eax, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ffbf: mov ecx, dword ptr [0x72a770]
  ecx=(uint32_t)(R32((uint32_t)(0x72a770u)));
  // 0x45ffc5: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x45ffc7: mov ecx, dword ptr [0x72a768]
  ecx=(uint32_t)(R32((uint32_t)(0x72a768u)));
  // 0x45ffcd: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45ffcf: mov ecx, dword ptr [0x72a76c]
  ecx=(uint32_t)(R32((uint32_t)(0x72a76cu)));
  // 0x45ffd5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x45ffd7: mov ecx, dword ptr [0x72a764]
  ecx=(uint32_t)(R32((uint32_t)(0x72a764u)));
  // 0x45ffdd: mov dword ptr [ecx], 0x101
  W32((uint32_t)(ecx),0x101u);
  // 0x45ffe3: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ffe6: mov dword ptr [esi + ecx*4 + 8], eax
  W32((uint32_t)(esi+ecx*4u+0x8u),eax);
  // 0x45ffea: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ffed: mov dword ptr [esi + eax*4 + 0x10], edx
  W32((uint32_t)(esi+eax*4u+0x10u),edx);
  // 0x45fff1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x45fff3: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45fff7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45fff8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45fff9: call 0x45fe70
  esp-=4; W32(esp,0x45fffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045fe70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45fffe: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00460000(c); return;
L_00460027:;
  // 0x460027: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x460029: mov ecx, dword ptr [0x72a754]
  ecx=(uint32_t)(R32((uint32_t)(0x72a754u)));
  // 0x46002f: mov dword ptr [ecx], 0x100
  W32((uint32_t)(ecx),0x100u);
  // 0x460035: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x460038: xor eax, 1
  { uint32_t r=eax^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46003b: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x46003e: shl eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x460041: lea edx, [eax + esi + 0x5c]
  edx=(uint32_t)((uint32_t)(eax+esi+0x5cu));
  // 0x460045: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x460047: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46004a: xor eax, 1
  { uint32_t r=eax^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46004d: shl eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x460050: lea edi, [eax + esi + 0x5c]
  edi=(uint32_t)((uint32_t)(eax+esi+0x5cu));
  // 0x460054: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x460057: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x46005a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46005d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46005f: jne 0x45ffb0
  if ((fr!=0)) goto L_0045ffb0;
L_00460065:;
  // 0x460065: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x460067: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46006b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46006c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46006d: call 0x45fe70
  esp-=4; W32(esp,0x460072u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045fe70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x460072: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x460074: mov eax, dword ptr [0x72a760]
  eax=(uint32_t)(R32((uint32_t)(0x72a760u)));
  // 0x460079: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x46007b: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46007e: mov eax, dword ptr [0x72a758]
  eax=(uint32_t)(R32((uint32_t)(0x72a758u)));
  // 0x460083: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460086: mov edx, dword ptr [esi + ecx*4 + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x8u)));
  // 0x46008a: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x46008c: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46008f: mov eax, dword ptr [0x72a75c]
  eax=(uint32_t)(R32((uint32_t)(0x72a75cu)));
  // 0x460094: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460097: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46009a: mov edx, dword ptr [esi + ecx*4 + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x10u)));
  // 0x46009e: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4600a0: mov ecx, dword ptr [0x72a754]
  ecx=(uint32_t)(R32((uint32_t)(0x72a754u)));
  // 0x4600a6: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4600aa: mov dword ptr [ecx], 0x100
  W32((uint32_t)(ecx),0x100u);
  // 0x4600b0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004600b4:;
  // 0x4600b4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4600b5: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4600b7: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4600bb: jl 0x45ff25
  if (((int32_t)fa<(int32_t)fb)) goto L_0045ff25;
  // 0x4600c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4600c2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4600c3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4600c4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4600c5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4600c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00460048(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00460048;
L_0045ff25:;
  // 0x45ff25: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45ff29: mov ebx, dword ptr [edx + eax*4]
  ebx=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x45ff2c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ff2e: je 0x4600b4
  if ((fr==0)) goto L_004600b4;
  // 0x45ff34: movzx eax, byte ptr [ebx + 9]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x9u)));
  // 0x45ff38: movzx ecx, word ptr [ebx + 0xa]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0xau)));
  // 0x45ff3c: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x45ff3e: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x45ff41: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ff43: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ff46: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ff48: mov edi, dword ptr [0x72a770]
  edi=(uint32_t)(R32((uint32_t)(0x72a770u)));
  // 0x45ff4e: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x45ff50: mov edx, dword ptr [0x72a768]
  edx=(uint32_t)(R32((uint32_t)(0x72a768u)));
  // 0x45ff56: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x45ff58: mov edx, dword ptr [0x72a76c]
  edx=(uint32_t)(R32((uint32_t)(0x72a76cu)));
  // 0x45ff5e: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x45ff60: mov edx, dword ptr [0x72a764]
  edx=(uint32_t)(R32((uint32_t)(0x72a764u)));
  // 0x45ff66: mov dword ptr [edx], 0x101
  W32((uint32_t)(edx),0x101u);
  // 0x45ff6c: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff6f: mov dword ptr [esi + edx*4 + 8], eax
  W32((uint32_t)(esi+edx*4u+0x8u),eax);
  // 0x45ff73: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff76: mov dword ptr [esi + eax*4 + 0x10], ecx
  W32((uint32_t)(esi+eax*4u+0x10u),ecx);
  // 0x45ff7a: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff7d: xor edx, 1
  { uint32_t r=edx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ff80: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x45ff82: mov dword ptr [esi + 0x18], edx
  W32((uint32_t)(esi+0x18u),edx);
  // 0x45ff85: shl eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ff88: lea ecx, [eax + esi + 0x5c]
  ecx=(uint32_t)((uint32_t)(eax+esi+0x5cu));
  // 0x45ff8c: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x45ff8e: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff91: xor edx, 1
  { uint32_t r=edx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ff94: shl edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45ff97: lea edi, [edx + esi + 0x5c]
  edi=(uint32_t)((uint32_t)(edx+esi+0x5cu));
  // 0x45ff9b: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45ff9e: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x45ffa1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ffa3: je 0x460065
  if ((fr==0)) goto L_00460065;
  // 0x45ffa9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0045ffb0:;
  // 0x45ffb0: movzx eax, byte ptr [ecx + 9]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x9u)));
  // 0x45ffb4: movzx edx, word ptr [ecx + 0xa]
  edx=(uint32_t)(R16((uint32_t)(ecx+0xau)));
  // 0x45ffb8: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45ffba: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ffbd: add eax, dword ptr [ecx]
  { uint32_t a=eax, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ffbf: mov ecx, dword ptr [0x72a770]
  ecx=(uint32_t)(R32((uint32_t)(0x72a770u)));
  // 0x45ffc5: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x45ffc7: mov ecx, dword ptr [0x72a768]
  ecx=(uint32_t)(R32((uint32_t)(0x72a768u)));
  // 0x45ffcd: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45ffcf: mov ecx, dword ptr [0x72a76c]
  ecx=(uint32_t)(R32((uint32_t)(0x72a76cu)));
  // 0x45ffd5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x45ffd7: mov ecx, dword ptr [0x72a764]
  ecx=(uint32_t)(R32((uint32_t)(0x72a764u)));
  // 0x45ffdd: mov dword ptr [ecx], 0x101
  W32((uint32_t)(ecx),0x101u);
  // 0x45ffe3: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ffe6: mov dword ptr [esi + ecx*4 + 8], eax
  W32((uint32_t)(esi+ecx*4u+0x8u),eax);
  // 0x45ffea: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ffed: mov dword ptr [esi + eax*4 + 0x10], edx
  W32((uint32_t)(esi+eax*4u+0x10u),edx);
  // 0x45fff1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x45fff3: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45fff7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45fff8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45fff9: call 0x45fe70
  esp-=4; W32(esp,0x45fffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045fe70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45fffe: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00460000(c); return;
L_00460048:;
  // 0x460048: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x460049: sbb byte ptr [ebx - 0x1f3efe10], al
  { uint32_t a=R8((uint32_t)(ebx+0xe0c101f0u)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0xe0c101f0u),r); }
  // 0x46004f: or al, 0x8d
  { uint32_t r=(eax&0xffu)|0x8du; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x460051: jl 0x460083
  if ((((fr>>7)&1u))) goto L_00460083;
  // 0x460053: pop esp
  { uint32_t v=R32(esp); esp+=4; esp=(uint32_t)(v); }
  // 0x460054: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x460057: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x46005a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46005d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46005f: jne 0x45ffb0
  if ((fr!=0)) goto L_0045ffb0;
L_00460065:;
  // 0x460065: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x460067: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46006b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46006c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46006d: call 0x45fe70
  esp-=4; W32(esp,0x460072u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045fe70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x460072: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x460074: mov eax, dword ptr [0x72a760]
  eax=(uint32_t)(R32((uint32_t)(0x72a760u)));
  // 0x460079: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x46007b: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46007e: mov eax, dword ptr [0x72a758]
  eax=(uint32_t)(R32((uint32_t)(0x72a758u)));
L_00460083:;
  // 0x460083: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460086: mov edx, dword ptr [esi + ecx*4 + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x8u)));
  // 0x46008a: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x46008c: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46008f: mov eax, dword ptr [0x72a75c]
  eax=(uint32_t)(R32((uint32_t)(0x72a75cu)));
  // 0x460094: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460097: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46009a: mov edx, dword ptr [esi + ecx*4 + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x10u)));
  // 0x46009e: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4600a0: mov ecx, dword ptr [0x72a754]
  ecx=(uint32_t)(R32((uint32_t)(0x72a754u)));
  // 0x4600a6: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4600aa: mov dword ptr [ecx], 0x100
  W32((uint32_t)(ecx),0x100u);
  // 0x4600b0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004600b4:;
  // 0x4600b4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4600b5: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4600b7: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4600bb: jl 0x45ff25
  if (((int32_t)fa<(int32_t)fb)) goto L_0045ff25;
  // 0x4600c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4600c2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4600c3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4600c4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4600c5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4600c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00460080(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00460080;
L_0045ff25:;
  // 0x45ff25: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45ff29: mov ebx, dword ptr [edx + eax*4]
  ebx=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x45ff2c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ff2e: je 0x4600b4
  if ((fr==0)) goto L_004600b4;
  // 0x45ff34: movzx eax, byte ptr [ebx + 9]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x9u)));
  // 0x45ff38: movzx ecx, word ptr [ebx + 0xa]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0xau)));
  // 0x45ff3c: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x45ff3e: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x45ff41: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ff43: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ff46: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ff48: mov edi, dword ptr [0x72a770]
  edi=(uint32_t)(R32((uint32_t)(0x72a770u)));
  // 0x45ff4e: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x45ff50: mov edx, dword ptr [0x72a768]
  edx=(uint32_t)(R32((uint32_t)(0x72a768u)));
  // 0x45ff56: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x45ff58: mov edx, dword ptr [0x72a76c]
  edx=(uint32_t)(R32((uint32_t)(0x72a76cu)));
  // 0x45ff5e: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x45ff60: mov edx, dword ptr [0x72a764]
  edx=(uint32_t)(R32((uint32_t)(0x72a764u)));
  // 0x45ff66: mov dword ptr [edx], 0x101
  W32((uint32_t)(edx),0x101u);
  // 0x45ff6c: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff6f: mov dword ptr [esi + edx*4 + 8], eax
  W32((uint32_t)(esi+edx*4u+0x8u),eax);
  // 0x45ff73: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff76: mov dword ptr [esi + eax*4 + 0x10], ecx
  W32((uint32_t)(esi+eax*4u+0x10u),ecx);
  // 0x45ff7a: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff7d: xor edx, 1
  { uint32_t r=edx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ff80: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x45ff82: mov dword ptr [esi + 0x18], edx
  W32((uint32_t)(esi+0x18u),edx);
  // 0x45ff85: shl eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ff88: lea ecx, [eax + esi + 0x5c]
  ecx=(uint32_t)((uint32_t)(eax+esi+0x5cu));
  // 0x45ff8c: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x45ff8e: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff91: xor edx, 1
  { uint32_t r=edx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ff94: shl edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45ff97: lea edi, [edx + esi + 0x5c]
  edi=(uint32_t)((uint32_t)(edx+esi+0x5cu));
  // 0x45ff9b: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45ff9e: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x45ffa1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ffa3: je 0x460065
  if ((fr==0)) goto L_00460065;
  // 0x45ffa9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
  // 0x45ffb0: movzx eax, byte ptr [ecx + 9]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x9u)));
  // 0x45ffb4: movzx edx, word ptr [ecx + 0xa]
  edx=(uint32_t)(R16((uint32_t)(ecx+0xau)));
  // 0x45ffb8: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45ffba: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ffbd: add eax, dword ptr [ecx]
  { uint32_t a=eax, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ffbf: mov ecx, dword ptr [0x72a770]
  ecx=(uint32_t)(R32((uint32_t)(0x72a770u)));
  // 0x45ffc5: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x45ffc7: mov ecx, dword ptr [0x72a768]
  ecx=(uint32_t)(R32((uint32_t)(0x72a768u)));
  // 0x45ffcd: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45ffcf: mov ecx, dword ptr [0x72a76c]
  ecx=(uint32_t)(R32((uint32_t)(0x72a76cu)));
  // 0x45ffd5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x45ffd7: mov ecx, dword ptr [0x72a764]
  ecx=(uint32_t)(R32((uint32_t)(0x72a764u)));
  // 0x45ffdd: mov dword ptr [ecx], 0x101
  W32((uint32_t)(ecx),0x101u);
  // 0x45ffe3: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ffe6: mov dword ptr [esi + ecx*4 + 8], eax
  W32((uint32_t)(esi+ecx*4u+0x8u),eax);
  // 0x45ffea: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ffed: mov dword ptr [esi + eax*4 + 0x10], edx
  W32((uint32_t)(esi+eax*4u+0x10u),edx);
  // 0x45fff1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x45fff3: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45fff7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45fff8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45fff9: call 0x45fe70
  esp-=4; W32(esp,0x45fffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045fe70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45fffe: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00460000(c); return;
L_00460065:;
  // 0x460065: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x460067: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46006b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46006c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46006d: call 0x45fe70
  esp-=4; W32(esp,0x460072u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045fe70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x460072: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x460074: mov eax, dword ptr [0x72a760]
  eax=(uint32_t)(R32((uint32_t)(0x72a760u)));
  // 0x460079: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x46007b: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46007e: mov eax, dword ptr [0x72a758]
  eax=(uint32_t)(R32((uint32_t)(0x72a758u)));
  goto L_00460083;
L_00460080:;
  // 0x460080: cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); }
  // 0x460081: jb 0x460083
  if (cf) goto L_00460083;
L_00460083:;
  // 0x460083: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460086: mov edx, dword ptr [esi + ecx*4 + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x8u)));
  // 0x46008a: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x46008c: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46008f: mov eax, dword ptr [0x72a75c]
  eax=(uint32_t)(R32((uint32_t)(0x72a75cu)));
  // 0x460094: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460097: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46009a: mov edx, dword ptr [esi + ecx*4 + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x10u)));
  // 0x46009e: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4600a0: mov ecx, dword ptr [0x72a754]
  ecx=(uint32_t)(R32((uint32_t)(0x72a754u)));
  // 0x4600a6: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4600aa: mov dword ptr [ecx], 0x100
  W32((uint32_t)(ecx),0x100u);
  // 0x4600b0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004600b4:;
  // 0x4600b4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4600b5: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4600b7: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4600bb: jl 0x45ff25
  if (((int32_t)fa<(int32_t)fb)) goto L_0045ff25;
  // 0x4600c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4600c2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4600c3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4600c4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4600c5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4600c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004600a9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004600a9;
L_0045ff25:;
  // 0x45ff25: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x45ff29: mov ebx, dword ptr [edx + eax*4]
  ebx=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x45ff2c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ff2e: je 0x4600b4
  if ((fr==0)) goto L_004600b4;
  // 0x45ff34: movzx eax, byte ptr [ebx + 9]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x9u)));
  // 0x45ff38: movzx ecx, word ptr [ebx + 0xa]
  ecx=(uint32_t)(R16((uint32_t)(ebx+0xau)));
  // 0x45ff3c: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x45ff3e: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x45ff41: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x45ff43: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ff46: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ff48: mov edi, dword ptr [0x72a770]
  edi=(uint32_t)(R32((uint32_t)(0x72a770u)));
  // 0x45ff4e: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x45ff50: mov edx, dword ptr [0x72a768]
  edx=(uint32_t)(R32((uint32_t)(0x72a768u)));
  // 0x45ff56: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x45ff58: mov edx, dword ptr [0x72a76c]
  edx=(uint32_t)(R32((uint32_t)(0x72a76cu)));
  // 0x45ff5e: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x45ff60: mov edx, dword ptr [0x72a764]
  edx=(uint32_t)(R32((uint32_t)(0x72a764u)));
  // 0x45ff66: mov dword ptr [edx], 0x101
  W32((uint32_t)(edx),0x101u);
  // 0x45ff6c: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff6f: mov dword ptr [esi + edx*4 + 8], eax
  W32((uint32_t)(esi+edx*4u+0x8u),eax);
  // 0x45ff73: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff76: mov dword ptr [esi + eax*4 + 0x10], ecx
  W32((uint32_t)(esi+eax*4u+0x10u),ecx);
  // 0x45ff7a: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff7d: xor edx, 1
  { uint32_t r=edx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ff80: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x45ff82: mov dword ptr [esi + 0x18], edx
  W32((uint32_t)(esi+0x18u),edx);
  // 0x45ff85: shl eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ff88: lea ecx, [eax + esi + 0x5c]
  ecx=(uint32_t)((uint32_t)(eax+esi+0x5cu));
  // 0x45ff8c: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x45ff8e: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ff91: xor edx, 1
  { uint32_t r=edx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x45ff94: shl edx, 0xc
  { uint32_t n=0xcu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x45ff97: lea edi, [edx + esi + 0x5c]
  edi=(uint32_t)((uint32_t)(edx+esi+0x5cu));
  // 0x45ff9b: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x45ff9e: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x45ffa1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x45ffa3: je 0x460065
  if ((fr==0)) goto L_00460065;
  // 0x45ffa9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
  // 0x45ffb0: movzx eax, byte ptr [ecx + 9]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x9u)));
  // 0x45ffb4: movzx edx, word ptr [ecx + 0xa]
  edx=(uint32_t)(R16((uint32_t)(ecx+0xau)));
  // 0x45ffb8: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x45ffba: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x45ffbd: add eax, dword ptr [ecx]
  { uint32_t a=eax, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x45ffbf: mov ecx, dword ptr [0x72a770]
  ecx=(uint32_t)(R32((uint32_t)(0x72a770u)));
  // 0x45ffc5: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x45ffc7: mov ecx, dword ptr [0x72a768]
  ecx=(uint32_t)(R32((uint32_t)(0x72a768u)));
  // 0x45ffcd: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x45ffcf: mov ecx, dword ptr [0x72a76c]
  ecx=(uint32_t)(R32((uint32_t)(0x72a76cu)));
  // 0x45ffd5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x45ffd7: mov ecx, dword ptr [0x72a764]
  ecx=(uint32_t)(R32((uint32_t)(0x72a764u)));
  // 0x45ffdd: mov dword ptr [ecx], 0x101
  W32((uint32_t)(ecx),0x101u);
  // 0x45ffe3: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ffe6: mov dword ptr [esi + ecx*4 + 8], eax
  W32((uint32_t)(esi+ecx*4u+0x8u),eax);
  // 0x45ffea: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x45ffed: mov dword ptr [esi + eax*4 + 0x10], edx
  W32((uint32_t)(esi+eax*4u+0x10u),edx);
  // 0x45fff1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x45fff3: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x45fff7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x45fff8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x45fff9: call 0x45fe70
  esp-=4; W32(esp,0x45fffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045fe70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x45fffe: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00460000(c); return;
L_00460065:;
  // 0x460065: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x460067: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46006b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46006c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46006d: call 0x45fe70
  esp-=4; W32(esp,0x460072u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0045fe70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x460072: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x460074: mov eax, dword ptr [0x72a760]
  eax=(uint32_t)(R32((uint32_t)(0x72a760u)));
  // 0x460079: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x46007b: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46007e: mov eax, dword ptr [0x72a758]
  eax=(uint32_t)(R32((uint32_t)(0x72a758u)));
  // 0x460083: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460086: mov edx, dword ptr [esi + ecx*4 + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x8u)));
  // 0x46008a: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x46008c: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x46008f: mov eax, dword ptr [0x72a75c]
  eax=(uint32_t)(R32((uint32_t)(0x72a75cu)));
  // 0x460094: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460097: xor ecx, 1
  { uint32_t r=ecx^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46009a: mov edx, dword ptr [esi + ecx*4 + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+ecx*4u+0x10u)));
  // 0x46009e: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4600a0: mov ecx, dword ptr [0x72a754]
  ecx=(uint32_t)(R32((uint32_t)(0x72a754u)));
  // 0x4600a6: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  goto L_004600aa;
L_004600a9:;
  // 0x4600a9: and bh, al
  { uint32_t r=((ebx>>8)&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  goto L_004600ab;
L_004600aa:;
  // 0x4600aa: mov dword ptr [ecx], 0x100
  W32((uint32_t)(ecx),0x100u);
  goto L_004600b0;
L_004600ab:;
  // 0x4600ab: add dword ptr [eax], eax
  { uint32_t a=R32((uint32_t)(eax)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x4600ad: add dword ptr [eax], eax
  { uint32_t a=R32((uint32_t)(eax)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x4600af: add byte ptr [ebx + 0x4010244c], cl
  { uint32_t a=R8((uint32_t)(ebx+0x4010244cu)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0x4010244cu),r); }
  goto L_004600b5;
L_004600b0:;
  // 0x4600b0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004600b4:;
  // 0x4600b4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_004600b5:;
  // 0x4600b5: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4600b7: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4600bb: jl 0x45ff25
  if (((int32_t)fa<(int32_t)fb)) goto L_0045ff25;
  // 0x4600c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4600c2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4600c3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4600c4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4600c5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4600c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00460202(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x460202: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x460206: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x460209: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x46020c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x460210: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1*v; }
  // 0x460213: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x460216: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00460270(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x460270: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x460271: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x460273: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x460276: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460279: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46027a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46027c: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46027e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46027f: jne 0x460290
  if ((fa!=fb)) goto L_00460290;
  // 0x460281: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x460286: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x46028a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x46028c: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_00460290:;
  // 0x460290: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x460293: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x460295: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x460298: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x46029c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46029f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4602a3: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4602a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4602a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4602a8: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4602ac: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4602b0: call 0x62b1e5
  esp-=4; W32(esp,0x4602b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4602b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4602b6: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4602ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4602bb: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4602bf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4602c0: call 0x62a89d
  esp-=4; W32(esp,0x4602c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4602c5: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4602c9: fchs 
  y1=-y1;
  // 0x4602cb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4602cd: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4602d1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4602d2: fchs 
  y2=-y2;
  // 0x4602d4: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x4602db: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4602df: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x4602e2: fchs 
  y3=-y3;
  // 0x4602e4: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x4602e7: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x4602eb: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4602ef: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4602f1: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x4602f4: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4602f7: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x4602fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4602fb: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4602fe: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x460300: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x460301: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00460350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x460350: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x460351: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x460353: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x460356: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460359: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x46035c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46035d: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x460361: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x460362: call 0x62bb56
  esp-=4; W32(esp,0x460367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x460367: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x46036a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46036d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46036e: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x460372: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x460373: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x460374: call 0x62af9c
  esp-=4; W32(esp,0x460379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x460379: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46037b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46037c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004603c0(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4603c0: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4603c1: or al, 0xe8
  { uint32_t r=(eax&0xffu)|0xe8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4603c3: jns 0x4603ed
  if ((!((fr>>7)&1u))) goto L_004603ed;
  // 0x4603c5: and byte ptr [eax], al
  { uint32_t r=R8((uint32_t)(eax))&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x4603c7: mov dword ptr [edi + 0xc], eax
  W32((uint32_t)(edi+0xcu),eax);
  // 0x4603ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
L_004603ed:;
  // 0x4603ed: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4603ee: and al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4603f0: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); x0=x0*v; }
  // 0x4603f3: fstp dword ptr [ecx + 0xc]
  W32((uint32_t)(ecx+0xcu), rt_u32f((float)x0)); (void)0;
  // 0x4603f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00460530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x460530: cmp dword ptr [0x6b56cc], 0
  { uint32_t a=R32((uint32_t)(0x6b56ccu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x460537: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x460538: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x460539: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46053a: mov eax, 0x10101010
  eax=(uint32_t)(0x10101010u);
  // 0x46053f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x460540: mov edi, 0x20202020
  edi=(uint32_t)(0x20202020u);
  // 0x460545: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x460547: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x460549: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46054b: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x46054d: mov ebp, edi
  ebp=(uint32_t)(edi);
  // 0x46054f: jne 0x460597
  if ((fa!=fb)) goto L_00460597;
  // 0x460551: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x460555: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x460557: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x460559: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x46055c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x46055e: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x460561: mov dword ptr [edx + 0xc], ebp
  W32((uint32_t)(edx+0xcu),ebp);
  // 0x460564: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x460567: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x460569: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x46056b: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x46056e: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x460571: mov dword ptr [edx + 0xc], ebp
  W32((uint32_t)(edx+0xcu),ebp);
  // 0x460574: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x460577: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x460579: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x46057b: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x46057e: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x460581: mov dword ptr [edx + 0xc], ebp
  W32((uint32_t)(edx+0xcu),ebp);
  // 0x460584: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x460587: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x460589: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x46058c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46058d: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x460590: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x460591: mov dword ptr [eax + 0xc], ebp
  W32((uint32_t)(eax+0xcu),ebp);
  // 0x460594: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x460595: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x460596: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00460597:;
  // 0x460597: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46059b: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x46059d: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x46059f: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4605a2: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4605a5: mov dword ptr [ebx + 0xc], esi
  W32((uint32_t)(ebx+0xcu),esi);
  // 0x4605a8: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4605ab: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x4605ad: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x4605af: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4605b2: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4605b5: mov dword ptr [ebx + 0xc], esi
  W32((uint32_t)(ebx+0xcu),esi);
  // 0x4605b8: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4605bb: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x4605bd: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x4605bf: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4605c2: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4605c5: mov dword ptr [ebx + 0xc], esi
  W32((uint32_t)(ebx+0xcu),esi);
  // 0x4605c8: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4605cb: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x4605cd: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x4605d0: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x4605d3: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x4605d6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4605d7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4605d8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4605d9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4605da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004605e0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4605e0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4605e3: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4605e5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4605e6: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x4605ec: fst dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1));
  // 0x4605ee: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4605f1: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x4605f7: fst dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2));
  // 0x4605fa: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4605fd: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y3=y3*v; }
  // 0x460603: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3));
  // 0x460607: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x46060a: fld dword ptr [esi + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x46060d: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y3=y3*v; }
  // 0x460613: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y3));
  // 0x460617: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x46061a: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x46061c: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x46061e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x460620: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x460623: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x460626: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x46062a: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x46062d: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x460630: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x460634: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x460637: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x46063a: fld dword ptr [eax + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x10u))));
  // 0x46063d: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x46063f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x460641: fld dword ptr [eax + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x14u))));
  // 0x460644: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x460647: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x46064a: fld dword ptr [eax + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x18u))));
  // 0x46064d: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x460650: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x460653: fld dword ptr [eax + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x1cu))));
  // 0x460656: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x460659: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x46065c: fld dword ptr [eax + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x20u))));
  // 0x46065f: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x460661: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x460663: fld dword ptr [eax + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x24u))));
  // 0x460666: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x460669: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x46066c: fld dword ptr [eax + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x46066f: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x460672: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x460675: fld dword ptr [eax + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x2cu))));
  // 0x460678: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x46067b: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x46067e: fld dword ptr [eax + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x30u))));
  // 0x460681: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x460683: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x460685: fld dword ptr [eax + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x34u))));
  // 0x460688: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x46068b: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x46068e: fld dword ptr [eax + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x38u))));
  // 0x460691: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x460694: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x460697: fld dword ptr [eax + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x3cu))));
  // 0x46069a: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x46069d: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4606a0: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4606a2: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x4606a8: fst dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1));
  // 0x4606aa: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4606ad: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y2=y2*v; }
  // 0x4606b3: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4606b6: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4606b9: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y2=y2*v; }
  // 0x4606bf: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2));
  // 0x4606c3: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4606c6: fld dword ptr [esi + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4606c9: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y2=y2*v; }
  // 0x4606cf: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x4606d2: call 0x662c40
  esp-=4; W32(esp,0x4606d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4606d7: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4606db: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4606dd: call 0x662c40
  esp-=4; W32(esp,0x4606e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4606e2: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4606e4: mov eax, 0x68db8bad
  eax=(uint32_t)(0x68db8badu);
  // 0x4606e9: imul edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x4606eb: sar edx, 0xd
  { uint32_t n=0xdu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4606ee: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4606f0: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4606f3: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4606f5: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4606f9: mov eax, 0x68db8bad
  eax=(uint32_t)(0x68db8badu);
  // 0x4606fe: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x460700: sar edx, 0xd
  { uint32_t n=0xdu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x460703: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x460705: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x460708: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46070a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46070c: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x460710: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x460711: jge 0x460717
  if ((!((fr>>31)&1u))) goto L_00460717;
  // 0x460713: dec dword ptr [esp]
  { uint32_t a=R32((uint32_t)(esp)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp),r); }
L_00460717:;
  // 0x460717: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x460719: jge 0x46071f
  if ((!((fr>>31)&1u))) goto L_0046071f;
  // 0x46071b: dec dword ptr [esp + 4]
  { uint32_t a=R32((uint32_t)(esp+0x4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x4u),r); }
L_0046071f:;
  // 0x46071f: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x460723: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x46072a: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x460731: fmul dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); y1=y1*v; }
  // 0x460737: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x460739: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x46073d: fmul dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); y1=y1*v; }
  // 0x460743: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x460746: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460749: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004607a0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4607a0: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4607a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4607a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4607a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4607a6: call 0x43ab20
  esp-=4; W32(esp,0x4607abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4607ab: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4607af: call 0x43ab00
  esp-=4; W32(esp,0x4607b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4607b4: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4607b8: call 0x43ab40
  esp-=4; W32(esp,0x4607bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4607bd: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4607c1: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4607c6: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4607cb: mov edi, 0x8707d8
  edi=(uint32_t)(0x8707d8u);
  // 0x4607d0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4607d2: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4607d6: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4607db: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4607e0: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4607e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4607e5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4607e7: call 0x43a760
  esp-=4; W32(esp,0x4607ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4607ec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4607ef: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4607f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4607f4: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4607f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4607f9: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x460801: call 0x62a5f0
  esp-=4; W32(esp,0x460806u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x460806: fld dword ptr [0x6b56d8]
  y1=((double)rt_f32(R32((uint32_t)(0x6b56d8u))));
  // 0x46080c: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x460810: fmul dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y1=y1*v; }
  // 0x460814: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x460818: fld dword ptr [0x6b56d4]
  y2=((double)rt_f32(R32((uint32_t)(0x6b56d4u))));
  // 0x46081e: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x460826: fmul dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); y2=y2*v; }
  // 0x46082a: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x46082c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x460830: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x460834: fld dword ptr [0x6b56d0]
  y1=((double)rt_f32(R32((uint32_t)(0x6b56d0u))));
  // 0x46083a: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x46083e: fmul dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); y1=y1*v; }
  // 0x460842: mov ecx, dword ptr [0x6b56d0]
  ecx=(uint32_t)(R32((uint32_t)(0x6b56d0u)));
  // 0x460848: fld dword ptr [0x6b56d8]
  y2=((double)rt_f32(R32((uint32_t)(0x6b56d8u))));
  // 0x46084e: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x460852: fmul dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y2=y2*v; }
  // 0x460856: mov ecx, dword ptr [0x6b56dc]
  ecx=(uint32_t)(R32((uint32_t)(0x6b56dcu)));
  // 0x46085c: mov dword ptr [esp + 0x50], ecx
  W32((uint32_t)(esp+0x50u),ecx);
  // 0x460860: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x460862: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x460866: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x46086a: fld dword ptr [0x6b56d4]
  y1=((double)rt_f32(R32((uint32_t)(0x6b56d4u))));
  // 0x460870: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x460874: fmul dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1*v; }
  // 0x460878: mov edx, dword ptr [0x6b56d4]
  edx=(uint32_t)(R32((uint32_t)(0x6b56d4u)));
  // 0x46087e: fld dword ptr [0x6b56d0]
  y2=((double)rt_f32(R32((uint32_t)(0x6b56d0u))));
  // 0x460884: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x460888: fmul dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y2=y2*v; }
  // 0x46088c: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x460890: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x460891: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x460893: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x460897: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x46089b: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x46089f: mov eax, dword ptr [0x6b56d8]
  eax=(uint32_t)(R32((uint32_t)(0x6b56d8u)));
  // 0x4608a4: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x4608a8: call 0x43a720
  esp-=4; W32(esp,0x4608adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4608ad: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4608b1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4608b2: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4608b6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4608b7: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4608bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4608bc: mov dword ptr [esp + 0x38], 0xc48ca000
  W32((uint32_t)(esp+0x38u),0xc48ca000u);
  // 0x4608c4: call 0x678090
  esp-=4; W32(esp,0x4608c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4608c9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4608cc: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4608d0: lea ebx, [esp + 0x34]
  ebx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4608d4: call 0x460270
  esp-=4; W32(esp,0x4608d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00460270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4608d9: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4608dd: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4608df: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4608e3: fchs 
  y2=-y2;
  // 0x4608e5: fsubr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=v-y2; }
  // 0x4608e9: push 0x8707d8
  { uint32_t v=0x8707d8u; esp-=4; W32(esp,v); }
  // 0x4608ee: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4608f2: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4608f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4608f5: push 0x8707d8
  { uint32_t v=0x8707d8u; esp-=4; W32(esp,v); }
  // 0x4608fa: mov dword ptr [0x870804], 0x3f800000
  W32((uint32_t)(0x870804u),0x3f800000u);
  // 0x460904: mov dword ptr [0x870814], 0
  W32((uint32_t)(0x870814u),0x0u);
  // 0x46090e: fst dword ptr [0x8707d8]
  W32((uint32_t)(0x8707d8u), rt_u32f((float)y1));
  // 0x460914: fstp dword ptr [0x8707ec]
  W32((uint32_t)(0x8707ecu), rt_u32f((float)y1)); (void)0;
  // 0x46091a: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x46091e: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x460922: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x460926: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x46092a: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x46092c: fstp dword ptr [0x870800]
  W32((uint32_t)(0x870800u), rt_u32f((float)y2)); (void)0;
  // 0x460932: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x460936: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x46093a: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y2=y2*v; }
  // 0x460940: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x460942: fstp dword ptr [0x870810]
  W32((uint32_t)(0x870810u), rt_u32f((float)y2)); (void)0;
  // 0x460948: fstp st(0)
  y1=y1; (void)0;
  // 0x46094a: call 0x62af9c
  esp-=4; W32(esp,0x46094fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46094f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x460950: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x460951: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x460952: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460955: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00460960(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x460960: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x460961: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x460963: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x460966: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46096c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46096d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46096e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46096f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x460971: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x460975: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x46097a: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x46097f: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x460983: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x460984: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x460986: call 0x43a7a0
  esp-=4; W32(esp,0x46098bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a7a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46098b: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46098f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460992: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x460993: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x460997: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x460998: call 0x62bb56
  esp-=4; W32(esp,0x46099du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46099d: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4609a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4609a2: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x4609a6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4609a7: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4609ab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4609ac: call 0x62af9c
  esp-=4; W32(esp,0x4609b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4609b1: call 0x43ab00
  esp-=4; W32(esp,0x4609b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ab00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4609b6: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4609ba: call 0x43aae0
  esp-=4; W32(esp,0x4609bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4609bf: fdivr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v/y1; }
  // 0x4609c3: lea esi, [ebx + 0xc]
  esi=(uint32_t)((uint32_t)(ebx+0xcu));
  // 0x4609c6: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4609ca: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4609ce: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4609d0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4609d1: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y1=y1*v; }
  // 0x4609d7: fld dword ptr [ebx]
  y2=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4609d9: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x4609df: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y2)); (void)0;
  // 0x4609e1: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4609e4: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x4609ea: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4609ed: fld dword ptr [ebx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4609f0: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x4609f6: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4609f9: fld dword ptr [esi]
  y2=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4609fb: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x460a01: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x460a03: fld dword ptr [ebx + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x460a06: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x460a0c: fstp dword ptr [ebx + 0x10]
  W32((uint32_t)(ebx+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x460a0f: fld dword ptr [ebx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x460a12: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x460a18: fstp dword ptr [ebx + 0x14]
  W32((uint32_t)(ebx+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x460a1b: fld dword ptr [ebx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x460a1e: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x460a24: fstp dword ptr [ebx + 0x18]
  W32((uint32_t)(ebx+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x460a27: fld dword ptr [ebx + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x1cu))));
  // 0x460a2a: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x460a30: fstp dword ptr [ebx + 0x1c]
  W32((uint32_t)(ebx+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x460a33: fld dword ptr [ebx + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x460a36: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x460a3c: fstp dword ptr [ebx + 0x20]
  W32((uint32_t)(ebx+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x460a3f: fld dword ptr [ebx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x460a42: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x460a48: fstp dword ptr [ebx + 0x24]
  W32((uint32_t)(ebx+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x460a4b: fld dword ptr [ebx + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x28u))));
  // 0x460a4e: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x460a54: fstp dword ptr [ebx + 0x28]
  W32((uint32_t)(ebx+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x460a57: fld dword ptr [ebx + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x2cu))));
  // 0x460a5a: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x460a60: fstp dword ptr [ebx + 0x2c]
  W32((uint32_t)(ebx+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x460a63: mov dword ptr [ebx + 0x18], eax
  W32((uint32_t)(ebx+0x18u),eax);
  // 0x460a66: mov dword ptr [ebx + 0x28], ecx
  W32((uint32_t)(ebx+0x28u),ecx);
  // 0x460a69: fmul dword ptr [0x6b56e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b56e0u))); y1=y1*v; }
  // 0x460a6f: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x460a75: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x460a77: fstp dword ptr [ebx + 0x10]
  W32((uint32_t)(ebx+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x460a7a: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); y1=y1*v; }
  // 0x460a80: fstp dword ptr [ebx + 0x20]
  W32((uint32_t)(ebx+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x460a83: call 0x43a720
  esp-=4; W32(esp,0x460a88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x460a88: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460a8b: mov ebx, 3
  ebx=(uint32_t)(0x3u);
L_00460a90:;
  // 0x460a90: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x460a94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x460a95: lea edi, [esi - 0xc]
  edi=(uint32_t)((uint32_t)(esi+0xfffffff4u));
  // 0x460a98: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x460a99: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x460a9a: call 0x62ade0
  esp-=4; W32(esp,0x460a9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x460a9f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x460aa3: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x460aa5: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x460aa8: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x460aa9: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x460aab: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x460aaf: fadd dword ptr [esi - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe8u))); y1=y1+v; }
  // 0x460ab2: fstp dword ptr [esi - 0x18]
  W32((uint32_t)(esi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x460ab5: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x460ab9: fadd dword ptr [esi - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffecu))); y1=y1+v; }
  // 0x460abc: fstp dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x460abf: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x460ac3: fadd dword ptr [esi - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff0u))); y1=y1+v; }
  // 0x460ac6: fstp dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x460ac9: mov dword ptr [esi - 0x18], 0
  W32((uint32_t)(esi+0xffffffe8u),0x0u);
  // 0x460ad0: jne 0x460a90
  if (!zf) goto L_00460a90;
  // 0x460ad2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x460ad3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x460ad4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x460ad5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x460ad7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x460ad8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00460ae0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x460ae0: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460ae3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x460ae4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x460ae5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x460ae6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x460ae8: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x460aea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x460aeb: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x460aed: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x460aef: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x460af2: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x460af5: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x460af8: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x460afb: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x460aff: fld dword ptr [esi + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x460b02: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y3=y3-v; }
  // 0x460b05: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x460b09: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x460b0b: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y2=y2*v; }
  // 0x460b11: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x460b15: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y1=y1*v; }
  // 0x460b1b: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x460b1f: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y2=y2*v; }
  // 0x460b25: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x460b29: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x460b2d: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y2=y2*v; }
  // 0x460b33: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x460b37: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x460b3b: call 0x662c40
  esp-=4; W32(esp,0x460b40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x460b40: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x460b42: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
  // 0x460b46: call 0x662c40
  esp-=4; W32(esp,0x460b4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x460b4b: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x460b4f: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x460b53: call 0x662c40
  esp-=4; W32(esp,0x460b58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x460b58: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x460b5c: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x460b5e: mov dword ptr [esp + 0x48], ebp
  W32((uint32_t)(esp+0x48u),ebp);
  // 0x460b62: call 0x662c40
  esp-=4; W32(esp,0x460b67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x460b67: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x460b69: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x460b6d: jge 0x460b74
  if ((!((fr>>31)&1u))) goto L_00460b74;
  // 0x460b6f: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x460b70: mov dword ptr [esp + 0x40], ebx
  W32((uint32_t)(esp+0x40u),ebx);
L_00460b74:;
  // 0x460b74: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x460b76: jge 0x460b7d
  if ((!((fr>>31)&1u))) goto L_00460b7d;
  // 0x460b78: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x460b79: mov dword ptr [esp + 0x48], ebp
  W32((uint32_t)(esp+0x48u),ebp);
L_00460b7d:;
  // 0x460b7d: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x460b80: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x460b82: fld dword ptr [esi + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x460b85: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x460b88: fld dword ptr [esi + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x460b8b: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x460b8e: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x460b92: fld dword ptr [esi + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x460b95: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y3=y3-v; }
  // 0x460b98: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x460b9c: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x460b9e: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y2=y2*v; }
  // 0x460ba4: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x460ba8: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y1=y1*v; }
  // 0x460bae: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x460bb2: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y2=y2*v; }
  // 0x460bb8: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x460bbc: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x460bc0: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y2=y2*v; }
  // 0x460bc6: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x460bca: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x460bce: call 0x662c40
  esp-=4; W32(esp,0x460bd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x460bd3: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x460bd5: mov dword ptr [esp + 0x50], ebx
  W32((uint32_t)(esp+0x50u),ebx);
  // 0x460bd9: call 0x662c40
  esp-=4; W32(esp,0x460bdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x460bde: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x460be2: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x460be6: call 0x662c40
  esp-=4; W32(esp,0x460bebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x460beb: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x460bef: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x460bf1: mov dword ptr [esp + 0x58], ebp
  W32((uint32_t)(esp+0x58u),ebp);
  // 0x460bf5: call 0x662c40
  esp-=4; W32(esp,0x460bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x460bfa: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x460bfc: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x460c00: jge 0x460c07
  if ((!((fr>>31)&1u))) goto L_00460c07;
  // 0x460c02: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x460c03: mov dword ptr [esp + 0x50], ebx
  W32((uint32_t)(esp+0x50u),ebx);
L_00460c07:;
  // 0x460c07: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x460c09: jge 0x460c10
  if ((!((fr>>31)&1u))) goto L_00460c10;
  // 0x460c0b: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x460c0c: mov dword ptr [esp + 0x58], ebp
  W32((uint32_t)(esp+0x58u),ebp);
L_00460c10:;
  // 0x460c10: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x460c13: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x460c15: fld dword ptr [esi + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x460c18: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x460c1b: fld dword ptr [esi + 0x28]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x460c1e: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x460c21: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y3)); (void)0;
  // 0x460c25: fld dword ptr [esi + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x460c28: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y3=y3-v; }
  // 0x460c2b: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y3)); (void)0;
  // 0x460c2f: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x460c31: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y2=y2*v; }
  // 0x460c37: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x460c3b: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y1=y1*v; }
  // 0x460c41: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x460c45: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y2=y2*v; }
  // 0x460c4b: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x460c4f: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x460c53: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y2=y2*v; }
  // 0x460c59: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x460c5d: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x460c61: call 0x662c40
  esp-=4; W32(esp,0x460c66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x460c66: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x460c68: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x460c6c: call 0x662c40
  esp-=4; W32(esp,0x460c71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x460c71: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x460c75: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x460c79: call 0x662c40
  esp-=4; W32(esp,0x460c7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x460c7e: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x460c82: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x460c84: mov dword ptr [esp + 0x68], edi
  W32((uint32_t)(esp+0x68u),edi);
  // 0x460c88: call 0x662c40
  esp-=4; W32(esp,0x460c8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x460c8d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x460c8f: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x460c93: jge 0x460c9a
  if ((!((fr>>31)&1u))) goto L_00460c9a;
  // 0x460c95: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x460c96: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
L_00460c9a:;
  // 0x460c9a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x460c9c: jge 0x460ca3
  if ((!((fr>>31)&1u))) goto L_00460ca3;
  // 0x460c9e: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x460c9f: mov dword ptr [esp + 0x68], edi
  W32((uint32_t)(esp+0x68u),edi);
L_00460ca3:;
  // 0x460ca3: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x460ca8: lea esi, [esp + 0x40]
  esi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x460cac: mov ebp, 2
  ebp=(uint32_t)(0x2u);
L_00460cb1:;
  // 0x460cb1: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x460cb4: jge 0x460cd2
  if (((int32_t)fa>=(int32_t)fb)) goto L_00460cd2;
  // 0x460cb6: mov edi, 3
  edi=(uint32_t)(0x3u);
  // 0x460cbb: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x460cbe: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00460cc0:;
  // 0x460cc0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x460cc2: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x460cc4: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x460cc6: jge 0x460ccc
  if (((int32_t)fa>=(int32_t)fb)) goto L_00460ccc;
  // 0x460cc8: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x460cca: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
L_00460ccc:;
  // 0x460ccc: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x460ccf: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x460cd0: jne 0x460cc0
  if (!zf) goto L_00460cc0;
L_00460cd2:;
  // 0x460cd2: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x460cd3: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x460cd6: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x460cd7: jne 0x460cb1
  if (!zf) goto L_00460cb1;
  // 0x460cd9: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x460cde: lea esi, [esp + 0x48]
  esi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x460ce2: mov ebp, 2
  ebp=(uint32_t)(0x2u);
L_00460ce7:;
  // 0x460ce7: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x460cea: jge 0x460d08
  if (((int32_t)fa>=(int32_t)fb)) goto L_00460d08;
  // 0x460cec: mov edi, 3
  edi=(uint32_t)(0x3u);
  // 0x460cf1: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x460cf4: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00460cf6:;
  // 0x460cf6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x460cf8: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x460cfa: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x460cfc: jge 0x460d02
  if (((int32_t)fa>=(int32_t)fb)) goto L_00460d02;
  // 0x460cfe: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x460d00: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
L_00460d02:;
  // 0x460d02: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x460d05: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x460d06: jne 0x460cf6
  if (!zf) goto L_00460cf6;
L_00460d08:;
  // 0x460d08: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x460d09: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x460d0c: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x460d0d: jne 0x460ce7
  if (!zf) goto L_00460ce7;
  // 0x460d0f: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x460d13: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x460d15: and ecx, 0x80000007
  { uint32_t r=ecx&0x80000007u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460d1b: jns 0x460d22
  if ((!((fr>>31)&1u))) goto L_00460d22;
  // 0x460d1d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460d1e: or ecx, 0xfffffff8
  { uint32_t r=ecx|0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460d21: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00460d22:;
  // 0x460d22: mov ebp, dword ptr [esp + 0x60]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x460d26: mov edi, dword ptr [esp + 0x40]
  edi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x460d2a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x460d2b: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x460d2e: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x460d30: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x460d32: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x460d34: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x460d36: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x460d37: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x460d39: xor ebx, edx
  { uint32_t r=ebx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x460d3b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x460d3d: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x460d3f: sub ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x460d41: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x460d42: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x460d44: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x460d46: sar esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x460d49: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x460d4b: jle 0x460d50
  if (((int32_t)fa<=(int32_t)fb)) goto L_00460d50;
  // 0x460d4d: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x460d4e: jmp 0x460d51
  goto L_00460d51;
L_00460d50:;
  // 0x460d50: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00460d51:;
  // 0x460d51: mov ebx, dword ptr [esp + 0x68]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x460d55: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x460d59: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x460d5b: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x460d5d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x460d5e: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x460d60: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x460d62: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x460d66: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x460d68: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x460d6a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x460d6b: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x460d6d: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x460d6f: mov edx, dword ptr [esp + 0x78]
  edx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x460d73: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x460d75: jle 0x460d7a
  if (((int32_t)fa<=(int32_t)fb)) goto L_00460d7a;
  // 0x460d77: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x460d78: jmp 0x460d7b
  goto L_00460d7b;
L_00460d7a:;
  // 0x460d7a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00460d7b:;
  // 0x460d7b: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x460d7f: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x460d81: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x460d82: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x460d83: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x460d86: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x460d87: mov dword ptr [eax + 0xc], ebx
  W32((uint32_t)(eax+0xcu),ebx);
  // 0x460d8a: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x460d8d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x460d8e: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460d91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00460da0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x460da0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x460da1: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x460da4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x460da6: fabs 
  y1=fabs(y1);
  // 0x460da8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x460dac: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x460dae: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x460db2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x460db4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x460db7: jne 0x460dbe
  if ((fr!=0)) goto L_00460dbe;
  // 0x460db9: mov ecx, 1
  ecx=(uint32_t)(0x1u);
L_00460dbe:;
  // 0x460dbe: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x460dc2: fchs 
  y1=-y1;
  // 0x460dc4: fcom dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); rt_fcom(c, y1, v);  }
  // 0x460dc6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x460dc8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x460dcb: jne 0x460dd0
  if ((fr!=0)) goto L_00460dd0;
  // 0x460dcd: or ecx, 2
  { uint32_t r=ecx|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00460dd0:;
  // 0x460dd0: fld dword ptr [edx + 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x460dd3: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y2, v); (void)0; }
  // 0x460dd7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x460dd9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x460ddc: jne 0x460de1
  if ((fr!=0)) goto L_00460de1;
  // 0x460dde: or ecx, 4
  { uint32_t r=ecx|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00460de1:;
  // 0x460de1: fcom dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); rt_fcom(c, y1, v);  }
  // 0x460de4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x460de6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x460de9: jne 0x460dee
  if ((fr!=0)) goto L_00460dee;
  // 0x460deb: or ecx, 8
  { uint32_t r=ecx|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00460dee:;
  // 0x460dee: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x460df1: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y2, v); (void)0; }
  // 0x460df5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x460df7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x460dfa: jne 0x460dff
  if ((fr!=0)) goto L_00460dff;
  // 0x460dfc: or ecx, 0x10
  { uint32_t r=ecx|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00460dff:;
  // 0x460dff: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x460e02: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x460e04: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x460e07: jne 0x460e0c
  if ((fr!=0)) goto L_00460e0c;
  // 0x460e09: or ecx, 0x20
  { uint32_t r=ecx|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00460e0c:;
  // 0x460e0c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x460e0e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x460e0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00460e10(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x460e10: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x460e11: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x460e13: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x460e16: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460e19: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x460e1b: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1-v; }
  // 0x460e1d: fld dword ptr [edi + 8]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x460e20: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2-v; }
  // 0x460e23: fld dword ptr [ecx]
  y3=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x460e25: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y3=y3-v; }
  // 0x460e27: fld dword ptr [ecx + 8]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x460e2a: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y4=y4-v; }
  // 0x460e2d: fld dword ptr [esi]
  y5=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x460e2f: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y5=y5-v; }
  // 0x460e31: fld dword ptr [esi + 8]
  y6=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x460e34: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y6=y6-v; }
  // 0x460e37: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y6)); (void)0;
  // 0x460e3b: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x460e3d: fld dword ptr [esp + 8]
  y6=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x460e41: fmul st(5)
  { double v=y1; y6=y6*v; }
  // 0x460e43: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x460e45: fxch st(2)
  { double v=y5; y5=y3; y3=v; }
  // 0x460e47: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x460e49: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x460e4b: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x460e4d: fsubp st(1)
  y4=y4-y5; (void)0;
  // 0x460e4f: fmulp st(1)
  y3=y3*y4; (void)0;
  // 0x460e51: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x460e57: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x460e59: fstp st(0)
  y2=y2; (void)0;
  // 0x460e5b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x460e5e: fstp st(0)
  y1=y1; (void)0;
  // 0x460e60: je 0x460eab
  if ((fr==0)) goto L_00460eab;
  // 0x460e62: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x460e64: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x460e66: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x460e69: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2-v; }
  // 0x460e6c: fld dword ptr [edx]
  y3=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x460e6e: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3-v; }
  // 0x460e70: fld dword ptr [edx + 8]
  y4=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x460e73: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4-v; }
  // 0x460e76: fld dword ptr [edi]
  y5=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x460e78: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y5=y5-v; }
  // 0x460e7a: fld dword ptr [edi + 8]
  y6=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x460e7d: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y6=y6-v; }
  // 0x460e80: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y6)); (void)0;
  // 0x460e84: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x460e86: fld dword ptr [esp + 8]
  y6=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x460e8a: fmul st(5)
  { double v=y1; y6=y6*v; }
  // 0x460e8c: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x460e8e: fxch st(2)
  { double v=y5; y5=y3; y3=v; }
  // 0x460e90: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x460e92: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x460e94: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x460e96: fsubp st(1)
  y4=y4-y5; (void)0;
  // 0x460e98: fmulp st(1)
  y3=y3*y4; (void)0;
  // 0x460e9a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x460ea0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x460ea2: fstp st(0)
  y2=y2; (void)0;
  // 0x460ea4: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x460ea7: fstp st(0)
  y1=y1; (void)0;
  // 0x460ea9: jne 0x460eb1
  if ((fr!=0)) goto L_00460eb1;
L_00460eab:;
  // 0x460eab: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x460ead: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x460eaf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x460eb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00460eb1:;
  // 0x460eb1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x460eb6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x460eb8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x460eb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00460ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x460ec0: sub esp, 0x98
  { uint32_t a=esp, b=0x98u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460ec6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x460ec7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x460ec8: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x460eca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x460ecb: mov esi, dword ptr [esp + 0xac]
  esi=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x460ed2: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x460ed7: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x460edc: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x460ee1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x460ee2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x460ee4: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x460eec: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x460ef0: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x460ef4: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x460ef8: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x460efc: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x460f00: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x460f04: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x460f08: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x460f0c: mov dword ptr [esp + 0x40], ebp
  W32((uint32_t)(esp+0x40u),ebp);
  // 0x460f10: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x460f14: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x460f18: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x460f1c: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x460f20: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x460f24: lea edi, [esp + 0x68]
  edi=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x460f28: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x460f2b: jmp 0x460f30
  goto L_00460f30;
L_00460f30:;
  // 0x460f30: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x460f33: mov ecx, dword ptr [esi - 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x460f36: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x460f38: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x460f3c: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x460f43: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x460f47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x460f48: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x460f4c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x460f4d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x460f4e: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x460f52: call 0x62ade0
  esp-=4; W32(esp,0x460f57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x460f57: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x460f59: call 0x460da0
  esp-=4; W32(esp,0x460f5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00460da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x460f5e: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x460f60: mov dword ptr [esp + ebx*4 + 0x58], eax
  W32((uint32_t)(esp+ebx*4u+0x58u),eax);
  // 0x460f64: je 0x460fe0
  if ((fa==fb)) goto L_00460fe0;
  // 0x460f66: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x460f67: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x460f6a: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x460f6d: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x460f70: jl 0x460f30
  if (((int32_t)fa<(int32_t)fb)) goto L_00460f30;
  // 0x460f72: jmp 0x460f80
  goto L_00460f80;
L_00460f80:;
  // 0x460f80: mov edx, dword ptr [esp + ebp*8 + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+ebp*8u+0x3cu)));
  // 0x460f84: mov ecx, dword ptr [esp + ebp*8 + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+ebp*8u+0x38u)));
  // 0x460f88: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x460f8f: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x460f92: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x460f95: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x460f97: lea esi, [edx + eax]
  esi=(uint32_t)((uint32_t)(edx+eax));
  // 0x460f9a: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x460f9c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00460fa0:;
  // 0x460fa0: mov edi, dword ptr [esp + ebx*8 + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+ebx*8u+0x14u)));
  // 0x460fa4: mov edx, dword ptr [esp + 0xb4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x460fab: mov eax, dword ptr [esp + 0xb4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x460fb2: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x460fb5: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x460fb7: mov edx, dword ptr [esp + ebx*8 + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+ebx*8u+0x10u)));
  // 0x460fbb: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x460fbe: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x460fc0: call 0x460e10
  esp-=4; W32(esp,0x460fc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00460e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x460fc5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x460fc7: jne 0x460fe0
  if ((fr!=0)) goto L_00460fe0;
  // 0x460fc9: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x460fca: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x460fcd: jl 0x460fa0
  if (((int32_t)fa<(int32_t)fb)) goto L_00460fa0;
  // 0x460fcf: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x460fd0: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x460fd3: jl 0x460f80
  if (((int32_t)fa<(int32_t)fb)) goto L_00460f80;
  // 0x460fd5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x460fd6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x460fd7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x460fd8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x460fd9: add esp, 0x98
  { uint32_t a=esp, b=0x98u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460fdf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00460fe0:;
  // 0x460fe0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x460fe1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x460fe2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x460fe3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x460fe8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x460fe9: add esp, 0x98
  { uint32_t a=esp, b=0x98u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x460fef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00460ff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x460ff0: mov eax, 0x870798
  eax=(uint32_t)(0x870798u);
  // 0x460ff5: jmp 0x460960
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00460960(c); return;
}

void F_00461050(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x461050: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461053: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461055: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461058: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46105b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46105c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46105d: mov ebp, dword ptr [esp + 0x68]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x461061: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x461062: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x461065: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x461066: mov edi, dword ptr [eax + 0xc]
  edi=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x461069: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x46106d: mov dword ptr [esp + 0x70], edx
  W32((uint32_t)(esp+0x70u),edx);
  // 0x461071: jl 0x46107b
  if (((int32_t)fa<(int32_t)fb)) goto L_0046107b;
  // 0x461073: mov dword ptr [esp + 0x10], 7
  W32((uint32_t)(esp+0x10u),0x7u);
L_0046107b:;
  // 0x46107b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46107d: jge 0x46108b
  if ((!((fr>>31)&1u))) goto L_0046108b;
  // 0x46107f: mov dword ptr [esp + 0x70], 0
  W32((uint32_t)(esp+0x70u),0x0u);
  // 0x461087: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
L_0046108b:;
  // 0x46108b: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46108e: jl 0x461095
  if (((int32_t)fa<(int32_t)fb)) goto L_00461095;
  // 0x461090: mov esi, 7
  esi=(uint32_t)(0x7u);
L_00461095:;
  // 0x461095: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461097: jge 0x46109b
  if ((!((fr>>31)&1u))) goto L_0046109b;
  // 0x461099: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0046109b:;
  // 0x46109b: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x46109e: imul edx, edx, 0x9c4
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x9c4u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4610a4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4610a6: imul eax, eax, 0x9c4
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x9c4u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4610ac: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4610b0: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4610b3: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x4610b7: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x4610bb: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4610bf: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4610c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4610c4: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x4610c8: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4610cc: fild dword ptr [esp + 0x18]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x4610d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4610d1: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4610d3: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x4610d7: fadd dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y2=y2+v; }
  // 0x4610da: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x4610de: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y1=y1+v; }
  // 0x4610e1: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4610e5: call 0x678050
  esp-=4; W32(esp,0x4610eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4610ea: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x4610ee: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4610f2: fadd dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1+v; }
  // 0x4610f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4610f9: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x4610fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4610fe: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x461102: call 0x678050
  esp-=4; W32(esp,0x461107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461107: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x46110b: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x46110f: fadd dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1+v; }
  // 0x461115: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461116: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x46111a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46111b: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x46111f: call 0x678050
  esp-=4; W32(esp,0x461124u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461124: fld dword ptr [esp + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x461128: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46112b: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46112d: fadd dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1+v; }
  // 0x461133: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x461137: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x46113b: fadd dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1+v; }
  // 0x461141: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x461145: jg 0x461234
  if (((int32_t)fa>(int32_t)fb)) goto L_00461234;
  // 0x46114b: mov eax, dword ptr [esp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x46114f: sub esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x461151: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x461152: lea ebx, [eax + edi*8]
  ebx=(uint32_t)((uint32_t)(eax+edi*8u));
  // 0x461155: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x461159: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00461160:;
  // 0x461160: mov edi, dword ptr [esp + 0x70]
  edi=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x461164: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x461168: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46116a: jg 0x4611d1
  if (((int32_t)fa>(int32_t)fb)) goto L_004611d1;
  // 0x46116c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00461170:;
  // 0x461170: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x461174: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461175: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x461179: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46117a: push 0x8707d8
  { uint32_t v=0x8707d8u; esp-=4; W32(esp,v); }
  // 0x46117f: call 0x460ec0
  esp-=4; W32(esp,0x461184u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00460ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461184: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461187: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461189: je 0x46118f
  if ((fr==0)) goto L_0046118f;
  // 0x46118b: mov byte ptr [ebx + edi], 0x20
  W8((uint32_t)(ebx+edi),0x20u);
L_0046118f:;
  // 0x46118f: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x461193: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461194: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x461198: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461199: call 0x678050
  esp-=4; W32(esp,0x46119eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46119e: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x4611a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4611a3: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4611a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4611a8: call 0x678050
  esp-=4; W32(esp,0x4611adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4611ad: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4611b1: fadd dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1+v; }
  // 0x4611b7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4611ba: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4611bb: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4611bd: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4611c1: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4611c5: fadd dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1+v; }
  // 0x4611cb: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4611cf: jle 0x461170
  if (((int32_t)fa<=(int32_t)fb)) goto L_00461170;
L_004611d1:;
  // 0x4611d1: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4611d5: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4611d9: fadd dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1+v; }
  // 0x4611df: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4611e3: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4611e6: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x4611ea: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x4611ee: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x4611f2: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4611f6: fadd dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1+v; }
  // 0x4611fc: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x461200: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x461204: fadd dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1+v; }
  // 0x461207: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x46120b: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x46120f: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x461213: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x461217: fadd dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1+v; }
  // 0x46121d: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x461221: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x461222: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x461226: fst dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1));
  // 0x46122a: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x46122e: jne 0x461160
  if (!zf) goto L_00461160;
L_00461234:;
  // 0x461234: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x461238: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461239: call 0x43acd0
  esp-=4; W32(esp,0x46123eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46123e: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x461242: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x461245: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461248: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x46124c: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y2=y2-v; }
  // 0x46124f: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y2=y2*v; }
  // 0x461255: call 0x662c40
  esp-=4; W32(esp,0x46125au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46125a: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y1=y1*v; }
  // 0x461260: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x461262: call 0x662c40
  esp-=4; W32(esp,0x461267u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461267: lea edx, [esi - 1]
  edx=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x46126a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46126b: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46126d: jg 0x4612aa
  if (((int32_t)fa>(int32_t)fb)) goto L_004612aa;
  // 0x46126f: mov ecx, dword ptr [esp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x461273: lea ebx, [ecx + edx*8]
  ebx=(uint32_t)((uint32_t)(ecx+edx*8u));
L_00461276:;
  // 0x461276: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461278: jl 0x4612a2
  if ((((fr>>31)&1u))) goto L_004612a2;
  // 0x46127a: cmp edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46127d: jge 0x4612a2
  if (((int32_t)fa>=(int32_t)fb)) goto L_004612a2;
  // 0x46127f: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x461282: lea edi, [eax + 1]
  edi=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x461285: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461287: jg 0x4612a2
  if (((int32_t)fa>(int32_t)fb)) goto L_004612a2;
  // 0x461289: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00461290:;
  // 0x461290: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461292: jl 0x46129d
  if ((((fr>>31)&1u))) goto L_0046129d;
  // 0x461294: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461297: jge 0x46129d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046129d;
  // 0x461299: mov byte ptr [ebx + ecx], 0x20
  W8((uint32_t)(ebx+ecx),0x20u);
L_0046129d:;
  // 0x46129d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46129e: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4612a0: jle 0x461290
  if (((int32_t)fa<=(int32_t)fb)) goto L_00461290;
L_004612a2:;
  // 0x4612a2: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4612a3: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4612a6: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4612a8: jle 0x461276
  if (((int32_t)fa<=(int32_t)fb)) goto L_00461276;
L_004612aa:;
  // 0x4612aa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4612ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4612ac: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4612ad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4612ae: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4612b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004612c0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4612c0: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4612c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4612c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4612c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4612c6: mov edi, dword ptr [esp + 0x70]
  edi=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4612ca: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4612ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4612cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4612d0: call 0x44f040
  esp-=4; W32(esp,0x4612d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044f040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4612d5: lea ebx, [edi + 0x78c]
  ebx=(uint32_t)((uint32_t)(edi+0x78cu));
  // 0x4612db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4612dc: call 0x460530
  esp-=4; W32(esp,0x4612e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00460530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4612e1: lea esi, [esp + 0x18]
  esi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4612e5: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4612e9: call 0x4605e0
  esp-=4; W32(esp,0x4612eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004605e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4612ee: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4612f2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4612f3: call 0x43acd0
  esp-=4; W32(esp,0x4612f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043acd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4612f8: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4612fc: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x461300: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x461304: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2-v; }
  // 0x461308: fmul dword ptr [0x68f808]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f808u))); y2=y2*v; }
  // 0x46130e: call 0x662c40
  esp-=4; W32(esp,0x461313u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x461313: fmul dword ptr [0x68f804]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f804u))); y1=y1*v; }
  // 0x461319: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x46131c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46131e: call 0x662c40
  esp-=4; W32(esp,0x461323u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461323: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x461325: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461326: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x46132a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46132b: mov eax, 0x870798
  eax=(uint32_t)(0x870798u);
  // 0x461330: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x461334: call 0x460ae0
  esp-=4; W32(esp,0x461339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00460ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461339: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46133a: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x46133e: push 0x870798
  { uint32_t v=0x870798u; esp-=4; W32(esp,v); }
  // 0x461343: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461344: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x461348: call 0x461050
  esp-=4; W32(esp,0x46134du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00461050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46134d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461350: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x461352: mov dword ptr [0x870790], 0x86e710
  W32((uint32_t)(0x870790u),0x86e710u);
  // 0x46135c: mov dword ptr [0x86e728], 0
  W32((uint32_t)(0x86e728u),0x0u);
  // 0x461366: mov dword ptr [0x86e710], 0x86e76c
  W32((uint32_t)(0x86e710u),0x86e76cu);
  // 0x461370: mov dword ptr [0x86e714], 0x86f76c
  W32((uint32_t)(0x86e714u),0x86f76cu);
  // 0x46137a: call 0x45fd30
  esp-=4; W32(esp,0x46137fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0045fd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46137f: call 0x450c90
  esp-=4; W32(esp,0x461384u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461384: mov dword ptr [edi + 0x778], eax
  W32((uint32_t)(edi+0x778u),eax);
  // 0x46138a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46138b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46138c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46138d: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461390: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004613a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4613a0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4613a5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4613a7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4613a9: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4613ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4613ac: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4613b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4613b2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4613b7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4613b9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4613bb: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x4613bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4613be: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4613c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4613c4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4613c9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4613cb: push 0xe0
  { uint32_t v=0xe0u; esp-=4; W32(esp,v); }
  // 0x4613d0: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x4613d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4613d3: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4613d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4613d9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4613de: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4613e0: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4613e2: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x4613e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4613e5: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4613ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4613eb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4613f0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4613f2: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4613f4: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x4613f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4613f7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4613fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4613fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00461400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x461400: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x461404: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461406: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x461407: mov esi, 0x40
  esi=(uint32_t)(0x40u);
  // 0x46140c: je 0x461441
  if ((fr==0)) goto L_00461441;
  // 0x46140e: cmp word ptr [ecx + 4], 8
  { uint32_t a=R16((uint32_t)(ecx+0x4u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461413: movsx eax, word ptr [ecx + 6]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx+0x6u)));
  // 0x461417: jne 0x461431
  if ((fa!=fb)) goto L_00461431;
  // 0x461419: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46141b: je 0x46142c
  if ((fr==0)) goto L_0046142c;
  // 0x46141d: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461420: je 0x46142c
  if ((fa==fb)) goto L_0046142c;
  // 0x461422: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461425: je 0x46142c
  if ((fa==fb)) goto L_0046142c;
  // 0x461427: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46142a: jne 0x461431
  if ((fa!=fb)) goto L_00461431;
L_0046142c:;
  // 0x46142c: mov esi, 0x60
  esi=(uint32_t)(0x60u);
L_00461431:;
  // 0x461431: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461432: call 0x42d4c0
  esp-=4; W32(esp,0x461437u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x461437: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46143a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46143c: je 0x461441
  if ((fr==0)) goto L_00461441;
  // 0x46143e: and esi, 0xffffffbf
  { uint32_t r=esi&0xffffffbfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00461441:;
  // 0x461441: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x461443: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x461444: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00461450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x461450: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461455: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461457: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461459: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x46145b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46145c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x461462u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x461462: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461467: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461469: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x46146b: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x46146d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46146e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x461474u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x461474: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461479: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46147b: push 0xe0
  { uint32_t v=0xe0u; esp-=4; W32(esp,v); }
  // 0x461480: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x461482: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461483: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x461489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x461489: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x46148e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461490: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x461492: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x461494: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461495: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x46149bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x46149b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4614a0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4614a2: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4614a4: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x4614a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4614a7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4614adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4614ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004614b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4614b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4614b1: mov ebx, 0x40
  ebx=(uint32_t)(0x40u);
  // 0x4614b6: call 0x420b70
  esp-=4; W32(esp,0x4614bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00420b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4614bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4614bd: je 0x4614c8
  if ((fr==0)) goto L_004614c8;
  // 0x4614bf: mov ebx, 0x80
  ebx=(uint32_t)(0x80u);
  // 0x4614c4: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4614c6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4614c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004614c8:;
  // 0x4614c8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4614c9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4614ca: call 0x42d450
  esp-=4; W32(esp,0x4614cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4614cf: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4614d1: call 0x44ace0
  esp-=4; W32(esp,0x4614d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ace0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4614d6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4614d8: call 0x44ad00
  esp-=4; W32(esp,0x4614ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ad00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4614dd: cmp edi, 0x100
  { uint32_t a=edi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4614e3: jne 0x46152c
  if ((fa!=fb)) goto L_0046152c;
  // 0x4614e5: cmp esi, 0xf3
  { uint32_t a=esi, b=0xf3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4614eb: je 0x461525
  if ((fa==fb)) goto L_00461525;
  // 0x4614ed: cmp esi, 0xfc
  { uint32_t a=esi, b=0xfcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4614f3: je 0x461525
  if ((fa==fb)) goto L_00461525;
  // 0x4614f5: cmp esi, 0xfe
  { uint32_t a=esi, b=0xfeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4614fb: je 0x461525
  if ((fa==fb)) goto L_00461525;
  // 0x4614fd: cmp esi, 0x109
  { uint32_t a=esi, b=0x109u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461503: je 0x461525
  if ((fa==fb)) goto L_00461525;
  // 0x461505: cmp esi, 0x102
  { uint32_t a=esi, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46150b: je 0x461525
  if ((fa==fb)) goto L_00461525;
  // 0x46150d: cmp esi, 0xc8
  { uint32_t a=esi, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461513: je 0x461525
  if ((fa==fb)) goto L_00461525;
  // 0x461515: cmp esi, 0xc2
  { uint32_t a=esi, b=0xc2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46151b: je 0x461525
  if ((fa==fb)) goto L_00461525;
  // 0x46151d: cmp esi, 0xc5
  { uint32_t a=esi, b=0xc5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461523: jne 0x4615a0
  if ((fa!=fb)) goto L_004615a0;
L_00461525:;
  // 0x461525: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x461529: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46152a: jmp 0x461592
  goto L_00461592;
L_0046152c:;
  // 0x46152c: cmp esi, 0xf3
  { uint32_t a=esi, b=0xf3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461532: je 0x461569
  if ((fa==fb)) goto L_00461569;
  // 0x461534: cmp esi, 0x109
  { uint32_t a=esi, b=0x109u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46153a: je 0x461569
  if ((fa==fb)) goto L_00461569;
  // 0x46153c: cmp esi, 0xc8
  { uint32_t a=esi, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461542: jne 0x4615a0
  if ((fa!=fb)) goto L_004615a0;
  // 0x461544: cmp edi, 0x203
  { uint32_t a=edi, b=0x203u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46154a: jne 0x461553
  if ((fa!=fb)) goto L_00461553;
  // 0x46154c: cmp eax, 0x152
  { uint32_t a=eax, b=0x152u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461551: jmp 0x461560
  goto L_00461560;
L_00461553:;
  // 0x461553: cmp edi, 0x101f
  { uint32_t a=edi, b=0x101fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461559: jne 0x4615a0
  if ((fa!=fb)) goto L_004615a0;
  // 0x46155b: cmp eax, 0x151
  { uint32_t a=eax, b=0x151u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00461560:;
  // 0x461560: jne 0x4615a0
  if (!zf) goto L_004615a0;
  // 0x461562: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x461566: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461567: jmp 0x461592
  goto L_00461592;
L_00461569:;
  // 0x461569: cmp edi, 0x202
  { uint32_t a=edi, b=0x202u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46156f: jne 0x4615a0
  if ((fa!=fb)) goto L_004615a0;
  // 0x461571: cmp eax, 0x1c1
  { uint32_t a=eax, b=0x1c1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461576: jl 0x46157f
  if (((int32_t)fa<(int32_t)fb)) goto L_0046157f;
  // 0x461578: cmp eax, 0x1c6
  { uint32_t a=eax, b=0x1c6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46157d: jle 0x46158d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046158d;
L_0046157f:;
  // 0x46157f: cmp eax, 0x19c
  { uint32_t a=eax, b=0x19cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461584: je 0x46158d
  if ((fa==fb)) goto L_0046158d;
  // 0x461586: cmp eax, 0x19d
  { uint32_t a=eax, b=0x19du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46158b: jne 0x4615a0
  if ((fa!=fb)) goto L_004615a0;
L_0046158d:;
  // 0x46158d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x461591: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_00461592:;
  // 0x461592: call 0x4392c0
  esp-=4; W32(esp,0x461597u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004392c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x461597: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46159a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46159c: je 0x4615a0
  if ((fr==0)) goto L_004615a0;
  // 0x46159e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_004615a0:;
  // 0x4615a0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4615a1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4615a2: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4615a4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4615a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004615b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4615b0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4615b5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4615b7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4615b9: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4615bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4615bc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4615c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4615c2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4615c7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4615c9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4615cb: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x4615cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4615ce: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4615d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4615d4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4615d9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4615db: push 0xe0
  { uint32_t v=0xe0u; esp-=4; W32(esp,v); }
  // 0x4615e0: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x4615e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4615e3: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4615e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4615e9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4615ee: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4615f0: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4615f2: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x4615f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4615f5: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4615fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4615fb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461600: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461602: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x461604: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x461606: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461607: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x46160du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x46160d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00461610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x461610: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x461611: mov edi, 0x40
  edi=(uint32_t)(0x40u);
  // 0x461616: call 0x420b70
  esp-=4; W32(esp,0x46161bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00420b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46161b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46161d: je 0x461626
  if ((fr==0)) goto L_00461626;
  // 0x46161f: mov eax, 0xc0
  eax=(uint32_t)(0xc0u);
  // 0x461624: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x461625: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00461626:;
  // 0x461626: call 0x4392f0
  esp-=4; W32(esp,0x46162bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004392f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46162b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46162d: je 0x461650
  if ((fr==0)) goto L_00461650;
  // 0x46162f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x461630: call 0x42d450
  esp-=4; W32(esp,0x461635u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x461635: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x461637: call 0x44ace0
  esp-=4; W32(esp,0x46163cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0044ace0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46163c: cmp esi, 0xcd
  { uint32_t a=esi, b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461642: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x461643: jne 0x46164c
  if ((fa!=fb)) goto L_0046164c;
  // 0x461645: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46164a: je 0x461650
  if ((fa==fb)) goto L_00461650;
L_0046164c:;
  // 0x46164c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46164e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46164f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00461650:;
  // 0x461650: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x461652: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x461653: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00461660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x461660: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461665: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461667: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461669: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x46166b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46166c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x461672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x461672: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461677: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461679: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x46167b: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x46167d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46167e: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x461684u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x461684: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461689: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46168b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x46168d: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x46168f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461690: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x461696u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x461696: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x46169b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46169d: push 0xe0
  { uint32_t v=0xe0u; esp-=4; W32(esp,v); }
  // 0x4616a2: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x4616a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4616a5: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4616abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4616ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004616b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4616b0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4616b5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4616b7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4616b9: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4616bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4616bc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4616c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4616c2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4616c7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4616c9: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4616cb: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x4616cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4616ce: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4616d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4616d4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4616d9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4616db: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4616dd: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x4616df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4616e0: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4616e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4616e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00461840(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x461840: lea eax, [esp - 0x2b0]
  eax=(uint32_t)((uint32_t)(esp+0xfffffd50u));
  // 0x461847: sub esp, 0x34c
  { uint32_t a=esp, b=0x34cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46184d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46184e: call 0x44cac0
  esp-=4; W32(esp,0x461853u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0044cac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461853: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461856: call 0x43b2a0
  esp-=4; W32(esp,0x46185bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043b2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46185b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46185d: mov dword ptr [0x84ac04], eax
  W32((uint32_t)(0x84ac04u),eax);
  // 0x461862: je 0x4618b6
  if ((fr==0)) goto L_004618b6;
  // 0x461864: lea ecx, [esp + 0x9c]
  ecx=(uint32_t)((uint32_t)(esp+0x9cu));
  // 0x46186b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46186c: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x461870: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461871: call 0x62b1e5
  esp-=4; W32(esp,0x461876u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461876: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x46187b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46187d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x46187f: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x461883: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461884: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x461886: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461887: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x46188du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x46188d: lea eax, [esp + 0xdc]
  eax=(uint32_t)((uint32_t)(esp+0xdcu));
  // 0x461894: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461895: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x461899: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46189a: call 0x62b1e5
  esp-=4; W32(esp,0x46189fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46189f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4618a4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4618a6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4618a8: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4618ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4618ad: push 0x4c
  { uint32_t v=0x4cu; esp-=4; W32(esp,v); }
  // 0x4618af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4618b0: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x4618b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_004618b6:;
  // 0x4618b6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4618bb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4618bd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4618bf: lea ecx, [esp + 0x110]
  ecx=(uint32_t)((uint32_t)(esp+0x110u));
  // 0x4618c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4618c7: push 0x4f
  { uint32_t v=0x4fu; esp-=4; W32(esp,v); }
  // 0x4618c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4618ca: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x4618d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4618d0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4618d5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4618d7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4618d9: lea ecx, [esp + 0x120]
  ecx=(uint32_t)((uint32_t)(esp+0x120u));
  // 0x4618e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4618e1: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x4618e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4618e4: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x4618eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4618ea: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4618ef: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4618f1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4618f3: lea ecx, [esp + 0x130]
  ecx=(uint32_t)((uint32_t)(esp+0x130u));
  // 0x4618fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4618fb: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4618fd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4618fe: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x461904u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461904: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461909: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46190b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46190d: lea ecx, [esp + 0x140]
  ecx=(uint32_t)((uint32_t)(esp+0x140u));
  // 0x461914: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461915: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x461917: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461918: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x46191eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x46191e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461923: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461925: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461927: lea ecx, [esp + 0x150]
  ecx=(uint32_t)((uint32_t)(esp+0x150u));
  // 0x46192e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46192f: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x461931: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461932: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x461938u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461938: lea edx, [esp + 0x2ac]
  edx=(uint32_t)((uint32_t)(esp+0x2acu));
  // 0x46193f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461940: lea eax, [esp + 0x310]
  eax=(uint32_t)((uint32_t)(esp+0x310u));
  // 0x461947: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461948: call 0x62b1e5
  esp-=4; W32(esp,0x46194du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46194d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461952: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461954: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x461956: lea edx, [esp + 0x310]
  edx=(uint32_t)((uint32_t)(esp+0x310u));
  // 0x46195d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46195e: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x461960: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461961: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x461967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461967: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x46196c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46196e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461970: lea edx, [esp + 0x290]
  edx=(uint32_t)((uint32_t)(esp+0x290u));
  // 0x461977: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461978: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x46197a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46197b: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x461981u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461981: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461986: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461988: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46198a: lea edx, [esp + 0x270]
  edx=(uint32_t)((uint32_t)(esp+0x270u));
  // 0x461991: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461992: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x461994: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461995: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x46199bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x46199b: fld dword ptr [esp + 0x26c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x26cu))));
  // 0x4619a2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4619a8: mov eax, dword ptr [esp + 0x27c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x27cu)));
  // 0x4619af: mov ecx, dword ptr [esp + 0x280]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x280u)));
  // 0x4619b6: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x4619ba: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x4619be: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4619c0: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4619c3: jp 0x4619f7
  if (pf) goto L_004619f7;
  // 0x4619c5: fld dword ptr [esp + 0x270]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x270u))));
  // 0x4619cc: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4619d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4619d4: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4619d7: jp 0x4619f7
  if (pf) goto L_004619f7;
  // 0x4619d9: fld dword ptr [esp + 0x274]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x274u))));
  // 0x4619e0: mov dword ptr [0x84ac10], 0
  W32((uint32_t)(0x84ac10u),0x0u);
  // 0x4619ea: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4619f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4619f2: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4619f5: jnp 0x461a01
  if (!pf) goto L_00461a01;
L_004619f7:;
  // 0x4619f7: mov dword ptr [0x84ac10], 1
  W32((uint32_t)(0x84ac10u),0x1u);
L_00461a01:;
  // 0x461a01: fld dword ptr [esp + 0x2a4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2a4u))));
  // 0x461a08: fmul dword ptr [0x6b56e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b56e8u))); y1=y1*v; }
  // 0x461a0e: fld dword ptr [esp + 0x2a0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2a0u))));
  // 0x461a15: fmul dword ptr [0x6b56ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b56ecu))); y2=y2*v; }
  // 0x461a1b: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x461a1d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x461a21: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x461a25: fld dword ptr [esp + 0x29c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x29cu))));
  // 0x461a2c: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x461a30: fmul dword ptr [0x6b56ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b56ecu))); y1=y1*v; }
  // 0x461a36: fld dword ptr [esp + 0x2a4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2a4u))));
  // 0x461a3d: fmul dword ptr [0x6b56e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b56e4u))); y2=y2*v; }
  // 0x461a43: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x461a45: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x461a49: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x461a4d: fld dword ptr [esp + 0x2a0]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2a0u))));
  // 0x461a54: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x461a58: fmul dword ptr [0x6b56e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b56e4u))); y1=y1*v; }
  // 0x461a5e: fld dword ptr [esp + 0x29c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x29cu))));
  // 0x461a65: fmul dword ptr [0x6b56e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b56e8u))); y2=y2*v; }
  // 0x461a6b: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x461a6d: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x461a71: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x461a75: fld dword ptr [esp + 0x2a0]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2a0u))));
  // 0x461a7c: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x461a80: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x461a84: fld dword ptr [esp + 0x2a4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2a4u))));
  // 0x461a8b: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2*v; }
  // 0x461a8f: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x461a91: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x461a95: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x461a99: fld dword ptr [esp + 0x2a4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2a4u))));
  // 0x461aa0: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x461aa4: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1*v; }
  // 0x461aa8: lea edx, [esp + 0x29c]
  edx=(uint32_t)((uint32_t)(esp+0x29cu));
  // 0x461aaf: fld dword ptr [esp + 0x29c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x29cu))));
  // 0x461ab6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461ab7: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2*v; }
  // 0x461abb: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x461abd: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x461ac1: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x461ac5: fld dword ptr [esp + 0x2a0]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2a0u))));
  // 0x461acc: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x461ad0: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x461ad4: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x461ad8: fld dword ptr [esp + 0x2a4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2a4u))));
  // 0x461adf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461ae0: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2*v; }
  // 0x461ae4: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x461ae6: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x461aea: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x461aee: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x461af2: call 0x678050
  esp-=4; W32(esp,0x461af7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461af7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461afa: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x461afe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461aff: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x461b03: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461b04: call 0x62a5f0
  esp-=4; W32(esp,0x461b09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461b09: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x461b0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461b0e: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x461b12: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461b13: call 0x62a5f0
  esp-=4; W32(esp,0x461b18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461b18: fld dword ptr [esp + 0x280]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x280u))));
  // 0x461b1f: fdiv dword ptr [esp + 0x27c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x27cu))); y1=y1/v; }
  // 0x461b26: fchs 
  y1=-y1;
  // 0x461b28: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x461b2c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x461b2e: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x461b32: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x461b36: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x461b38: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x461b3c: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x461b40: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x461b42: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x461b46: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x461b4a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x461b4c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x461b50: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x461b54: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x461b56: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461b5b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x461b5d: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x461b61: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x461b65: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461b66: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x461b6a: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x461b6c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x461b6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461b6f: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x461b73: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x461b77: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x461b79: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x461b7d: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x461b81: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x461b83: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x461b87: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x461b8b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x461b8d: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x461b91: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x461b95: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x461b97: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x461b9b: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x461b9f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x461ba1: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x461ba5: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x461ba9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x461bab: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y2)); (void)0;
  // 0x461baf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461bb1: fstp st(0)
  y1=y1; (void)0;
  // 0x461bb3: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x461bb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461bb9: fld dword ptr [esp + 0x284]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x284u))));
  // 0x461bc0: fcomp dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x461bc6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x461bc8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x461bcb: jne 0x461bd1
  if ((fr!=0)) goto L_00461bd1;
  // 0x461bcd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x461bcf: jmp 0x461bd6
  goto L_00461bd6;
L_00461bd1:;
  // 0x461bd1: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00461bd6:;
  // 0x461bd6: mov edx, dword ptr [0x72c610]
  edx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461bdc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x461bdd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x461bde: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x461bdf: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x461be1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x461be2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461be3: call 0x445e10
  esp-=4; W32(esp,0x461be8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00445e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461be8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461beb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461bec: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461bf1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x461bf3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461bf4: call dword ptr [esi + 0xf4]
  { uint32_t t=R32((uint32_t)(esi+0xf4u)); esp-=4; W32(esp,0x461bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461bfa: call 0x442c10
  esp-=4; W32(esp,0x461bffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461bff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461c01: mov dword ptr [0x84ac08], eax
  W32((uint32_t)(0x84ac08u),eax);
  // 0x461c06: jle 0x461c5f
  if (((fr==0||((fr>>31)&1u)))) goto L_00461c5f;
  // 0x461c08: mov edi, 0x15
  edi=(uint32_t)(0x15u);
  // 0x461c0d: lea ebx, [esp + 0x78]
  ebx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x461c11: lea esi, [esp + 0x18c]
  esi=(uint32_t)((uint32_t)(esp+0x18cu));
  // 0x461c18: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x461c1a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00461c20:;
  // 0x461c20: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461c25: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461c27: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461c29: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x461c2a: lea edx, [edi - 4]
  edx=(uint32_t)((uint32_t)(edi+0xfffffffcu));
  // 0x461c2d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461c2e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461c2f: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x461c35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461c35: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461c3a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461c3c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461c3e: lea edx, [esi - 0x20]
  edx=(uint32_t)((uint32_t)(esi+0xffffffe0u));
  // 0x461c41: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461c42: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x461c43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461c44: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x461c4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461c4a: mov eax, dword ptr [esi - 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff0u)));
  // 0x461c4d: mov ecx, dword ptr [esi - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x461c50: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x461c53: mov dword ptr [ebx - 4], eax
  W32((uint32_t)(ebx+0xfffffffcu),eax);
  // 0x461c56: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x461c58: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x461c59: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x461c5c: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x461c5d: jne 0x461c20
  if (!zf) goto L_00461c20;
L_00461c5f:;
  // 0x461c5f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461c64: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461c66: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x461c68: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x461c6c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461c6d: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x461c6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461c70: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x461c76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461c76: call 0x442c00
  esp-=4; W32(esp,0x461c7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00442c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x461c7b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461c7d: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x461c81: mov dword ptr [0x84ac0c], eax
  W32((uint32_t)(0x84ac0cu),eax);
  // 0x461c86: jle 0x461d05
  if (((fr==0||((fr>>31)&1u)))) goto L_00461d05;
  // 0x461c88: mov ebx, 0x24
  ebx=(uint32_t)(0x24u);
  // 0x461c8d: lea edi, [esp + 0x90]
  edi=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x461c94: lea esi, [esp + 0x214]
  esi=(uint32_t)((uint32_t)(esp+0x214u));
  // 0x461c9b: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x461c9d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00461ca0:;
  // 0x461ca0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461ca5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461ca7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461ca9: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x461cac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461cad: lea ecx, [ebx - 4]
  ecx=(uint32_t)((uint32_t)(ebx+0xfffffffcu));
  // 0x461cb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461cb1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461cb2: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x461cb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461cb8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461cbd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461cbf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461cc1: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x461cc4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461cc5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x461cc6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461cc7: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x461ccdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461ccd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461cd2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461cd4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461cd6: lea ecx, [esi - 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffe8u));
  // 0x461cd9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461cda: lea ecx, [ebx + 4]
  ecx=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x461cdd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461cde: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461cdf: call dword ptr [edx + 0x13c]
  { uint32_t t=R32((uint32_t)(edx+0x13cu)); esp-=4; W32(esp,0x461ce5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461ce5: mov edx, dword ptr [esi - 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x461ce8: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x461ceb: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x461ced: mov dword ptr [edi - 4], edx
  W32((uint32_t)(edi+0xfffffffcu),edx);
  // 0x461cf0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x461cf3: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x461cf6: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x461cf8: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x461cfb: mov dword ptr [edi + 8], edx
  W32((uint32_t)(edi+0x8u),edx);
  // 0x461cfe: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x461cff: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x461d02: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x461d03: jne 0x461ca0
  if (!zf) goto L_00461ca0;
L_00461d05:;
  // 0x461d05: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461d0a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461d0c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x461d0e: lea edx, [esp + 0x90]
  edx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x461d15: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461d16: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x461d18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461d19: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x461d1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461d1f: mov eax, dword ptr [0x84ac10]
  eax=(uint32_t)(R32((uint32_t)(0x84ac10u)));
  // 0x461d24: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461d26: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x461d27: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x461d28: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x461d29: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x461d2a: jne 0x461d3e
  if ((fr!=0)) goto L_00461d3e;
  // 0x461d2c: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x461d30: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461d32: mov dword ptr [0x84ac14], 0
  W32((uint32_t)(0x84ac14u),0x0u);
  // 0x461d3c: je 0x461d48
  if ((fr==0)) goto L_00461d48;
L_00461d3e:;
  // 0x461d3e: mov dword ptr [0x84ac14], 1
  W32((uint32_t)(0x84ac14u),0x1u);
L_00461d48:;
  // 0x461d48: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461d4d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461d4f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461d51: lea edx, [esp + 0x2f0]
  edx=(uint32_t)((uint32_t)(esp+0x2f0u));
  // 0x461d58: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461d59: push 0x46
  { uint32_t v=0x46u; esp-=4; W32(esp,v); }
  // 0x461d5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461d5c: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x461d62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461d62: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461d67: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461d69: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461d6b: lea edx, [esp + 0x300]
  edx=(uint32_t)((uint32_t)(esp+0x300u));
  // 0x461d72: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461d73: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x461d75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461d76: call dword ptr [ecx + 0x13c]
  { uint32_t t=R32((uint32_t)(ecx+0x13cu)); esp-=4; W32(esp,0x461d7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x461d7c: add esp, 0x34c
  { uint32_t a=esp, b=0x34cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461d82: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00461d90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x461d90: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461d93: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x461d94: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x461d95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x461d96: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x461d9a: mov cl, byte ptr [esi + 0xc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xcu)))&0xffu);
  // 0x461d9d: movzx ebx, word ptr [esi + 8]
  ebx=(uint32_t)(R16((uint32_t)(esi+0x8u)));
  // 0x461da1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x461da3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x461da4: movzx edi, word ptr [esi + 0xa]
  edi=(uint32_t)(R16((uint32_t)(esi+0xau)));
  // 0x461da8: cmp cl, 0x10
  { uint32_t a=(ecx&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461dab: mov ecx, dword ptr [0x72c610]
  ecx=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x461db1: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x461db3: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x461db6: lea ebp, [esp + 0x24]
  ebp=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x461dba: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x461dbb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461dbd: lea eax, [eax*4 + 0x15]
  eax=(uint32_t)((uint32_t)(eax*4u+0x15u));
  // 0x461dc4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461dc5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x461dc7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x461dc9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x461dca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x461dcb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x461dcc: call dword ptr [edx + 0x50]
  { uint32_t t=R32((uint32_t)(edx+0x50u)); esp-=4; W32(esp,0x461dcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x461dcf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461dd1: jge 0x461de0
  if ((!((fr>>31)&1u))) goto L_00461de0;
  // 0x461dd3: push 0x68f890
  { uint32_t v=0x68f890u; esp-=4; W32(esp,v); }
  // 0x461dd8: call 0x41b6a0
  esp-=4; W32(esp,0x461dddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x461ddd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00461de0:;
  // 0x461de0: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x461de4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461de6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x461de8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x461dea: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x461dee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x461def: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x461df1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461df2: call dword ptr [ecx + 0x40]
  { uint32_t t=R32((uint32_t)(ecx+0x40u)); esp-=4; W32(esp,0x461df5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x461df5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461df7: jge 0x461e06
  if ((!((fr>>31)&1u))) goto L_00461e06;
  // 0x461df9: push 0x68f884
  { uint32_t v=0x68f884u; esp-=4; W32(esp,v); }
  // 0x461dfe: call 0x41b6a0
  esp-=4; W32(esp,0x461e03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x461e03: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00461e06:;
  // 0x461e06: mov al, byte ptr [esi + 0xc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xcu)))&0xffu);
  // 0x461e09: cmp al, 0x10
  { uint32_t a=(eax&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461e0b: je 0x461e6d
  if ((fa==fb)) goto L_00461e6d;
  // 0x461e0d: cmp al, 0x18
  { uint32_t a=(eax&0xffu), b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461e0f: je 0x461e19
  if ((fa==fb)) goto L_00461e19;
  // 0x461e11: cmp al, 0x20
  { uint32_t a=(eax&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x461e13: jne 0x461eb9
  if ((fa!=fb)) goto L_00461eb9;
L_00461e19:;
  // 0x461e19: movzx eax, byte ptr [esi + 0xd]
  eax=(uint32_t)(R8((uint32_t)(esi+0xdu)));
  // 0x461e1d: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x461e21: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x461e24: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461e26: lea esi, [eax + esi + 0x30]
  esi=(uint32_t)((uint32_t)(eax+esi+0x30u));
  // 0x461e2a: jle 0x461eb9
  if (((fr==0||((fr>>31)&1u)))) goto L_00461eb9;
  // 0x461e30: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x461e34: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x461e37: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x461e3a: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x461e3e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x461e40: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
L_00461e44:;
  // 0x461e44: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x461e46: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x461e48: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x461e4b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x461e4d: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x461e4f: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x461e51: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x461e53: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x461e56: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x461e58: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x461e5c: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x461e60: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x461e62: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x461e64: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x461e65: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x461e69: jne 0x461e44
  if (!zf) goto L_00461e44;
  // 0x461e6b: jmp 0x461eb9
  goto L_00461eb9;
L_00461e6d:;
  // 0x461e6d: movzx edx, byte ptr [esi + 0xd]
  edx=(uint32_t)(R8((uint32_t)(esi+0xdu)));
  // 0x461e71: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x461e75: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x461e77: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461e79: lea esi, [edx + esi + 0x30]
  esi=(uint32_t)((uint32_t)(edx+esi+0x30u));
  // 0x461e7d: jle 0x461eb9
  if (((fr==0||((fr>>31)&1u)))) goto L_00461eb9;
  // 0x461e7f: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x461e83: lea eax, [ecx + ecx]
  eax=(uint32_t)((uint32_t)(ecx+ecx));
  // 0x461e86: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x461e8a: add ebx, ebx
  { uint32_t a=ebx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x461e8c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x461e8e: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
L_00461e92:;
  // 0x461e92: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x461e94: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x461e96: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x461e99: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x461e9b: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x461e9d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x461e9f: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x461ea1: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x461ea4: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x461ea6: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x461eaa: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x461eae: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x461eb0: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x461eb2: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x461eb3: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x461eb7: jne 0x461e92
  if (!zf) goto L_00461e92;
L_00461eb9:;
  // 0x461eb9: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x461ebd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x461ebf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x461ec1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x461ec2: call dword ptr [ecx + 0x44]
  { uint32_t t=R32((uint32_t)(ecx+0x44u)); esp-=4; W32(esp,0x461ec5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x461ec5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x461ec7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x461ec8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x461ec9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x461eca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x461ecb: jge 0x461eda
  if ((!((fr>>31)&1u))) goto L_00461eda;
  // 0x461ecd: push 0x68f874
  { uint32_t v=0x68f874u; esp-=4; W32(esp,v); }
  // 0x461ed2: call 0x41b6a0
  esp-=4; W32(esp,0x461ed7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x461ed7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00461eda:;
  // 0x461eda: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x461ede: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x461ee1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
