#include "x86rt.h"
#include "x86_funcs.h"

void F_00627186(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x627186: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x627187: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x627189: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62718a: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62718d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62718f: je 0x627197
  if ((fr==0)) goto L_00627197;
  // 0x627191: cmp dword ptr [ebp + 0x24], 0
  { uint32_t a=R32((uint32_t)(ebp+0x24u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627195: jne 0x62719e
  if ((fa!=fb)) goto L_0062719e;
L_00627197:;
  // 0x627197: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x62719c: jmp 0x6271e7
  goto L_006271e7;
L_0062719e:;
  // 0x62719e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62719f: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x6271a2: cmp edi, -1
  { uint32_t a=edi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6271a5: jne 0x6271a9
  if ((fa!=fb)) goto L_006271a9;
  // 0x6271a7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_006271a9:;
  // 0x6271a9: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6271ac: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x6271af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6271b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6271b1: lea eax, [ebp + 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x6271b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6271b5: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x6271b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6271b9: lea eax, [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x6271bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6271bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6271be: call 0x62710d
  esp-=4; W32(esp,0x6271c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062710d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6271c3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6271c5: jl 0x6271e6
  if ((((fr>>31)&1u))) goto L_006271e6;
  // 0x6271c7: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x6271ca: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6271cc: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6271cf: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x6271d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6271d3: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6271d6: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6271d9: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6271dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6271dd: call dword ptr [eax + 0x50]
  { uint32_t t=R32((uint32_t)(eax+0x50u)); esp-=4; W32(esp,0x6271e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6271e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6271e2: jl 0x6271e6
  if ((((fr>>31)&1u))) goto L_006271e6;
  // 0x6271e4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006271e6:;
  // 0x6271e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006271e7:;
  // 0x6271e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6271e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6271e9: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006271ec(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6271ec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6271ed: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6271ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6271f0: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6271f3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6271f5: je 0x6271fd
  if ((fr==0)) goto L_006271fd;
  // 0x6271f7: cmp dword ptr [ebp + 0x20], 0
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6271fb: jne 0x627204
  if ((fa!=fb)) goto L_00627204;
L_006271fd:;
  // 0x6271fd: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x627202: jmp 0x627246
  goto L_00627246;
L_00627204:;
  // 0x627204: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627205: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x627208: cmp edi, -1
  { uint32_t a=edi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62720b: jne 0x62720f
  if ((fa!=fb)) goto L_0062720f;
  // 0x62720d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0062720f:;
  // 0x62720f: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x627212: lea eax, [ebp + 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0x18u));
  // 0x627215: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627216: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627217: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x62721a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62721b: lea eax, [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x62721e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62721f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x627220: call 0x627135
  esp-=4; W32(esp,0x627225u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00627135(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x627225: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x627227: jl 0x627245
  if ((((fr>>31)&1u))) goto L_00627245;
  // 0x627229: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x62722c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x62722e: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x627231: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x627234: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627235: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x627238: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62723b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62723c: call dword ptr [eax + 0x58]
  { uint32_t t=R32((uint32_t)(eax+0x58u)); esp-=4; W32(esp,0x62723fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62723f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x627241: jl 0x627245
  if ((((fr>>31)&1u))) goto L_00627245;
  // 0x627243: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00627245:;
  // 0x627245: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00627246:;
  // 0x627246: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x627247: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x627248: ret 0x1c
  esp+=32u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062724b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62724b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62724c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62724e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62724f: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x627252: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x627254: je 0x62725c
  if ((fr==0)) goto L_0062725c;
  // 0x627256: cmp dword ptr [ebp + 0x28], 0
  { uint32_t a=R32((uint32_t)(ebp+0x28u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62725a: jne 0x627263
  if ((fa!=fb)) goto L_00627263;
L_0062725c:;
  // 0x62725c: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x627261: jmp 0x6272b3
  goto L_006272b3;
L_00627263:;
  // 0x627263: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627264: mov edi, dword ptr [ebp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x627267: cmp edi, -1
  { uint32_t a=edi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62726a: jne 0x62726e
  if ((fa!=fb)) goto L_0062726e;
  // 0x62726c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0062726e:;
  // 0x62726e: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x627271: lea eax, [ebp + 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x627274: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627275: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627276: lea eax, [ebp + 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0x18u));
  // 0x627279: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62727a: lea eax, [ebp + 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x62727d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62727e: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x627281: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627282: lea eax, [ebp + 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x627285: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627286: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x627287: call 0x62715d
  esp-=4; W32(esp,0x62728cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062715d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62728c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62728e: jl 0x6272b2
  if ((((fr>>31)&1u))) goto L_006272b2;
  // 0x627290: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x627293: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x627295: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x627298: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x62729b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62729c: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62729f: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6272a2: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6272a5: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6272a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6272a9: call dword ptr [eax + 0x54]
  { uint32_t t=R32((uint32_t)(eax+0x54u)); esp-=4; W32(esp,0x6272acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6272ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6272ae: jl 0x6272b2
  if ((((fr>>31)&1u))) goto L_006272b2;
  // 0x6272b0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006272b2:;
  // 0x6272b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006272b3:;
  // 0x6272b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6272b4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6272b5: ret 0x24
  esp+=40u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006272b8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6272b8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6272b9: mov bl, byte ptr [esp + 8]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x6272bd: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6272c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6272c1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6272c3: je 0x6272e9
  if ((fr==0)) goto L_006272e9;
  // 0x6272c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6272c6: push 0x63505b
  { uint32_t v=0x63505bu; esp-=4; W32(esp,v); }
  // 0x6272cb: lea edi, [esi - 4]
  edi=(uint32_t)((uint32_t)(esi+0xfffffffcu));
  // 0x6272ce: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x6272d0: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6272d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6272d3: call 0x663089
  esp-=4; W32(esp,0x6272d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663089(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6272d8: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6272db: je 0x6272e4
  if ((fr==0)) goto L_006272e4;
  // 0x6272dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6272de: call 0x66205d
  esp-=4; W32(esp,0x6272e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6272e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006272e4:;
  // 0x6272e4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6272e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6272e7: jmp 0x6272fe
  goto L_006272fe;
L_006272e9:;
  // 0x6272e9: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6272eb: call 0x63505b
  esp-=4; W32(esp,0x6272f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063505b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6272f0: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6272f3: je 0x6272fc
  if ((fr==0)) goto L_006272fc;
  // 0x6272f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6272f6: call 0x66205d
  esp-=4; W32(esp,0x6272fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6272fb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006272fc:;
  // 0x6272fc: mov eax, esi
  eax=(uint32_t)(esi);
L_006272fe:;
  // 0x6272fe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6272ff: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x627300: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00627303(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x627303: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x627304: mov bl, byte ptr [esp + 8]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x627308: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62730b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62730c: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x62730e: je 0x627334
  if ((fr==0)) goto L_00627334;
  // 0x627310: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627311: push 0x635473
  { uint32_t v=0x635473u; esp-=4; W32(esp,v); }
  // 0x627316: lea edi, [esi - 4]
  edi=(uint32_t)((uint32_t)(esi+0xfffffffcu));
  // 0x627319: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x62731b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x62731d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62731e: call 0x663089
  esp-=4; W32(esp,0x627323u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663089(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x627323: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x627326: je 0x62732f
  if ((fr==0)) goto L_0062732f;
  // 0x627328: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627329: call 0x66205d
  esp-=4; W32(esp,0x62732eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62732e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0062732f:;
  // 0x62732f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x627331: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x627332: jmp 0x627349
  goto L_00627349;
L_00627334:;
  // 0x627334: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x627336: call 0x635473
  esp-=4; W32(esp,0x62733bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635473(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62733b: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62733e: je 0x627347
  if ((fr==0)) goto L_00627347;
  // 0x627340: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x627341: call 0x66205d
  esp-=4; W32(esp,0x627346u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x627346: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00627347:;
  // 0x627347: mov eax, esi
  eax=(uint32_t)(esi);
L_00627349:;
  // 0x627349: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62734a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62734b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00627573(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00627573;
L_006273df:;
  // 0x6273df: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x6273e2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6273e4: lea edx, [ebp + 0x64]
  edx=(uint32_t)((uint32_t)(ebp+0x64u));
  // 0x6273e7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6273e8: push dword ptr [ebp + 0x4c]
  { uint32_t v=R32((uint32_t)(ebp+0x4cu)); esp-=4; W32(esp,v); }
  // 0x6273eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6273ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6273ed: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x6273f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6273f0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6273f2: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6273f4: jl 0x6279e5
  if (((int32_t)fa<(int32_t)fb)) goto L_006279e5;
  // 0x6273fa: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x6273fd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6273ff: lea edx, [ebp - 0x4c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x627402: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x627403: push dword ptr [ebp + 0x4c]
  { uint32_t v=R32((uint32_t)(ebp+0x4cu)); esp-=4; W32(esp,v); }
  // 0x627406: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627407: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x62740au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62740a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62740c: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62740e: jl 0x6279e5
  if (((int32_t)fa<(int32_t)fb)) goto L_006279e5;
  // 0x627414: cmp dword ptr [ebp + 0x4c], edi
  { uint32_t a=R32((uint32_t)(ebp+0x4cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627417: lea ecx, [ebp + 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x62741a: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x62741d: jne 0x627426
  if ((fa!=fb)) goto L_00627426;
  // 0x62741f: push 0x20000
  { uint32_t v=0x20000u; esp-=4; W32(esp,v); }
  // 0x627424: jmp 0x627427
  goto L_00627427;
L_00627426:;
  // 0x627426: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00627427:;
  // 0x627427: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627428: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627429: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62742a: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x62742d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62742e: call 0x635060
  esp-=4; W32(esp,0x627433u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00635060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x627433: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x627435: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627437: jl 0x6279e5
  if (((int32_t)fa<(int32_t)fb)) goto L_006279e5;
  // 0x62743d: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x627440: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627441: call 0x63a945
  esp-=4; W32(esp,0x627446u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063a945(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x627446: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x627448: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62744a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62744b: je 0x627a12
  if ((fa==fb)) goto L_00627a12;
  // 0x627451: mov eax, dword ptr [ebp - 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x627454: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x627456: mov dword ptr [ebp + 0x50], eax
  W32((uint32_t)(ebp+0x50u),eax);
  // 0x627459: fild dword ptr [ebp + 0x50]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x50u)));
  // 0x62745c: mov dword ptr [ebp + 0x58], eax
  W32((uint32_t)(ebp+0x58u),eax);
  // 0x62745f: jge 0x627467
  if ((!((fr>>31)&1u))) goto L_00627467;
  // 0x627461: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00627467:;
  // 0x627467: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627469: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x62746f: mov dword ptr [ebp + 0x5c], edi
  W32((uint32_t)(ebp+0x5cu),edi);
  // 0x627472: fstp dword ptr [ebp + 0x60]
  W32((uint32_t)(ebp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x627475: fldz 
  y1=(0.0);
  // 0x627477: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x62747a: fstp dword ptr [ebp + 0x34]
  W32((uint32_t)(ebp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62747d: mov dword ptr [ebp + 0x38], ecx
  W32((uint32_t)(ebp+0x38u),ecx);
  // 0x627480: mov dword ptr [ebp + 0x3c], ecx
  W32((uint32_t)(ebp+0x3cu),ecx);
  // 0x627483: jle 0x6274fc
  if (((int32_t)fa<=(int32_t)fb)) goto L_006274fc;
L_00627485:;
  // 0x627485: fild dword ptr [ebp + 0x5c]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x5cu)));
  // 0x627488: mov ebx, dword ptr [ebp + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x62748b: mov dword ptr [ebp + 0x68], edi
  W32((uint32_t)(ebp+0x68u),edi);
  // 0x62748e: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x627490: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x627496: fmul dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y1=y1*v; }
  // 0x627499: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x62749f: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y1)); (void)0;
L_006274a2:;
  // 0x6274a2: fild dword ptr [ebp + 0x68]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x68u)));
  // 0x6274a5: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x6274a8: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x6274ab: mov dword ptr [ebp + 0x44], eax
  W32((uint32_t)(ebp+0x44u),eax);
  // 0x6274ae: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x6274b0: lea eax, [ebp + 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0x34u));
  // 0x6274b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6274b4: lea eax, [ebp + 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0x40u));
  // 0x6274b7: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x6274bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6274be: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6274bf: fmul dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y1=y1*v; }
  // 0x6274c2: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x6274c8: fstp dword ptr [ebp + 0x48]
  W32((uint32_t)(ebp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x6274cb: fld1 
  y1=(1.0);
  // 0x6274cd: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x6274d0: call dword ptr [ebp + 0x78]
  { uint32_t t=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,0x6274d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6274d3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6274d6: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6274d9: inc dword ptr [ebp + 0x68]
  { uint32_t r=(R32((uint32_t)(ebp+0x68u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x68u),r); }
  // 0x6274dc: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x6274df: cmp eax, dword ptr [ebp + 0x58]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6274e2: jl 0x6274a2
  if (((int32_t)fa<(int32_t)fb)) goto L_006274a2;
  // 0x6274e4: push dword ptr [ebp + 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0x54u)); esp-=4; W32(esp,v); }
  // 0x6274e7: mov ebx, dword ptr [ebp + 0x5c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6274ea: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6274ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6274ed: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6274ee: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6274f0: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6274f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6274f3: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6274f4: cmp ebx, dword ptr [ebp + 0x58]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6274f7: mov dword ptr [ebp + 0x5c], ebx
  W32((uint32_t)(ebp+0x5cu),ebx);
  // 0x6274fa: jl 0x627485
  if (((int32_t)fa<(int32_t)fb)) goto L_00627485;
L_006274fc:;
  // 0x6274fc: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6274fe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x627500: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x627502: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x627504u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x627504: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x627507: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627509: je 0x627514
  if ((fa==fb)) goto L_00627514;
  // 0x62750b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62750d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62750e: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x627511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x627511: mov dword ptr [ebp + 0x64], edi
  W32((uint32_t)(ebp+0x64u),edi);
L_00627514:;
  // 0x627514: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x627517: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x627519: lea edx, [ebp + 0x64]
  edx=(uint32_t)((uint32_t)(ebp+0x64u));
  // 0x62751c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62751d: push dword ptr [ebp + 0x4c]
  { uint32_t v=R32((uint32_t)(ebp+0x4cu)); esp-=4; W32(esp,v); }
  // 0x627520: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x627522: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627523: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x627526u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x627526: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x627528: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62752a: jl 0x6279e5
  if (((int32_t)fa<(int32_t)fb)) goto L_006279e5;
  // 0x627530: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627531: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627532: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627533: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627534: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x627537: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x62753a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62753b: lea ecx, [ebp + 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x62753e: call 0x635060
  esp-=4; W32(esp,0x627543u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00635060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x627543: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x627545: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627547: jl 0x6279e5
  if (((int32_t)fa<(int32_t)fb)) goto L_006279e5;
  // 0x62754d: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x627550: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627551: call 0x63a945
  esp-=4; W32(esp,0x627556u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063a945(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x627556: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x627558: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62755a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62755b: je 0x627a12
  if ((fa==fb)) goto L_00627a12;
  // 0x627561: cmp dword ptr [ebp + 0x58], edi
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627564: fldz 
  y1=(0.0);
  // 0x627566: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x627569: fstp dword ptr [ebp + 0x34]
  W32((uint32_t)(ebp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x62756c: mov dword ptr [ebp + 0x38], eax
  W32((uint32_t)(ebp+0x38u),eax);
  // 0x62756f: mov dword ptr [ebp + 0x3c], eax
  W32((uint32_t)(ebp+0x3cu),eax);
  // 0x627572: mov dword ptr [ebp + 0x5c], edi
  W32((uint32_t)(ebp+0x5cu),edi);
  goto L_00627575;
L_00627573:;
  // 0x627573: jge 0x6275d1
  if ((sf==of)) goto L_006275d1;
L_00627575:;
  // 0x627575: jle 0x6275f0
  if ((zf||sf!=of)) goto L_006275f0;
L_00627577:;
  // 0x627577: fild dword ptr [ebp + 0x5c]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x5cu)));
  // 0x62757a: mov ebx, dword ptr [ebp + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x62757d: mov dword ptr [ebp + 0x68], edi
  W32((uint32_t)(ebp+0x68u),edi);
  // 0x627580: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x627582: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x627588: fmul dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y1=y1*v; }
  // 0x62758b: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x627591: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y1)); (void)0;
L_00627594:;
  // 0x627594: fild dword ptr [ebp + 0x68]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x68u)));
  // 0x627597: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x62759a: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x62759d: mov dword ptr [ebp + 0x44], eax
  W32((uint32_t)(ebp+0x44u),eax);
  // 0x6275a0: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x6275a2: lea eax, [ebp + 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0x34u));
  // 0x6275a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6275a6: lea eax, [ebp + 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0x40u));
  // 0x6275a9: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x6275af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6275b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6275b1: mov dword ptr [ebp + 0x40], 0xbf800000
  W32((uint32_t)(ebp+0x40u),0xbf800000u);
  // 0x6275b8: fmul dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y1=y1*v; }
  // 0x6275bb: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x6275c1: fstp dword ptr [ebp + 0x48]
  W32((uint32_t)(ebp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x6275c4: call dword ptr [ebp + 0x78]
  { uint32_t t=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,0x6275c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6275c7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6275ca: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6275cd: inc dword ptr [ebp + 0x68]
  { uint32_t r=(R32((uint32_t)(ebp+0x68u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x68u),r); }
  // 0x6275d0: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  goto L_006275d3;
L_006275d1:;
  // 0x6275d1: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6275d2: push 0x7c58453b
  { uint32_t v=0x7c58453bu; esp-=4; W32(esp,v); }
  goto L_006275d7;
L_006275d3:;
  // 0x6275d3: cmp eax, dword ptr [ebp + 0x58]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6275d6: jl 0x627594
  if (((int32_t)fa<(int32_t)fb)) goto L_00627594;
  goto L_006275d8;
L_006275d7:;
  // 0x6275d7: mov esp, 0x8b5475ff
  esp=(uint32_t)(0x8b5475ffu);
  goto L_006275dc;
L_006275d8:;
  // 0x6275d8: push dword ptr [ebp + 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0x54u)); esp-=4; W32(esp,v); }
  // 0x6275db: mov ebx, dword ptr [ebp + 0x5c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  goto L_006275de;
L_006275dc:;
  // 0x6275dc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6275dd: pop esp
  { uint32_t v=R32(esp); esp+=4; esp=(uint32_t)(v); }
L_006275de:;
  // 0x6275de: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6275e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6275e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6275e2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6275e4: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6275e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6275e7: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6275e8: cmp ebx, dword ptr [ebp + 0x58]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6275eb: mov dword ptr [ebp + 0x5c], ebx
  W32((uint32_t)(ebp+0x5cu),ebx);
  // 0x6275ee: jl 0x627577
  if (((int32_t)fa<(int32_t)fb)) goto L_00627577;
L_006275f0:;
  // 0x6275f0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6275f2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6275f4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6275f6: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6275f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6275f8: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x6275fb: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6275fd: je 0x627608
  if ((fa==fb)) goto L_00627608;
  // 0x6275ff: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x627601: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627602: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x627605u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x627605: mov dword ptr [ebp + 0x64], edi
  W32((uint32_t)(ebp+0x64u),edi);
L_00627608:;
  // 0x627608: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x62760b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62760d: lea edx, [ebp + 0x64]
  edx=(uint32_t)((uint32_t)(ebp+0x64u));
  // 0x627610: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x627611: push dword ptr [ebp + 0x4c]
  { uint32_t v=R32((uint32_t)(ebp+0x4cu)); esp-=4; W32(esp,v); }
  // 0x627614: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x627616: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627617: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x62761au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62761a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62761c: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62761e: jl 0x6279e5
  if (((int32_t)fa<(int32_t)fb)) goto L_006279e5;
  // 0x627624: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627625: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627626: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627627: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627628: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x62762b: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x62762e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62762f: lea ecx, [ebp + 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x627632: call 0x635060
  esp-=4; W32(esp,0x627637u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00635060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x627637: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x627639: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62763b: jl 0x6279e5
  if (((int32_t)fa<(int32_t)fb)) goto L_006279e5;
  // 0x627641: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x627644: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627645: call 0x63a945
  esp-=4; W32(esp,0x62764au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063a945(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62764a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62764c: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62764e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62764f: je 0x627a12
  if ((fa==fb)) goto L_00627a12;
  // 0x627655: cmp dword ptr [ebp + 0x58], edi
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627658: fldz 
  y1=(0.0);
  // 0x62765a: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x62765d: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x627660: mov dword ptr [ebp + 0x34], eax
  W32((uint32_t)(ebp+0x34u),eax);
  // 0x627663: mov dword ptr [ebp + 0x3c], eax
  W32((uint32_t)(ebp+0x3cu),eax);
  // 0x627666: mov dword ptr [ebp + 0x5c], edi
  W32((uint32_t)(ebp+0x5cu),edi);
  // 0x627669: jle 0x6276e2
  if (((int32_t)fa<=(int32_t)fb)) goto L_006276e2;
L_0062766b:;
  // 0x62766b: fild dword ptr [ebp + 0x5c]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x5cu)));
  // 0x62766e: mov ebx, dword ptr [ebp + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x627671: mov dword ptr [ebp + 0x68], edi
  W32((uint32_t)(ebp+0x68u),edi);
  // 0x627674: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x627676: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x62767c: fmul dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y1=y1*v; }
  // 0x62767f: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x627685: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y1)); (void)0;
L_00627688:;
  // 0x627688: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x62768b: fld1 
  y1=(1.0);
  // 0x62768d: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x627690: fstp dword ptr [ebp + 0x44]
  W32((uint32_t)(ebp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x627693: fild dword ptr [ebp + 0x68]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x68u)));
  // 0x627696: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
  // 0x627699: lea eax, [ebp + 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0x34u));
  // 0x62769c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62769d: lea eax, [ebp + 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0x40u));
  // 0x6276a0: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x6276a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6276a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6276a4: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x6276aa: fmul dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y1=y1*v; }
  // 0x6276ad: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x6276b3: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x6276b6: call dword ptr [ebp + 0x78]
  { uint32_t t=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,0x6276b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6276b9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6276bc: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6276bf: inc dword ptr [ebp + 0x68]
  { uint32_t r=(R32((uint32_t)(ebp+0x68u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x68u),r); }
  // 0x6276c2: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x6276c5: cmp eax, dword ptr [ebp + 0x58]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6276c8: jl 0x627688
  if (((int32_t)fa<(int32_t)fb)) goto L_00627688;
  // 0x6276ca: push dword ptr [ebp + 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0x54u)); esp-=4; W32(esp,v); }
  // 0x6276cd: mov ebx, dword ptr [ebp + 0x5c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6276d0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6276d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6276d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6276d4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6276d6: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6276d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6276d9: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6276da: cmp ebx, dword ptr [ebp + 0x58]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6276dd: mov dword ptr [ebp + 0x5c], ebx
  W32((uint32_t)(ebp+0x5cu),ebx);
  // 0x6276e0: jl 0x62766b
  if (((int32_t)fa<(int32_t)fb)) goto L_0062766b;
L_006276e2:;
  // 0x6276e2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6276e4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6276e6: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6276e8: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6276eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6276ea: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x6276ed: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6276ef: je 0x6276fa
  if ((fa==fb)) goto L_006276fa;
  // 0x6276f1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6276f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6276f4: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x6276f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6276f7: mov dword ptr [ebp + 0x64], edi
  W32((uint32_t)(ebp+0x64u),edi);
L_006276fa:;
  // 0x6276fa: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x6276fd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6276ff: lea edx, [ebp + 0x64]
  edx=(uint32_t)((uint32_t)(ebp+0x64u));
  // 0x627702: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x627703: push dword ptr [ebp + 0x4c]
  { uint32_t v=R32((uint32_t)(ebp+0x4cu)); esp-=4; W32(esp,v); }
  // 0x627706: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x627708: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627709: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x62770cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62770c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62770e: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627710: jl 0x6279e5
  if (((int32_t)fa<(int32_t)fb)) goto L_006279e5;
  // 0x627716: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627717: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627718: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627719: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62771a: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x62771d: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x627720: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627721: lea ecx, [ebp + 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x627724: call 0x635060
  esp-=4; W32(esp,0x627729u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00635060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x627729: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62772b: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62772d: jl 0x6279e5
  if (((int32_t)fa<(int32_t)fb)) goto L_006279e5;
  // 0x627733: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x627736: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627737: call 0x63a945
  esp-=4; W32(esp,0x62773cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063a945(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62773c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62773e: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627740: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x627741: je 0x627a12
  if ((fa==fb)) goto L_00627a12;
  // 0x627747: cmp dword ptr [ebp + 0x58], edi
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62774a: fldz 
  y1=(0.0);
  // 0x62774c: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x62774f: fstp dword ptr [ebp + 0x38]
  W32((uint32_t)(ebp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x627752: mov dword ptr [ebp + 0x34], eax
  W32((uint32_t)(ebp+0x34u),eax);
  // 0x627755: mov dword ptr [ebp + 0x3c], eax
  W32((uint32_t)(ebp+0x3cu),eax);
  // 0x627758: mov dword ptr [ebp + 0x5c], edi
  W32((uint32_t)(ebp+0x5cu),edi);
  // 0x62775b: jle 0x6277d6
  if (((int32_t)fa<=(int32_t)fb)) goto L_006277d6;
L_0062775d:;
  // 0x62775d: fild dword ptr [ebp + 0x5c]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x5cu)));
  // 0x627760: mov ebx, dword ptr [ebp + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x627763: mov dword ptr [ebp + 0x68], edi
  W32((uint32_t)(ebp+0x68u),edi);
  // 0x627766: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x627768: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x62776e: fmul dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y1=y1*v; }
  // 0x627771: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x627777: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y1)); (void)0;
L_0062777a:;
  // 0x62777a: fild dword ptr [ebp + 0x68]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x68u)));
  // 0x62777d: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x627780: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x627783: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
  // 0x627786: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x627788: lea eax, [ebp + 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0x34u));
  // 0x62778b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62778c: lea eax, [ebp + 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0x40u));
  // 0x62778f: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x627795: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627796: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x627797: mov dword ptr [ebp + 0x44], 0xbf800000
  W32((uint32_t)(ebp+0x44u),0xbf800000u);
  // 0x62779e: fmul dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y1=y1*v; }
  // 0x6277a1: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x6277a7: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x6277aa: call dword ptr [ebp + 0x78]
  { uint32_t t=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,0x6277adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6277ad: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6277b0: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6277b3: inc dword ptr [ebp + 0x68]
  { uint32_t r=(R32((uint32_t)(ebp+0x68u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x68u),r); }
  // 0x6277b6: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x6277b9: cmp eax, dword ptr [ebp + 0x58]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6277bc: jl 0x62777a
  if (((int32_t)fa<(int32_t)fb)) goto L_0062777a;
  // 0x6277be: push dword ptr [ebp + 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0x54u)); esp-=4; W32(esp,v); }
  // 0x6277c1: mov ebx, dword ptr [ebp + 0x5c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6277c4: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6277c6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6277c7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6277c8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6277ca: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6277cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6277cd: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6277ce: cmp ebx, dword ptr [ebp + 0x58]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6277d1: mov dword ptr [ebp + 0x5c], ebx
  W32((uint32_t)(ebp+0x5cu),ebx);
  // 0x6277d4: jl 0x62775d
  if (((int32_t)fa<(int32_t)fb)) goto L_0062775d;
L_006277d6:;
  // 0x6277d6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6277d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6277da: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6277dc: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6277deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6277de: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x6277e1: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6277e3: je 0x6277ee
  if ((fa==fb)) goto L_006277ee;
  // 0x6277e5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6277e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6277e8: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x6277ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6277eb: mov dword ptr [ebp + 0x64], edi
  W32((uint32_t)(ebp+0x64u),edi);
L_006277ee:;
  // 0x6277ee: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x6277f1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6277f3: lea edx, [ebp + 0x64]
  edx=(uint32_t)((uint32_t)(ebp+0x64u));
  // 0x6277f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6277f7: push dword ptr [ebp + 0x4c]
  { uint32_t v=R32((uint32_t)(ebp+0x4cu)); esp-=4; W32(esp,v); }
  // 0x6277fa: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6277fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6277fd: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x627800u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x627800: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x627802: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627804: jl 0x6279e5
  if (((int32_t)fa<(int32_t)fb)) goto L_006279e5;
  // 0x62780a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62780b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62780c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62780d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62780e: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x627811: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x627814: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627815: lea ecx, [ebp + 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x627818: call 0x635060
  esp-=4; W32(esp,0x62781du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00635060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62781d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62781f: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627821: jl 0x6279e5
  if (((int32_t)fa<(int32_t)fb)) goto L_006279e5;
  // 0x627827: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x62782a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62782b: call 0x63a945
  esp-=4; W32(esp,0x627830u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063a945(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x627830: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x627832: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627834: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x627835: je 0x627a12
  if ((fa==fb)) goto L_00627a12;
  // 0x62783b: cmp dword ptr [ebp + 0x58], edi
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62783e: fldz 
  y1=(0.0);
  // 0x627840: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x627843: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x627846: mov dword ptr [ebp + 0x34], eax
  W32((uint32_t)(ebp+0x34u),eax);
  // 0x627849: mov dword ptr [ebp + 0x38], eax
  W32((uint32_t)(ebp+0x38u),eax);
  // 0x62784c: mov dword ptr [ebp + 0x5c], edi
  W32((uint32_t)(ebp+0x5cu),edi);
  // 0x62784f: jle 0x6278c8
  if (((int32_t)fa<=(int32_t)fb)) goto L_006278c8;
L_00627851:;
  // 0x627851: fild dword ptr [ebp + 0x5c]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x5cu)));
  // 0x627854: mov ebx, dword ptr [ebp + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x627857: mov dword ptr [ebp + 0x68], edi
  W32((uint32_t)(ebp+0x68u),edi);
  // 0x62785a: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x62785c: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x627862: fmul dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y1=y1*v; }
  // 0x627865: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x62786b: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y1)); (void)0;
L_0062786e:;
  // 0x62786e: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x627871: fld1 
  y1=(1.0);
  // 0x627873: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x627876: fstp dword ptr [ebp + 0x48]
  W32((uint32_t)(ebp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x627879: fild dword ptr [ebp + 0x68]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x68u)));
  // 0x62787c: mov dword ptr [ebp + 0x44], eax
  W32((uint32_t)(ebp+0x44u),eax);
  // 0x62787f: lea eax, [ebp + 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0x34u));
  // 0x627882: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627883: lea eax, [ebp + 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0x40u));
  // 0x627886: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x627888: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627889: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62788a: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x627890: fmul dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y1=y1*v; }
  // 0x627893: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x627899: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x62789c: call dword ptr [ebp + 0x78]
  { uint32_t t=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,0x62789fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62789f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6278a2: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6278a5: inc dword ptr [ebp + 0x68]
  { uint32_t r=(R32((uint32_t)(ebp+0x68u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x68u),r); }
  // 0x6278a8: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x6278ab: cmp eax, dword ptr [ebp + 0x58]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6278ae: jl 0x62786e
  if (((int32_t)fa<(int32_t)fb)) goto L_0062786e;
  // 0x6278b0: push dword ptr [ebp + 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0x54u)); esp-=4; W32(esp,v); }
  // 0x6278b3: mov ebx, dword ptr [ebp + 0x5c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6278b6: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6278b8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6278b9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6278ba: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6278bc: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6278bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6278bf: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6278c0: cmp ebx, dword ptr [ebp + 0x58]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6278c3: mov dword ptr [ebp + 0x5c], ebx
  W32((uint32_t)(ebp+0x5cu),ebx);
  // 0x6278c6: jl 0x627851
  if (((int32_t)fa<(int32_t)fb)) goto L_00627851;
L_006278c8:;
  // 0x6278c8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6278ca: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6278cc: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6278ce: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6278d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6278d0: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x6278d3: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6278d5: je 0x6278e0
  if ((fa==fb)) goto L_006278e0;
  // 0x6278d7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6278d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6278da: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x6278ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6278dd: mov dword ptr [ebp + 0x64], edi
  W32((uint32_t)(ebp+0x64u),edi);
L_006278e0:;
  // 0x6278e0: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x6278e3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6278e5: lea edx, [ebp + 0x64]
  edx=(uint32_t)((uint32_t)(ebp+0x64u));
  // 0x6278e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6278e9: push dword ptr [ebp + 0x4c]
  { uint32_t v=R32((uint32_t)(ebp+0x4cu)); esp-=4; W32(esp,v); }
  // 0x6278ec: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x6278ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6278ef: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x6278f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6278f2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6278f4: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6278f6: jl 0x6279e5
  if (((int32_t)fa<(int32_t)fb)) goto L_006279e5;
  // 0x6278fc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6278fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6278fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6278ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627900: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x627903: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x627906: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627907: lea ecx, [ebp + 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x62790a: call 0x635060
  esp-=4; W32(esp,0x62790fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00635060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62790f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x627911: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627913: jl 0x6279e5
  if (((int32_t)fa<(int32_t)fb)) goto L_006279e5;
  // 0x627919: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x62791c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62791d: call 0x63a945
  esp-=4; W32(esp,0x627922u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063a945(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x627922: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x627924: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627926: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x627927: je 0x627a12
  if ((fa==fb)) goto L_00627a12;
  // 0x62792d: cmp dword ptr [ebp + 0x58], edi
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627930: fldz 
  y1=(0.0);
  // 0x627932: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x627935: fstp dword ptr [ebp + 0x3c]
  W32((uint32_t)(ebp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x627938: mov dword ptr [ebp + 0x34], eax
  W32((uint32_t)(ebp+0x34u),eax);
  // 0x62793b: mov dword ptr [ebp + 0x38], eax
  W32((uint32_t)(ebp+0x38u),eax);
  // 0x62793e: mov dword ptr [ebp + 0x5c], edi
  W32((uint32_t)(ebp+0x5cu),edi);
  // 0x627941: jle 0x6279bc
  if (((int32_t)fa<=(int32_t)fb)) goto L_006279bc;
L_00627943:;
  // 0x627943: fild dword ptr [ebp + 0x5c]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x5cu)));
  // 0x627946: mov ebx, dword ptr [ebp + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x627949: mov dword ptr [ebp + 0x68], edi
  W32((uint32_t)(ebp+0x68u),edi);
  // 0x62794c: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x62794e: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x627954: fmul dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y1=y1*v; }
  // 0x627957: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x62795d: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y1)); (void)0;
L_00627960:;
  // 0x627960: fild dword ptr [ebp + 0x68]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x68u)));
  // 0x627963: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x627966: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x627969: mov dword ptr [ebp + 0x44], eax
  W32((uint32_t)(ebp+0x44u),eax);
  // 0x62796c: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x62796e: lea eax, [ebp + 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0x34u));
  // 0x627971: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627972: lea eax, [ebp + 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0x40u));
  // 0x627975: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x62797b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62797c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62797d: mov dword ptr [ebp + 0x48], 0xbf800000
  W32((uint32_t)(ebp+0x48u),0xbf800000u);
  // 0x627984: fmul dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y1=y1*v; }
  // 0x627987: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x62798d: fstp dword ptr [ebp + 0x40]
  W32((uint32_t)(ebp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x627990: call dword ptr [ebp + 0x78]
  { uint32_t t=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,0x627993u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x627993: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x627996: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x627999: inc dword ptr [ebp + 0x68]
  { uint32_t r=(R32((uint32_t)(ebp+0x68u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x68u),r); }
  // 0x62799c: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x62799f: cmp eax, dword ptr [ebp + 0x58]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6279a2: jl 0x627960
  if (((int32_t)fa<(int32_t)fb)) goto L_00627960;
  // 0x6279a4: push dword ptr [ebp + 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0x54u)); esp-=4; W32(esp,v); }
  // 0x6279a7: mov ebx, dword ptr [ebp + 0x5c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6279aa: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6279ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6279ad: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6279ae: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6279b0: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6279b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6279b3: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6279b4: cmp ebx, dword ptr [ebp + 0x58]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6279b7: mov dword ptr [ebp + 0x5c], ebx
  W32((uint32_t)(ebp+0x5cu),ebx);
  // 0x6279ba: jl 0x627943
  if (((int32_t)fa<(int32_t)fb)) goto L_00627943;
L_006279bc:;
  // 0x6279bc: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6279be: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6279c0: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6279c2: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6279c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6279c4: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x6279c7: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6279c9: je 0x6279d4
  if ((fa==fb)) goto L_006279d4;
  // 0x6279cb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6279cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6279ce: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x6279d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6279d1: mov dword ptr [ebp + 0x64], edi
  W32((uint32_t)(ebp+0x64u),edi);
L_006279d4:;
  // 0x6279d4: inc dword ptr [ebp + 0x4c]
  { uint32_t r=(R32((uint32_t)(ebp+0x4cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x4cu),r); }
  // 0x6279d7: mov eax, dword ptr [ebp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x6279da: cmp eax, dword ptr [ebp + 0x30]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x30u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6279dd: jb 0x6273df
  if ((fa<fb)) goto L_006273df;
  // 0x6279e3: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_006279e5:;
  // 0x6279e5: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x6279e8: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6279ea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6279eb: je 0x6279f6
  if ((fa==fb)) goto L_006279f6;
  // 0x6279ed: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6279ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6279f0: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x6279f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6279f3: mov dword ptr [ebp + 0x64], edi
  W32((uint32_t)(ebp+0x64u),edi);
L_006279f6:;
  // 0x6279f6: push dword ptr [ebp + 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0x54u)); esp-=4; W32(esp,v); }
  // 0x6279f9: call 0x66205d
  esp-=4; W32(esp,0x6279feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6279fe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6279ff: lea ecx, [ebp + 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x627a02: call 0x63505b
  esp-=4; W32(esp,0x627a07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063505b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x627a07: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x627a08: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x627a0a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x627a0b: add ebp, 0x6c
  { uint32_t a=ebp, b=0x6cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x627a0e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x627a0f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00627a12:;
  // 0x627a12: mov esi, 0x8876086c
  esi=(uint32_t)(0x8876086cu);
  // 0x627a17: jmp 0x6279e5
  goto L_006279e5;
}

void F_00627c6f(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x627c6f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x627c70: je 0x627cb5
  if (zf) goto L_00627cb5;
  // 0x627c72: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x627c73: je 0x627cb1
  if (zf) goto L_00627cb1;
  // 0x627c75: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x627c76: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x627c77: je 0x627cad
  if (zf) goto L_00627cad;
  // 0x627c79: sub ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x627c7c: je 0x627ca9
  if ((fa==fb)) goto L_00627ca9;
  // 0x627c7e: sub ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x627c81: je 0x627c8a
  if ((fa==fb)) goto L_00627c8a;
  // 0x627c83: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x627c89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00627c8a:;
  // 0x627c8a: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x627c8d: fmul dword ptr [0x69e55c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e55cu))); y1=y1*v; }
  // 0x627c93: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x627c96: fmul dword ptr [0x69e558]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e558u))); y2=y2*v; }
  // 0x627c9c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x627c9e: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x627ca0: fmul dword ptr [0x69e554]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e554u))); y2=y2*v; }
  // 0x627ca6: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x627ca8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00627ca9:;
  // 0x627ca9: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x627cac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00627cad:;
  // 0x627cad: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x627cb0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00627cb1:;
  // 0x627cb1: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x627cb4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_00627cb5:;
  // 0x627cb5: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x627cb7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00628000(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00628000;
L_00627f58:;
  // 0x627f58: mov edi, dword ptr [ebp + 0x68]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x627f5b: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x627f5d: lea ecx, [ebp + 0x48]
  ecx=(uint32_t)((uint32_t)(ebp+0x48u));
  // 0x627f60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x627f61: push dword ptr [ebp + 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0x54u)); esp-=4; W32(esp,v); }
  // 0x627f64: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627f65: call dword ptr [eax + 0x3c]
  { uint32_t t=R32((uint32_t)(eax+0x3cu)); esp-=4; W32(esp,0x627f68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x627f68: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x627f6b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x627f6d: lea edx, [ebp + 0x4c]
  edx=(uint32_t)((uint32_t)(ebp+0x4cu));
  // 0x627f70: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x627f71: push dword ptr [ebp + 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0x54u)); esp-=4; W32(esp,v); }
  // 0x627f74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627f75: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x627f78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x627f78: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x627f7a: cmp dword ptr [ebp + 0x54], esi
  { uint32_t a=R32((uint32_t)(ebp+0x54u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627f7d: lea ecx, [ebp - 0x74]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff8cu));
  // 0x627f80: lea eax, [ebp - 0x13c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffec4u));
  // 0x627f86: jne 0x627f8f
  if ((fa!=fb)) goto L_00627f8f;
  // 0x627f88: push 0x20000
  { uint32_t v=0x20000u; esp-=4; W32(esp,v); }
  // 0x627f8d: jmp 0x627f90
  goto L_00627f90;
L_00627f8f:;
  // 0x627f8f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_00627f90:;
  // 0x627f90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x627f91: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x627f92: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x627f93: push dword ptr [ebp + 0x48]
  { uint32_t v=R32((uint32_t)(ebp+0x48u)); esp-=4; W32(esp,v); }
  // 0x627f96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627f97: call 0x635060
  esp-=4; W32(esp,0x627f9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00635060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x627f9c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x627f9e: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627fa0: jl 0x628435
  if (((int32_t)fa<(int32_t)fb)) goto L_00628435;
  // 0x627fa6: cmp edi, dword ptr [ebp + 0x6c]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x6cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627fa9: lea ecx, [ebp - 0x84]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff7cu));
  // 0x627faf: lea eax, [ebp - 0xf0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff10u));
  // 0x627fb5: jne 0x627fbe
  if ((fa!=fb)) goto L_00627fbe;
  // 0x627fb7: push 0x10001
  { uint32_t v=0x10001u; esp-=4; W32(esp,v); }
  // 0x627fbc: jmp 0x627fc0
  goto L_00627fc0;
L_00627fbe:;
  // 0x627fbe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_00627fc0:;
  // 0x627fc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x627fc1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x627fc2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x627fc3: push dword ptr [ebp + 0x4c]
  { uint32_t v=R32((uint32_t)(ebp+0x4cu)); esp-=4; W32(esp,v); }
  // 0x627fc6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627fc7: call 0x635060
  esp-=4; W32(esp,0x627fccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00635060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x627fcc: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x627fce: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627fd0: jl 0x628435
  if (((int32_t)fa<(int32_t)fb)) goto L_00628435;
  // 0x627fd6: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x627fd8: lea ecx, [ebp - 0xa4]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff5cu));
  // 0x627fde: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x627fdf: push dword ptr [ebp + 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0x54u)); esp-=4; W32(esp,v); }
  // 0x627fe2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x627fe3: call dword ptr [eax + 0x38]
  { uint32_t t=R32((uint32_t)(eax+0x38u)); esp-=4; W32(esp,0x627fe6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x627fe6: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x627fe8: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x627fea: jl 0x628435
  if (((int32_t)fa<(int32_t)fb)) goto L_00628435;
  // 0x627ff0: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x627ff3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x627ff5: lea edx, [ebp - 0xc]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x627ff8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x627ff9: push dword ptr [ebp + 0x54]
  { uint32_t v=R32((uint32_t)(ebp+0x54u)); esp-=4; W32(esp,v); }
  // 0x627ffc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x627ffd: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x628000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00628000:;
  // 0x628000: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x628002: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628004: jl 0x628435
  if (((int32_t)fa<(int32_t)fb)) goto L_00628435;
  // 0x62800a: lea eax, [ebp - 0xf0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff10u));
  // 0x628010: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628011: call 0x63a945
  esp-=4; W32(esp,0x628016u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063a945(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x628016: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x628018: lea eax, [ebp - 0x13c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffec4u));
  // 0x62801e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62801f: mov dword ptr [ebp + 0x34], ebx
  W32((uint32_t)(ebp+0x34u),ebx);
  // 0x628022: call 0x63a945
  esp-=4; W32(esp,0x628027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063a945(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x628027: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628029: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62802a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62802c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62802d: mov dword ptr [ebp + 0x2c], edi
  W32((uint32_t)(ebp+0x2cu),edi);
  // 0x628030: je 0x62840b
  if ((fa==fb)) goto L_0062840b;
  // 0x628036: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628038: je 0x62840b
  if ((fa==fb)) goto L_0062840b;
  // 0x62803e: mov edi, dword ptr [ebp + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x628041: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x628044: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x628046: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x628047: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x628048: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x628049: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62804a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x62804c: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x62804fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62804f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x628051: mov ebx, dword ptr [ebp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x628054: mov ecx, dword ptr [ebp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x628057: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628058: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x628059: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62805a: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x62805du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x62805d: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x628060: mov ecx, dword ptr [ebp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x628063: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x628066: lea eax, [eax + edi - 0x10]
  eax=(uint32_t)((uint32_t)(eax+edi+0xfffffff0u));
  // 0x62806a: call 0x627c6f
  esp-=4; W32(esp,0x62806fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00627c6f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x62806f: mov edi, dword ptr [ebp + 0x44]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x628072: mov ecx, dword ptr [ebp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x628075: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x628077: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x62807a: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62807d: lea eax, [eax + ebx - 0x10]
  eax=(uint32_t)((uint32_t)(eax+ebx+0xfffffff0u));
  // 0x628081: call 0x627c6f
  esp-=4; W32(esp,0x628086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00627c6f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x628086: mov edx, dword ptr [ebp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x628089: mov ecx, dword ptr [ebp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x62808c: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x62808e: mov eax, dword ptr [ebp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x628091: call 0x627c6f
  esp-=4; W32(esp,0x628096u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00627c6f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x628096: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x628099: mov ecx, dword ptr [ebp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x62809c: fstp dword ptr [edi + eax*4 + 4]
  W32((uint32_t)(edi+eax*4u+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x6280a0: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x6280a2: call 0x627c6f
  esp-=4; W32(esp,0x6280a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00627c6f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x6280a7: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6280aa: fstp dword ptr [edx + eax*4 + 4]
  W32((uint32_t)(edx+eax*4u+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x6280ae: cmp dword ptr [ebp + 0xc], esi
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6280b1: mov dword ptr [ebp + 0x5c], esi
  W32((uint32_t)(ebp+0x5cu),esi);
  // 0x6280b4: jle 0x6280eb
  if (((int32_t)fa<=(int32_t)fb)) goto L_006280eb;
  // 0x6280b6: lea esi, [edx + 4]
  esi=(uint32_t)((uint32_t)(edx+0x4u));
  // 0x6280b9: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6280bb: mov edx, dword ptr [ebp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x6280be: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_006280c0:;
  // 0x6280c0: mov ecx, dword ptr [ebp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6280c3: lea eax, [edx + ebx]
  eax=(uint32_t)((uint32_t)(edx+ebx));
  // 0x6280c6: call 0x627c6f
  esp-=4; W32(esp,0x6280cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00627c6f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x6280cb: fstp dword ptr [edi + esi]
  W32((uint32_t)(edi+esi), rt_u32f((float)y1)); (void)0;
  // 0x6280ce: mov ecx, dword ptr [ebp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6280d1: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x6280d3: call 0x627c6f
  esp-=4; W32(esp,0x6280d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00627c6f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x6280d8: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x6280da: inc dword ptr [ebp + 0x5c]
  { uint32_t r=(R32((uint32_t)(ebp+0x5cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x5cu),r); }
  // 0x6280dd: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6280e0: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6280e3: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6280e6: cmp eax, dword ptr [ebp + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6280e9: jl 0x6280c0
  if (((int32_t)fa<(int32_t)fb)) goto L_006280c0;
L_006280eb:;
  // 0x6280eb: and dword ptr [ebp + 0x5c], 0
  { uint32_t r=R32((uint32_t)(ebp+0x5cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x5cu),r); }
  // 0x6280ef: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6280f3: jle 0x6283c2
  if (((int32_t)fa<=(int32_t)fb)) goto L_006283c2;
L_006280f9:;
  // 0x6280f9: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6280fc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6280fd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6280ff: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x628102: div dword ptr [ebp + 0x10]
  { uint32_t d=R32((uint32_t)(ebp+0x10u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x628102u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x628105: mov esi, dword ptr [ebp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x628108: mov ecx, dword ptr [ebp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x62810b: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x62810d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62810e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x628110: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x628111: call dword ptr [edi + 4]
  { uint32_t t=R32((uint32_t)(edi+0x4u)); esp-=4; W32(esp,0x628114u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x628114: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x628117: mov ecx, dword ptr [ebp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x62811a: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x62811d: lea eax, [eax + esi - 0x10]
  eax=(uint32_t)((uint32_t)(eax+esi+0xfffffff0u));
  // 0x628121: call 0x627c6f
  esp-=4; W32(esp,0x628126u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00627c6f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x628126: mov edx, dword ptr [ebp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x628129: mov ecx, dword ptr [ebp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x62812c: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x62812e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x628130: call 0x627c6f
  esp-=4; W32(esp,0x628135u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00627c6f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x628135: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x628138: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x62813a: fstp dword ptr [edx + eax*4 + 4]
  W32((uint32_t)(edx+eax*4u+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x62813e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x628140: cmp dword ptr [ebp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628143: jle 0x628391
  if (((int32_t)fa<=(int32_t)fb)) goto L_00628391;
  // 0x628149: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_0062814c:;
  // 0x62814c: mov ecx, dword ptr [ebp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x62814f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x628151: call 0x627c6f
  esp-=4; W32(esp,0x628156u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00627c6f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x628156: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x628158: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x628159: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x62815c: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x62815f: cmp edi, dword ptr [ebp + 0xc]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628162: jl 0x62814c
  if (((int32_t)fa<(int32_t)fb)) goto L_0062814c;
  // 0x628164: cmp dword ptr [ebp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628167: jle 0x628391
  if (((int32_t)fa<=(int32_t)fb)) goto L_00628391;
  // 0x62816d: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x628170: fld1 
  y1=(1.0);
  // 0x628172: and eax, 0x100000
  { uint32_t r=eax&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628177: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x62817a: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x628180: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x628183: mov eax, dword ptr [ebp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x628186: and eax, 0x80000
  { uint32_t r=eax&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62818b: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
L_0062818e:;
  // 0x62818e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x628190: fldz 
  y2=(0.0);
  // 0x628192: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628194: jne 0x62819c
  if ((fr!=0)) goto L_0062819c;
  // 0x628196: test byte ptr [ebp + 0x76], 1
  { uint32_t r=R8((uint32_t)(ebp+0x76u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62819a: jne 0x6281ad
  if ((fr!=0)) goto L_006281ad;
L_0062819c:;
  // 0x62819c: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x62819f: fstp st(0)
  y2=y2; (void)0;
  // 0x6281a1: fld dword ptr [eax + ebx*4 + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+ebx*4u+0x4u))));
  // 0x6281a5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6281a7: fadd dword ptr [eax + ebx*4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ebx*4u))); y2=y2+v; }
  // 0x6281aa: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6281ab: jmp 0x6281b0
  goto L_006281b0;
L_006281ad:;
  // 0x6281ad: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
L_006281b0:;
  // 0x6281b0: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6281b3: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6281b4: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6281b6: jl 0x6281be
  if (((int32_t)fa<(int32_t)fb)) goto L_006281be;
  // 0x6281b8: test byte ptr [ebp + 0x76], 1
  { uint32_t r=R8((uint32_t)(ebp+0x76u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6281bc: jne 0x6281c9
  if ((fr!=0)) goto L_006281c9;
L_006281be:;
  // 0x6281be: fld dword ptr [eax + ebx*4 + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+ebx*4u+0x8u))));
  // 0x6281c2: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6281c3: fadd dword ptr [eax + ebx*4 + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ebx*4u+0x4u))); y3=y3+v; }
  // 0x6281c7: fsubp st(1)
  y2=y2-y3; (void)0;
L_006281c9:;
  // 0x6281c9: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6281cc: fmul dword ptr [ebp + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x7cu))); y2=y2*v; }
  // 0x6281cf: je 0x6281d3
  if ((fa==fb)) goto L_006281d3;
  // 0x6281d1: fmul st(1)
  { double v=y1; y2=y2*v; }
L_006281d3:;
  // 0x6281d3: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x6281d6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6281d8: cmp dword ptr [ebp + 0x5c], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x5cu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6281db: fldz 
  y2=(0.0);
  // 0x6281dd: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x6281e0: jne 0x6281e8
  if ((fa!=fb)) goto L_006281e8;
  // 0x6281e2: test byte ptr [ebp + 0x76], 2
  { uint32_t r=R8((uint32_t)(ebp+0x76u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6281e6: jne 0x6281f9
  if ((fr!=0)) goto L_006281f9;
L_006281e8:;
  // 0x6281e8: mov ecx, dword ptr [ebp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x6281eb: fld dword ptr [eax + ebx*4 + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+ebx*4u+0x4u))));
  // 0x6281ef: fadd dword ptr [ecx + ebx*4 + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+ebx*4u+0x4u))); y2=y2+v; }
  // 0x6281f3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6281f5: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6281f6: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y2)); (void)0;
L_006281f9:;
  // 0x6281f9: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6281fc: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6281fd: cmp dword ptr [ebp + 0x5c], edx
  { uint32_t a=R32((uint32_t)(ebp+0x5cu)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628200: jl 0x628208
  if (((int32_t)fa<(int32_t)fb)) goto L_00628208;
  // 0x628202: test byte ptr [ebp + 0x76], 2
  { uint32_t r=R8((uint32_t)(ebp+0x76u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x628206: jne 0x62821a
  if ((fr!=0)) goto L_0062821a;
L_00628208:;
  // 0x628208: mov edx, dword ptr [ebp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x62820b: fld dword ptr [edx + ebx*4 + 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+ebx*4u+0x4u))));
  // 0x62820f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x628210: fadd dword ptr [eax + ebx*4 + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ebx*4u+0x4u))); y2=y2+v; }
  // 0x628214: fsubr dword ptr [ebp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x30u))); y2=v-y2; }
  // 0x628217: fstp dword ptr [ebp + 0x30]
  W32((uint32_t)(ebp+0x30u), rt_u32f((float)y2)); (void)0;
L_0062821a:;
  // 0x62821a: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62821d: jne 0x628229
  if ((fa!=fb)) goto L_00628229;
  // 0x62821f: fstp st(0)
  y1=y1; (void)0;
  // 0x628221: fld dword ptr [ebp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x628224: fmul dword ptr [ebp + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x7cu))); y1=y1*v; }
  // 0x628227: jmp 0x628231
  goto L_00628231;
L_00628229:;
  // 0x628229: fld dword ptr [ebp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x30u))));
  // 0x62822c: fmul dword ptr [ebp + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x7cu))); y2=y2*v; }
  // 0x62822f: fmulp st(1)
  y1=y1*y2; (void)0;
L_00628231:;
  // 0x628231: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x628237: lea esi, [ebp - 0x24]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x62823a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62823c: lea edi, [ebp + 0x14]
  edi=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x62823f: fld dword ptr [ebp + 0x50]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x628242: lea eax, [ebp + 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x628245: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y3=y3*v; }
  // 0x62824b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62824c: lea eax, [ebp + 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x62824f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628250: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x628252: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y2)); (void)0;
  // 0x628255: fld dword ptr [ebp + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x50u))));
  // 0x628258: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y2=y2*v; }
  // 0x62825e: fld st(1)
  { double v=y1; y3=(v); }
  // 0x628260: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y3=y3*v; }
  // 0x628266: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x628268: fstp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), rt_u32f((float)y2)); (void)0;
  // 0x62826b: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62826c: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62826d: fstp st(0)
  y1=y1; (void)0;
  // 0x62826f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x628270: call 0x62a5f0
  esp-=4; W32(esp,0x628275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x628275: cmp dword ptr [ebp - 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628279: fld1 
  y1=(1.0);
  // 0x62827b: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x62827e: je 0x628327
  if ((fa==fb)) goto L_00628327;
  // 0x628284: mov ecx, dword ptr [ebp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x628287: mov eax, dword ptr [ecx + ebx*4]
  eax=(uint32_t)(R32((uint32_t)(ecx+ebx*4u)));
  // 0x62828a: mov edx, dword ptr [ebp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x62828d: mov dword ptr [ebp - 0x44], eax
  W32((uint32_t)(ebp+0xffffffbcu),eax);
  // 0x628290: mov eax, dword ptr [ecx + ebx*4 + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+ebx*4u+0x4u)));
  // 0x628294: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x628297: lea eax, [ebx*4 + 8]
  eax=(uint32_t)((uint32_t)(ebx*4u+0x8u));
  // 0x62829e: fld dword ptr [eax + ecx]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx))));
  // 0x6282a1: lea ecx, [edx + ebx*4]
  ecx=(uint32_t)((uint32_t)(edx+ebx*4u));
  // 0x6282a4: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6282a6: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y1)); (void)0;
  // 0x6282a9: fld dword ptr [eax + edx]
  y1=((double)rt_f32(R32((uint32_t)(eax+edx))));
  // 0x6282ac: mov edx, dword ptr [ebp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x6282af: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y1)); (void)0;
  // 0x6282b2: mov dword ptr [ebp - 0x38], esi
  W32((uint32_t)(ebp+0xffffffc8u),esi);
  // 0x6282b5: mov esi, dword ptr [edx + ebx*4]
  esi=(uint32_t)(R32((uint32_t)(edx+ebx*4u)));
  // 0x6282b8: fld dword ptr [eax + edx]
  y1=((double)rt_f32(R32((uint32_t)(eax+edx))));
  // 0x6282bb: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x6282be: mov dword ptr [ebp - 0x30], esi
  W32((uint32_t)(ebp+0xffffffd0u),esi);
  // 0x6282c1: mov esi, dword ptr [edx + ebx*4 + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+ebx*4u+0x4u)));
  // 0x6282c5: fldz 
  y1=(0.0);
  // 0x6282c7: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x6282ca: mov dword ptr [ebp - 0x2c], esi
  W32((uint32_t)(ebp+0xffffffd4u),esi);
  // 0x6282cd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_006282cf:;
  // 0x6282cf: lea ecx, [ebp + edx*4 - 0x44]
  ecx=(uint32_t)((uint32_t)(ebp+edx*4u+0xffffffbcu));
  // 0x6282d3: fld dword ptr [ecx]
  y3=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x6282d5: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x6282d7: fst dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y3));
  // 0x6282d9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x6282df: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x6282e1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6282e4: jp 0x6282ea
  if (pf) goto L_006282ea;
  // 0x6282e6: fldz 
  y3=(0.0);
  // 0x6282e8: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y3)); (void)0;
L_006282ea:;
  // 0x6282ea: fld st(1)
  { double v=y1; y3=(v); }
  // 0x6282ec: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6282ed: cmp edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6282f0: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3+v; }
  // 0x6282f2: fstp st(2)
  y1=y3; (void)0;
  // 0x6282f4: jl 0x6282cf
  if (((int32_t)fa<(int32_t)fb)) goto L_006282cf;
  // 0x6282f6: fstp st(0)
  y2=y2; (void)0;
  // 0x6282f8: fmul dword ptr [ebp + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x7cu))); y1=y1*v; }
  // 0x6282fb: fmul dword ptr [0x68ef18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef18u))); y1=y1*v; }
  // 0x628301: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x628307: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x628309: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62830c: jne 0x628325
  if ((fr!=0)) goto L_00628325;
  // 0x62830e: fld st(0)
  { double v=y1; y2=(v); }
  // 0x628310: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x628312: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x628318: fsqrt 
  y2=sqrt(y2);
  // 0x62831a: fld st(0)
  { double v=y2; y3=(v); }
  // 0x62831c: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x62831e: fdiv st(1)
  { double v=y2; y3=y3/v; }
  // 0x628320: fstp dword ptr [ebp + 0x50]
  W32((uint32_t)(ebp+0x50u), rt_u32f((float)y3)); (void)0;
  // 0x628323: fstp st(0)
  y2=y2; (void)0;
L_00628325:;
  // 0x628325: fstp st(0)
  y1=y1; (void)0;
L_00628327:;
  // 0x628327: mov ecx, dword ptr [ebp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x62832a: fld dword ptr [0x68a8f0]
  y1=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x628330: fld dword ptr [ebp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x628333: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x628335: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x628338: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62833a: cmp dword ptr [ebp - 0x18], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62833e: mov ecx, dword ptr [ebp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x628341: je 0x62835c
  if ((fa==fb)) goto L_0062835c;
  // 0x628343: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x628345: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x628347: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x628349: fld dword ptr [ebp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x62834c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x62834e: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x628350: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x628353: fld dword ptr [ebp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x628356: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x628358: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x62835a: jmp 0x62837f
  goto L_0062837f;
L_0062835c:;
  // 0x62835c: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x628362: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x628364: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x628366: fld dword ptr [ebp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x628369: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x62836f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x628371: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x628374: fld dword ptr [ebp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x628377: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x62837d: fmul st(1)
  { double v=y1; y2=y2*v; }
L_0062837f:;
  // 0x62837f: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x628380: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x628383: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x628386: cmp ebx, dword ptr [ebp + 0xc]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628389: jl 0x62818e
  if (((int32_t)fa<(int32_t)fb)) goto L_0062818e;
  // 0x62838f: fstp st(0)
  y1=y1; (void)0;
L_00628391:;
  // 0x628391: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x628394: mov ecx, dword ptr [ebp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x628397: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x628399: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x62839b: push dword ptr [ebp + 0x5c]
  { uint32_t v=R32((uint32_t)(ebp+0x5cu)); esp-=4; W32(esp,v); }
  // 0x62839e: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6283a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6283a1: mov ecx, dword ptr [ebp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x6283a4: mov eax, dword ptr [ebp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x6283a7: mov dword ptr [ebp + 0x44], ecx
  W32((uint32_t)(ebp+0x44u),ecx);
  // 0x6283aa: mov ecx, dword ptr [ebp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x6283ad: mov dword ptr [ebp + 0x40], eax
  W32((uint32_t)(ebp+0x40u),eax);
  // 0x6283b0: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6283b3: cmp eax, dword ptr [ebp + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6283b6: mov dword ptr [ebp + 0x58], ecx
  W32((uint32_t)(ebp+0x58u),ecx);
  // 0x6283b9: mov dword ptr [ebp + 0x5c], eax
  W32((uint32_t)(ebp+0x5cu),eax);
  // 0x6283bc: jl 0x6280f9
  if (((int32_t)fa<(int32_t)fb)) goto L_006280f9;
L_006283c2:;
  // 0x6283c2: mov ecx, dword ptr [ebp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x6283c5: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6283c7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6283c9: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6283cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6283cb: mov ecx, dword ptr [ebp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x6283ce: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6283d0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6283d2: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6283d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6283d4: mov eax, dword ptr [ebp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x6283d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6283d9: je 0x6283e5
  if ((fr==0)) goto L_006283e5;
  // 0x6283db: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6283dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6283de: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x6283e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6283e1: and dword ptr [ebp + 0x4c], 0
  { uint32_t r=R32((uint32_t)(ebp+0x4cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x4cu),r); }
L_006283e5:;
  // 0x6283e5: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x6283e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6283ea: je 0x6283f6
  if ((fr==0)) goto L_006283f6;
  // 0x6283ec: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6283ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6283ef: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x6283f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x6283f2: and dword ptr [ebp + 0x48], 0
  { uint32_t r=R32((uint32_t)(ebp+0x48u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x48u),r); }
L_006283f6:;
  // 0x6283f6: inc dword ptr [ebp + 0x54]
  { uint32_t r=(R32((uint32_t)(ebp+0x54u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x54u),r); }
  // 0x6283f9: mov eax, dword ptr [ebp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x6283fc: cmp eax, dword ptr [ebp + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6283ff: jb 0x627f58
  if ((fa<fb)) goto L_00627f58;
  // 0x628405: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x628407: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x628409: jmp 0x628435
  goto L_00628435;
L_0062840b:;
  // 0x62840b: mov ebx, 0x80004005
  ebx=(uint32_t)(0x80004005u);
  // 0x628410: jmp 0x62841c
  goto L_0062841c;
L_0062841c:;
  // 0x62841c: mov ecx, dword ptr [ebp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x62841f: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628421: je 0x628429
  if ((fa==fb)) goto L_00628429;
  // 0x628423: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x628425: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x628427: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x628429u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00628429:;
  // 0x628429: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62842b: je 0x628435
  if ((fa==fb)) goto L_00628435;
  // 0x62842d: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x62842f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x628431: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x628433: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x628435u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_00628435:;
  // 0x628435: mov eax, dword ptr [ebp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x628438: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62843a: je 0x628445
  if ((fa==fb)) goto L_00628445;
  // 0x62843c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62843e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62843f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x628442u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x628442: mov dword ptr [ebp + 0x4c], esi
  W32((uint32_t)(ebp+0x4cu),esi);
L_00628445:;
  // 0x628445: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x628448: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62844a: je 0x628455
  if ((fa==fb)) goto L_00628455;
  // 0x62844c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62844e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62844f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x628452u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x628452: mov dword ptr [ebp + 0x48], esi
  W32((uint32_t)(ebp+0x48u),esi);
L_00628455:;
  // 0x628455: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x628458: call 0x66205d
  esp-=4; W32(esp,0x62845du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62845d: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x628460: call 0x66205d
  esp-=4; W32(esp,0x628465u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x628465: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x628468: call 0x66205d
  esp-=4; W32(esp,0x62846du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62846d: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x628470: call 0x66205d
  esp-=4; W32(esp,0x628475u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x628475: push dword ptr [ebp + 0x44]
  { uint32_t v=R32((uint32_t)(ebp+0x44u)); esp-=4; W32(esp,v); }
  // 0x628478: call 0x66205d
  esp-=4; W32(esp,0x62847du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62847d: push dword ptr [ebp + 0x58]
  { uint32_t v=R32((uint32_t)(ebp+0x58u)); esp-=4; W32(esp,v); }
  // 0x628480: call 0x66205d
  esp-=4; W32(esp,0x628485u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x628485: push dword ptr [ebp + 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0x40u)); esp-=4; W32(esp,v); }
  // 0x628488: call 0x66205d
  esp-=4; W32(esp,0x62848du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x62848d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x628490: jmp 0x628497
  goto L_00628497;
L_00628497:;
  // 0x628497: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x628498: lea ecx, [ebp - 0x84]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff7cu));
  // 0x62849e: call 0x63505b
  esp-=4; W32(esp,0x6284a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063505b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6284a3: lea ecx, [ebp - 0x74]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff8cu));
  // 0x6284a6: call 0x63505b
  esp-=4; W32(esp,0x6284abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063505b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6284ab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6284ac: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x6284ae: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6284af: add ebp, 0x60
  { uint32_t a=ebp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6284b2: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6284b3: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006284b6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6284b6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6284b7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6284b9: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6284bc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6284bd: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6284c0: call 0x63b0ff
  esp-=4; W32(esp,0x6284c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6284c5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6284c7: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6284ca: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6284cd: call 0x63b111
  esp-=4; W32(esp,0x6284d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6284d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6284d4: jl 0x6284e4
  if ((((fr>>31)&1u))) goto L_006284e4;
  // 0x6284d6: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6284d9: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6284dc: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x6284df: call 0x6269fa
  esp-=4; W32(esp,0x6284e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006269fa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006284e4:;
  // 0x6284e4: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6284e7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6284e9: call 0x63b32c
  esp-=4; W32(esp,0x6284eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6284ee: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6284f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6284f1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6284f2: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006284f5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6284f5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6284f6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6284f8: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6284fb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6284fc: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6284ff: call 0x63b0ff
  esp-=4; W32(esp,0x628504u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628504: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x628506: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x628509: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62850c: call 0x63b111
  esp-=4; W32(esp,0x628511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628511: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628513: jl 0x628523
  if ((((fr>>31)&1u))) goto L_00628523;
  // 0x628515: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x628518: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62851b: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x62851e: call 0x6269fa
  esp-=4; W32(esp,0x628523u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006269fa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00628523:;
  // 0x628523: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x628526: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x628528: call 0x63b32c
  esp-=4; W32(esp,0x62852du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62852d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62852f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x628530: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x628531: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00628534(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x628534: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x628535: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x628537: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62853a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62853b: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62853e: call 0x63b337
  esp-=4; W32(esp,0x628543u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628543: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x628545: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x628547: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62854a: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62854d: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x628550: call 0x63b371
  esp-=4; W32(esp,0x628555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628555: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628557: jl 0x628567
  if ((((fr>>31)&1u))) goto L_00628567;
  // 0x628559: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62855c: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62855f: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x628562: call 0x6269fa
  esp-=4; W32(esp,0x628567u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006269fa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00628567:;
  // 0x628567: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62856a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62856c: call 0x63b344
  esp-=4; W32(esp,0x628571u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628571: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x628573: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x628574: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x628575: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00628578(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x628578: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x628579: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62857b: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62857e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62857f: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x628582: call 0x63b337
  esp-=4; W32(esp,0x628587u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628587: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x628589: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62858b: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62858e: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x628591: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x628594: call 0x63b371
  esp-=4; W32(esp,0x628599u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628599: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62859b: jl 0x6285ab
  if ((((fr>>31)&1u))) goto L_006285ab;
  // 0x62859d: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6285a0: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6285a3: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x6285a6: call 0x6269fa
  esp-=4; W32(esp,0x6285abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006269fa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006285ab:;
  // 0x6285ab: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x6285ae: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6285b0: call 0x63b344
  esp-=4; W32(esp,0x6285b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6285b5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6285b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6285b8: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6285b9: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006285bc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6285bc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6285bd: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6285bf: sub esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6285c2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6285c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6285c4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6285c5: lea ecx, [ebp - 0x64]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff9cu));
  // 0x6285c8: call 0x62f03e
  esp-=4; W32(esp,0x6285cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f03e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6285cd: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6285cf: cmp dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6285d2: je 0x62862b
  if ((fa==fb)) goto L_0062862b;
  // 0x6285d4: cmp dword ptr [ebp + 0x14], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6285d7: je 0x62862b
  if ((fa==fb)) goto L_0062862b;
  // 0x6285d9: cmp dword ptr [ebp + 0x18], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6285dc: je 0x62862b
  if ((fa==fb)) goto L_0062862b;
  // 0x6285de: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6285e0: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x6285e3: lea ecx, [ebp - 0x64]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff9cu));
  // 0x6285e6: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x6285e9: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6285ec: call 0x631450
  esp-=4; W32(esp,0x6285f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00631450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6285f1: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6285f3: jge 0x6285f9
  if (((int32_t)fa>=(int32_t)fb)) goto L_006285f9;
L_006285f5:;
  // 0x6285f5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6285f7: jmp 0x628630
  goto L_00628630;
L_006285f9:;
  // 0x6285f9: mov esi, dword ptr [ebp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6285fc: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6285fe: lea edi, [ebp - 0x10]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x628601: je 0x628641
  if ((fa==fb)) goto L_00628641;
  // 0x628603: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x628604: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x628605: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x628606: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x628607: cmp dword ptr [ebp - 0x10], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62860a: jl 0x62862b
  if (((int32_t)fa<(int32_t)fb)) goto L_0062862b;
  // 0x62860c: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x62860f: cmp eax, dword ptr [ebp - 0x58]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628612: jg 0x62862b
  if (((int32_t)fa>(int32_t)fb)) goto L_0062862b;
  // 0x628614: cmp dword ptr [ebp - 0x10], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628617: jg 0x62862b
  if (((int32_t)fa>(int32_t)fb)) goto L_0062862b;
  // 0x628619: cmp dword ptr [ebp - 0xc], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62861c: jl 0x62862b
  if (((int32_t)fa<(int32_t)fb)) goto L_0062862b;
  // 0x62861e: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x628621: cmp eax, dword ptr [ebp - 0x54]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffacu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628624: jg 0x62862b
  if (((int32_t)fa>(int32_t)fb)) goto L_0062862b;
  // 0x628626: cmp dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628629: jle 0x628648
  if (((int32_t)fa<=(int32_t)fb)) goto L_00628648;
L_0062862b:;
  // 0x62862b: mov esi, 0x8876086c
  esi=(uint32_t)(0x8876086cu);
L_00628630:;
  // 0x628630: lea ecx, [ebp - 0x64]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff9cu));
  // 0x628633: call 0x62f057
  esp-=4; W32(esp,0x628638u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f057(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628638: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x628639: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62863b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62863c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x62863d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62863e: ret 0x24
  esp+=40u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00628641:;
  // 0x628641: lea esi, [ebp - 0x4c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x628644: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x628645: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x628646: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x628647: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
L_00628648:;
  // 0x628648: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x62864b: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62864e: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x628651: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628652: push dword ptr [ebp - 0x5c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffa4u)); esp-=4; W32(esp,v); }
  // 0x628655: push dword ptr [ebp - 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffccu)); esp-=4; W32(esp,v); }
  // 0x628658: push dword ptr [ebp - 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0xffffff9cu)); esp-=4; W32(esp,v); }
  // 0x62865b: push dword ptr [ebp - 0x60]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffa0u)); esp-=4; W32(esp,v); }
  // 0x62865e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x628661: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x628664: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x628667: call 0x626a32
  esp-=4; W32(esp,0x62866cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626a32(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62866c: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62866e: jl 0x6285f5
  if (((int32_t)fa<(int32_t)fb)) goto L_006285f5;
  // 0x628670: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x628672: jmp 0x628630
  goto L_00628630;
}

void F_00628674(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x628674: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x628675: lea ebp, [esp - 0x58]
  ebp=(uint32_t)((uint32_t)(esp+0xffffffa8u));
  // 0x628679: sub esp, 0x9c
  { uint32_t a=esp, b=0x9cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62867f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x628680: lea ecx, [ebp + 0x28]
  ecx=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x628683: call 0x634fc6
  esp-=4; W32(esp,0x628688u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00634fc6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628688: cmp dword ptr [ebp + 0x60], 0
  { uint32_t a=R32((uint32_t)(ebp+0x60u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62868c: jne 0x628698
  if ((fa!=fb)) goto L_00628698;
  // 0x62868e: mov esi, 0x8876086c
  esi=(uint32_t)(0x8876086cu);
  // 0x628693: jmp 0x628808
  goto L_00628808;
L_00628698:;
  // 0x628698: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628699: mov ebx, dword ptr [ebp + 0x6c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x62869c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62869e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x62869f: jne 0x6286ab
  if ((fr!=0)) goto L_006286ab;
  // 0x6286a1: mov esi, 0x8876086c
  esi=(uint32_t)(0x8876086cu);
  // 0x6286a6: jmp 0x628806
  goto L_00628806;
L_006286ab:;
  // 0x6286ab: mov eax, dword ptr [ebp + 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6286ae: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6286b3: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6286b6: je 0x6287b1
  if ((fa==fb)) goto L_006287b1;
  // 0x6286bc: cmp dword ptr [ebp + 0x7c], 0
  { uint32_t a=R32((uint32_t)(ebp+0x7cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6286c0: jne 0x6287b1
  if ((fa!=fb)) goto L_006287b1;
  // 0x6286c6: mov esi, dword ptr [ebp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x6286c9: mov edi, dword ptr [ebp + 0x70]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x6286cc: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6286ce: je 0x6286ef
  if ((fa==fb)) goto L_006286ef;
  // 0x6286d0: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6286d2: je 0x6287b1
  if ((fr==0)) goto L_006287b1;
  // 0x6286d8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6286da: je 0x6287b1
  if ((fr==0)) goto L_006287b1;
  // 0x6286e0: mov ecx, 0x100
  ecx=(uint32_t)(0x100u);
  // 0x6286e5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6286e7: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x6286e9: jne 0x6287b1
  if (!zf) goto L_006287b1;
L_006286ef:;
  // 0x6286ef: mov esi, dword ptr [ebp + 0x68]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x6286f2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6286f4: je 0x628702
  if ((fr==0)) goto L_00628702;
  // 0x6286f6: lea edi, [ebp + 0x48]
  edi=(uint32_t)((uint32_t)(ebp+0x48u));
  // 0x6286f9: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6286fa: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6286fb: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6286fc: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x6286fd: mov edx, dword ptr [ebp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x628700: jmp 0x628723
  goto L_00628723;
L_00628702:;
  // 0x628702: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x628705: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628707: lea edx, [ebp + 8]
  edx=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x62870a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62870b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62870c: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x62870fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62870f: mov edx, dword ptr [ebp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x628712: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x628715: and dword ptr [ebp + 0x48], 0
  { uint32_t r=R32((uint32_t)(ebp+0x48u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x48u),r); }
  // 0x628719: and dword ptr [ebp + 0x4c], 0
  { uint32_t r=R32((uint32_t)(ebp+0x4cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x4cu),r); }
  // 0x62871d: mov dword ptr [ebp + 0x50], edx
  W32((uint32_t)(ebp+0x50u),edx);
  // 0x628720: mov dword ptr [ebp + 0x54], eax
  W32((uint32_t)(ebp+0x54u),eax);
L_00628723:;
  // 0x628723: mov esi, dword ptr [ebp + 0x74]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x628726: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628728: je 0x628739
  if ((fr==0)) goto L_00628739;
  // 0x62872a: lea edi, [ebp + 0x38]
  edi=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x62872d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62872e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x62872f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x628730: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x628731: mov ecx, dword ptr [ebp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x628734: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x628737: jmp 0x62875a
  goto L_0062875a;
L_00628739:;
  // 0x628739: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x62873b: lea ecx, [ebp + 8]
  ecx=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x62873e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x62873f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628740: call dword ptr [eax + 0x20]
  { uint32_t t=R32((uint32_t)(eax+0x20u)); esp-=4; W32(esp,0x628743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628743: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x628746: mov ecx, dword ptr [ebp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x628749: and dword ptr [ebp + 0x38], 0
  { uint32_t r=R32((uint32_t)(ebp+0x38u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x38u),r); }
  // 0x62874d: and dword ptr [ebp + 0x3c], 0
  { uint32_t r=R32((uint32_t)(ebp+0x3cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x3cu),r); }
  // 0x628751: mov edx, dword ptr [ebp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x628754: mov dword ptr [ebp + 0x40], eax
  W32((uint32_t)(ebp+0x40u),eax);
  // 0x628757: mov dword ptr [ebp + 0x44], ecx
  W32((uint32_t)(ebp+0x44u),ecx);
L_0062875a:;
  // 0x62875a: sub eax, dword ptr [ebp + 0x38]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x38u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62875d: sub edx, dword ptr [ebp + 0x48]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x48u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x628760: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628762: jne 0x6287b1
  if ((fa!=fb)) goto L_006287b1;
  // 0x628764: mov eax, dword ptr [ebp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x54u)));
  // 0x628767: sub ecx, dword ptr [ebp + 0x3c]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x3cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x62876a: sub eax, dword ptr [ebp + 0x4c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62876d: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62876f: jne 0x6287b1
  if ((fa!=fb)) goto L_006287b1;
  // 0x628771: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x628773: lea ecx, [ebp + 0x6c]
  ecx=(uint32_t)((uint32_t)(ebp+0x6cu));
  // 0x628776: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x628777: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628778: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x62877bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62877b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62877d: call 0x62efae
  esp-=4; W32(esp,0x628782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062efae(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628782: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x628785: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x628786: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628788: lea edx, [ebp + 0x48]
  edx=(uint32_t)((uint32_t)(ebp+0x48u));
  // 0x62878b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62878c: push dword ptr [ebp + 0x60]
  { uint32_t v=R32((uint32_t)(ebp+0x60u)); esp-=4; W32(esp,v); }
  // 0x62878f: lea edx, [ebp + 0x38]
  edx=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x628792: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x628794: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x628795: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628796: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628797: call dword ptr [ecx + 0x70]
  { uint32_t t=R32((uint32_t)(ecx+0x70u)); esp-=4; W32(esp,0x62879au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62879a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x62879c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62879e: call 0x62efae
  esp-=4; W32(esp,0x6287a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062efae(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6287a3: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6287a6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6287a7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6287a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6287aa: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x6287adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6287ad: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6287af: jge 0x628804
  if ((!((fr>>31)&1u))) goto L_00628804;
L_006287b1:;
  // 0x6287b1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6287b3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6287b4: cmp dword ptr [ebp + 0x60], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x60u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6287b7: jne 0x6287be
  if ((fa!=fb)) goto L_006287be;
  // 0x6287b9: mov eax, 0x10001
  eax=(uint32_t)(0x10001u);
L_006287be:;
  // 0x6287be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6287bf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6287c1: push dword ptr [ebp + 0x74]
  { uint32_t v=R32((uint32_t)(ebp+0x74u)); esp-=4; W32(esp,v); }
  // 0x6287c4: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x6287c7: push dword ptr [ebp + 0x70]
  { uint32_t v=R32((uint32_t)(ebp+0x70u)); esp-=4; W32(esp,v); }
  // 0x6287ca: lea ecx, [ebp + 0x28]
  ecx=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x6287cd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6287ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6287cf: call 0x635060
  esp-=4; W32(esp,0x6287d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6287d4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6287d6: jge 0x6287dc
  if ((!((fr>>31)&1u))) goto L_006287dc;
L_006287d8:;
  // 0x6287d8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6287da: jmp 0x628806
  goto L_00628806;
L_006287dc:;
  // 0x6287dc: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x6287df: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x6287e2: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x6287e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6287e6: push dword ptr [ebp + 0x70]
  { uint32_t v=R32((uint32_t)(ebp+0x70u)); esp-=4; W32(esp,v); }
  // 0x6287e9: push dword ptr [ebp - 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc4u)); esp-=4; W32(esp,v); }
  // 0x6287ec: push dword ptr [ebp - 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc0u)); esp-=4; W32(esp,v); }
  // 0x6287ef: push dword ptr [ebp - 0x44]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffbcu)); esp-=4; W32(esp,v); }
  // 0x6287f2: push dword ptr [ebp + 0x68]
  { uint32_t v=R32((uint32_t)(ebp+0x68u)); esp-=4; W32(esp,v); }
  // 0x6287f5: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x6287f8: push dword ptr [ebp + 0x60]
  { uint32_t v=R32((uint32_t)(ebp+0x60u)); esp-=4; W32(esp,v); }
  // 0x6287fb: call 0x626a32
  esp-=4; W32(esp,0x628800u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626a32(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628800: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628802: jl 0x6287d8
  if ((((fr>>31)&1u))) goto L_006287d8;
L_00628804:;
  // 0x628804: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00628806:;
  // 0x628806: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x628807: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00628808:;
  // 0x628808: lea ecx, [ebp + 0x28]
  ecx=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x62880b: call 0x63505b
  esp-=4; W32(esp,0x628810u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063505b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628810: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x628812: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x628813: add ebp, 0x58
  { uint32_t a=ebp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x628816: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x628817: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062881a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62881a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62881b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62881d: sub esp, 0x6c
  { uint32_t a=esp, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x628820: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x628821: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x628822: lea ecx, [ebp - 0x6c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x628825: call 0x62f03e
  esp-=4; W32(esp,0x62882au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f03e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62882a: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62882e: je 0x62888d
  if ((fa==fb)) goto L_0062888d;
  // 0x628830: cmp dword ptr [ebp + 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628834: je 0x62888d
  if ((fa==fb)) goto L_0062888d;
  // 0x628836: cmp dword ptr [ebp + 0x18], 0
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62883a: je 0x62888d
  if ((fa==fb)) goto L_0062888d;
  // 0x62883c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62883e: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x628841: lea ecx, [ebp - 0x6c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x628844: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x628847: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62884a: call 0x631450
  esp-=4; W32(esp,0x62884fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00631450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62884f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628851: jge 0x628857
  if ((!((fr>>31)&1u))) goto L_00628857;
L_00628853:;
  // 0x628853: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x628855: jmp 0x628892
  goto L_00628892;
L_00628857:;
  // 0x628857: mov esi, dword ptr [ebp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x62885a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62885c: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x62885e: lea edi, [ebp - 0x18]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x628861: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x628862: je 0x6288a2
  if ((fr==0)) goto L_006288a2;
  // 0x628864: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x628866: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x628869: cmp eax, dword ptr [ebp - 0x60]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffa0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62886c: ja 0x62888d
  if ((fa>fb)) goto L_0062888d;
  // 0x62886e: cmp dword ptr [ebp - 0x18], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628871: ja 0x62888d
  if ((fa>fb)) goto L_0062888d;
  // 0x628873: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x628876: cmp eax, dword ptr [ebp - 0x5c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffa4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628879: ja 0x62888d
  if ((fa>fb)) goto L_0062888d;
  // 0x62887b: cmp dword ptr [ebp - 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62887e: ja 0x62888d
  if ((fa>fb)) goto L_0062888d;
  // 0x628880: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x628883: cmp eax, dword ptr [ebp - 0x58]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffa8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628886: ja 0x62888d
  if ((fa>fb)) goto L_0062888d;
  // 0x628888: cmp dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62888b: jbe 0x6288a7
  if ((fa<=fb)) goto L_006288a7;
L_0062888d:;
  // 0x62888d: mov esi, 0x8876086c
  esi=(uint32_t)(0x8876086cu);
L_00628892:;
  // 0x628892: lea ecx, [ebp - 0x6c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff94u));
  // 0x628895: call 0x62f057
  esp-=4; W32(esp,0x62889au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f057(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62889a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x62889b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62889d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62889e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62889f: ret 0x24
  esp+=40u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006288a2:;
  // 0x6288a2: lea esi, [ebp - 0x54]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x6288a5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_006288a7:;
  // 0x6288a7: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x6288aa: lea eax, [ebp - 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x6288ad: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6288b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6288b1: push dword ptr [ebp - 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0xffffff9cu)); esp-=4; W32(esp,v); }
  // 0x6288b4: push dword ptr [ebp - 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc8u)); esp-=4; W32(esp,v); }
  // 0x6288b7: push dword ptr [ebp - 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffc4u)); esp-=4; W32(esp,v); }
  // 0x6288ba: push dword ptr [ebp - 0x6c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffff94u)); esp-=4; W32(esp,v); }
  // 0x6288bd: push dword ptr [ebp - 0x68]
  { uint32_t v=R32((uint32_t)(ebp+0xffffff98u)); esp-=4; W32(esp,v); }
  // 0x6288c0: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6288c3: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6288c6: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6288c9: call 0x626c07
  esp-=4; W32(esp,0x6288ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626c07(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6288ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6288d0: jl 0x628853
  if ((((fr>>31)&1u))) goto L_00628853;
  // 0x6288d2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6288d4: jmp 0x628892
  goto L_00628892;
}

void F_006288d6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6288d6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6288d7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6288d9: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6288dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6288dd: lea ecx, [ebp - 4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x6288e0: call 0x63503f
  esp-=4; W32(esp,0x6288e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063503f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6288e5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6288e7: cmp dword ptr [ebp + 8], esi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6288ea: jne 0x6288f3
  if ((fa!=fb)) goto L_006288f3;
L_006288ec:;
  // 0x6288ec: mov esi, 0x8876086c
  esi=(uint32_t)(0x8876086cu);
  // 0x6288f1: jmp 0x62894d
  goto L_0062894d;
L_006288f3:;
  // 0x6288f3: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x6288f6: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6288f8: je 0x6288ec
  if ((fa==fb)) goto L_006288ec;
  // 0x6288fa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6288fc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6288fd: cmp dword ptr [ebp + 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628900: jne 0x628907
  if ((fa!=fb)) goto L_00628907;
  // 0x628902: mov eax, 0x10001
  eax=(uint32_t)(0x10001u);
L_00628907:;
  // 0x628907: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628908: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x628909: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x62890c: lea eax, [ebp - 0x50]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x62890f: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x628912: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x628913: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628914: lea ecx, [ebp - 4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x628917: call 0x635478
  esp-=4; W32(esp,0x62891cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635478(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62891c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62891e: jl 0x62894b
  if (((int32_t)fa<(int32_t)fb)) goto L_0062894b;
  // 0x628920: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x628923: lea eax, [ebp - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x628926: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x628929: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62892a: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62892d: push dword ptr [ebp - 0x44]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffbcu)); esp-=4; W32(esp,v); }
  // 0x628930: push dword ptr [ebp - 0x48]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffb8u)); esp-=4; W32(esp,v); }
  // 0x628933: push dword ptr [ebp - 0x4c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffb4u)); esp-=4; W32(esp,v); }
  // 0x628936: push dword ptr [ebp - 0x50]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffb0u)); esp-=4; W32(esp,v); }
  // 0x628939: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62893c: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62893f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x628942: call 0x626c07
  esp-=4; W32(esp,0x628947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626c07(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628947: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628949: jge 0x62894d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0062894d;
L_0062894b:;
  // 0x62894b: mov esi, eax
  esi=(uint32_t)(eax);
L_0062894d:;
  // 0x62894d: lea ecx, [ebp - 4]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x628950: call 0x635473
  esp-=4; W32(esp,0x628955u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635473(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628955: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x628957: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x628958: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x628959: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062895c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62895c: mov eax, 0x6895d6
  eax=(uint32_t)(0x6895d6u);
  // 0x628961: call 0x665c30
  esp-=4; W32(esp,0x628966u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628966: sub esp, 0xd8
  { uint32_t a=esp, b=0xd8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62896c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62896d: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x62896f: lea ecx, [ebp - 0x98]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x628975: call 0x62f03e
  esp-=4; W32(esp,0x62897au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f03e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62897a: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x62897e: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628982: jne 0x62898e
  if ((fa!=fb)) goto L_0062898e;
L_00628984:;
  // 0x628984: mov esi, 0x8876086c
  esi=(uint32_t)(0x8876086cu);
  // 0x628989: jmp 0x628cc8
  goto L_00628cc8;
L_0062898e:;
  // 0x62898e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628990: je 0x628984
  if ((fr==0)) goto L_00628984;
  // 0x628992: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x628994: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x628995: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x628996: call dword ptr [eax + 0x28]
  { uint32_t t=R32((uint32_t)(eax+0x28u)); esp-=4; W32(esp,0x628999u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628999: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62899b: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x62899e: mov dword ptr [ebp - 0x40], edi
  W32((uint32_t)(ebp+0xffffffc0u),edi);
  // 0x6289a1: je 0x6289b3
  if ((fa==fb)) goto L_006289b3;
  // 0x6289a3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6289a4: je 0x6289b3
  if (zf) goto L_006289b3;
  // 0x6289a6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6289a7: je 0x6289b3
  if (zf) goto L_006289b3;
  // 0x6289a9: mov esi, 0x8876086c
  esi=(uint32_t)(0x8876086cu);
  // 0x6289ae: jmp 0x628cc7
  goto L_00628cc7;
L_006289b3:;
  // 0x6289b3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6289b5: cmp dword ptr [ebp + 0xc], 4
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6289b9: mov dword ptr [ebp - 0x24], esi
  W32((uint32_t)(ebp+0xffffffdcu),esi);
  // 0x6289bc: jne 0x6289d4
  if ((fa!=fb)) goto L_006289d4;
  // 0x6289be: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6289c1: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x6289c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6289c5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6289c6: and eax, 5
  { uint32_t r=eax&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6289c9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6289ca: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x6289cd: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6289cf: call dword ptr [eax + 0x34]
  { uint32_t t=R32((uint32_t)(eax+0x34u)); esp-=4; W32(esp,0x6289d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6289d2: jmp 0x6289d8
  goto L_006289d8;
L_006289d4:;
  // 0x6289d4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6289d5: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
L_006289d8:;
  // 0x6289d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6289d9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6289db: imul ebx, dword ptr [ebp - 0x30]
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x6289df: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6289e1: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x6289e4: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6289e6: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6289e9: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
  // 0x6289ec: mov dword ptr [ebp - 0x18], esi
  W32((uint32_t)(ebp+0xffffffe8u),esi);
  // 0x6289ef: mov dword ptr [ebp - 0x2c], esi
  W32((uint32_t)(ebp+0xffffffd4u),esi);
  // 0x6289f2: mov dword ptr [ebp - 0x34], esi
  W32((uint32_t)(ebp+0xffffffccu),esi);
  // 0x6289f5: je 0x628a01
  if ((fa==fb)) goto L_00628a01;
  // 0x6289f7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6289f8: je 0x628aae
  if (zf) goto L_00628aae;
  // 0x6289fe: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6289ff: jne 0x628a6d
  if (!zf) goto L_00628a6d;
L_00628a01:;
  // 0x628a01: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x628a03: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x628a06: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x628a09: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628a0a: call 0x662062
  esp-=4; W32(esp,0x628a0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628a0f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x628a10: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x628a13: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628a15: mov byte ptr [ebp - 4], 1
  W8((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x628a19: je 0x628a33
  if ((fa==fb)) goto L_00628a33;
  // 0x628a1b: push 0x63505b
  { uint32_t v=0x63505bu; esp-=4; W32(esp,v); }
  // 0x628a20: push 0x634fc6
  { uint32_t v=0x634fc6u; esp-=4; W32(esp,v); }
  // 0x628a25: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628a26: lea esi, [eax + 4]
  esi=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x628a29: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x628a2b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x628a2c: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x628a2e: call 0x662fb2
  esp-=4; W32(esp,0x628a33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662fb2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00628a33:;
  // 0x628a33: and byte ptr [ebp - 4], 0
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x628a37: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628a39: mov dword ptr [ebp - 0x2c], esi
  W32((uint32_t)(ebp+0xffffffd4u),esi);
  // 0x628a3c: je 0x628d10
  if ((fr==0)) goto L_00628d10;
  // 0x628a42: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x628a44: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x628a47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x628a48: call 0x662062
  esp-=4; W32(esp,0x628a4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628a4d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628a4f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x628a50: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x628a53: je 0x628d10
  if ((fr==0)) goto L_00628d10;
  // 0x628a59: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x628a5b: mov edi, eax
  edi=(uint32_t)(eax);
L_00628a5d:;
  // 0x628a5d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x628a5f: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x628a62: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628a64: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x628a66: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x628a68: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x628a6b: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
L_00628a6d:;
  // 0x628a6d: lea eax, [ebp - 0x98]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x628a73: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x628a76: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628a78: cmp dword ptr [ebp - 0x30], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628a7b: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x628a7e: jbe 0x628c2c
  if ((fa<=fb)) goto L_00628c2c;
  // 0x628a84: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
L_00628a87:;
  // 0x628a87: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x628a89: cmp dword ptr [ebp - 0x1c], edi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628a8c: je 0x628b25
  if ((fa==fb)) goto L_00628b25;
  // 0x628a92: push 0x54
  { uint32_t v=0x54u; esp-=4; W32(esp,v); }
  // 0x628a94: call 0x662062
  esp-=4; W32(esp,0x628a99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628a99: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x628a9a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x628a9c: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x628a9f: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628aa1: mov byte ptr [ebp - 4], 3
  W8((uint32_t)(ebp+0xfffffffcu),0x3u);
  // 0x628aa5: je 0x628b0e
  if ((fa==fb)) goto L_00628b0e;
  // 0x628aa7: call 0x62f03e
  esp-=4; W32(esp,0x628aacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f03e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628aac: jmp 0x628b10
  goto L_00628b10;
L_00628aae:;
  // 0x628aae: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x628ab0: shl edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x628ab3: lea eax, [edi + 4]
  eax=(uint32_t)((uint32_t)(edi+0x4u));
  // 0x628ab6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628ab7: call 0x662062
  esp-=4; W32(esp,0x628abcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628abc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x628abd: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x628ac0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628ac2: mov byte ptr [ebp - 4], 2
  W8((uint32_t)(ebp+0xfffffffcu),0x2u);
  // 0x628ac6: je 0x628ae2
  if ((fr==0)) goto L_00628ae2;
  // 0x628ac8: push 0x635473
  { uint32_t v=0x635473u; esp-=4; W32(esp,v); }
  // 0x628acd: push 0x63503f
  { uint32_t v=0x63503fu; esp-=4; W32(esp,v); }
  // 0x628ad2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628ad3: lea esi, [eax + 4]
  esi=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x628ad6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x628ad8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x628ad9: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x628adb: call 0x662fb2
  esp-=4; W32(esp,0x628ae0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662fb2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628ae0: jmp 0x628ae4
  goto L_00628ae4;
L_00628ae2:;
  // 0x628ae2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00628ae4:;
  // 0x628ae4: and byte ptr [ebp - 4], 0
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x628ae8: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628aea: mov dword ptr [ebp - 0x34], esi
  W32((uint32_t)(ebp+0xffffffccu),esi);
  // 0x628aed: je 0x628d10
  if ((fr==0)) goto L_00628d10;
  // 0x628af3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x628af4: call 0x662062
  esp-=4; W32(esp,0x628af9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628af9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628afb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x628afc: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x628aff: je 0x628d10
  if ((fr==0)) goto L_00628d10;
  // 0x628b05: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x628b07: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x628b09: jmp 0x628a5d
  goto L_00628a5d;
L_00628b0e:;
  // 0x628b0e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00628b10:;
  // 0x628b10: and byte ptr [ebp - 4], 0
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x628b14: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628b16: je 0x628d10
  if ((fa==fb)) goto L_00628d10;
  // 0x628b1c: mov ecx, dword ptr [ebp - 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x628b1f: mov dword ptr [ecx + 0x50], eax
  W32((uint32_t)(ecx+0x50u),eax);
  // 0x628b22: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
L_00628b25:;
  // 0x628b25: cmp dword ptr [ebp - 0x20], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628b29: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x628b2c: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x628b2f: jbe 0x628c17
  if ((fa<=fb)) goto L_00628c17;
L_00628b35:;
  // 0x628b35: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628b37: je 0x628b6c
  if ((fr==0)) goto L_00628b6c;
  // 0x628b39: push 0x54
  { uint32_t v=0x54u; esp-=4; W32(esp,v); }
  // 0x628b3b: call 0x662062
  esp-=4; W32(esp,0x628b40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628b40: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x628b41: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x628b43: mov dword ptr [ebp - 0x44], ecx
  W32((uint32_t)(ebp+0xffffffbcu),ecx);
  // 0x628b46: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628b48: mov byte ptr [ebp - 4], 4
  W8((uint32_t)(ebp+0xfffffffcu),0x4u);
  // 0x628b4c: je 0x628b55
  if ((fr==0)) goto L_00628b55;
  // 0x628b4e: call 0x62f03e
  esp-=4; W32(esp,0x628b53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f03e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628b53: jmp 0x628b57
  goto L_00628b57;
L_00628b55:;
  // 0x628b55: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00628b57:;
  // 0x628b57: and byte ptr [ebp - 4], 0
  { uint32_t r=R8((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x628b5b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628b5d: je 0x628d10
  if ((fr==0)) goto L_00628d10;
  // 0x628b63: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x628b66: mov dword ptr [ecx + 0x4c], eax
  W32((uint32_t)(ecx+0x4cu),eax);
  // 0x628b69: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
L_00628b6c:;
  // 0x628b6c: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x628b6f: lea esi, [eax + edi]
  esi=(uint32_t)((uint32_t)(eax+edi));
  // 0x628b72: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x628b75: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x628b78: je 0x628b9b
  if ((fa==fb)) goto L_00628b9b;
  // 0x628b7a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628b7b: je 0x628b96
  if (zf) goto L_00628b96;
  // 0x628b7d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628b7e: jne 0x628baf
  if (!zf) goto L_00628baf;
  // 0x628b80: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x628b83: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x628b86: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628b88: lea edx, [edx + esi*4]
  edx=(uint32_t)((uint32_t)(edx+esi*4u));
  // 0x628b8b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x628b8c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x628b8d: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x628b90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628b91: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x628b94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628b94: jmp 0x628bac
  goto L_00628bac;
L_00628b96:;
  // 0x628b96: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x628b99: jmp 0x628b9e
  goto L_00628b9e;
L_00628b9b:;
  // 0x628b9b: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_00628b9e:;
  // 0x628b9e: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x628ba1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628ba3: lea edx, [edx + esi*4]
  edx=(uint32_t)((uint32_t)(edx+esi*4u));
  // 0x628ba6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x628ba7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x628ba8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628ba9: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x628bacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00628bac:;
  // 0x628bac: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
L_00628baf:;
  // 0x628baf: cmp dword ptr [ebp - 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628bb3: jl 0x628c4b
  if (((int32_t)fa<(int32_t)fb)) goto L_00628c4b;
  // 0x628bb9: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x628bbc: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x628bbf: je 0x628bcb
  if ((fa==fb)) goto L_00628bcb;
  // 0x628bc1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628bc2: je 0x628ce6
  if (zf) goto L_00628ce6;
  // 0x628bc8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628bc9: jne 0x628bf1
  if (!zf) goto L_00628bf1;
L_00628bcb:;
  // 0x628bcb: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x628bce: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x628bd0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x628bd2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x628bd4: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x628bd7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x628bd9: push dword ptr [eax + esi*4]
  { uint32_t v=R32((uint32_t)(eax+esi*4u)); esp-=4; W32(esp,v); }
  // 0x628bdc: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x628bdf: add ecx, dword ptr [ebp - 0x2c]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffd4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x628be2: lea eax, [ebp - 0xe4]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff1cu));
  // 0x628be8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628be9: call 0x635060
  esp-=4; W32(esp,0x628beeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00628bee:;
  // 0x628bee: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
L_00628bf1:;
  // 0x628bf1: cmp dword ptr [ebp - 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628bf5: jl 0x628c4b
  if (((int32_t)fa<(int32_t)fb)) goto L_00628c4b;
  // 0x628bf7: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x628bfa: lea eax, [ebp - 0xe4]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff1cu));
  // 0x628c00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628c01: call 0x62f0cc
  esp-=4; W32(esp,0x628c06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f0cc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628c06: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628c08: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x628c0b: jl 0x628c4b
  if ((((fr>>31)&1u))) goto L_00628c4b;
  // 0x628c0d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x628c0e: cmp edi, dword ptr [ebp - 0x20]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628c11: jb 0x628b35
  if ((fa<fb)) goto L_00628b35;
L_00628c17:;
  // 0x628c17: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x628c1a: inc dword ptr [ebp - 0x1c]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x628c1d: add dword ptr [ebp - 0x3c], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc4u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffc4u),r); }
  // 0x628c20: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x628c23: cmp eax, dword ptr [ebp - 0x30]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628c26: jb 0x628a87
  if ((fa<fb)) goto L_00628a87;
L_00628c2c:;
  // 0x628c2c: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x628c2f: lea ecx, [ebp - 0x98]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x628c35: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x628c38: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x628c3b: call 0x631157
  esp-=4; W32(esp,0x628c40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00631157(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628c40: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628c42: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x628c45: jl 0x628c4b
  if ((((fr>>31)&1u))) goto L_00628c4b;
  // 0x628c47: and dword ptr [ebp - 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
L_00628c4b:;
  // 0x628c4b: mov ecx, dword ptr [ebp - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x628c4e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x628c50: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628c52: je 0x628c5b
  if ((fa==fb)) goto L_00628c5b;
  // 0x628c54: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x628c56: call 0x6272b8
  esp-=4; W32(esp,0x628c5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006272b8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00628c5b:;
  // 0x628c5b: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x628c5e: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628c60: je 0x628c69
  if ((fa==fb)) goto L_00628c69;
  // 0x628c62: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x628c64: call 0x627303
  esp-=4; W32(esp,0x628c69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00627303(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00628c69:;
  // 0x628c69: cmp dword ptr [ebp - 0x14], esi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628c6c: je 0x628c95
  if ((fa==fb)) goto L_00628c95;
  // 0x628c6e: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628c70: jbe 0x628c8c
  if ((fr==0)) goto L_00628c8c;
L_00628c72:;
  // 0x628c72: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x628c75: lea edi, [eax + esi*4]
  edi=(uint32_t)((uint32_t)(eax+esi*4u));
  // 0x628c78: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x628c7a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628c7c: je 0x628c87
  if ((fr==0)) goto L_00628c87;
  // 0x628c7e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628c80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628c81: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x628c84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628c84: and dword ptr [edi], 0
  { uint32_t r=R32((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_00628c87:;
  // 0x628c87: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x628c88: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628c8a: jb 0x628c72
  if ((fa<fb)) goto L_00628c72;
L_00628c8c:;
  // 0x628c8c: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x628c8f: call 0x66205d
  esp-=4; W32(esp,0x628c94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628c94: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00628c95:;
  // 0x628c95: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x628c97: cmp dword ptr [ebp - 0x18], esi
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628c9a: je 0x628cc3
  if ((fa==fb)) goto L_00628cc3;
  // 0x628c9c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628c9e: jbe 0x628cba
  if ((fr==0)) goto L_00628cba;
L_00628ca0:;
  // 0x628ca0: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x628ca3: lea edi, [eax + esi*4]
  edi=(uint32_t)((uint32_t)(eax+esi*4u));
  // 0x628ca6: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x628ca8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628caa: je 0x628cb5
  if ((fr==0)) goto L_00628cb5;
  // 0x628cac: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628cae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628caf: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x628cb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628cb2: and dword ptr [edi], 0
  { uint32_t r=R32((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_00628cb5:;
  // 0x628cb5: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x628cb6: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628cb8: jb 0x628ca0
  if ((fa<fb)) goto L_00628ca0;
L_00628cba:;
  // 0x628cba: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x628cbd: call 0x66205d
  esp-=4; W32(esp,0x628cc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628cc2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00628cc3:;
  // 0x628cc3: mov esi, dword ptr [ebp - 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x628cc6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00628cc7:;
  // 0x628cc7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00628cc8:;
  // 0x628cc8: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x628ccc: lea ecx, [ebp - 0x98]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x628cd2: call 0x62f057
  esp-=4; W32(esp,0x628cd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f057(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628cd7: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x628cda: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x628cdc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x628cdd: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x628ce4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x628ce5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00628ce6:;
  // 0x628ce6: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x628ce9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x628ceb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x628ced: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x628cef: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x628cf2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x628cf4: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x628cf7: push dword ptr [eax + ecx]
  { uint32_t v=R32((uint32_t)(eax+ecx)); esp-=4; W32(esp,v); }
  // 0x628cfa: lea ecx, [ebp - 0xe4]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff1cu));
  // 0x628d00: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x628d01: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x628d04: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x628d06: call 0x635478
  esp-=4; W32(esp,0x628d0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00635478(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628d0b: jmp 0x628bee
  goto L_00628bee;
L_00628d10:;
  // 0x628d10: mov dword ptr [ebp - 0x10], 0x8007000e
  W32((uint32_t)(ebp+0xfffffff0u),0x8007000eu);
  // 0x628d17: jmp 0x628c4b
  goto L_00628c4b;
}

void F_00628d56(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x628d56: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x628d57: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x628d59: sub esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x628d5c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628d5d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x628d5e: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x628d61: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x628d63: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628d65: je 0x628d7b
  if ((fa==fb)) goto L_00628d7b;
  // 0x628d67: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x628d69: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x628d6a: call dword ptr [eax + 0x28]
  { uint32_t t=R32((uint32_t)(eax+0x28u)); esp-=4; W32(esp,0x628d6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628d6d: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x628d70: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x628d73: je 0x628d85
  if ((fa==fb)) goto L_00628d85;
  // 0x628d75: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628d76: je 0x628d85
  if (zf) goto L_00628d85;
  // 0x628d78: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628d79: je 0x628d85
  if (zf) goto L_00628d85;
L_00628d7b:;
  // 0x628d7b: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x628d80: jmp 0x629034
  goto L_00629034;
L_00628d85:;
  // 0x628d85: cmp dword ptr [ebp + 0x14], -1
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628d89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x628d8a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x628d8c: mov dword ptr [ebp - 0x18], esi
  W32((uint32_t)(ebp+0xffffffe8u),esi);
  // 0x628d8f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x628d90: jne 0x628df8
  if ((fa!=fb)) goto L_00628df8;
  // 0x628d92: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x628d95: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x628d98: je 0x628e22
  if ((fa==fb)) goto L_00628e22;
  // 0x628d9e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628d9f: je 0x628dc5
  if (zf) goto L_00628dc5;
  // 0x628da1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628da2: jne 0x628e47
  if (!zf) goto L_00628e47;
  // 0x628da8: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x628dab: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628dad: lea edx, [ebp - 0x44]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x628db0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x628db1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628db2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628db3: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x628db6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628db6: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x628db9: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x628dbc: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628dbe: jne 0x628df1
  if ((fr!=0)) goto L_00628df1;
  // 0x628dc0: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x628dc3: jmp 0x628dea
  goto L_00628dea;
L_00628dc5:;
  // 0x628dc5: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x628dc8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628dca: lea edx, [ebp - 0x64]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff9cu));
  // 0x628dcd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x628dce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628dcf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628dd0: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x628dd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628dd3: mov eax, dword ptr [ebp - 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x628dd6: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x628dd9: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628ddb: jne 0x628df1
  if ((fr!=0)) goto L_00628df1;
  // 0x628ddd: mov eax, dword ptr [ebp - 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x628de0: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x628de3: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628de5: jne 0x628df1
  if ((fr!=0)) goto L_00628df1;
  // 0x628de7: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
L_00628dea:;
  // 0x628dea: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x628ded: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628def: je 0x628e4c
  if ((fr==0)) goto L_00628e4c;
L_00628df1:;
  // 0x628df1: mov dword ptr [ebp + 0x14], 0x80004
  W32((uint32_t)(ebp+0x14u),0x80004u);
L_00628df8:;
  // 0x628df8: cmp dword ptr [ebp - 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628dfb: jne 0x628e01
  if ((fa!=fb)) goto L_00628e01;
  // 0x628dfd: or byte ptr [ebp + 0x16], 7
  { uint32_t r=R8((uint32_t)(ebp+0x16u))|0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x16u),r); }
L_00628e01:;
  // 0x628e01: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x628e03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x628e04: call dword ptr [eax + 0x34]
  { uint32_t t=R32((uint32_t)(eax+0x34u)); esp-=4; W32(esp,0x628e07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628e07: cmp dword ptr [ebp + 0x10], -1
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628e0b: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x628e0e: jne 0x628e13
  if ((fa!=fb)) goto L_00628e13;
  // 0x628e10: mov dword ptr [ebp + 0x10], ebx
  W32((uint32_t)(ebp+0x10u),ebx);
L_00628e13:;
  // 0x628e13: cmp dword ptr [ebp + 0x10], eax
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628e16: jb 0x628e51
  if ((fa<fb)) goto L_00628e51;
  // 0x628e18: mov eax, 0x8876086c
  eax=(uint32_t)(0x8876086cu);
  // 0x628e1d: jmp 0x629033
  goto L_00629033;
L_00628e22:;
  // 0x628e22: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x628e25: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628e27: lea edx, [ebp - 0x44]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x628e2a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x628e2b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628e2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628e2d: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x628e30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628e30: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x628e33: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x628e36: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628e38: jne 0x628e44
  if ((fr!=0)) goto L_00628e44;
  // 0x628e3a: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x628e3d: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x628e40: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x628e42: je 0x628e4c
  if ((fr==0)) goto L_00628e4c;
L_00628e44:;
  // 0x628e44: mov dword ptr [ebp + 0x14], ebx
  W32((uint32_t)(ebp+0x14u),ebx);
L_00628e47:;
  // 0x628e47: cmp dword ptr [ebp + 0x14], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628e4a: je 0x628df1
  if ((fa==fb)) goto L_00628df1;
L_00628e4c:;
  // 0x628e4c: mov dword ptr [ebp + 0x14], edi
  W32((uint32_t)(ebp+0x14u),edi);
  // 0x628e4f: jmp 0x628df8
  goto L_00628df8;
L_00628e51:;
  // 0x628e51: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628e53: cmp dword ptr [ebp - 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628e56: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x628e59: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x628e5c: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x628e5f: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x628e62: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x628e65: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628e66: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628e68: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628e69: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x628e6c: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x628e6f: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628e74: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628e77: je 0x628e80
  if ((fa==fb)) goto L_00628e80;
  // 0x628e79: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628e7b: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x628e7e: jne 0x628e87
  if ((fa!=fb)) goto L_00628e87;
L_00628e80:;
  // 0x628e80: mov dword ptr [ebp - 0x1c], 1
  W32((uint32_t)(ebp+0xffffffe4u),0x1u);
L_00628e87:;
  // 0x628e87: cmp dword ptr [ebp - 0x24], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628e8a: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
  // 0x628e8d: jbe 0x628ff2
  if ((fa<=fb)) goto L_00628ff2;
  // 0x628e93: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
L_00628e96:;
  // 0x628e96: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x628e99: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x628e9c: je 0x628ebe
  if ((fa==fb)) goto L_00628ebe;
  // 0x628e9e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628e9f: je 0x628eb9
  if (zf) goto L_00628eb9;
  // 0x628ea1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628ea2: jne 0x628ed0
  if (!zf) goto L_00628ed0;
  // 0x628ea4: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x628ea7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628ea9: lea edx, [ebp + 8]
  edx=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x628eac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x628ead: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x628eb0: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x628eb3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628eb4: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x628eb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628eb7: jmp 0x628ece
  goto L_00628ece;
L_00628eb9:;
  // 0x628eb9: lea edx, [ebp - 8]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x628ebc: jmp 0x628ec1
  goto L_00628ec1;
L_00628ebe:;
  // 0x628ebe: lea edx, [ebp + 8]
  edx=(uint32_t)((uint32_t)(ebp+0x8u));
L_00628ec1:;
  // 0x628ec1: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x628ec4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628ec6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x628ec7: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x628eca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628ecb: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x628eceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00628ece:;
  // 0x628ece: mov esi, eax
  esi=(uint32_t)(eax);
L_00628ed0:;
  // 0x628ed0: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628ed2: jl 0x628ff4
  if (((int32_t)fa<(int32_t)fb)) goto L_00628ff4;
  // 0x628ed8: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x628edb: jmp 0x628fb9
  goto L_00628fb9;
L_00628ee0:;
  // 0x628ee0: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x628ee3: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x628ee6: je 0x628f06
  if ((fa==fb)) goto L_00628f06;
  // 0x628ee8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628ee9: je 0x628f01
  if (zf) goto L_00628f01;
  // 0x628eeb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628eec: jne 0x628f16
  if (!zf) goto L_00628f16;
  // 0x628eee: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x628ef1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628ef3: lea edx, [ebp - 4]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x628ef6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x628ef7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x628ef8: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x628efb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628efc: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x628effu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628eff: jmp 0x628f14
  goto L_00628f14;
L_00628f01:;
  // 0x628f01: lea edx, [ebp - 0xc]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x628f04: jmp 0x628f09
  goto L_00628f09;
L_00628f06:;
  // 0x628f06: lea edx, [ebp - 4]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
L_00628f09:;
  // 0x628f09: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x628f0c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628f0e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x628f0f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x628f10: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628f11: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x628f14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00628f14:;
  // 0x628f14: mov esi, eax
  esi=(uint32_t)(eax);
L_00628f16:;
  // 0x628f16: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628f18: jl 0x628ff4
  if (((int32_t)fa<(int32_t)fb)) goto L_00628ff4;
  // 0x628f1e: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x628f21: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x628f24: je 0x628f2c
  if ((fa==fb)) goto L_00628f2c;
  // 0x628f26: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628f27: je 0x628f80
  if (zf) goto L_00628f80;
  // 0x628f29: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x628f2a: jne 0x628f45
  if (!zf) goto L_00628f45;
L_00628f2c:;
  // 0x628f2c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628f2d: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x628f30: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628f31: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x628f34: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x628f37: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628f38: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x628f3b: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x628f3e: call 0x628674
  esp-=4; W32(esp,0x628f43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00628674(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00628f43:;
  // 0x628f43: mov esi, eax
  esi=(uint32_t)(eax);
L_00628f45:;
  // 0x628f45: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628f47: jl 0x628ff4
  if (((int32_t)fa<(int32_t)fb)) goto L_00628ff4;
  // 0x628f4d: cmp dword ptr [ebp - 0x1c], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628f50: je 0x628f99
  if ((fa==fb)) goto L_00628f99;
  // 0x628f52: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x628f55: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628f57: je 0x628f62
  if ((fa==fb)) goto L_00628f62;
  // 0x628f59: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628f5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628f5c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x628f5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628f5f: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
L_00628f62:;
  // 0x628f62: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x628f65: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628f67: je 0x628f6f
  if ((fa==fb)) goto L_00628f6f;
  // 0x628f69: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628f6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628f6c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x628f6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00628f6f:;
  // 0x628f6f: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x628f72: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x628f75: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x628f78: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x628f7b: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x628f7e: jmp 0x628fb6
  goto L_00628fb6;
L_00628f80:;
  // 0x628f80: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628f81: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x628f84: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628f85: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x628f88: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x628f8b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x628f8c: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x628f8f: push dword ptr [ebp - 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff4u)); esp-=4; W32(esp,v); }
  // 0x628f92: call 0x6288d6
  esp-=4; W32(esp,0x628f97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006288d6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x628f97: jmp 0x628f43
  goto L_00628f43;
L_00628f99:;
  // 0x628f99: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x628f9c: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628f9e: je 0x628fa9
  if ((fa==fb)) goto L_00628fa9;
  // 0x628fa0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628fa2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628fa3: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x628fa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628fa6: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
L_00628fa9:;
  // 0x628fa9: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x628fac: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628fae: je 0x628fb9
  if ((fa==fb)) goto L_00628fb9;
  // 0x628fb0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628fb2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628fb3: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x628fb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00628fb6:;
  // 0x628fb6: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
L_00628fb9:;
  // 0x628fb9: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x628fba: cmp edi, dword ptr [ebp - 0x20]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628fbd: jb 0x628ee0
  if ((fa<fb)) goto L_00628ee0;
  // 0x628fc3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x628fc6: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628fc8: je 0x628fd3
  if ((fa==fb)) goto L_00628fd3;
  // 0x628fca: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628fcc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628fcd: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x628fd0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628fd0: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
L_00628fd3:;
  // 0x628fd3: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x628fd6: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628fd8: je 0x628fe3
  if ((fa==fb)) goto L_00628fe3;
  // 0x628fda: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628fdc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628fdd: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x628fe0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x628fe0: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
L_00628fe3:;
  // 0x628fe3: inc dword ptr [ebp - 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x628fe6: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x628fe9: cmp eax, dword ptr [ebp - 0x24]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffdcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628fec: jb 0x628e96
  if ((fa<fb)) goto L_00628e96;
L_00628ff2:;
  // 0x628ff2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00628ff4:;
  // 0x628ff4: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x628ff7: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x628ff9: je 0x629004
  if ((fa==fb)) goto L_00629004;
  // 0x628ffb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x628ffd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x628ffe: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x629001u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x629001: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
L_00629004:;
  // 0x629004: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x629007: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629009: je 0x629014
  if ((fa==fb)) goto L_00629014;
  // 0x62900b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62900d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62900e: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x629011u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x629011: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
L_00629014:;
  // 0x629014: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x629017: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629019: je 0x629024
  if ((fa==fb)) goto L_00629024;
  // 0x62901b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62901d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62901e: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x629021u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x629021: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
L_00629024:;
  // 0x629024: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x629027: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629029: je 0x629031
  if ((fa==fb)) goto L_00629031;
  // 0x62902b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62902d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62902e: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x629031u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00629031:;
  // 0x629031: mov eax, esi
  eax=(uint32_t)(esi);
L_00629033:;
  // 0x629033: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00629034:;
  // 0x629034: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629035: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x629036: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x629037: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062924d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62924d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62924e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629250: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629253: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629254: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629257: call 0x63b0ff
  esp-=4; W32(esp,0x62925cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62925c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x62925e: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629261: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629264: call 0x63b111
  esp-=4; W32(esp,0x629269u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629269: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62926b: jl 0x62928d
  if ((((fr>>31)&1u))) goto L_0062928d;
  // 0x62926d: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629270: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629273: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629276: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629279: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62927c: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x62927f: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629282: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629285: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629288: call 0x6285bc
  esp-=4; W32(esp,0x62928du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006285bc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0062928d:;
  // 0x62928d: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629290: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x629292: call 0x63b32c
  esp-=4; W32(esp,0x629297u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629297: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x629299: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62929a: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62929b: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062929e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62929e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62929f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6292a1: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6292a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6292a5: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6292a8: call 0x63b0ff
  esp-=4; W32(esp,0x6292adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6292ad: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6292af: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6292b2: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6292b5: call 0x63b111
  esp-=4; W32(esp,0x6292bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6292ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6292bc: jl 0x6292de
  if ((((fr>>31)&1u))) goto L_006292de;
  // 0x6292be: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x6292c1: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6292c4: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x6292c7: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x6292ca: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6292cd: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x6292d0: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6292d3: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6292d6: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6292d9: call 0x6285bc
  esp-=4; W32(esp,0x6292deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006285bc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006292de:;
  // 0x6292de: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6292e1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6292e3: call 0x63b32c
  esp-=4; W32(esp,0x6292e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6292e8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6292ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6292eb: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6292ec: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006292ef(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6292ef: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6292f0: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6292f2: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6292f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6292f6: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x6292f9: call 0x63b337
  esp-=4; W32(esp,0x6292feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6292fe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x629300: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629302: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629305: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629308: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x62930b: call 0x63b371
  esp-=4; W32(esp,0x629310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629310: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629312: jl 0x629334
  if ((((fr>>31)&1u))) goto L_00629334;
  // 0x629314: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629317: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x62931a: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x62931d: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629320: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x629323: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x629326: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629329: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62932c: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62932f: call 0x6285bc
  esp-=4; W32(esp,0x629334u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006285bc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00629334:;
  // 0x629334: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629337: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x629339: call 0x63b344
  esp-=4; W32(esp,0x62933eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62933e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x629340: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629341: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x629342: ret 0x24
  esp+=40u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00629345(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629345: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629346: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629348: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62934b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62934c: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62934f: call 0x63b337
  esp-=4; W32(esp,0x629354u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629354: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629356: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629358: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62935b: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62935e: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629361: call 0x63b371
  esp-=4; W32(esp,0x629366u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629366: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629368: jl 0x62938a
  if ((((fr>>31)&1u))) goto L_0062938a;
  // 0x62936a: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x62936d: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629370: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629373: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629376: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x629379: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x62937c: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x62937f: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629382: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629385: call 0x6285bc
  esp-=4; W32(esp,0x62938au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006285bc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0062938a:;
  // 0x62938a: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62938d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62938f: call 0x63b344
  esp-=4; W32(esp,0x629394u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629394: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x629396: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629397: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x629398: ret 0x24
  esp+=40u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062939b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62939b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62939c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x62939e: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6293a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6293a2: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6293a5: call 0x63b0ff
  esp-=4; W32(esp,0x6293aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6293aa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6293ac: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6293af: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6293b2: call 0x63b111
  esp-=4; W32(esp,0x6293b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6293b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6293b9: jl 0x6293db
  if ((((fr>>31)&1u))) goto L_006293db;
  // 0x6293bb: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x6293be: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6293c1: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x6293c4: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x6293c7: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6293ca: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x6293cd: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6293d0: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6293d3: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6293d6: call 0x62881a
  esp-=4; W32(esp,0x6293dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062881a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006293db:;
  // 0x6293db: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6293de: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6293e0: call 0x63b32c
  esp-=4; W32(esp,0x6293e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6293e5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6293e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6293e8: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6293e9: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006293ec(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6293ec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6293ed: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6293ef: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6293f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6293f3: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x6293f6: call 0x63b0ff
  esp-=4; W32(esp,0x6293fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6293fb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6293fd: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629400: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629403: call 0x63b111
  esp-=4; W32(esp,0x629408u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629408: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x62940a: jl 0x62942c
  if ((((fr>>31)&1u))) goto L_0062942c;
  // 0x62940c: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x62940f: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629412: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629415: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629418: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x62941b: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x62941e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629421: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629424: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629427: call 0x62881a
  esp-=4; W32(esp,0x62942cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062881a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0062942c:;
  // 0x62942c: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x62942f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x629431: call 0x63b32c
  esp-=4; W32(esp,0x629436u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629436: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x629438: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629439: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62943a: ret 0x20
  esp+=36u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0062943d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x62943d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x62943e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629440: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629443: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629444: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629447: call 0x63b337
  esp-=4; W32(esp,0x62944cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62944c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x62944e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629450: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629453: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629456: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629459: call 0x63b371
  esp-=4; W32(esp,0x62945eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62945e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629460: jl 0x629482
  if ((((fr>>31)&1u))) goto L_00629482;
  // 0x629462: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629465: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629468: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x62946b: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x62946e: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x629471: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x629474: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629477: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62947a: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x62947d: call 0x62881a
  esp-=4; W32(esp,0x629482u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062881a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00629482:;
  // 0x629482: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629485: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x629487: call 0x63b344
  esp-=4; W32(esp,0x62948cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62948c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x62948e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62948f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x629490: ret 0x24
  esp+=40u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00629493(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629493: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629494: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629496: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629499: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62949a: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x62949d: call 0x63b337
  esp-=4; W32(esp,0x6294a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6294a2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6294a4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6294a6: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x6294a9: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x6294ac: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6294af: call 0x63b371
  esp-=4; W32(esp,0x6294b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6294b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6294b6: jl 0x6294d8
  if ((((fr>>31)&1u))) goto L_006294d8;
  // 0x6294b8: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x6294bb: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x6294be: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6294c1: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x6294c4: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6294c7: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x6294ca: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6294cd: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6294d0: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6294d3: call 0x62881a
  esp-=4; W32(esp,0x6294d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062881a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006294d8:;
  // 0x6294d8: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x6294db: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6294dd: call 0x63b344
  esp-=4; W32(esp,0x6294e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6294e2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6294e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6294e5: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6294e6: ret 0x24
  esp+=40u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006294e9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6294e9: mov eax, 0x6895eb
  eax=(uint32_t)(0x6895ebu);
  // 0x6294ee: call 0x665c30
  esp-=4; W32(esp,0x6294f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6294f3: sub esp, 0x4c0
  { uint32_t a=esp, b=0x4c0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6294f9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6294fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6294fb: mov esi, dword ptr [ebp + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x6294fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6294ff: lea ecx, [ebp - 0x8c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff74u));
  // 0x629505: call 0x62f03e
  esp-=4; W32(esp,0x62950au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f03e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62950a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x62950c: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x62950f: cmp dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629512: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x629515: mov dword ptr [ebp - 0x18], ebx
  W32((uint32_t)(ebp+0xffffffe8u),ebx);
  // 0x629518: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
  // 0x62951b: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x62951e: mov dword ptr [ebp - 0x20], ebx
  W32((uint32_t)(ebp+0xffffffe0u),ebx);
  // 0x629521: jne 0x62952d
  if ((fa!=fb)) goto L_0062952d;
L_00629523:;
  // 0x629523: mov edi, 0x8876086c
  edi=(uint32_t)(0x8876086cu);
  // 0x629528: jmp 0x629b0e
  goto L_00629b0e;
L_0062952d:;
  // 0x62952d: cmp dword ptr [ebp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629530: je 0x629523
  if ((fa==fb)) goto L_00629523;
  // 0x629532: cmp dword ptr [ebp + 0x10], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629535: je 0x629523
  if ((fa==fb)) goto L_00629523;
  // 0x629537: cmp dword ptr [ebp + 0x48], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x48u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62953a: je 0x629523
  if ((fa==fb)) goto L_00629523;
  // 0x62953c: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62953e: jne 0x62954b
  if ((fa!=fb)) goto L_0062954b;
  // 0x629540: cmp dword ptr [ebp + 0x44], edi
  { uint32_t a=R32((uint32_t)(ebp+0x44u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629543: jne 0x62954b
  if ((fa!=fb)) goto L_0062954b;
  // 0x629545: lea esi, [ebp - 0xcc]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff34u));
L_0062954b:;
  // 0x62954b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x62954d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62954e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629551: lea ecx, [ebp - 0x8c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff74u));
  // 0x629557: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x62955a: call 0x631450
  esp-=4; W32(esp,0x62955fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00631450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62955f: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629561: jge 0x62956a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0062956a;
  // 0x629563: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x629565: jmp 0x629b0e
  goto L_00629b0e;
L_0062956a:;
  // 0x62956a: cmp dword ptr [ebp + 0x44], edi
  { uint32_t a=R32((uint32_t)(ebp+0x44u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62956d: jne 0x629575
  if ((fa!=fb)) goto L_00629575;
  // 0x62956f: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x629572: mov dword ptr [ebp + 0x44], eax
  W32((uint32_t)(ebp+0x44u),eax);
L_00629575:;
  // 0x629575: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x629578: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62957a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x62957b: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x62957e: jmp 0x629586
  goto L_00629586;
L_00629580:;
  // 0x629580: inc dword ptr [ebp - 0x24]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffdcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x629583: mov eax, dword ptr [eax + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
L_00629586:;
  // 0x629586: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629588: jne 0x629580
  if ((fa!=fb)) goto L_00629580;
  // 0x62958a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x62958c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x62958d: cmp dword ptr [ebp + 0x44], esi
  { uint32_t a=R32((uint32_t)(ebp+0x44u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629590: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x629593: jne 0x6295b6
  if ((fa!=fb)) goto L_006295b6;
  // 0x629595: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x629598: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62959a: je 0x6295ac
  if ((fa==fb)) goto L_006295ac;
L_0062959c:;
  // 0x62959c: mov eax, dword ptr [eax + 0x50]
  eax=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x62959f: inc dword ptr [ebp - 0x28]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x6295a2: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6295a4: jne 0x62959c
  if ((fa!=fb)) goto L_0062959c;
  // 0x6295a6: cmp dword ptr [ebp - 0x28], 6
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6295aa: je 0x6295b6
  if ((fa==fb)) goto L_006295b6;
L_006295ac:;
  // 0x6295ac: mov edi, 0x80004005
  edi=(uint32_t)(0x80004005u);
  // 0x6295b1: jmp 0x629b0e
  goto L_00629b0e;
L_006295b6:;
  // 0x6295b6: cmp dword ptr [ebp + 0x14], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6295b9: je 0x6295c0
  if ((fa==fb)) goto L_006295c0;
  // 0x6295bb: cmp dword ptr [ebp + 0x14], edi
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6295be: jne 0x6295c6
  if ((fa!=fb)) goto L_006295c6;
L_006295c0:;
  // 0x6295c0: mov eax, dword ptr [ebp - 0x80]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff80u)));
  // 0x6295c3: mov dword ptr [ebp + 0x14], eax
  W32((uint32_t)(ebp+0x14u),eax);
L_006295c6:;
  // 0x6295c6: cmp dword ptr [ebp + 0x18], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6295c9: je 0x6295d0
  if ((fa==fb)) goto L_006295d0;
  // 0x6295cb: cmp dword ptr [ebp + 0x18], edi
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6295ce: jne 0x6295d6
  if ((fa!=fb)) goto L_006295d6;
L_006295d0:;
  // 0x6295d0: mov eax, dword ptr [ebp - 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff84u)));
  // 0x6295d3: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
L_006295d6:;
  // 0x6295d6: cmp dword ptr [ebp + 0x1c], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6295d9: je 0x6295e0
  if ((fa==fb)) goto L_006295e0;
  // 0x6295db: cmp dword ptr [ebp + 0x1c], edi
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6295de: jne 0x6295e6
  if ((fa!=fb)) goto L_006295e6;
L_006295e0:;
  // 0x6295e0: mov eax, dword ptr [ebp - 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff88u)));
  // 0x6295e3: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
L_006295e6:;
  // 0x6295e6: cmp dword ptr [ebp + 0x30], edi
  { uint32_t a=R32((uint32_t)(ebp+0x30u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6295e9: jne 0x6295f2
  if ((fa!=fb)) goto L_006295f2;
  // 0x6295eb: mov dword ptr [ebp + 0x30], 0x80004
  W32((uint32_t)(ebp+0x30u),0x80004u);
L_006295f2:;
  // 0x6295f2: cmp dword ptr [ebp + 0x34], edi
  { uint32_t a=R32((uint32_t)(ebp+0x34u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6295f5: jne 0x6295fa
  if ((fa!=fb)) goto L_006295fa;
  // 0x6295f7: mov dword ptr [ebp + 0x34], esi
  W32((uint32_t)(ebp+0x34u),esi);
L_006295fa:;
  // 0x6295fa: cmp dword ptr [ebp + 0x44], esi
  { uint32_t a=R32((uint32_t)(ebp+0x44u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6295fd: jne 0x62960a
  if ((fa!=fb)) goto L_0062960a;
  // 0x6295ff: mov eax, 0x70000
  eax=(uint32_t)(0x70000u);
  // 0x629604: or dword ptr [ebp + 0x30], eax
  { uint32_t r=R32((uint32_t)(ebp+0x30u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x30u),r); }
  // 0x629607: or dword ptr [ebp + 0x34], eax
  { uint32_t r=R32((uint32_t)(ebp+0x34u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x34u),r); }
L_0062960a:;
  // 0x62960a: cmp byte ptr [ebp + 0x30], 1
  { uint32_t a=R8((uint32_t)(ebp+0x30u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62960e: je 0x629624
  if ((fa==fb)) goto L_00629624;
  // 0x629610: mov eax, dword ptr [ebp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x629613: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x629618: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62961b: je 0x629624
  if ((fa==fb)) goto L_00629624;
  // 0x62961d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62961f: mov dword ptr [ebp - 0x30], ebx
  W32((uint32_t)(ebp+0xffffffd0u),ebx);
  // 0x629622: jne 0x629627
  if ((fa!=fb)) goto L_00629627;
L_00629624:;
  // 0x629624: mov dword ptr [ebp - 0x30], ecx
  W32((uint32_t)(ebp+0xffffffd0u),ecx);
L_00629627:;
  // 0x629627: cmp dword ptr [ebp + 0x28], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x28u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62962a: jne 0x6296b5
  if ((fa!=fb)) goto L_006296b5;
  // 0x629630: cmp dword ptr [ebp + 0x38], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x38u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629633: mov esi, dword ptr [ebp - 0x8c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffff74u)));
  // 0x629639: je 0x629697
  if ((fa==fb)) goto L_00629697;
  // 0x62963b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62963c: call 0x6267e0
  esp-=4; W32(esp,0x629641u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006267e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629641: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x629642: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x629645: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629647: je 0x629653
  if ((fa==fb)) goto L_00629653;
  // 0x629649: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62964c: je 0x629653
  if ((fa==fb)) goto L_00629653;
  // 0x62964e: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629651: jne 0x629697
  if ((fa!=fb)) goto L_00629697;
L_00629653:;
  // 0x629653: cmp dword ptr [eax + 0x10], ebx
  { uint32_t a=R32((uint32_t)(eax+0x10u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629656: jne 0x629697
  if ((fa!=fb)) goto L_00629697;
  // 0x629658: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x62965a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x62965b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62965d: lea eax, [ebp - 0xb0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x629663: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629664: push dword ptr [ebp + 0x44]
  { uint32_t v=R32((uint32_t)(ebp+0x44u)); esp-=4; W32(esp,v); }
  // 0x629667: lea edi, [ebp - 0xb0]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x62966d: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629670: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x629672: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x629673: mov dword ptr [ebp - 0xb0], ebx
  W32((uint32_t)(ebp+0xffffff50u),ebx);
  // 0x629679: mov dword ptr [ebp - 0xa0], 1
  W32((uint32_t)(ebp+0xffffff60u),0x1u);
  // 0x629683: call 0x6268e7
  esp-=4; W32(esp,0x629688u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006268e7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629688: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x62968a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x62968d: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62968f: jne 0x629697
  if ((fa!=fb)) goto L_00629697;
  // 0x629691: mov esi, dword ptr [ebp - 0x8c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffff74u)));
L_00629697:;
  // 0x629697: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629698: call 0x6269c9
  esp-=4; W32(esp,0x62969du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006269c9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62969d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6296a0: cmp dword ptr [ebp + 0x2c], 3
  { uint32_t a=R32((uint32_t)(ebp+0x2cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6296a4: mov dword ptr [ebp + 0x28], eax
  W32((uint32_t)(ebp+0x28u),eax);
  // 0x6296a7: je 0x6296b5
  if ((fa==fb)) goto L_006296b5;
  // 0x6296a9: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6296ac: jne 0x6296b5
  if ((fa!=fb)) goto L_006296b5;
  // 0x6296ae: mov dword ptr [ebp + 0x28], 0x16
  W32((uint32_t)(ebp+0x28u),0x16u);
L_006296b5:;
  // 0x6296b5: mov esi, dword ptr [ebp - 0x84]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffff7cu)));
  // 0x6296bb: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6296bd: je 0x629711
  if ((fa==fb)) goto L_00629711;
  // 0x6296bf: mov ecx, dword ptr [ebp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x6296c2: movzx eax, byte ptr [ebp + 0x3a]
  eax=(uint32_t)(R8((uint32_t)(ebp+0x3au)));
  // 0x6296c6: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6296c8: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6296ce: shl edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6296d1: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6296d3: and ecx, 0xff00ff00
  { uint32_t r=ecx&0xff00ff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6296d9: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6296db: lea edx, [ebp - 0x4cc]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffb34u));
  // 0x6296e1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6296e3: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6296e5: mov edx, 0x100
  edx=(uint32_t)(0x100u);
L_006296ea:;
  // 0x6296ea: lea edi, [esi + ecx*4]
  edi=(uint32_t)((uint32_t)(esi+ecx*4u));
  // 0x6296ed: mov edi, dword ptr [ebp + edi - 0x4cc]
  edi=(uint32_t)(R32((uint32_t)(ebp+edi+0xfffffb34u)));
  // 0x6296f4: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x6296f6: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6296f8: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6296fa: sbb ebx, ebx
  { uint32_t a=ebx, b=ebx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6296fc: and ebx, edi
  { uint32_t r=ebx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6296fe: mov dword ptr [ebp + ecx*4 - 0x4cc], ebx
  W32((uint32_t)(ebp+ecx*4u+0xfffffb34u),ebx);
  // 0x629705: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x629706: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629708: jb 0x6296ea
  if ((fa<fb)) goto L_006296ea;
  // 0x62970a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x62970c: mov dword ptr [ebp + 0x38], ebx
  W32((uint32_t)(ebp+0x38u),ebx);
  // 0x62970f: jmp 0x629723
  goto L_00629723;
L_00629711:;
  // 0x629711: mov edx, 0x100
  edx=(uint32_t)(0x100u);
  // 0x629716: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x629718: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62971b: lea edi, [ebp - 0x4cc]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffb34u));
  // 0x629721: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
L_00629723:;
  // 0x629723: mov edi, dword ptr [ebp + 0x40]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x629726: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629728: je 0x629736
  if ((fa==fb)) goto L_00629736;
  // 0x62972a: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x62972c: lea esi, [ebp - 0x4cc]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffb34u));
  // 0x629732: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x629734: jmp 0x629763
  goto L_00629763;
L_00629736:;
  // 0x629736: cmp dword ptr [ebp + 0x28], 0x28
  { uint32_t a=R32((uint32_t)(ebp+0x28u)), b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62973a: je 0x62975c
  if ((fa==fb)) goto L_0062975c;
  // 0x62973c: cmp dword ptr [ebp + 0x28], 0x29
  { uint32_t a=R32((uint32_t)(ebp+0x28u)), b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629740: jne 0x629763
  if ((fa!=fb)) goto L_00629763;
  // 0x629742: mov dword ptr [ebp + 0x28], 0x16
  W32((uint32_t)(ebp+0x28u),0x16u);
  // 0x629749: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0062974b:;
  // 0x62974b: cmp byte ptr [ebp + eax*4 - 0x4c9], 0xff
  { uint32_t a=R8((uint32_t)(ebp+eax*4u+0xfffffb37u)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629753: jne 0x62975c
  if ((fa!=fb)) goto L_0062975c;
  // 0x629755: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x629756: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629758: jb 0x62974b
  if ((fa<fb)) goto L_0062974b;
  // 0x62975a: jmp 0x629763
  goto L_00629763;
L_0062975c:;
  // 0x62975c: mov dword ptr [ebp + 0x28], 0x15
  W32((uint32_t)(ebp+0x28u),0x15u);
L_00629763:;
  // 0x629763: cmp dword ptr [ebp + 0x2c], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x2cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629766: jne 0x629775
  if ((fa!=fb)) goto L_00629775;
  // 0x629768: test byte ptr [ebp + 0x25], 2
  { uint32_t r=R8((uint32_t)(ebp+0x25u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x62976c: mov dword ptr [ebp - 0x34], 1
  W32((uint32_t)(ebp+0xffffffccu),0x1u);
  // 0x629773: je 0x629778
  if ((fr==0)) goto L_00629778;
L_00629775:;
  // 0x629775: mov dword ptr [ebp - 0x34], ebx
  W32((uint32_t)(ebp+0xffffffccu),ebx);
L_00629778:;
  // 0x629778: push dword ptr [ebp + 0x44]
  { uint32_t v=R32((uint32_t)(ebp+0x44u)); esp-=4; W32(esp,v); }
  // 0x62977b: mov edx, dword ptr [ebp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x62977e: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629781: lea eax, [ebp + 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0x28u));
  // 0x629784: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629785: lea eax, [ebp + 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0x20u));
  // 0x629788: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629789: lea eax, [ebp + 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x62978c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62978d: lea eax, [ebp + 0x18]
  eax=(uint32_t)((uint32_t)(ebp+0x18u));
  // 0x629790: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629791: lea eax, [ebp + 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x629794: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629795: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629798: call 0x626de3
  esp-=4; W32(esp,0x62979du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626de3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62979d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x62979f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6297a2: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6297a4: jl 0x629acc
  if (((int32_t)fa<(int32_t)fb)) goto L_00629acc;
  // 0x6297aa: mov eax, dword ptr [ebp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x6297ad: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6297b0: mov esi, dword ptr [ebp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x6297b3: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x6297b6: je 0x6297f8
  if ((fa==fb)) goto L_006297f8;
  // 0x6297b8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6297b9: je 0x6297d8
  if (zf) goto L_006297d8;
  // 0x6297bb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6297bc: jne 0x629815
  if (!zf) goto L_00629815;
  // 0x6297be: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6297c1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6297c3: lea edx, [ebp - 0x1c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x6297c6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6297c7: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x6297ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6297cb: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x6297ce: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6297d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6297d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6297d3: call dword ptr [ecx + 0x58]
  { uint32_t t=R32((uint32_t)(ecx+0x58u)); esp-=4; W32(esp,0x6297d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6297d6: jmp 0x629813
  goto L_00629813;
L_006297d8:;
  // 0x6297d8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6297db: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6297dd: lea edx, [ebp - 0x1c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x6297e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6297e1: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x6297e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6297e5: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x6297e8: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6297eb: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x6297ee: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x6297f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6297f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6297f3: call dword ptr [ecx + 0x54]
  { uint32_t t=R32((uint32_t)(ecx+0x54u)); esp-=4; W32(esp,0x6297f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6297f6: jmp 0x629813
  goto L_00629813;
L_006297f8:;
  // 0x6297f8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6297fb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6297fd: lea edx, [ebp - 0x1c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x629800: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x629801: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629804: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629805: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629808: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x62980b: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62980e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62980f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629810: call dword ptr [ecx + 0x50]
  { uint32_t t=R32((uint32_t)(ecx+0x50u)); esp-=4; W32(esp,0x629813u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00629813:;
  // 0x629813: mov edi, eax
  edi=(uint32_t)(eax);
L_00629815:;
  // 0x629815: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629817: jl 0x629acc
  if ((((fr>>31)&1u))) goto L_00629acc;
  // 0x62981d: cmp dword ptr [ebp - 0x34], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffccu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629821: je 0x62988f
  if ((fa==fb)) goto L_0062988f;
  // 0x629823: mov eax, dword ptr [ebp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x629826: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x629829: je 0x629867
  if ((fa==fb)) goto L_00629867;
  // 0x62982b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62982c: je 0x629849
  if (zf) goto L_00629849;
  // 0x62982e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62982f: jne 0x629882
  if (!zf) goto L_00629882;
  // 0x629831: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x629834: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x629836: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x629839: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x62983a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x62983c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x62983d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x62983f: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629842: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x629843: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629844: call dword ptr [ecx + 0x58]
  { uint32_t t=R32((uint32_t)(ecx+0x58u)); esp-=4; W32(esp,0x629847u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x629847: jmp 0x629880
  goto L_00629880;
L_00629849:;
  // 0x629849: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62984c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62984e: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x629851: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x629852: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x629854: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629855: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x629857: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x62985a: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x62985d: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629860: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x629861: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629862: call dword ptr [ecx + 0x54]
  { uint32_t t=R32((uint32_t)(ecx+0x54u)); esp-=4; W32(esp,0x629865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x629865: jmp 0x629880
  goto L_00629880;
L_00629867:;
  // 0x629867: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x62986a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x62986c: lea edx, [ebp - 0x20]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x62986f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x629870: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x629872: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629873: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x629875: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629878: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x62987b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x62987c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62987d: call dword ptr [ecx + 0x50]
  { uint32_t t=R32((uint32_t)(ecx+0x50u)); esp-=4; W32(esp,0x629880u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00629880:;
  // 0x629880: mov edi, eax
  edi=(uint32_t)(eax);
L_00629882:;
  // 0x629882: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629884: jl 0x629acc
  if ((((fr>>31)&1u))) goto L_00629acc;
  // 0x62988a: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x62988d: jmp 0x629892
  goto L_00629892;
L_0062988f:;
  // 0x62988f: mov ebx, dword ptr [ebp - 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
L_00629892:;
  // 0x629892: and dword ptr [ebp - 0x2c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x629896: cmp dword ptr [ebp - 0x28], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x62989a: lea esi, [ebp - 0x8c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff74u));
  // 0x6298a0: mov dword ptr [ebp - 0x38], esi
  W32((uint32_t)(ebp+0xffffffc8u),esi);
  // 0x6298a3: jbe 0x629a7a
  if ((fa<=fb)) goto L_00629a7a;
L_006298a9:;
  // 0x6298a9: and dword ptr [ebp - 0x10], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x6298ad: cmp dword ptr [ebp - 0x24], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6298b1: jbe 0x62999d
  if ((fa<=fb)) goto L_0062999d;
L_006298b7:;
  // 0x6298b7: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x6298ba: cmp dword ptr [ebp - 0x10], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6298bd: jae 0x62999d
  if ((fa>=fb)) goto L_0062999d;
  // 0x6298c3: mov eax, dword ptr [ebp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x6298c6: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6298c9: je 0x6298e8
  if ((fa==fb)) goto L_006298e8;
  // 0x6298cb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6298cc: je 0x6298e3
  if (zf) goto L_006298e3;
  // 0x6298ce: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6298cf: jne 0x6298f7
  if (!zf) goto L_006298f7;
  // 0x6298d1: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6298d3: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x6298d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6298d7: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x6298da: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x6298dd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6298de: call dword ptr [eax + 0x3c]
  { uint32_t t=R32((uint32_t)(eax+0x3cu)); esp-=4; W32(esp,0x6298e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6298e1: jmp 0x6298f5
  goto L_006298f5;
L_006298e3:;
  // 0x6298e3: lea ecx, [ebp - 0x18]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x6298e6: jmp 0x6298eb
  goto L_006298eb;
L_006298e8:;
  // 0x6298e8: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
L_006298eb:;
  // 0x6298eb: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6298ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6298ee: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x6298f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6298f2: call dword ptr [eax + 0x3c]
  { uint32_t t=R32((uint32_t)(eax+0x3cu)); esp-=4; W32(esp,0x6298f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_006298f5:;
  // 0x6298f5: mov edi, eax
  edi=(uint32_t)(eax);
L_006298f7:;
  // 0x6298f7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6298f9: jl 0x629acc
  if ((((fr>>31)&1u))) goto L_00629acc;
  // 0x6298ff: mov eax, dword ptr [ebp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x629902: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x629905: je 0x62990d
  if ((fa==fb)) goto L_0062990d;
  // 0x629907: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x629908: je 0x629972
  if (zf) goto L_00629972;
  // 0x62990a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x62990b: jne 0x629935
  if (!zf) goto L_00629935;
L_0062990d:;
  // 0x62990d: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629910: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x629913: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629916: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629917: lea eax, [ebp - 0x4cc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffb34u));
  // 0x62991d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62991e: push dword ptr [esi + 0x30]
  { uint32_t v=R32((uint32_t)(esi+0x30u)); esp-=4; W32(esp,v); }
  // 0x629921: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x629923: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x629926: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x629928: push dword ptr [ebp + 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0x40u)); esp-=4; W32(esp,v); }
  // 0x62992b: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x62992e: call 0x626a32
  esp-=4; W32(esp,0x629933u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626a32(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00629933:;
  // 0x629933: mov edi, eax
  edi=(uint32_t)(eax);
L_00629935:;
  // 0x629935: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629937: jl 0x629acc
  if ((((fr>>31)&1u))) goto L_00629acc;
  // 0x62993d: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x629940: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629942: je 0x62994e
  if ((fr==0)) goto L_0062994e;
  // 0x629944: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x629946: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629947: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x62994au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62994a: and dword ptr [ebp - 0x18], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
L_0062994e:;
  // 0x62994e: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x629951: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629953: je 0x62995f
  if ((fr==0)) goto L_0062995f;
  // 0x629955: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x629957: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629958: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x62995bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x62995b: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
L_0062995f:;
  // 0x62995f: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x629962: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x629965: cmp eax, dword ptr [ebp - 0x24]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffdcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629968: jae 0x62999d
  if ((fa>=fb)) goto L_0062999d;
  // 0x62996a: mov esi, dword ptr [esi + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x62996d: jmp 0x6298b7
  goto L_006298b7;
L_00629972:;
  // 0x629972: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629975: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x629978: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x62997b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x62997c: lea eax, [ebp - 0x4cc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffb34u));
  // 0x629982: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629983: push dword ptr [esi + 0x34]
  { uint32_t v=R32((uint32_t)(esi+0x34u)); esp-=4; W32(esp,v); }
  // 0x629986: push dword ptr [esi + 0x30]
  { uint32_t v=R32((uint32_t)(esi+0x30u)); esp-=4; W32(esp,v); }
  // 0x629989: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x62998b: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x62998e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x629990: push dword ptr [ebp + 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0x40u)); esp-=4; W32(esp,v); }
  // 0x629993: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x629996: call 0x626c07
  esp-=4; W32(esp,0x62999bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626c07(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x62999b: jmp 0x629933
  goto L_00629933;
L_0062999d:;
  // 0x62999d: cmp dword ptr [ebp - 0x30], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6299a1: jne 0x629a62
  if ((fa!=fb)) goto L_00629a62;
  // 0x6299a7: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x6299aa: cmp dword ptr [ebp - 0x10], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6299ad: jae 0x629a62
  if ((fa>=fb)) goto L_00629a62;
L_006299b3:;
  // 0x6299b3: mov eax, dword ptr [ebp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x6299b6: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6299b9: je 0x6299d8
  if ((fa==fb)) goto L_006299d8;
  // 0x6299bb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6299bc: je 0x6299d3
  if (zf) goto L_006299d3;
  // 0x6299be: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6299bf: jne 0x6299e7
  if (!zf) goto L_006299e7;
  // 0x6299c1: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6299c3: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x6299c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6299c7: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x6299ca: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x6299cd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6299ce: call dword ptr [eax + 0x3c]
  { uint32_t t=R32((uint32_t)(eax+0x3cu)); esp-=4; W32(esp,0x6299d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6299d1: jmp 0x6299e5
  goto L_006299e5;
L_006299d3:;
  // 0x6299d3: lea ecx, [ebp - 0x18]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe8u));
  // 0x6299d6: jmp 0x6299db
  goto L_006299db;
L_006299d8:;
  // 0x6299d8: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
L_006299db:;
  // 0x6299db: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6299dd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6299de: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x6299e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6299e2: call dword ptr [eax + 0x3c]
  { uint32_t t=R32((uint32_t)(eax+0x3cu)); esp-=4; W32(esp,0x6299e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_006299e5:;
  // 0x6299e5: mov edi, eax
  edi=(uint32_t)(eax);
L_006299e7:;
  // 0x6299e7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6299e9: jl 0x629acc
  if ((((fr>>31)&1u))) goto L_00629acc;
  // 0x6299ef: mov eax, dword ptr [ebp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x6299f2: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6299f5: je 0x629a01
  if ((fa==fb)) goto L_00629a01;
  // 0x6299f7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6299f8: je 0x629b2e
  if (zf) goto L_00629b2e;
  // 0x6299fe: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6299ff: jne 0x629a29
  if (!zf) goto L_00629a29;
L_00629a01:;
  // 0x629a01: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629a04: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x629a07: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629a0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629a0b: lea eax, [ebp - 0x4cc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffb34u));
  // 0x629a11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629a12: push dword ptr [esi + 0x30]
  { uint32_t v=R32((uint32_t)(esi+0x30u)); esp-=4; W32(esp,v); }
  // 0x629a15: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x629a17: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x629a1a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x629a1c: push dword ptr [ebp + 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0x40u)); esp-=4; W32(esp,v); }
  // 0x629a1f: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x629a22: call 0x626a32
  esp-=4; W32(esp,0x629a27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626a32(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00629a27:;
  // 0x629a27: mov edi, eax
  edi=(uint32_t)(eax);
L_00629a29:;
  // 0x629a29: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629a2b: jl 0x629acc
  if ((((fr>>31)&1u))) goto L_00629acc;
  // 0x629a31: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x629a34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629a36: je 0x629a42
  if ((fr==0)) goto L_00629a42;
  // 0x629a38: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x629a3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629a3b: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x629a3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x629a3e: and dword ptr [ebp - 0x18], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
L_00629a42:;
  // 0x629a42: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x629a45: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629a47: je 0x629a53
  if ((fr==0)) goto L_00629a53;
  // 0x629a49: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x629a4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629a4c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x629a4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x629a4f: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
L_00629a53:;
  // 0x629a53: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x629a56: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x629a59: cmp eax, dword ptr [ebp + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629a5c: jb 0x6299b3
  if ((fa<fb)) goto L_006299b3;
L_00629a62:;
  // 0x629a62: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x629a65: inc dword ptr [ebp - 0x2c]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x629a68: mov esi, dword ptr [eax + 0x50]
  esi=(uint32_t)(R32((uint32_t)(eax+0x50u)));
  // 0x629a6b: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x629a6e: cmp eax, dword ptr [ebp - 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffd8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629a71: mov dword ptr [ebp - 0x38], esi
  W32((uint32_t)(ebp+0xffffffc8u),esi);
  // 0x629a74: jb 0x6298a9
  if ((fa<fb)) goto L_006298a9;
L_00629a7a:;
  // 0x629a7a: cmp dword ptr [ebp - 0x30], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629a7e: je 0x629aa3
  if ((fa==fb)) goto L_00629aa3;
  // 0x629a80: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x629a83: cmp dword ptr [ebp - 0x24], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629a86: jae 0x629aa3
  if ((fa>=fb)) goto L_00629aa3;
  // 0x629a88: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x629a8b: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x629a8e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x629a8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629a90: lea eax, [ebp - 0x4cc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffb34u));
  // 0x629a96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629a97: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x629a98: call 0x628d56
  esp-=4; W32(esp,0x629a9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00628d56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629a9d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x629a9f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629aa1: jl 0x629acc
  if ((((fr>>31)&1u))) goto L_00629acc;
L_00629aa3:;
  // 0x629aa3: cmp dword ptr [ebp - 0x34], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffccu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629aa7: je 0x629abe
  if ((fa==fb)) goto L_00629abe;
  // 0x629aa9: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x629aac: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x629aaf: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x629ab2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x629ab4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629ab5: call dword ptr [ecx + 0x74]
  { uint32_t t=R32((uint32_t)(ecx+0x74u)); esp-=4; W32(esp,0x629ab8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x629ab8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x629aba: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629abc: jl 0x629acc
  if ((((fr>>31)&1u))) goto L_00629acc;
L_00629abe:;
  // 0x629abe: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x629ac1: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x629ac4: and dword ptr [ebp - 0x1c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x629ac8: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x629aca: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00629acc:;
  // 0x629acc: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x629acf: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x629ad1: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629ad3: je 0x629ade
  if ((fa==fb)) goto L_00629ade;
  // 0x629ad5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x629ad7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629ad8: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x629adbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x629adb: mov dword ptr [ebp - 0x18], esi
  W32((uint32_t)(ebp+0xffffffe8u),esi);
L_00629ade:;
  // 0x629ade: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x629ae1: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629ae3: je 0x629aee
  if ((fa==fb)) goto L_00629aee;
  // 0x629ae5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x629ae7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629ae8: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x629aebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x629aeb: mov dword ptr [ebp - 0x14], esi
  W32((uint32_t)(ebp+0xffffffecu),esi);
L_00629aee:;
  // 0x629aee: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x629af1: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629af3: je 0x629afe
  if ((fa==fb)) goto L_00629afe;
  // 0x629af5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x629af7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629af8: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x629afbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x629afb: mov dword ptr [ebp - 0x1c], esi
  W32((uint32_t)(ebp+0xffffffe4u),esi);
L_00629afe:;
  // 0x629afe: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x629b01: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x629b03: je 0x629b0e
  if ((fa==fb)) goto L_00629b0e;
  // 0x629b05: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x629b07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629b08: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x629b0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x629b0b: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
L_00629b0e:;
  // 0x629b0e: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x629b12: lea ecx, [ebp - 0x8c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff74u));
  // 0x629b18: call 0x62f057
  esp-=4; W32(esp,0x629b1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062f057(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629b1d: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x629b20: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x629b22: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x629b23: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629b24: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x629b25: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x629b2c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x629b2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00629b2e:;
  // 0x629b2e: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629b31: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x629b34: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629b37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629b38: lea eax, [ebp - 0x4cc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffb34u));
  // 0x629b3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x629b3f: push dword ptr [esi + 0x34]
  { uint32_t v=R32((uint32_t)(esi+0x34u)); esp-=4; W32(esp,v); }
  // 0x629b42: push dword ptr [esi + 0x30]
  { uint32_t v=R32((uint32_t)(esi+0x30u)); esp-=4; W32(esp,v); }
  // 0x629b45: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x629b47: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x629b4a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x629b4c: push dword ptr [ebp + 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0x40u)); esp-=4; W32(esp,v); }
  // 0x629b4f: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x629b52: call 0x626c07
  esp-=4; W32(esp,0x629b57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00626c07(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629b57: jmp 0x629a27
  goto L_00629a27;
}

void F_00629b5c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629b5c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629b5d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629b5f: push dword ptr [ebp + 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0x40u)); esp-=4; W32(esp,v); }
  // 0x629b62: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x629b64: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x629b67: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629b6a: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x629b6d: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629b70: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629b73: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629b76: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629b79: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629b7c: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629b7f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629b81: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629b84: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629b87: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629b8a: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629b8d: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629b90: call 0x6294e9
  esp-=4; W32(esp,0x629b95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006294e9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629b95: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629b98: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x629b99: ret 0x3c
  esp+=64u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00629b9c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629b9c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629b9d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629b9f: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x629ba2: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x629ba4: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629ba7: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x629baa: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629bad: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629bb0: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629bb3: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629bb6: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629bb9: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629bbc: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629bbf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629bc1: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629bc4: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629bc7: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629bca: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629bcd: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629bd0: call 0x6294e9
  esp-=4; W32(esp,0x629bd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006294e9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629bd5: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629bd8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x629bd9: ret 0x38
  esp+=60u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00629bdc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629bdc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629bdd: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629bdf: push dword ptr [ebp + 0x44]
  { uint32_t v=R32((uint32_t)(ebp+0x44u)); esp-=4; W32(esp,v); }
  // 0x629be2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x629be4: push dword ptr [ebp + 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0x40u)); esp-=4; W32(esp,v); }
  // 0x629be7: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x629bea: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629bed: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x629bf0: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629bf3: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629bf6: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629bf9: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629bfc: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629bff: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629c02: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629c05: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629c08: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629c0b: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629c0e: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629c11: call 0x6294e9
  esp-=4; W32(esp,0x629c16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006294e9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629c16: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629c19: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x629c1a: ret 0x40
  esp+=68u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00629c1d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629c1d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629c1e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629c20: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629c23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629c24: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629c27: call 0x63b0ff
  esp-=4; W32(esp,0x629c2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629c2c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x629c2e: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629c31: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629c34: call 0x63b111
  esp-=4; W32(esp,0x629c39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629c39: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629c3b: jl 0x629c6f
  if ((((fr>>31)&1u))) goto L_00629c6f;
  // 0x629c3d: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x629c40: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629c43: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x629c46: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629c49: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629c4c: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629c4f: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629c52: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629c55: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629c58: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629c5b: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629c5e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629c61: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x629c64: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x629c67: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629c6a: call 0x629b5c
  esp-=4; W32(esp,0x629c6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00629b5c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00629c6f:;
  // 0x629c6f: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629c72: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x629c74: call 0x63b32c
  esp-=4; W32(esp,0x629c79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629c79: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x629c7b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629c7c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x629c7d: ret 0x38
  esp+=60u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00629c80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629c80: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629c81: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629c83: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629c86: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629c87: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629c8a: call 0x63b0ff
  esp-=4; W32(esp,0x629c8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629c8f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629c91: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629c94: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629c97: call 0x63b111
  esp-=4; W32(esp,0x629c9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629c9c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629c9e: jl 0x629cd2
  if ((((fr>>31)&1u))) goto L_00629cd2;
  // 0x629ca0: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x629ca3: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629ca6: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x629ca9: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629cac: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629caf: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629cb2: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629cb5: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629cb8: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629cbb: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629cbe: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629cc1: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629cc4: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x629cc7: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x629cca: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629ccd: call 0x629b5c
  esp-=4; W32(esp,0x629cd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00629b5c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00629cd2:;
  // 0x629cd2: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629cd5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x629cd7: call 0x63b32c
  esp-=4; W32(esp,0x629cdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629cdc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x629cde: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629cdf: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x629ce0: ret 0x38
  esp+=60u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00629ce3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629ce3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629ce4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629ce6: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629ce9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629cea: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629ced: call 0x63b337
  esp-=4; W32(esp,0x629cf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629cf2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x629cf4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629cf6: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629cf9: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629cfc: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629cff: call 0x63b371
  esp-=4; W32(esp,0x629d04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629d04: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629d06: jl 0x629d3a
  if ((((fr>>31)&1u))) goto L_00629d3a;
  // 0x629d08: push dword ptr [ebp + 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0x40u)); esp-=4; W32(esp,v); }
  // 0x629d0b: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x629d0e: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629d11: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x629d14: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629d17: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629d1a: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629d1d: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629d20: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629d23: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629d26: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629d29: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629d2c: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x629d2f: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x629d32: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629d35: call 0x629b5c
  esp-=4; W32(esp,0x629d3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00629b5c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00629d3a:;
  // 0x629d3a: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629d3d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x629d3f: call 0x63b344
  esp-=4; W32(esp,0x629d44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629d44: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x629d46: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629d47: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x629d48: ret 0x3c
  esp+=64u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00629d4b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629d4b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629d4c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629d4e: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629d51: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629d52: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629d55: call 0x63b337
  esp-=4; W32(esp,0x629d5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629d5a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629d5c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629d5e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629d61: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629d64: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629d67: call 0x63b371
  esp-=4; W32(esp,0x629d6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629d6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629d6e: jl 0x629da2
  if ((((fr>>31)&1u))) goto L_00629da2;
  // 0x629d70: push dword ptr [ebp + 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0x40u)); esp-=4; W32(esp,v); }
  // 0x629d73: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x629d76: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629d79: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x629d7c: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629d7f: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629d82: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629d85: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629d88: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629d8b: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629d8e: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629d91: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629d94: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x629d97: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x629d9a: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629d9d: call 0x629b5c
  esp-=4; W32(esp,0x629da2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00629b5c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00629da2:;
  // 0x629da2: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629da5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x629da7: call 0x63b344
  esp-=4; W32(esp,0x629dacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629dac: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x629dae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629daf: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x629db0: ret 0x3c
  esp+=64u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00629de3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629de3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629de4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629de6: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629de9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629dea: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629ded: call 0x63b0ff
  esp-=4; W32(esp,0x629df2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629df2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x629df4: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629df7: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629dfa: call 0x63b111
  esp-=4; W32(esp,0x629dffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629dff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629e01: jl 0x629e32
  if ((((fr>>31)&1u))) goto L_00629e32;
  // 0x629e03: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629e06: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x629e09: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629e0c: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629e0f: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629e12: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629e15: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629e18: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629e1b: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629e1e: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629e21: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629e24: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x629e27: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x629e2a: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629e2d: call 0x629b9c
  esp-=4; W32(esp,0x629e32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00629b9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00629e32:;
  // 0x629e32: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629e35: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x629e37: call 0x63b32c
  esp-=4; W32(esp,0x629e3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629e3c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x629e3e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629e3f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x629e40: ret 0x34
  esp+=56u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00629e43(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629e43: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629e44: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629e46: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629e49: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629e4a: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629e4d: call 0x63b0ff
  esp-=4; W32(esp,0x629e52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629e52: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629e54: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629e57: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629e5a: call 0x63b111
  esp-=4; W32(esp,0x629e5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629e5f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629e61: jl 0x629e92
  if ((((fr>>31)&1u))) goto L_00629e92;
  // 0x629e63: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629e66: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x629e69: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629e6c: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629e6f: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629e72: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629e75: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629e78: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629e7b: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629e7e: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629e81: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629e84: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x629e87: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x629e8a: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629e8d: call 0x629b9c
  esp-=4; W32(esp,0x629e92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00629b9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00629e92:;
  // 0x629e92: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629e95: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x629e97: call 0x63b32c
  esp-=4; W32(esp,0x629e9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629e9c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x629e9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629e9f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x629ea0: ret 0x34
  esp+=56u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00629ea3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629ea3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629ea4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629ea6: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629ea9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629eaa: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629ead: call 0x63b337
  esp-=4; W32(esp,0x629eb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629eb2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x629eb4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629eb6: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629eb9: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629ebc: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629ebf: call 0x63b371
  esp-=4; W32(esp,0x629ec4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629ec4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629ec6: jl 0x629ef7
  if ((((fr>>31)&1u))) goto L_00629ef7;
  // 0x629ec8: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x629ecb: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629ece: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x629ed1: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629ed4: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629ed7: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629eda: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629edd: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629ee0: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629ee3: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629ee6: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629ee9: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x629eec: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x629eef: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629ef2: call 0x629b9c
  esp-=4; W32(esp,0x629ef7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00629b9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00629ef7:;
  // 0x629ef7: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629efa: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x629efc: call 0x63b344
  esp-=4; W32(esp,0x629f01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629f01: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x629f03: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629f04: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x629f05: ret 0x38
  esp+=60u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00629f08(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629f08: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629f09: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629f0b: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629f0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629f0f: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629f12: call 0x63b337
  esp-=4; W32(esp,0x629f17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b337(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629f17: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629f19: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x629f1b: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629f1e: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629f21: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629f24: call 0x63b371
  esp-=4; W32(esp,0x629f29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b371(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629f29: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629f2b: jl 0x629f5c
  if ((((fr>>31)&1u))) goto L_00629f5c;
  // 0x629f2d: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x629f30: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629f33: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x629f36: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629f39: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629f3c: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629f3f: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629f42: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629f45: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629f48: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629f4b: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629f4e: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x629f51: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x629f54: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629f57: call 0x629b9c
  esp-=4; W32(esp,0x629f5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00629b9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00629f5c:;
  // 0x629f5c: lea ecx, [ebp - 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x629f5f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x629f61: call 0x63b344
  esp-=4; W32(esp,0x629f66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b344(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629f66: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x629f68: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629f69: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x629f6a: ret 0x38
  esp+=60u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00629f9d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x629f9d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x629f9e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x629fa0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x629fa3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x629fa4: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629fa7: call 0x63b0ff
  esp-=4; W32(esp,0x629facu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b0ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629fac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x629fae: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x629fb1: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629fb4: call 0x63b111
  esp-=4; W32(esp,0x629fb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b111(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629fb9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x629fbb: jl 0x629ff2
  if ((((fr>>31)&1u))) goto L_00629ff2;
  // 0x629fbd: push dword ptr [ebp + 0x40]
  { uint32_t v=R32((uint32_t)(ebp+0x40u)); esp-=4; W32(esp,v); }
  // 0x629fc0: push dword ptr [ebp + 0x3c]
  { uint32_t v=R32((uint32_t)(ebp+0x3cu)); esp-=4; W32(esp,v); }
  // 0x629fc3: push dword ptr [ebp + 0x38]
  { uint32_t v=R32((uint32_t)(ebp+0x38u)); esp-=4; W32(esp,v); }
  // 0x629fc6: push dword ptr [ebp + 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0x34u)); esp-=4; W32(esp,v); }
  // 0x629fc9: push dword ptr [ebp + 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0x30u)); esp-=4; W32(esp,v); }
  // 0x629fcc: push dword ptr [ebp + 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0x2cu)); esp-=4; W32(esp,v); }
  // 0x629fcf: push dword ptr [ebp + 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0x28u)); esp-=4; W32(esp,v); }
  // 0x629fd2: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x629fd5: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x629fd8: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x629fdb: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x629fde: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x629fe1: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x629fe4: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x629fe7: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x629fea: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x629fed: call 0x629bdc
  esp-=4; W32(esp,0x629ff2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00629bdc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00629ff2:;
  // 0x629ff2: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x629ff5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x629ff7: call 0x63b32c
  esp-=4; W32(esp,0x629ffcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0063b32c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x629ffc: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x629ffe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x629fff: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x62a000: ret 0x3c
  esp+=64u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
