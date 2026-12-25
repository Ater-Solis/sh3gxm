#include "x86rt.h"
#include "x86_funcs.h"

void F_00642726(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x642726: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x642727: cld 
  c->df=0;
  // 0x642728: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x64272b: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x64272d: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x64272f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x642730: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x642731: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x642732: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00642737(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x642737: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x642738: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x64273a: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x64273d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64273e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64273f: mov edi, dword ptr [ebx + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x642742: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x642745: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x642747: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x642749: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x64274c: jne 0x642763
  if ((fr!=0)) goto L_00642763;
  // 0x64274e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x64274f: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x642752u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642752: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642754: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642755: je 0x64295c
  if ((fr==0)) goto L_0064295c;
  // 0x64275b: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x64275e: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x642760: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00642763:;
  // 0x642763: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x642766: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642768: mov ah, byte ptr [esi]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi)))&0xffu)<<8);
  // 0x64276a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x64276b: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64276f: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x642772: jne 0x642789
  if ((fa!=fb)) goto L_00642789;
  // 0x642774: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642775: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x642778u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642778: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64277a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64277b: je 0x64295c
  if ((fr==0)) goto L_0064295c;
  // 0x642781: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x642784: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x642786: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00642789:;
  // 0x642789: movzx eax, byte ptr [esi]
  eax=(uint32_t)(R8((uint32_t)(esi)));
  // 0x64278c: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x64278f: add dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x642792: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x642793: sub dword ptr [ebp - 8], 2
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x642797: jmp 0x642944
  goto L_00642944;
L_0064279c:;
  // 0x64279c: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6427a0: jne 0x6427b7
  if ((fa!=fb)) goto L_006427b7;
  // 0x6427a2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6427a3: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x6427a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6427a6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6427a8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6427a9: je 0x64295c
  if ((fr==0)) goto L_0064295c;
  // 0x6427af: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x6427b2: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6427b4: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_006427b7:;
  // 0x6427b7: movzx ecx, byte ptr [esi]
  ecx=(uint32_t)(R8((uint32_t)(esi)));
  // 0x6427ba: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6427bc: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6427bf: mov dword ptr [edx + 0x14], 0x50
  W32((uint32_t)(edx+0x14u),0x50u);
  // 0x6427c6: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6427c8: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6427ca: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6427cd: mov dword ptr [edx + 0x18], ecx
  W32((uint32_t)(edx+0x18u),ecx);
  // 0x6427d0: sar eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6427d3: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x6427d6: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6427d8: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6427db: mov dword ptr [ecx + 0x1c], eax
  W32((uint32_t)(ecx+0x1cu),eax);
  // 0x6427de: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6427e0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6427e2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6427e3: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6427e4: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x6427e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6427e7: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6427ea: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6427ed: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6427ee: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6427ef: jl 0x642808
  if (((int32_t)fa<(int32_t)fb)) goto L_00642808;
  // 0x6427f1: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6427f3: mov dword ptr [ecx + 0x14], 0x1e
  W32((uint32_t)(ecx+0x14u),0x1eu);
  // 0x6427fa: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6427fc: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x6427ff: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x642801: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642802: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x642804u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642804: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x642807: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00642808:;
  // 0x642808: lea eax, [ebx + eax*4 + 0x90]
  eax=(uint32_t)((uint32_t)(ebx+eax*4u+0x90u));
  // 0x64280f: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642812: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x642815: jne 0x642825
  if ((fa!=fb)) goto L_00642825;
  // 0x642817: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642818: call 0x64a948
  esp-=4; W32(esp,0x64281du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064a948(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64281d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64281e: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x642821: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x642823: mov eax, ecx
  eax=(uint32_t)(ecx);
L_00642825:;
  // 0x642825: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642827: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x64282a: mov dword ptr [ebp - 0x10], 0x6a10d8
  W32((uint32_t)(ebp+0xfffffff0u),0x6a10d8u);
L_00642831:;
  // 0x642831: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642833: cmp dword ptr [ebp - 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642836: je 0x642880
  if ((fa==fb)) goto L_00642880;
  // 0x642838: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64283b: jne 0x642852
  if ((fa!=fb)) goto L_00642852;
  // 0x64283d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x64283e: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x642841u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642841: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642843: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642844: je 0x64295c
  if ((fr==0)) goto L_0064295c;
  // 0x64284a: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x64284d: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x64284f: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00642852:;
  // 0x642852: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x642855: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642857: mov ah, byte ptr [esi]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi)))&0xffu)<<8);
  // 0x642859: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x64285a: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64285e: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x642861: jne 0x642878
  if ((fa!=fb)) goto L_00642878;
  // 0x642863: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642864: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x642867u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642867: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642869: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64286a: je 0x64295c
  if ((fr==0)) goto L_0064295c;
  // 0x642870: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x642873: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x642875: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00642878:;
  // 0x642878: movzx eax, byte ptr [esi]
  eax=(uint32_t)(R8((uint32_t)(esi)));
  // 0x64287b: add dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x64287e: jmp 0x6428a0
  goto L_006428a0;
L_00642880:;
  // 0x642880: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642883: jne 0x64289a
  if ((fa!=fb)) goto L_0064289a;
  // 0x642885: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642886: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x642889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642889: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64288b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64288c: je 0x64295c
  if ((fr==0)) goto L_0064295c;
  // 0x642892: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x642895: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x642897: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_0064289a:;
  // 0x64289a: movzx eax, byte ptr [esi]
  eax=(uint32_t)(R8((uint32_t)(esi)));
  // 0x64289d: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_006428a0:;
  // 0x6428a0: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6428a3: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6428a6: add dword ptr [ebp - 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x6428aa: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6428ac: mov dx, word ptr [ebp - 0xc]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffff4u)))&0xffffu);
  // 0x6428b0: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6428b3: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6428b4: cmp dword ptr [ebp - 0x10], 0x6a11d8
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x6a11d8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6428bb: mov word ptr [ecx + eax*2], dx
  W16((uint32_t)(ecx+eax*2u),(edx&0xffffu));
  // 0x6428bf: jl 0x642831
  if (((int32_t)fa<(int32_t)fb)) goto L_00642831;
  // 0x6428c5: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6428c7: cmp dword ptr [eax + 0x68], 2
  { uint32_t a=R32((uint32_t)(eax+0x68u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6428cb: jl 0x642936
  if (((int32_t)fa<(int32_t)fb)) goto L_00642936;
  // 0x6428cd: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6428d0: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x6428d3: mov dword ptr [ebp - 0xc], 8
  W32((uint32_t)(ebp+0xfffffff4u),0x8u);
  // 0x6428da: jmp 0x6428df
  goto L_006428df;
L_006428dc:;
  // 0x6428dc: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
L_006428df:;
  // 0x6428df: movzx edx, word ptr [ecx - 4]
  edx=(uint32_t)(R16((uint32_t)(ecx+0xfffffffcu)));
  // 0x6428e3: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6428e5: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6428e8: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x6428ea: movzx edx, word ptr [ecx - 2]
  edx=(uint32_t)(R16((uint32_t)(ecx+0xfffffffeu)));
  // 0x6428ee: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x6428f1: movzx edx, word ptr [ecx]
  edx=(uint32_t)(R16((uint32_t)(ecx)));
  // 0x6428f4: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x6428f7: movzx edx, word ptr [ecx + 2]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x2u)));
  // 0x6428fb: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x6428fe: movzx edx, word ptr [ecx + 4]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x4u)));
  // 0x642902: mov dword ptr [eax + 0x10], edx
  W32((uint32_t)(eax+0x10u),edx);
  // 0x642905: movzx edx, word ptr [ecx + 6]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x6u)));
  // 0x642909: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x64290c: movzx edx, word ptr [ecx + 8]
  edx=(uint32_t)(R16((uint32_t)(ecx+0x8u)));
  // 0x642910: mov dword ptr [eax + 0x18], edx
  W32((uint32_t)(eax+0x18u),edx);
  // 0x642913: movzx ecx, word ptr [ecx + 0xa]
  ecx=(uint32_t)(R16((uint32_t)(ecx+0xau)));
  // 0x642917: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x64291a: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x64291c: mov dword ptr [eax + 0x14], 0x5c
  W32((uint32_t)(eax+0x14u),0x5cu);
  // 0x642923: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x642925: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x642927: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642928: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x64292bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64292b: add dword ptr [ebp - 0x10], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x64292f: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x642932: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642933: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642934: jne 0x6428dc
  if (!zf) goto L_006428dc;
L_00642936:;
  // 0x642936: sub dword ptr [ebp - 8], 0x41
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x64293a: cmp dword ptr [ebp - 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64293e: je 0x642944
  if ((fa==fb)) goto L_00642944;
  // 0x642940: sub dword ptr [ebp - 8], 0x40
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
L_00642944:;
  // 0x642944: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642948: jg 0x64279c
  if (((int32_t)fa>(int32_t)fb)) goto L_0064279c;
  // 0x64294e: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x642951: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x642954: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x642956: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00642958:;
  // 0x642958: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x642959: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64295a: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x64295b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0064295c:;
  // 0x64295c: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x64295e: jmp 0x642958
  goto L_00642958;
}

void F_00642960(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x642960: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x642961: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x642963: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x642964: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x642967: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642968: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642969: mov esi, dword ptr [eax + 0x14]
  esi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x64296c: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x64296f: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x642971: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x642972: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642974: jne 0x642987
  if ((fr!=0)) goto L_00642987;
  // 0x642976: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x642977: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x64297au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64297a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64297c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64297d: je 0x6429f0
  if ((fr==0)) goto L_006429f0;
  // 0x64297f: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642981: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x642984: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00642987:;
  // 0x642987: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x642989: mov ch, byte ptr [edi]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi)))&0xffu)<<8);
  // 0x64298b: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x64298c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x64298d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64298f: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x642992: jne 0x6429a5
  if ((fr!=0)) goto L_006429a5;
  // 0x642994: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x642995: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x642998u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642998: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64299a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64299b: je 0x6429f0
  if ((fr==0)) goto L_006429f0;
  // 0x64299d: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x64299f: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6429a2: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_006429a5:;
  // 0x6429a5: movzx ecx, byte ptr [edi]
  ecx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x6429a8: add dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6429ab: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6429ac: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6429ad: cmp dword ptr [ebp - 4], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6429b1: je 0x6429c5
  if ((fa==fb)) goto L_006429c5;
  // 0x6429b3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6429b5: mov dword ptr [ecx + 0x14], 9
  W32((uint32_t)(ecx+0x14u),0x9u);
  // 0x6429bc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6429be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6429bf: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x6429c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6429c1: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6429c4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006429c5:;
  // 0x6429c5: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6429c7: jne 0x6429da
  if ((fr!=0)) goto L_006429da;
  // 0x6429c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6429ca: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x6429cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6429cd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6429cf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6429d0: je 0x6429f0
  if ((fr==0)) goto L_006429f0;
  // 0x6429d2: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6429d4: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6429d7: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_006429da:;
  // 0x6429da: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6429dc: mov ch, byte ptr [edi]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edi)))&0xffu)<<8);
  // 0x6429de: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6429df: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6429e0: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6429e2: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6429e5: jne 0x6429fc
  if ((fr!=0)) goto L_006429fc;
  // 0x6429e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6429e8: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x6429ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6429eb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6429ed: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6429ee: jne 0x6429f4
  if ((fr!=0)) goto L_006429f4;
L_006429f0:;
  // 0x6429f0: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6429f2: jmp 0x642a32
  goto L_00642a32;
L_006429f4:;
  // 0x6429f4: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6429f6: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6429f9: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_006429fc:;
  // 0x6429fc: movzx ecx, byte ptr [edi]
  ecx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x6429ff: add dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x642a02: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642a04: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x642a07: mov dword ptr [ecx + 0x14], 0x51
  W32((uint32_t)(ecx+0x14u),0x51u);
  // 0x642a0e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642a10: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x642a13: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642a15: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x642a17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x642a18: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x642a1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642a1b: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x642a1e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642a1f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642a20: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x642a23: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x642a24: mov dword ptr [ecx + 0xfc], eax
  W32((uint32_t)(ecx+0xfcu),eax);
  // 0x642a2a: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x642a2b: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x642a2d: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x642a30: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00642a32:;
  // 0x642a32: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x642a33: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x642a34: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x642a35: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x642a36: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00642a37(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x642a37: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x642a38: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x642a3a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x642a3b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642a3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642a3d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x642a40: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x642a41: mov edi, dword ptr [esi + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x642a44: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x642a47: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x642a49: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x642a4b: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x642a4e: jne 0x642a61
  if ((fr!=0)) goto L_00642a61;
  // 0x642a50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642a51: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x642a54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642a54: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642a56: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642a57: je 0x642a7b
  if ((fr==0)) goto L_00642a7b;
  // 0x642a59: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x642a5c: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x642a5e: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00642a61:;
  // 0x642a61: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x642a64: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642a66: mov ah, byte ptr [ebx]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ebx)))&0xffu)<<8);
  // 0x642a68: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x642a69: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642a6d: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x642a70: jne 0x642a87
  if ((fa!=fb)) goto L_00642a87;
  // 0x642a72: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642a73: call dword ptr [edi + 0xc]
  { uint32_t t=R32((uint32_t)(edi+0xcu)); esp-=4; W32(esp,0x642a76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642a76: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642a78: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642a79: jne 0x642a7f
  if ((fr!=0)) goto L_00642a7f;
L_00642a7b:;
  // 0x642a7b: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x642a7d: jmp 0x642ace
  goto L_00642ace;
L_00642a7f:;
  // 0x642a7f: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x642a82: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x642a84: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00642a87:;
  // 0x642a87: movzx eax, byte ptr [ebx]
  eax=(uint32_t)(R8((uint32_t)(ebx)));
  // 0x642a8a: add dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x642a8d: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642a8f: mov dword ptr [eax + 0x14], 0x5a
  W32((uint32_t)(eax+0x14u),0x5au);
  // 0x642a96: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642a98: mov ecx, dword ptr [esi + 0x178]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x178u)));
  // 0x642a9e: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x642aa1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642aa3: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x642aa6: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x642aa9: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642aab: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x642aad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642aae: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x642ab1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642ab1: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x642ab4: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x642ab7: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x642ab8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642ab9: add ecx, -2
  { uint32_t a=ecx, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x642abc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x642abd: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x642abf: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x642ac2: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x642ac5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642ac6: call dword ptr [eax + 0x10]
  { uint32_t t=R32((uint32_t)(eax+0x10u)); esp-=4; W32(esp,0x642ac9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642ac9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x642acc: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00642ace:;
  // 0x642ace: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x642acf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x642ad0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x642ad1: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x642ad2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00642ad3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x642ad3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x642ad4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x642ad6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x642ad7: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x642ada: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642adb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642adc: mov esi, dword ptr [eax + 0x14]
  esi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x642adf: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x642ae2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x642ae3: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642ae5: jmp 0x642af5
  goto L_00642af5;
L_00642ae7:;
  // 0x642ae7: mov ecx, dword ptr [eax + 0x190]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x190u)));
  // 0x642aed: inc dword ptr [ecx + 0x58]
  { uint32_t r=(R32((uint32_t)(ecx+0x58u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x58u),r); }
L_00642af0:;
  // 0x642af0: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x642af2: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
L_00642af5:;
  // 0x642af5: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x642af7: jne 0x642b0a
  if ((fr!=0)) goto L_00642b0a;
  // 0x642af9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x642afa: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x642afdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642afd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642aff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642b00: je 0x642b4c
  if ((fr==0)) goto L_00642b4c;
  // 0x642b02: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x642b05: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642b07: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
L_00642b0a:;
  // 0x642b0a: movzx ecx, byte ptr [edi]
  ecx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x642b0d: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x642b0e: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x642b0f: cmp ecx, 0xff
  { uint32_t a=ecx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642b15: jne 0x642ae7
  if ((fa!=fb)) goto L_00642ae7;
L_00642b17:;
  // 0x642b17: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x642b19: jne 0x642b2c
  if ((fr!=0)) goto L_00642b2c;
  // 0x642b1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x642b1c: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x642b1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642b1f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642b21: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642b22: je 0x642b4c
  if ((fr==0)) goto L_00642b4c;
  // 0x642b24: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642b26: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x642b29: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00642b2c:;
  // 0x642b2c: movzx ecx, byte ptr [edi]
  ecx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x642b2f: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x642b30: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x642b31: cmp ecx, 0xff
  { uint32_t a=ecx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642b37: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x642b3a: je 0x642b17
  if ((fa==fb)) goto L_00642b17;
  // 0x642b3c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x642b3e: jne 0x642b50
  if ((fr!=0)) goto L_00642b50;
  // 0x642b40: mov ecx, dword ptr [eax + 0x190]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x190u)));
  // 0x642b46: add dword ptr [ecx + 0x58], 2
  { uint32_t a=R32((uint32_t)(ecx+0x58u)), b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx+0x58u),r); }
  // 0x642b4a: jmp 0x642af0
  goto L_00642af0;
L_00642b4c:;
  // 0x642b4c: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x642b4e: jmp 0x642ba5
  goto L_00642ba5;
L_00642b50:;
  // 0x642b50: mov edx, dword ptr [eax + 0x190]
  edx=(uint32_t)(R32((uint32_t)(eax+0x190u)));
  // 0x642b56: cmp dword ptr [edx + 0x58], 0
  { uint32_t a=R32((uint32_t)(edx+0x58u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642b5a: je 0x642b98
  if ((fa==fb)) goto L_00642b98;
  // 0x642b5c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642b5e: mov dword ptr [ecx + 0x14], 0x70
  W32((uint32_t)(ecx+0x14u),0x70u);
  // 0x642b65: mov ecx, dword ptr [eax + 0x190]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x190u)));
  // 0x642b6b: mov ecx, dword ptr [ecx + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x58u)));
  // 0x642b6e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642b70: mov dword ptr [edx + 0x18], ecx
  W32((uint32_t)(edx+0x18u),ecx);
  // 0x642b73: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642b75: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x642b78: mov dword ptr [ecx + 0x1c], edx
  W32((uint32_t)(ecx+0x1cu),edx);
  // 0x642b7b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642b7d: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x642b7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x642b80: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x642b83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642b83: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x642b86: mov eax, dword ptr [eax + 0x190]
  eax=(uint32_t)(R32((uint32_t)(eax+0x190u)));
  // 0x642b8c: and dword ptr [eax + 0x58], 0
  { uint32_t r=R32((uint32_t)(eax+0x58u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x58u),r); }
  // 0x642b90: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x642b93: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642b94: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642b95: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_00642b98:;
  // 0x642b98: mov dword ptr [eax + 0x178], ecx
  W32((uint32_t)(eax+0x178u),ecx);
  // 0x642b9e: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x642ba0: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x642ba3: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00642ba5:;
  // 0x642ba5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x642ba6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x642ba7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x642ba8: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x642ba9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00642baa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x642baa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x642bab: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x642bad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x642bae: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x642bb1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642bb2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642bb3: mov esi, dword ptr [eax + 0x14]
  esi=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x642bb6: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x642bb9: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x642bbb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x642bbc: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642bbe: jne 0x642bd1
  if ((fr!=0)) goto L_00642bd1;
  // 0x642bc0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x642bc1: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x642bc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642bc4: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642bc6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642bc7: je 0x642be6
  if ((fr==0)) goto L_00642be6;
  // 0x642bc9: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642bcb: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x642bce: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00642bd1:;
  // 0x642bd1: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x642bd4: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x642bd5: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x642bd6: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x642bd8: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x642bdb: jne 0x642bf5
  if ((fr!=0)) goto L_00642bf5;
  // 0x642bdd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x642bde: call dword ptr [esi + 0xc]
  { uint32_t t=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,0x642be1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642be1: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642be3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642be4: jne 0x642bea
  if ((fr!=0)) goto L_00642bea;
L_00642be6:;
  // 0x642be6: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x642be8: jmp 0x642c3c
  goto L_00642c3c;
L_00642bea:;
  // 0x642bea: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642bec: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x642bef: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x642bf2: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_00642bf5:;
  // 0x642bf5: movzx ecx, byte ptr [edi]
  ecx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x642bf8: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x642bf9: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x642bfa: cmp edx, 0xff
  { uint32_t a=edx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642c00: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x642c03: jne 0x642c0d
  if ((fa!=fb)) goto L_00642c0d;
  // 0x642c05: cmp ecx, 0xd8
  { uint32_t a=ecx, b=0xd8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642c0b: je 0x642c2f
  if ((fa==fb)) goto L_00642c2f;
L_00642c0d:;
  // 0x642c0d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642c0f: mov dword ptr [ecx + 0x14], 0x34
  W32((uint32_t)(ecx+0x14u),0x34u);
  // 0x642c16: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642c18: mov dword ptr [ecx + 0x18], edx
  W32((uint32_t)(ecx+0x18u),edx);
  // 0x642c1b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642c1d: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x642c20: mov dword ptr [ecx + 0x1c], edx
  W32((uint32_t)(ecx+0x1cu),edx);
  // 0x642c23: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642c25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x642c26: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x642c28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642c28: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x642c2b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642c2c: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_00642c2f:;
  // 0x642c2f: mov dword ptr [eax + 0x178], ecx
  W32((uint32_t)(eax+0x178u),ecx);
  // 0x642c35: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x642c37: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x642c3a: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00642c3c:;
  // 0x642c3c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x642c3d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x642c3e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x642c3f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x642c40: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00642c41(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x642c41: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642c42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642c43: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x642c47: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x642c48: mov edi, 0xdb
  edi=(uint32_t)(0xdbu);
L_00642c4d:;
  // 0x642c4d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x642c4f: cmp dword ptr [esi + 0x178], ebx
  { uint32_t a=R32((uint32_t)(esi+0x178u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642c55: jne 0x642c78
  if ((fa!=fb)) goto L_00642c78;
  // 0x642c57: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x642c5d: cmp byte ptr [eax + 0x50], bl
  { uint32_t a=R8((uint32_t)(eax+0x50u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642c60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642c61: jne 0x642c6a
  if ((fa!=fb)) goto L_00642c6a;
  // 0x642c63: call 0x642baa
  esp-=4; W32(esp,0x642c68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00642baa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x642c68: jmp 0x642c6f
  goto L_00642c6f;
L_00642c6a:;
  // 0x642c6a: call 0x642ad3
  esp-=4; W32(esp,0x642c6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00642ad3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00642c6f:;
  // 0x642c6f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642c71: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642c72: je 0x642e28
  if ((fr==0)) goto L_00642e28;
L_00642c78:;
  // 0x642c78: mov eax, dword ptr [esi + 0x178]
  eax=(uint32_t)(R32((uint32_t)(esi+0x178u)));
  // 0x642c7e: cmp eax, 0xcf
  { uint32_t a=eax, b=0xcfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642c83: jg 0x642d1f
  if (((int32_t)fa>(int32_t)fb)) goto L_00642d1f;
  // 0x642c89: cmp eax, 0xcd
  { uint32_t a=eax, b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642c8e: jge 0x642d14
  if (((int32_t)fa>=(int32_t)fb)) goto L_00642d14;
  // 0x642c94: cmp eax, 0xc8
  { uint32_t a=eax, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642c99: jg 0x642ce6
  if (((int32_t)fa>(int32_t)fb)) goto L_00642ce6;
  // 0x642c9b: cmp eax, 0xc5
  { uint32_t a=eax, b=0xc5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642ca0: jge 0x642d14
  if (((int32_t)fa>=(int32_t)fb)) goto L_00642d14;
  // 0x642ca2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x642ca4: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x642ca5: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642ca7: je 0x642d76
  if ((fa==fb)) goto L_00642d76;
  // 0x642cad: cmp eax, 0xbf
  { uint32_t a=eax, b=0xbfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642cb2: jle 0x642d50
  if (((int32_t)fa<=(int32_t)fb)) goto L_00642d50;
  // 0x642cb8: cmp eax, 0xc1
  { uint32_t a=eax, b=0xc1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642cbd: jle 0x642ce3
  if (((int32_t)fa<=(int32_t)fb)) goto L_00642ce3;
  // 0x642cbf: cmp eax, 0xc2
  { uint32_t a=eax, b=0xc2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642cc4: je 0x642ce0
  if ((fa==fb)) goto L_00642ce0;
  // 0x642cc6: cmp eax, 0xc3
  { uint32_t a=eax, b=0xc3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642ccb: je 0x642d14
  if ((fa==fb)) goto L_00642d14;
  // 0x642ccd: cmp eax, 0xc4
  { uint32_t a=eax, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642cd2: jne 0x642d50
  if ((fa!=fb)) goto L_00642d50;
  // 0x642cd4: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x642cd6: call 0x6424a3
  esp-=4; W32(esp,0x642cdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006424a3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x642cdb: jmp 0x642dec
  goto L_00642dec;
L_00642ce0:;
  // 0x642ce0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642ce1: jmp 0x642d0a
  goto L_00642d0a;
L_00642ce3:;
  // 0x642ce3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642ce4: jmp 0x642d08
  goto L_00642d08;
L_00642ce6:;
  // 0x642ce6: sub eax, 0xc9
  { uint32_t a=eax, b=0xc9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x642ceb: je 0x642d06
  if ((fa==fb)) goto L_00642d06;
  // 0x642ced: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642cee: je 0x642d00
  if (zf) goto L_00642d00;
  // 0x642cf0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642cf1: je 0x642d14
  if (zf) goto L_00642d14;
  // 0x642cf3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642cf4: jne 0x642d50
  if (!zf) goto L_00642d50;
  // 0x642cf6: call 0x64234c
  esp-=4; W32(esp,0x642cfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064234c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x642cfb: jmp 0x642dec
  goto L_00642dec;
L_00642d00:;
  // 0x642d00: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x642d02: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x642d03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x642d04: jmp 0x642d0a
  goto L_00642d0a;
L_00642d06:;
  // 0x642d06: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_00642d08:;
  // 0x642d08: xor cl, cl
  { uint32_t r=(ecx&0xffu)^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00642d0a:;
  // 0x642d0a: call 0x6419e9
  esp-=4; W32(esp,0x642d0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006419e9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x642d0f: jmp 0x642deb
  goto L_00642deb;
L_00642d14:;
  // 0x642d14: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642d16: mov dword ptr [eax + 0x14], 0x3b
  W32((uint32_t)(eax+0x14u),0x3bu);
  // 0x642d1d: jmp 0x642d59
  goto L_00642d59;
L_00642d1f:;
  // 0x642d1f: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642d21: jg 0x642d9e
  if (((int32_t)fa>(int32_t)fb)) goto L_00642d9e;
  // 0x642d23: je 0x642d95
  if ((fa==fb)) goto L_00642d95;
  // 0x642d25: cmp eax, 0xd0
  { uint32_t a=eax, b=0xd0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642d2a: jl 0x642d50
  if (((int32_t)fa<(int32_t)fb)) goto L_00642d50;
  // 0x642d2c: cmp eax, 0xd7
  { uint32_t a=eax, b=0xd7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642d31: jle 0x642d76
  if (((int32_t)fa<=(int32_t)fb)) goto L_00642d76;
  // 0x642d33: cmp eax, 0xd8
  { uint32_t a=eax, b=0xd8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642d38: je 0x642d6f
  if ((fa==fb)) goto L_00642d6f;
  // 0x642d3a: cmp eax, 0xd9
  { uint32_t a=eax, b=0xd9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642d3f: je 0x642e10
  if ((fa==fb)) goto L_00642e10;
  // 0x642d45: cmp eax, 0xda
  { uint32_t a=eax, b=0xdau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642d4a: je 0x642dfc
  if ((fa==fb)) goto L_00642dfc;
L_00642d50:;
  // 0x642d50: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642d52: mov dword ptr [eax + 0x14], 0x43
  W32((uint32_t)(eax+0x14u),0x43u);
L_00642d59:;
  // 0x642d59: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642d5b: mov ecx, dword ptr [esi + 0x178]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x178u)));
  // 0x642d61: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x642d64: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642d66: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642d67: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x642d69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00642d69:;
  // 0x642d69: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642d6a: jmp 0x642df0
  goto L_00642df0;
L_00642d6f:;
  // 0x642d6f: call 0x64195b
  esp-=4; W32(esp,0x642d74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064195b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x642d74: jmp 0x642dec
  goto L_00642dec;
L_00642d76:;
  // 0x642d76: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642d78: mov dword ptr [eax + 0x14], 0x5b
  W32((uint32_t)(eax+0x14u),0x5bu);
  // 0x642d7f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642d81: mov ecx, dword ptr [esi + 0x178]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x178u)));
  // 0x642d87: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x642d8a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642d8c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x642d8e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642d8f: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x642d92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642d92: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642d93: jmp 0x642d69
  goto L_00642d69;
L_00642d95:;
  // 0x642d95: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x642d97: call 0x642737
  esp-=4; W32(esp,0x642d9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00642737(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x642d9c: jmp 0x642dec
  goto L_00642dec;
L_00642d9e:;
  // 0x642d9e: cmp eax, 0xdc
  { uint32_t a=eax, b=0xdcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642da3: je 0x642de5
  if ((fa==fb)) goto L_00642de5;
  // 0x642da5: cmp eax, 0xdd
  { uint32_t a=eax, b=0xddu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642daa: je 0x642ddd
  if ((fa==fb)) goto L_00642ddd;
  // 0x642dac: cmp eax, 0xdf
  { uint32_t a=eax, b=0xdfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642db1: jle 0x642d50
  if (((int32_t)fa<=(int32_t)fb)) goto L_00642d50;
  // 0x642db3: cmp eax, 0xef
  { uint32_t a=eax, b=0xefu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642db8: jle 0x642dcd
  if (((int32_t)fa<=(int32_t)fb)) goto L_00642dcd;
  // 0x642dba: cmp eax, 0xfe
  { uint32_t a=eax, b=0xfeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642dbf: jne 0x642d50
  if ((fa!=fb)) goto L_00642d50;
  // 0x642dc1: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x642dc7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642dc8: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x642dcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642dcb: jmp 0x642deb
  goto L_00642deb;
L_00642dcd:;
  // 0x642dcd: mov ecx, dword ptr [esi + 0x190]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x642dd3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642dd4: call dword ptr [ecx + eax*4 - 0x370]
  { uint32_t t=R32((uint32_t)(ecx+eax*4u+0xfffffc90u)); esp-=4; W32(esp,0x642ddbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642ddb: jmp 0x642deb
  goto L_00642deb;
L_00642ddd:;
  // 0x642ddd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642dde: call 0x642960
  esp-=4; W32(esp,0x642de3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00642960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x642de3: jmp 0x642deb
  goto L_00642deb;
L_00642de5:;
  // 0x642de5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642de6: call 0x642a37
  esp-=4; W32(esp,0x642debu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00642a37(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00642deb:;
  // 0x642deb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00642dec:;
  // 0x642dec: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642dee: je 0x642e28
  if ((fr==0)) goto L_00642e28;
L_00642df0:;
  // 0x642df0: and dword ptr [esi + 0x178], 0
  { uint32_t r=R32((uint32_t)(esi+0x178u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x178u),r); }
  // 0x642df7: jmp 0x642c4d
  goto L_00642c4d;
L_00642dfc:;
  // 0x642dfc: call 0x641ce4
  esp-=4; W32(esp,0x642e01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00641ce4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x642e01: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642e03: je 0x642e28
  if ((fr==0)) goto L_00642e28;
  // 0x642e05: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642e07: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00642e08:;
  // 0x642e08: mov dword ptr [esi + 0x178], ebx
  W32((uint32_t)(esi+0x178u),ebx);
  // 0x642e0e: jmp 0x642e2a
  goto L_00642e2a;
L_00642e10:;
  // 0x642e10: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642e12: mov dword ptr [eax + 0x14], 0x54
  W32((uint32_t)(eax+0x14u),0x54u);
  // 0x642e19: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642e1b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x642e1d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642e1e: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x642e21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642e21: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642e22: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642e23: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x642e25: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x642e26: jmp 0x642e08
  goto L_00642e08;
L_00642e28:;
  // 0x642e28: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00642e2a:;
  // 0x642e2a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x642e2b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x642e2c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x642e2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00642e2e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x642e2e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642e2f: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x642e33: cmp dword ptr [esi + 0x178], 0
  { uint32_t a=R32((uint32_t)(esi+0x178u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642e3a: jne 0x642e47
  if ((fa!=fb)) goto L_00642e47;
  // 0x642e3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642e3d: call 0x642ad3
  esp-=4; W32(esp,0x642e42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00642ad3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x642e42: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642e44: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642e45: je 0x642ea8
  if ((fr==0)) goto L_00642ea8;
L_00642e47:;
  // 0x642e47: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x642e4d: mov eax, dword ptr [eax + 0x54]
  eax=(uint32_t)(R32((uint32_t)(eax+0x54u)));
  // 0x642e50: lea ecx, [eax + 0xd0]
  ecx=(uint32_t)((uint32_t)(eax+0xd0u));
  // 0x642e56: cmp dword ptr [esi + 0x178], ecx
  { uint32_t a=R32((uint32_t)(esi+0x178u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642e5c: jne 0x642e9a
  if ((fa!=fb)) goto L_00642e9a;
  // 0x642e5e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642e60: mov dword ptr [eax + 0x14], 0x61
  W32((uint32_t)(eax+0x14u),0x61u);
  // 0x642e67: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x642e6d: mov eax, dword ptr [eax + 0x54]
  eax=(uint32_t)(R32((uint32_t)(eax+0x54u)));
  // 0x642e70: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642e72: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x642e75: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642e77: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x642e79: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642e7a: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x642e7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642e7d: and dword ptr [esi + 0x178], 0
  { uint32_t r=R32((uint32_t)(esi+0x178u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x178u),r); }
  // 0x642e84: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642e85: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00642e86:;
  // 0x642e86: mov esi, dword ptr [esi + 0x190]
  esi=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x642e8c: mov eax, dword ptr [esi + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x642e8f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642e90: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642e93: mov dword ptr [esi + 0x54], eax
  W32((uint32_t)(esi+0x54u),eax);
  // 0x642e96: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x642e98: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x642e99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00642e9a:;
  // 0x642e9a: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x642e9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x642e9e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642e9f: call dword ptr [ecx + 0x14]
  { uint32_t t=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,0x642ea2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642ea2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642ea4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642ea5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642ea6: jne 0x642e86
  if ((fr!=0)) goto L_00642e86;
L_00642ea8:;
  // 0x642ea8: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x642eaa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x642eab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00642eac(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x642eac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x642ead: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x642eae: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x642eb2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642eb3: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x642eb7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642eb9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x642eba: mov edi, dword ptr [esi + 0x178]
  edi=(uint32_t)(R32((uint32_t)(esi+0x178u)));
  // 0x642ec0: mov dword ptr [eax + 0x14], 0x75
  W32((uint32_t)(eax+0x14u),0x75u);
  // 0x642ec7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642ec9: mov dword ptr [eax + 0x18], edi
  W32((uint32_t)(eax+0x18u),edi);
  // 0x642ecc: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642ece: mov dword ptr [eax + 0x1c], ebp
  W32((uint32_t)(eax+0x1cu),ebp);
  // 0x642ed1: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642ed3: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x642ed5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642ed6: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x642ed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642ed9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642eda: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642edb: mov ebx, 0xd0
  ebx=(uint32_t)(0xd0u);
L_00642ee0:;
  // 0x642ee0: cmp edi, 0xc0
  { uint32_t a=edi, b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642ee6: jge 0x642ef2
  if (((int32_t)fa>=(int32_t)fb)) goto L_00642ef2;
L_00642ee8:;
  // 0x642ee8: mov dword ptr [esp + 0x14], 2
  W32((uint32_t)(esp+0x14u),0x2u);
  // 0x642ef0: jmp 0x642f3f
  goto L_00642f3f;
L_00642ef2:;
  // 0x642ef2: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642ef4: jl 0x642f37
  if (((int32_t)fa<(int32_t)fb)) goto L_00642f37;
  // 0x642ef6: cmp edi, 0xd7
  { uint32_t a=edi, b=0xd7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642efc: jg 0x642f37
  if (((int32_t)fa>(int32_t)fb)) goto L_00642f37;
  // 0x642efe: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x642f00: lea ecx, [ebp + 1]
  ecx=(uint32_t)((uint32_t)(ebp+0x1u));
  // 0x642f03: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x642f04: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x642f06: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x642f08: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642f0a: je 0x642f37
  if ((fa==fb)) goto L_00642f37;
  // 0x642f0c: lea ecx, [ebp + 2]
  ecx=(uint32_t)((uint32_t)(ebp+0x2u));
  // 0x642f0f: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x642f11: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x642f13: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642f15: je 0x642f37
  if ((fa==fb)) goto L_00642f37;
  // 0x642f17: lea ecx, [ebp - 1]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffffu));
  // 0x642f1a: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x642f1c: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x642f1e: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642f20: je 0x642ee8
  if ((fa==fb)) goto L_00642ee8;
  // 0x642f22: lea ecx, [ebp - 2]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffffeu));
  // 0x642f25: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x642f27: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x642f29: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x642f2b: je 0x642ee8
  if ((fa==fb)) goto L_00642ee8;
  // 0x642f2d: mov dword ptr [esp + 0x14], 1
  W32((uint32_t)(esp+0x14u),0x1u);
  // 0x642f35: jmp 0x642f3f
  goto L_00642f3f;
L_00642f37:;
  // 0x642f37: mov dword ptr [esp + 0x14], 3
  W32((uint32_t)(esp+0x14u),0x3u);
L_00642f3f:;
  // 0x642f3f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642f41: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x642f45: mov dword ptr [eax + 0x14], 0x60
  W32((uint32_t)(eax+0x14u),0x60u);
  // 0x642f4c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642f4e: mov dword ptr [eax + 0x18], edi
  W32((uint32_t)(eax+0x18u),edi);
  // 0x642f51: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642f53: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x642f56: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x642f58: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x642f5a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642f5b: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x642f5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642f5e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x642f62: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642f63: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642f64: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642f65: je 0x642f8d
  if (zf) goto L_00642f8d;
  // 0x642f67: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642f68: je 0x642f73
  if (zf) goto L_00642f73;
  // 0x642f6a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x642f6b: jne 0x642ee0
  if (!zf) goto L_00642ee0;
  // 0x642f71: jmp 0x642f94
  goto L_00642f94;
L_00642f73:;
  // 0x642f73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642f74: call 0x642ad3
  esp-=4; W32(esp,0x642f79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00642ad3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x642f79: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x642f7b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x642f7c: je 0x642f89
  if ((fr==0)) goto L_00642f89;
  // 0x642f7e: mov edi, dword ptr [esi + 0x178]
  edi=(uint32_t)(R32((uint32_t)(esi+0x178u)));
  // 0x642f84: jmp 0x642ee0
  goto L_00642ee0;
L_00642f89:;
  // 0x642f89: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x642f8b: jmp 0x642f96
  goto L_00642f96;
L_00642f8d:;
  // 0x642f8d: and dword ptr [esi + 0x178], 0
  { uint32_t r=R32((uint32_t)(esi+0x178u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x178u),r); }
L_00642f94:;
  // 0x642f94: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00642f96:;
  // 0x642f96: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x642f97: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x642f98: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x642f99: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x642f9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00642f9b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x642f9b: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x642f9f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x642fa1: mov dword ptr [eax + 0xc4], ecx
  W32((uint32_t)(eax+0xc4u),ecx);
  // 0x642fa7: mov dword ptr [eax + 0x7c], ecx
  W32((uint32_t)(eax+0x7cu),ecx);
  // 0x642faa: mov dword ptr [eax + 0x178], ecx
  W32((uint32_t)(eax+0x178u),ecx);
  // 0x642fb0: add eax, 0x190
  { uint32_t a=eax, b=0x190u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x642fb5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642fb7: mov byte ptr [edx + 0x50], cl
  W8((uint32_t)(edx+0x50u),(ecx&0xffu));
  // 0x642fba: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642fbc: mov byte ptr [edx + 0x51], cl
  W8((uint32_t)(edx+0x51u),(ecx&0xffu));
  // 0x642fbf: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x642fc1: mov dword ptr [eax + 0x58], ecx
  W32((uint32_t)(eax+0x58u),ecx);
  // 0x642fc4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00642fc5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x642fc5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642fc6: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x642fca: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x642fcd: push 0x5c
  { uint32_t v=0x5cu; esp-=4; W32(esp,v); }
  // 0x642fcf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x642fd1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x642fd2: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x642fd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x642fd4: mov dword ptr [esi + 0x190], eax
  W32((uint32_t)(esi+0x190u),eax);
  // 0x642fda: mov dword ptr [eax], 0x642f9b
  W32((uint32_t)(eax),0x642f9bu);
  // 0x642fe0: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x642fe6: mov dword ptr [eax + 4], 0x642c41
  W32((uint32_t)(eax+0x4u),0x642c41u);
  // 0x642fed: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x642ff3: mov dword ptr [eax + 8], 0x642e2e
  W32((uint32_t)(eax+0x8u),0x642e2eu);
  // 0x642ffa: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x643000: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643003: mov ecx, 0x642a37
  ecx=(uint32_t)(0x642a37u);
  // 0x643008: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x64300a: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x64300d: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
L_0064300e:;
  // 0x64300e: mov edx, dword ptr [esi + 0x190]
  edx=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x643014: mov dword ptr [eax + edx], ecx
  W32((uint32_t)(eax+edx),ecx);
  // 0x643017: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64301a: cmp eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64301d: jl 0x64300e
  if (((int32_t)fa<(int32_t)fb)) goto L_0064300e;
  // 0x64301f: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x643025: mov dword ptr [eax + 0x10], 0x641f96
  W32((uint32_t)(eax+0x10u),0x641f96u);
  // 0x64302c: mov eax, dword ptr [esi + 0x190]
  eax=(uint32_t)(R32((uint32_t)(esi+0x190u)));
  // 0x643032: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643033: mov dword ptr [eax + 0x48], 0x6421d2
  W32((uint32_t)(eax+0x48u),0x6421d2u);
  // 0x64303a: call 0x642f9b
  esp-=4; W32(esp,0x64303fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00642f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64303f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643040: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643041: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643042(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643042: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643043: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x643047: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x643049: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64304a: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x64304du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x64304d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64304e: call 0x64a92d
  esp-=4; W32(esp,0x643053u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064a92d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643053: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643054: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643055: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x643057: call 0x666dc9
  esp-=4; W32(esp,0x64305cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666dc9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64305c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64305d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x64305e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x643060: sub esp, 0xc8
  { uint32_t a=esp, b=0xc8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643066: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x643069: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x64306b: lea edx, [ebp - 0xc8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x643071: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x643072: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643073: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x643076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x643076: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643077: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643078: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x643079: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064307a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64307a: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x64307e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643080: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x643084: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643085: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x643087: jge 0x64309f
  if ((!((fr>>31)&1u))) goto L_0064309f;
  // 0x643089: cmp dword ptr [esi + 0x6c], 0
  { uint32_t a=R32((uint32_t)(esi+0x6cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64308d: je 0x643095
  if ((fa==fb)) goto L_00643095;
  // 0x64308f: cmp dword ptr [esi + 0x68], 3
  { uint32_t a=R32((uint32_t)(esi+0x68u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643093: jl 0x64309a
  if (((int32_t)fa<(int32_t)fb)) goto L_0064309a;
L_00643095:;
  // 0x643095: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643096: call dword ptr [esi + 8]
  { uint32_t t=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,0x643099u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x643099: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064309a:;
  // 0x64309a: inc dword ptr [esi + 0x6c]
  { uint32_t r=(R32((uint32_t)(esi+0x6cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x6cu),r); }
  // 0x64309d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64309e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0064309f:;
  // 0x64309f: cmp dword ptr [esi + 0x68], ecx
  { uint32_t a=R32((uint32_t)(esi+0x68u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6430a2: jl 0x6430a9
  if (((int32_t)fa<(int32_t)fb)) goto L_006430a9;
  // 0x6430a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6430a5: call dword ptr [esi + 8]
  { uint32_t t=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,0x6430a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6430a8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006430a9:;
  // 0x6430a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6430aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006430ab(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6430ab: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x6430af: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6430b1: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x6430b4: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6430b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6430b7: jle 0x6430c6
  if (((fr==0||((fr>>31)&1u)))) goto L_006430c6;
  // 0x6430b9: cmp edx, dword ptr [eax + 0x74]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x74u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6430bc: jg 0x6430c6
  if (((int32_t)fa>(int32_t)fb)) goto L_006430c6;
  // 0x6430be: mov ecx, dword ptr [eax + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x6430c1: mov ecx, dword ptr [ecx + edx*4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x6430c4: jmp 0x6430e5
  goto L_006430e5;
L_006430c6:;
  // 0x6430c6: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x6430c9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6430cb: je 0x6430e9
  if ((fr==0)) goto L_006430e9;
  // 0x6430cd: mov esi, dword ptr [eax + 0x7c]
  esi=(uint32_t)(R32((uint32_t)(eax+0x7cu)));
  // 0x6430d0: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6430d2: jl 0x6430e9
  if (((int32_t)fa<(int32_t)fb)) goto L_006430e9;
  // 0x6430d4: cmp edx, dword ptr [eax + 0x80]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x80u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6430da: jg 0x6430e9
  if (((int32_t)fa>(int32_t)fb)) goto L_006430e9;
  // 0x6430dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6430dd: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x6430df: sub edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6430e1: mov ecx, dword ptr [ecx + edi*4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+edi*4u)));
  // 0x6430e4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006430e5:;
  // 0x6430e5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6430e7: jne 0x6430f1
  if ((fr!=0)) goto L_006430f1;
L_006430e9:;
  // 0x6430e9: mov ecx, dword ptr [eax + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x6430ec: mov dword ptr [eax + 0x18], edx
  W32((uint32_t)(eax+0x18u),edx);
  // 0x6430ef: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
L_006430f1:;
  // 0x6430f1: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x6430f3: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6430f5: jmp 0x6430ff
  goto L_006430ff;
L_006430f7:;
  // 0x6430f7: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6430f8: cmp dl, 0x25
  { uint32_t a=(edx&0xffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6430fb: je 0x64312a
  if ((fa==fb)) goto L_0064312a;
  // 0x6430fd: mov dl, byte ptr [esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
L_006430ff:;
  // 0x6430ff: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643101: jne 0x6430f7
  if ((fr!=0)) goto L_006430f7;
L_00643103:;
  // 0x643103: push dword ptr [eax + 0x34]
  { uint32_t v=R32((uint32_t)(eax+0x34u)); esp-=4; W32(esp,v); }
  // 0x643106: push dword ptr [eax + 0x30]
  { uint32_t v=R32((uint32_t)(eax+0x30u)); esp-=4; W32(esp,v); }
  // 0x643109: push dword ptr [eax + 0x2c]
  { uint32_t v=R32((uint32_t)(eax+0x2cu)); esp-=4; W32(esp,v); }
  // 0x64310c: push dword ptr [eax + 0x28]
  { uint32_t v=R32((uint32_t)(eax+0x28u)); esp-=4; W32(esp,v); }
  // 0x64310f: push dword ptr [eax + 0x24]
  { uint32_t v=R32((uint32_t)(eax+0x24u)); esp-=4; W32(esp,v); }
  // 0x643112: push dword ptr [eax + 0x20]
  { uint32_t v=R32((uint32_t)(eax+0x20u)); esp-=4; W32(esp,v); }
  // 0x643115: push dword ptr [eax + 0x1c]
  { uint32_t v=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,v); }
  // 0x643118: push dword ptr [eax + 0x18]
  { uint32_t v=R32((uint32_t)(eax+0x18u)); esp-=4; W32(esp,v); }
  // 0x64311b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x64311c: push dword ptr [esp + 0x30]
  { uint32_t v=R32((uint32_t)(esp+0x30u)); esp-=4; W32(esp,v); }
  // 0x643120: call 0x663cc0
  esp-=4; W32(esp,0x643125u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643125(c); return;
L_0064312a:;
  // 0x64312a: cmp byte ptr [esi], 0x73
  { uint32_t a=R8((uint32_t)(esi)), b=0x73u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64312d: jne 0x643103
  if ((fa!=fb)) goto L_00643103;
  // 0x64312f: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x643132: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643133: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x643134: push dword ptr [esp + 0x14]
  { uint32_t v=R32((uint32_t)(esp+0x14u)); esp-=4; W32(esp,v); }
  // 0x643138: call 0x663cc0
  esp-=4; W32(esp,0x64313du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64313d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643140: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643141: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643125(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643125: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643128: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643129: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643142(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643142: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x643146: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x643148: and dword ptr [ecx + 0x6c], 0
  { uint32_t r=R32((uint32_t)(ecx+0x6cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x6cu),r); }
  // 0x64314c: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x64314e: and dword ptr [eax + 0x14], 0
  { uint32_t r=R32((uint32_t)(eax+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x14u),r); }
  // 0x643152: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643153(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643153: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x643157: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x643159: mov dword ptr [eax], 0x643042
  W32((uint32_t)(eax),0x643042u);
  // 0x64315f: mov dword ptr [eax + 4], 0x64307a
  W32((uint32_t)(eax+0x4u),0x64307au);
  // 0x643166: mov dword ptr [eax + 8], 0x64305d
  W32((uint32_t)(eax+0x8u),0x64305du);
  // 0x64316d: mov dword ptr [eax + 0xc], 0x6430ab
  W32((uint32_t)(eax+0xcu),0x6430abu);
  // 0x643174: mov dword ptr [eax + 0x10], 0x643142
  W32((uint32_t)(eax+0x10u),0x643142u);
  // 0x64317b: mov dword ptr [eax + 0x68], ecx
  W32((uint32_t)(eax+0x68u),ecx);
  // 0x64317e: mov dword ptr [eax + 0x6c], ecx
  W32((uint32_t)(eax+0x6cu),ecx);
  // 0x643181: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x643184: mov dword ptr [eax + 0x70], 0x69f2c0
  W32((uint32_t)(eax+0x70u),0x69f2c0u);
  // 0x64318b: mov dword ptr [eax + 0x74], 0x77
  W32((uint32_t)(eax+0x74u),0x77u);
  // 0x643192: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x643195: mov dword ptr [eax + 0x7c], ecx
  W32((uint32_t)(eax+0x7cu),ecx);
  // 0x643198: mov dword ptr [eax + 0x80], ecx
  W32((uint32_t)(eax+0x80u),ecx);
  // 0x64319e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064319f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64319f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6431a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6431a1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6431a3: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6431a5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_006431a6:;
  // 0x6431a6: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6431aa: movzx edx, byte ptr [edx + esi + 0x10c]
  edx=(uint32_t)(R8((uint32_t)(edx+esi+0x10cu)));
  // 0x6431b2: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6431b3: cmp edx, 0x29
  { uint32_t a=edx, b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6431b6: jl 0x6431cc
  if (((int32_t)fa<(int32_t)fb)) goto L_006431cc;
  // 0x6431b8: cmp edx, 0x7a
  { uint32_t a=edx, b=0x7au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6431bb: jg 0x6431cc
  if (((int32_t)fa>(int32_t)fb)) goto L_006431cc;
  // 0x6431bd: cmp edx, 0x5a
  { uint32_t a=edx, b=0x5au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6431c0: jle 0x6431c7
  if (((int32_t)fa<=(int32_t)fb)) goto L_006431c7;
  // 0x6431c2: cmp edx, 0x61
  { uint32_t a=edx, b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6431c5: jl 0x6431cc
  if (((int32_t)fa<(int32_t)fb)) goto L_006431cc;
L_006431c7:;
  // 0x6431c7: mov byte ptr [eax + ecx], dl
  W8((uint32_t)(eax+ecx),(edx&0xffu));
  // 0x6431ca: jmp 0x6431f4
  goto L_006431f4;
L_006431cc:;
  // 0x6431cc: mov byte ptr [eax + ecx], 0x5b
  W8((uint32_t)(eax+ecx),0x5bu);
  // 0x6431d0: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x6431d2: sar edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6431d5: and edi, 0xf
  { uint32_t r=edi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6431d8: mov bl, byte ptr [edi + 0x6a0638]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x6a0638u)))&0xffu);
  // 0x6431de: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6431df: mov byte ptr [eax + ecx], bl
  W8((uint32_t)(eax+ecx),(ebx&0xffu));
  // 0x6431e2: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6431e5: mov dl, byte ptr [edx + 0x6a0638]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x6a0638u)))&0xffu);
  // 0x6431eb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6431ec: mov byte ptr [eax + ecx], dl
  W8((uint32_t)(eax+ecx),(edx&0xffu));
  // 0x6431ef: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6431f0: mov byte ptr [eax + ecx], 0x5d
  W8((uint32_t)(eax+ecx),0x5du);
L_006431f4:;
  // 0x6431f4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6431f5: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6431f8: jl 0x6431a6
  if (((int32_t)fa<(int32_t)fb)) goto L_006431a6;
  // 0x6431fa: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6431fc: cmp dword ptr [esp + 0x14], edx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643200: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x643201: jne 0x643208
  if ((fa!=fb)) goto L_00643208;
  // 0x643203: mov byte ptr [eax + ecx], dl
  W8((uint32_t)(eax+ecx),(edx&0xffu));
  // 0x643206: jmp 0x643223
  goto L_00643223;
L_00643208:;
  // 0x643208: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x64320c: mov byte ptr [eax + ecx], 0x3a
  W8((uint32_t)(eax+ecx),0x3au);
  // 0x643210: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643211: mov byte ptr [eax + ecx], 0x20
  W8((uint32_t)(eax+ecx),0x20u);
  // 0x643215: lea eax, [eax + ecx + 1]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x1u));
  // 0x643219: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x64321b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64321c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x64321e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x643220: mov byte ptr [eax + 0x3f], dl
  W8((uint32_t)(eax+0x3fu),(edx&0xffu));
L_00643223:;
  // 0x643223: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x643224: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643225: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064322e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64322e: test byte ptr [ecx], 0
  { uint32_t r=R8((uint32_t)(ecx))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643231: int3 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x643231u, "int3");
}

void F_00643233(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643233: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x643237: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x64323b: mov dword ptr [eax + 0x48], ecx
  W32((uint32_t)(eax+0x48u),ecx);
  // 0x64323e: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x643242: mov dword ptr [eax + 0x40], ecx
  W32((uint32_t)(eax+0x40u),ecx);
  // 0x643245: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x643249: mov dword ptr [eax + 0x44], ecx
  W32((uint32_t)(eax+0x44u),ecx);
  // 0x64324c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643255(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643255: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643256: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x64325a: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x64325d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64325f: je 0x64326a
  if ((fr==0)) goto L_0064326a;
  // 0x643261: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x643265: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643266: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x643268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x643268: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643269: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064326a:;
  // 0x64326a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x64326c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64326d: call 0x6628d8
  esp-=4; W32(esp,0x643272u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006628d8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643272: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643273(c); return;
}

void F_00643273(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643273: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x643277: mov eax, dword ptr [ecx + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x44u)));
  // 0x64327a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64327c: je 0x643287
  if ((fr==0)) goto L_00643287;
  // 0x64327e: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x643282: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x643283: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x643285u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x643285: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643286: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00643287:;
  // 0x643287: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643288(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643288: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x643289: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x64328b: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x64328e: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x643291: lea ecx, [ebp - 0x50]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x643294: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x643297: call 0x64319f
  esp-=4; W32(esp,0x64329cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064319f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64329c: lea eax, [ebp - 0x50]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x64329f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6432a0: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6432a3: call 0x643255
  esp-=4; W32(esp,0x6432a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6432a8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6432ab: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6432ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006432ad(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6432ad: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6432ae: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6432b0: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6432b3: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6432b6: lea ecx, [ebp - 0x50]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x6432b9: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6432bc: call 0x64319f
  esp-=4; W32(esp,0x6432c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064319f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6432c1: lea eax, [ebp - 0x50]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x6432c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6432c5: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6432c8: call 0x643273
  esp-=4; W32(esp,0x6432cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643273(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6432cd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6432d0: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6432d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006432d2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6432d2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6432d3: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6432d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6432d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6432d7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6432d9: call 0x64b606
  esp-=4; W32(esp,0x6432deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b606(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6432de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6432e0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6432e1: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6432e4: je 0x64330c
  if ((fr==0)) goto L_0064330c;
  // 0x6432e6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6432e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6432e9: call 0x662954
  esp-=4; W32(esp,0x6432eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662954(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  if (setjmp(*rt_setjmp_slot(c, 0x6432eeu))) { eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6432ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6432f0: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6432f3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6432f4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6432f5: je 0x643313
  if ((fr==0)) goto L_00643313;
  // 0x6432f7: push dword ptr [esi + 0x9c]
  { uint32_t v=R32((uint32_t)(esi+0x9cu)); esp-=4; W32(esp,v); }
  // 0x6432fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6432fe: call 0x64b68b
  esp-=4; W32(esp,0x643303u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643303: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643304: call 0x64b648
  esp-=4; W32(esp,0x643309u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b648(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643309: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0064330c:;
  // 0x64330c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64330e: jmp 0x6433d2
  goto L_006433d2;
L_00643313:;
  // 0x643313: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x643316: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x643319: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x64331c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64331d: call 0x643233
  esp-=4; W32(esp,0x643322u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643233(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643322: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x643325: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643328: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64332a: je 0x643331
  if ((fr==0)) goto L_00643331;
  // 0x64332c: cmp byte ptr [eax], 0x31
  { uint32_t a=R8((uint32_t)(eax)), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64332f: je 0x64333e
  if ((fa==fb)) goto L_0064333e;
L_00643331:;
  // 0x643331: push 0x6a0708
  { uint32_t v=0x6a0708u; esp-=4; W32(esp,v); }
  // 0x643336: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643337: call 0x643255
  esp-=4; W32(esp,0x64333cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64333c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64333d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064333e:;
  // 0x64333e: mov eax, 0x2000
  eax=(uint32_t)(0x2000u);
  // 0x643343: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643344: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643345: mov dword ptr [esi + 0xa0], eax
  W32((uint32_t)(esi+0xa0u),eax);
  // 0x64334b: call 0x64b655
  esp-=4; W32(esp,0x643350u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643350: mov dword ptr [esi + 0x9c], eax
  W32((uint32_t)(esi+0x9cu),eax);
  // 0x643356: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x643358: mov dword ptr [esi + 0x84], 0x6460aa
  W32((uint32_t)(esi+0x84u),0x6460aau);
  // 0x643362: lea eax, [esi + 0x64]
  eax=(uint32_t)((uint32_t)(esi+0x64u));
  // 0x643365: push 0x6a0700
  { uint32_t v=0x6a0700u; esp-=4; W32(esp,v); }
  // 0x64336a: mov dword ptr [esi + 0x88], 0x6460fd
  W32((uint32_t)(esi+0x88u),0x6460fdu);
  // 0x643374: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643375: mov dword ptr [esi + 0x8c], esi
  W32((uint32_t)(esi+0x8cu),esi);
  // 0x64337b: call 0x64b13f
  esp-=4; W32(esp,0x643380u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b13f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643380: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643383: cmp eax, -6
  { uint32_t a=eax, b=0xfffffffau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643386: je 0x6433a4
  if ((fa==fb)) goto L_006433a4;
  // 0x643388: cmp eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64338b: je 0x64339d
  if ((fa==fb)) goto L_0064339d;
  // 0x64338d: cmp eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643390: je 0x64339d
  if ((fa==fb)) goto L_0064339d;
  // 0x643392: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643394: je 0x6433b1
  if ((fr==0)) goto L_006433b1;
  // 0x643396: push 0x6a06ec
  { uint32_t v=0x6a06ecu; esp-=4; W32(esp,v); }
  // 0x64339b: jmp 0x6433a9
  goto L_006433a9;
L_0064339d:;
  // 0x64339d: push 0x6a06d8
  { uint32_t v=0x6a06d8u; esp-=4; W32(esp,v); }
  // 0x6433a2: jmp 0x6433a9
  goto L_006433a9;
L_006433a4:;
  // 0x6433a4: push 0x6a06c4
  { uint32_t v=0x6a06c4u; esp-=4; W32(esp,v); }
L_006433a9:;
  // 0x6433a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6433aa: call 0x643255
  esp-=4; W32(esp,0x6433afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6433af: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6433b0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006433b1:;
  // 0x6433b1: mov eax, dword ptr [esi + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x9cu)));
  // 0x6433b7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6433b9: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
  // 0x6433bc: mov eax, dword ptr [esi + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xa0u)));
  // 0x6433c2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6433c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6433c5: mov dword ptr [esi + 0x74], eax
  W32((uint32_t)(esi+0x74u),eax);
  // 0x6433c8: call 0x645fd8
  esp-=4; W32(esp,0x6433cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00645fd8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6433cd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6433d0: mov eax, esi
  eax=(uint32_t)(esi);
L_006433d2:;
  // 0x6433d2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6433d3: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6433d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006433d5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6433d5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6433d6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6433d8: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6433db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6433dc: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6433df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6433e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6433e1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6433e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6433e4: push 0x67
  { uint32_t v=0x67u; esp-=4; W32(esp,v); }
  // 0x6433e6: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x6433e8: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x6433eb: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6433ed: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6433ee: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6433f0: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6433f2: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x6433f4: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x6433f6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6433f7: mov eax, 0x2000
  eax=(uint32_t)(0x2000u);
  // 0x6433fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6433fd: lea esi, [ebp - 0x40]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x643400: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x643402: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643403: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x643405: mov dword ptr [ebx + 0xa0], eax
  W32((uint32_t)(ebx+0xa0u),eax);
  // 0x64340b: call 0x64b655
  esp-=4; W32(esp,0x643410u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643410: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x643412: mov dword ptr [ebx + 0x9c], eax
  W32((uint32_t)(ebx+0x9cu),eax);
  // 0x643418: lea eax, [ebx + 0x64]
  eax=(uint32_t)((uint32_t)(ebx+0x64u));
  // 0x64341b: push 0x6a0700
  { uint32_t v=0x6a0700u; esp-=4; W32(esp,v); }
  // 0x643420: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643421: mov dword ptr [ebx + 0x84], 0x6460aa
  W32((uint32_t)(ebx+0x84u),0x6460aau);
  // 0x64342b: mov dword ptr [ebx + 0x88], 0x6460fd
  W32((uint32_t)(ebx+0x88u),0x6460fdu);
  // 0x643435: mov dword ptr [ebx + 0x8c], ebx
  W32((uint32_t)(ebx+0x8cu),ebx);
  // 0x64343b: call 0x64b13f
  esp-=4; W32(esp,0x643440u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b13f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643440: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643443: cmp eax, -6
  { uint32_t a=eax, b=0xfffffffau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643446: je 0x643464
  if ((fa==fb)) goto L_00643464;
  // 0x643448: cmp eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64344b: je 0x64345d
  if ((fa==fb)) goto L_0064345d;
  // 0x64344d: cmp eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643450: je 0x64345d
  if ((fa==fb)) goto L_0064345d;
  // 0x643452: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643454: je 0x643471
  if ((fr==0)) goto L_00643471;
  // 0x643456: push 0x6a06ec
  { uint32_t v=0x6a06ecu; esp-=4; W32(esp,v); }
  // 0x64345b: jmp 0x643469
  goto L_00643469;
L_0064345d:;
  // 0x64345d: push 0x6a0750
  { uint32_t v=0x6a0750u; esp-=4; W32(esp,v); }
  // 0x643462: jmp 0x643469
  goto L_00643469;
L_00643464:;
  // 0x643464: push 0x6a0740
  { uint32_t v=0x6a0740u; esp-=4; W32(esp,v); }
L_00643469:;
  // 0x643469: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x64346a: call 0x643255
  esp-=4; W32(esp,0x64346fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64346f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643470: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00643471:;
  // 0x643471: mov eax, dword ptr [ebx + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x9cu)));
  // 0x643477: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x643479: mov dword ptr [ebx + 0x70], eax
  W32((uint32_t)(ebx+0x70u),eax);
  // 0x64347c: mov eax, dword ptr [ebx + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xa0u)));
  // 0x643482: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x643484: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643485: mov dword ptr [ebx + 0x74], eax
  W32((uint32_t)(ebx+0x74u),eax);
  // 0x643488: call 0x645fd8
  esp-=4; W32(esp,0x64348du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00645fd8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64348d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643490: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x643491: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643492: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x643493: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x643494: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643495(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643495: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x643496: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x643498: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643499: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64349a: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64349d: mov al, byte ptr [esi + 0x11c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11cu)))&0xffu);
  // 0x6434a3: cmp al, 8
  { uint32_t a=(eax&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6434a5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6434a6: jae 0x64350c
  if ((fa>=fb)) goto L_0064350c;
  // 0x6434a8: movzx ebx, al
  ebx=(uint32_t)((eax&0xffu));
  // 0x6434ab: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6434ae: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x6434b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6434b1: sub edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6434b3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6434b4: lea eax, [ebx + eax + 0x20]
  eax=(uint32_t)((uint32_t)(ebx+eax+0x20u));
  // 0x6434b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6434b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6434ba: call 0x645fb0
  esp-=4; W32(esp,0x6434bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00645fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6434bf: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6434c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6434c3: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6434c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6434c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6434c8: mov byte ptr [esi + 0x11c], 8
  W8((uint32_t)(esi+0x11cu),0x8u);
  // 0x6434cf: call 0x64604a
  esp-=4; W32(esp,0x6434d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064604a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6434d4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6434d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6434d9: je 0x64350c
  if ((fr==0)) goto L_0064350c;
  // 0x6434db: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6434de: jae 0x6434ff
  if ((fa>=fb)) goto L_006434ff;
  // 0x6434e0: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6434e3: add edi, -4
  { uint32_t a=edi, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6434e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6434e7: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6434ea: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6434eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6434ec: call 0x64604a
  esp-=4; W32(esp,0x6434f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064604a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6434f1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6434f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6434f6: je 0x6434ff
  if ((fr==0)) goto L_006434ff;
  // 0x6434f8: push 0x6a07bc
  { uint32_t v=0x6a07bcu; esp-=4; W32(esp,v); }
  // 0x6434fd: jmp 0x643504
  goto L_00643504;
L_006434ff:;
  // 0x6434ff: push 0x6a0794
  { uint32_t v=0x6a0794u; esp-=4; W32(esp,v); }
L_00643504:;
  // 0x643504: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643505: call 0x643255
  esp-=4; W32(esp,0x64350au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64350a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64350b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064350c:;
  // 0x64350c: lea ebx, [esi + 0x10c]
  ebx=(uint32_t)((uint32_t)(esi+0x10cu));
L_00643512:;
  // 0x643512: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x643514: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x643517: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643518: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643519: call 0x645fb0
  esp-=4; W32(esp,0x64351eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00645fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64351e: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x643521: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643522: call 0x64b6f8
  esp-=4; W32(esp,0x643527u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b6f8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643527: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643528: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x64352a: call 0x646102
  esp-=4; W32(esp,0x64352fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00646102(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64352f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x643531: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643532: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643533: call 0x64b72e
  esp-=4; W32(esp,0x643538u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b72e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643538: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x64353a: mov eax, 0x6a068c
  eax=(uint32_t)(0x6a068cu);
  // 0x64353f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643542: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643544: jne 0x643552
  if ((fa!=fb)) goto L_00643552;
  // 0x643546: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x643547: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x64354a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64354b: call 0x64c08a
  esp-=4; W32(esp,0x643550u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c08a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643550: jmp 0x6435c2
  goto L_006435c2;
L_00643552:;
  // 0x643552: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x643554: mov eax, 0x6a06a4
  eax=(uint32_t)(0x6a06a4u);
  // 0x643559: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64355b: jne 0x643569
  if ((fa!=fb)) goto L_00643569;
  // 0x64355d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64355e: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x643561: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643562: call 0x64c280
  esp-=4; W32(esp,0x643567u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643567: jmp 0x6435c2
  goto L_006435c2;
L_00643569:;
  // 0x643569: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x64356b: mov eax, 0x6a069c
  eax=(uint32_t)(0x6a069cu);
  // 0x643570: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643572: jne 0x643580
  if ((fa!=fb)) goto L_00643580;
  // 0x643574: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x643575: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x643578: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643579: call 0x64c3aa
  esp-=4; W32(esp,0x64357eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c3aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64357e: jmp 0x6435c2
  goto L_006435c2;
L_00643580:;
  // 0x643580: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x643582: mov eax, 0x6a0694
  eax=(uint32_t)(0x6a0694u);
  // 0x643587: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643589: je 0x6435d1
  if ((fa==fb)) goto L_006435d1;
  // 0x64358b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64358c: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x64358f: mov eax, 0x6a06ac
  eax=(uint32_t)(0x6a06acu);
  // 0x643594: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643596: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643597: jne 0x6435a0
  if ((fa!=fb)) goto L_006435a0;
  // 0x643599: call 0x64c3f4
  esp-=4; W32(esp,0x64359eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c3f4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64359e: jmp 0x6435c2
  goto L_006435c2;
L_006435a0:;
  // 0x6435a0: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6435a2: mov eax, 0x6a06b4
  eax=(uint32_t)(0x6a06b4u);
  // 0x6435a7: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6435a9: jne 0x6435b2
  if ((fa!=fb)) goto L_006435b2;
  // 0x6435ab: call 0x64c4ff
  esp-=4; W32(esp,0x6435b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c4ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6435b0: jmp 0x6435c2
  goto L_006435c2;
L_006435b2:;
  // 0x6435b2: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x6435b4: mov eax, 0x6a06bc
  eax=(uint32_t)(0x6a06bcu);
  // 0x6435b9: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6435bb: jne 0x6435ca
  if ((fa!=fb)) goto L_006435ca;
  // 0x6435bd: call 0x64c5ee
  esp-=4; W32(esp,0x6435c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c5ee(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006435c2:;
  // 0x6435c2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6435c5: jmp 0x643512
  goto L_00643512;
L_006435ca:;
  // 0x6435ca: call 0x64c7a5
  esp-=4; W32(esp,0x6435cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c7a5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6435cf: jmp 0x6435c2
  goto L_006435c2;
L_006435d1:;
  // 0x6435d1: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x6435d4: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6435d6: jne 0x6435df
  if ((fr!=0)) goto L_006435df;
  // 0x6435d8: push 0x6a0778
  { uint32_t v=0x6a0778u; esp-=4; W32(esp,v); }
  // 0x6435dd: jmp 0x6435f1
  goto L_006435f1;
L_006435df:;
  // 0x6435df: cmp byte ptr [esi + 0x116], 3
  { uint32_t a=R8((uint32_t)(esi+0x116u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6435e6: jne 0x6435f9
  if ((fa!=fb)) goto L_006435f9;
  // 0x6435e8: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6435ea: jne 0x6435f9
  if ((fr!=0)) goto L_006435f9;
  // 0x6435ec: push 0x6a075c
  { uint32_t v=0x6a075cu; esp-=4; W32(esp,v); }
L_006435f1:;
  // 0x6435f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6435f2: call 0x643255
  esp-=4; W32(esp,0x6435f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6435f7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6435f8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006435f9:;
  // 0x6435f9: or dword ptr [esi + 0x58], 4
  { uint32_t r=R32((uint32_t)(esi+0x58u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x58u),r); }
  // 0x6435fd: mov dword ptr [esi + 0xfc], edi
  W32((uint32_t)(esi+0xfcu),edi);
  // 0x643603: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x643604: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643605: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x643606: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x643607: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643608(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643608: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643609: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x64360d: test byte ptr [esi + 0x5c], 0x40
  { uint32_t r=R8((uint32_t)(esi+0x5cu))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643611: jne 0x64361a
  if ((fr!=0)) goto L_0064361a;
  // 0x643613: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643614: call 0x64be62
  esp-=4; W32(esp,0x643619u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064be62(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643619: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064361a:;
  // 0x64361a: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x64361e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64361f: call 0x64484a
  esp-=4; W32(esp,0x643624u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064484a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643624: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643625: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643626: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643627: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064363a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64363a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x64363b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x64363d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64363e: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x643641: test byte ptr [esi + 0x5c], 0x40
  { uint32_t r=R8((uint32_t)(esi+0x5cu))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643645: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x643646: jne 0x64364f
  if ((fr!=0)) goto L_0064364f;
  // 0x643648: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643649: call 0x64be62
  esp-=4; W32(esp,0x64364eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064be62(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64364e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064364f:;
  // 0x64364f: cmp byte ptr [esi + 0x113], 0
  { uint32_t a=R8((uint32_t)(esi+0x113u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643656: je 0x643768
  if ((fa==fb)) goto L_00643768;
  // 0x64365c: test byte ptr [esi + 0x60], 2
  { uint32_t r=R8((uint32_t)(esi+0x60u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643660: je 0x643768
  if ((fr==0)) goto L_00643768;
  // 0x643666: movzx eax, byte ptr [esi + 0x114]
  eax=(uint32_t)(R8((uint32_t)(esi+0x114u)));
  // 0x64366d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x64366f: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x643671: je 0x643740
  if ((fa==fb)) goto L_00643740;
  // 0x643677: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643678: je 0x643721
  if (zf) goto L_00643721;
  // 0x64367e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64367f: je 0x643708
  if (zf) goto L_00643708;
  // 0x643685: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643686: je 0x6436ed
  if (zf) goto L_006436ed;
  // 0x643688: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643689: je 0x6436d0
  if (zf) goto L_006436d0;
  // 0x64368b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64368c: je 0x6436ae
  if (zf) goto L_006436ae;
  // 0x64368e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64368f: jne 0x64376a
  if (!zf) goto L_0064376a;
  // 0x643695: test byte ptr [esi + 0xd4], 1
  { uint32_t r=R8((uint32_t)(esi+0xd4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64369c: jne 0x64376a
  if ((fr!=0)) goto L_0064376a;
L_006436a2:;
  // 0x6436a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6436a3: call 0x64c7ef
  esp-=4; W32(esp,0x6436a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c7ef(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6436a8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6436a9: jmp 0x6439dd
  goto L_006439dd;
L_006436ae:;
  // 0x6436ae: test byte ptr [esi + 0xd4], 1
  { uint32_t r=R8((uint32_t)(esi+0xd4u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6436b5: jne 0x6436c4
  if ((fr!=0)) goto L_006436c4;
  // 0x6436b7: cmp dword ptr [esi + 0xb8], 2
  { uint32_t a=R32((uint32_t)(esi+0xb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6436be: jae 0x64376a
  if ((fa>=fb)) goto L_0064376a;
L_006436c4:;
  // 0x6436c4: cmp dword ptr [ebp + 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6436c7: je 0x6436a2
  if ((fa==fb)) goto L_006436a2;
  // 0x6436c9: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x6436cb: jmp 0x643757
  goto L_00643757;
L_006436d0:;
  // 0x6436d0: mov eax, dword ptr [esi + 0xd4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xd4u)));
  // 0x6436d6: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6436d8: and cl, 3
  { uint32_t r=(ecx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6436db: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6436de: je 0x64376a
  if ((fa==fb)) goto L_0064376a;
  // 0x6436e4: cmp dword ptr [ebp + 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6436e7: je 0x6436a2
  if ((fa==fb)) goto L_006436a2;
  // 0x6436e9: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6436eb: jmp 0x64374c
  goto L_0064374c;
L_006436ed:;
  // 0x6436ed: test byte ptr [esi + 0xd4], 3
  { uint32_t r=R8((uint32_t)(esi+0xd4u))&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6436f4: jne 0x6436ff
  if ((fr!=0)) goto L_006436ff;
  // 0x6436f6: cmp dword ptr [esi + 0xb8], 3
  { uint32_t a=R32((uint32_t)(esi+0xb8u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6436fd: jae 0x64376a
  if ((fa>=fb)) goto L_0064376a;
L_006436ff:;
  // 0x6436ff: cmp dword ptr [ebp + 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643702: je 0x6436a2
  if ((fa==fb)) goto L_006436a2;
  // 0x643704: push 0x33
  { uint32_t v=0x33u; esp-=4; W32(esp,v); }
  // 0x643706: jmp 0x643757
  goto L_00643757;
L_00643708:;
  // 0x643708: mov eax, dword ptr [esi + 0xd4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xd4u)));
  // 0x64370e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x643710: and cl, 7
  { uint32_t r=(ecx&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x643713: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643716: je 0x64376a
  if ((fa==fb)) goto L_0064376a;
  // 0x643718: cmp dword ptr [ebp + 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64371b: je 0x6436a2
  if ((fa==fb)) goto L_006436a2;
  // 0x64371d: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64371f: jmp 0x64374c
  goto L_0064374c;
L_00643721:;
  // 0x643721: test byte ptr [esi + 0xd4], 7
  { uint32_t r=R8((uint32_t)(esi+0xd4u))&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643728: jne 0x643733
  if ((fr!=0)) goto L_00643733;
  // 0x64372a: cmp dword ptr [esi + 0xb8], 5
  { uint32_t a=R32((uint32_t)(esi+0xb8u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643731: jae 0x64376a
  if ((fa>=fb)) goto L_0064376a;
L_00643733:;
  // 0x643733: cmp dword ptr [ebp + 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643736: je 0x6436a2
  if ((fa==fb)) goto L_006436a2;
  // 0x64373c: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x64373e: jmp 0x643757
  goto L_00643757;
L_00643740:;
  // 0x643740: test byte ptr [esi + 0xd4], 7
  { uint32_t r=R8((uint32_t)(esi+0xd4u))&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643747: je 0x64376a
  if ((fr==0)) goto L_0064376a;
  // 0x643749: cmp dword ptr [ebp + 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0064374c:;
  // 0x64374c: je 0x6436a2
  if (zf) goto L_006436a2;
  // 0x643752: push 0xff
  { uint32_t v=0xffu; esp-=4; W32(esp,v); }
L_00643757:;
  // 0x643757: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x64375a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64375b: call 0x64b808
  esp-=4; W32(esp,0x643760u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b808(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643760: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643763: jmp 0x6436a2
  goto L_006436a2;
L_00643768:;
  // 0x643768: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0064376a:;
  // 0x64376a: test byte ptr [esi + 0x58], 4
  { uint32_t r=R8((uint32_t)(esi+0x58u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64376e: jne 0x64377d
  if ((fr!=0)) goto L_0064377d;
  // 0x643770: push 0x6a0810
  { uint32_t v=0x6a0810u; esp-=4; W32(esp,v); }
  // 0x643775: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643776: call 0x643255
  esp-=4; W32(esp,0x64377bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64377b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64377c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064377d:;
  // 0x64377d: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x643783: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
  // 0x643786: mov eax, dword ptr [esi + 0xcc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xccu)));
  // 0x64378c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x64378d: mov dword ptr [esi + 0x74], eax
  W32((uint32_t)(esi+0x74u),eax);
  // 0x643790: lea ebx, [esi + 0x64]
  ebx=(uint32_t)((uint32_t)(esi+0x64u));
L_00643793:;
  // 0x643793: cmp dword ptr [esi + 0x68], edi
  { uint32_t a=R32((uint32_t)(esi+0x68u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643796: jne 0x643836
  if ((fa!=fb)) goto L_00643836;
  // 0x64379c: cmp dword ptr [esi + 0xfc], edi
  { uint32_t a=R32((uint32_t)(esi+0xfcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6437a2: jne 0x643802
  if ((fa!=fb)) goto L_00643802;
  // 0x6437a4: lea edi, [esi + 0x10c]
  edi=(uint32_t)((uint32_t)(esi+0x10cu));
L_006437aa:;
  // 0x6437aa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6437ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6437ad: call 0x64bffe
  esp-=4; W32(esp,0x6437b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064bffe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6437b2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6437b4: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x6437b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6437b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6437b9: call 0x645fb0
  esp-=4; W32(esp,0x6437beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00645fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6437be: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x6437c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6437c2: call 0x64b6f8
  esp-=4; W32(esp,0x6437c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b6f8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6437c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6437c8: mov dword ptr [esi + 0xfc], eax
  W32((uint32_t)(esi+0xfcu),eax);
  // 0x6437ce: call 0x646102
  esp-=4; W32(esp,0x6437d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00646102(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6437d3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6437d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6437d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6437d7: call 0x64b72e
  esp-=4; W32(esp,0x6437dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b72e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6437dc: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6437de: mov eax, 0x6a0694
  eax=(uint32_t)(0x6a0694u);
  // 0x6437e3: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6437e6: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6437e8: je 0x6437f7
  if ((fa==fb)) goto L_006437f7;
  // 0x6437ea: push 0x6a07f8
  { uint32_t v=0x6a07f8u; esp-=4; W32(esp,v); }
  // 0x6437ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6437f0: call 0x643255
  esp-=4; W32(esp,0x6437f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6437f5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6437f6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006437f7:;
  // 0x6437f7: cmp dword ptr [esi + 0xfc], 0
  { uint32_t a=R32((uint32_t)(esi+0xfcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6437fe: je 0x6437aa
  if ((fa==fb)) goto L_006437aa;
  // 0x643800: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00643802:;
  // 0x643802: mov eax, dword ptr [esi + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xa0u)));
  // 0x643808: mov edx, dword ptr [esi + 0xfc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfcu)));
  // 0x64380e: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643810: mov ecx, dword ptr [esi + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x9cu)));
  // 0x643816: mov dword ptr [esi + 0x68], eax
  W32((uint32_t)(esi+0x68u),eax);
  // 0x643819: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x64381b: jbe 0x643820
  if ((fa<=fb)) goto L_00643820;
  // 0x64381d: mov dword ptr [esi + 0x68], edx
  W32((uint32_t)(esi+0x68u),edx);
L_00643820:;
  // 0x643820: push dword ptr [esi + 0x68]
  { uint32_t v=R32((uint32_t)(esi+0x68u)); esp-=4; W32(esp,v); }
  // 0x643823: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x643824: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643825: call 0x64b72e
  esp-=4; W32(esp,0x64382au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b72e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64382a: mov eax, dword ptr [esi + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esi+0x68u)));
  // 0x64382d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643830: sub dword ptr [esi + 0xfc], eax
  { uint32_t a=R32((uint32_t)(esi+0xfcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi+0xfcu),r); }
L_00643836:;
  // 0x643836: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x643838: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643839: call 0x64b156
  esp-=4; W32(esp,0x64383eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b156(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64383e: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643841: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643842: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643843: je 0x643869
  if ((fa==fb)) goto L_00643869;
  // 0x643845: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643847: je 0x64385e
  if ((fa==fb)) goto L_0064385e;
  // 0x643849: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x64384c: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64384e: jne 0x643855
  if ((fa!=fb)) goto L_00643855;
  // 0x643850: mov eax, 0x6a07e4
  eax=(uint32_t)(0x6a07e4u);
L_00643855:;
  // 0x643855: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643856: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643857: call 0x643255
  esp-=4; W32(esp,0x64385cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64385c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64385d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0064385e:;
  // 0x64385e: cmp dword ptr [esi + 0x74], edi
  { uint32_t a=R32((uint32_t)(esi+0x74u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643861: jne 0x643793
  if ((fa!=fb)) goto L_00643793;
  // 0x643867: jmp 0x643890
  goto L_00643890;
L_00643869:;
  // 0x643869: cmp dword ptr [esi + 0x74], edi
  { uint32_t a=R32((uint32_t)(esi+0x74u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64386c: jne 0x64387b
  if ((fa!=fb)) goto L_0064387b;
  // 0x64386e: cmp dword ptr [esi + 0x68], edi
  { uint32_t a=R32((uint32_t)(esi+0x68u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643871: jne 0x64387b
  if ((fa!=fb)) goto L_0064387b;
  // 0x643873: cmp dword ptr [esi + 0xfc], edi
  { uint32_t a=R32((uint32_t)(esi+0xfcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643879: je 0x643888
  if ((fa==fb)) goto L_00643888;
L_0064387b:;
  // 0x64387b: push 0x6a07cc
  { uint32_t v=0x6a07ccu; esp-=4; W32(esp,v); }
  // 0x643880: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643881: call 0x643255
  esp-=4; W32(esp,0x643886u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643886: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643887: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00643888:;
  // 0x643888: or dword ptr [esi + 0x58], 8
  { uint32_t r=R32((uint32_t)(esi+0x58u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x58u),r); }
  // 0x64388c: or dword ptr [esi + 0x5c], 0x20
  { uint32_t r=R32((uint32_t)(esi+0x5cu))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x5cu),r); }
L_00643890:;
  // 0x643890: mov cl, byte ptr [esi + 0x11a]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11au)))&0xffu);
  // 0x643896: mov al, byte ptr [esi + 0x116]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x116u)))&0xffu);
  // 0x64389c: mov byte ptr [esi + 0xfa], cl
  W8((uint32_t)(esi+0xfau),(ecx&0xffu));
  // 0x6438a2: mov cl, byte ptr [esi + 0x117]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x117u)))&0xffu);
  // 0x6438a8: mov byte ptr [esi + 0xf9], cl
  W8((uint32_t)(esi+0xf9u),(ecx&0xffu));
  // 0x6438ae: mov cl, byte ptr [esi + 0x119]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x119u)))&0xffu);
  // 0x6438b4: mov byte ptr [esi + 0xfb], cl
  W8((uint32_t)(esi+0xfbu),(ecx&0xffu));
  // 0x6438ba: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x6438bd: mov byte ptr [esi + 0xf8], al
  W8((uint32_t)(esi+0xf8u),(eax&0xffu));
  // 0x6438c3: mov eax, dword ptr [esi + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esi+0xd0u)));
  // 0x6438c9: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6438cc: add ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6438cf: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6438d2: lea edi, [esi + 0xf0]
  edi=(uint32_t)((uint32_t)(esi+0xf0u));
  // 0x6438d8: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x6438da: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x6438e0: mov dword ptr [esi + 0xf4], ecx
  W32((uint32_t)(esi+0xf4u),ecx);
  // 0x6438e6: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x6438e9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6438ea: mov ecx, dword ptr [esi + 0xd8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xd8u)));
  // 0x6438f0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6438f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6438f2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6438f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6438f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6438f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6438f6: call 0x64bce7
  esp-=4; W32(esp,0x6438fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064bce7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6438fb: mov eax, dword ptr [esi + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc8u)));
  // 0x643901: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643902: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643903: push dword ptr [esi + 0xdc]
  { uint32_t v=R32((uint32_t)(esi+0xdcu)); esp-=4; W32(esp,v); }
  // 0x643909: push dword ptr [esi + 0xd8]
  { uint32_t v=R32((uint32_t)(esi+0xd8u)); esp-=4; W32(esp,v); }
  // 0x64390f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643910: call 0x64b6a4
  esp-=4; W32(esp,0x643915u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b6a4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643915: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x643917: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x64391a: cmp dword ptr [esi + 0x60], ebx
  { uint32_t a=R32((uint32_t)(esi+0x60u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64391d: je 0x643926
  if ((fa==fb)) goto L_00643926;
  // 0x64391f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643920: call 0x645c6a
  esp-=4; W32(esp,0x643925u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00645c6a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643925: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00643926:;
  // 0x643926: cmp byte ptr [esi + 0x113], 0
  { uint32_t a=R8((uint32_t)(esi+0x113u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64392d: je 0x64398e
  if ((fa==fb)) goto L_0064398e;
  // 0x64392f: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x643932: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643934: je 0x64398e
  if ((fr==0)) goto L_0064398e;
  // 0x643936: mov cl, byte ptr [esi + 0x114]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x114u)))&0xffu);
  // 0x64393c: cmp cl, 6
  { uint32_t a=(ecx&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64393f: jae 0x643957
  if ((fa>=fb)) goto L_00643957;
  // 0x643941: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643942: movzx eax, cl
  eax=(uint32_t)((ecx&0xffu));
  // 0x643945: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643946: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x64394c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64394d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64394e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64394f: call 0x64ba1e
  esp-=4; W32(esp,0x643954u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064ba1e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643954: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00643957:;
  // 0x643957: cmp dword ptr [ebp + 0x10], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64395a: je 0x643976
  if ((fa==fb)) goto L_00643976;
  // 0x64395c: movzx eax, byte ptr [esi + 0x114]
  eax=(uint32_t)(R8((uint32_t)(esi+0x114u)));
  // 0x643963: push dword ptr [eax*4 + 0x6a0670]
  { uint32_t v=R32((uint32_t)(eax*4u+0x6a0670u)); esp-=4; W32(esp,v); }
  // 0x64396a: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x64396d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64396e: call 0x64b808
  esp-=4; W32(esp,0x643973u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b808(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643973: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00643976:;
  // 0x643976: cmp dword ptr [ebp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643979: je 0x6439b7
  if ((fa==fb)) goto L_006439b7;
  // 0x64397b: movzx eax, byte ptr [esi + 0x114]
  eax=(uint32_t)(R8((uint32_t)(esi+0x114u)));
  // 0x643982: push dword ptr [eax*4 + 0x6a0654]
  { uint32_t v=R32((uint32_t)(eax*4u+0x6a0654u)); esp-=4; W32(esp,v); }
  // 0x643989: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x64398c: jmp 0x6439ae
  goto L_006439ae;
L_0064398e:;
  // 0x64398e: cmp dword ptr [ebp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643991: mov edi, 0xff
  edi=(uint32_t)(0xffu);
  // 0x643996: je 0x6439a5
  if ((fa==fb)) goto L_006439a5;
  // 0x643998: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x643999: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x64399c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64399d: call 0x64b808
  esp-=4; W32(esp,0x6439a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b808(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6439a2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006439a5:;
  // 0x6439a5: cmp dword ptr [ebp + 0x10], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6439a8: je 0x6439b7
  if ((fa==fb)) goto L_006439b7;
  // 0x6439aa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6439ab: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
L_006439ae:;
  // 0x6439ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6439af: call 0x64b808
  esp-=4; W32(esp,0x6439b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b808(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6439b4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006439b7:;
  // 0x6439b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6439b8: call 0x64c7ef
  esp-=4; W32(esp,0x6439bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c7ef(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6439bd: mov eax, dword ptr [esi + 0x16c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x16cu)));
  // 0x6439c3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6439c4: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6439c6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6439c7: je 0x6439dd
  if ((fa==fb)) goto L_006439dd;
  // 0x6439c9: movzx ecx, byte ptr [esi + 0x114]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x114u)));
  // 0x6439d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6439d1: push dword ptr [esi + 0xd4]
  { uint32_t v=R32((uint32_t)(esi+0xd4u)); esp-=4; W32(esp,v); }
  // 0x6439d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6439d8: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x6439dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6439da: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006439dd:;
  // 0x6439dd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6439de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6439df: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6439e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006439e1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6439e1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6439e2: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6439e4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6439e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6439e6: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6439e9: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6439eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6439ec: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6439ef: je 0x643a36
  if ((fr==0)) goto L_00643a36;
  // 0x6439f1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6439f3: je 0x643a18
  if ((fr==0)) goto L_00643a18;
  // 0x6439f5: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x6439f8: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6439fa: jbe 0x643a56
  if ((fr==0)) goto L_00643a56;
L_006439fc:;
  // 0x6439fc: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6439fe: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x643a00: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x643a01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643a02: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x643a05: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x643a08: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x643a0b: call 0x64363a
  esp-=4; W32(esp,0x643a10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064363a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643a10: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643a13: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x643a14: jne 0x6439fc
  if (!zf) goto L_006439fc;
  // 0x643a16: jmp 0x643a56
  goto L_00643a56;
L_00643a18:;
  // 0x643a18: mov edi, dword ptr [ebp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x643a1b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643a1d: jbe 0x643a56
  if ((fr==0)) goto L_00643a56;
L_00643a1f:;
  // 0x643a1f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x643a21: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x643a23: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x643a26: call 0x64363a
  esp-=4; W32(esp,0x643a2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064363a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643a2b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643a2e: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x643a31: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x643a32: jne 0x643a1f
  if (!zf) goto L_00643a1f;
  // 0x643a34: jmp 0x643a56
  goto L_00643a56;
L_00643a36:;
  // 0x643a36: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643a38: je 0x643a56
  if ((fr==0)) goto L_00643a56;
  // 0x643a3a: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x643a3d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643a3f: jbe 0x643a56
  if ((fr==0)) goto L_00643a56;
L_00643a41:;
  // 0x643a41: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x643a43: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x643a45: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x643a48: call 0x64363a
  esp-=4; W32(esp,0x643a4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064363a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643a4d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643a50: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x643a53: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x643a54: jne 0x643a41
  if (!zf) goto L_00643a41;
L_00643a56:;
  // 0x643a56: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x643a57: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643a58: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x643a59: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x643a5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643a5b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643a5b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x643a5c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x643a5e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x643a5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643a60: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x643a63: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x643a64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643a65: call 0x643fc3
  esp-=4; W32(esp,0x643a6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643fc3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643a6a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643a6c: mov edi, dword ptr [esi + 0xbc]
  edi=(uint32_t)(R32((uint32_t)(esi+0xbcu)));
  // 0x643a72: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643a73: mov dword ptr [esi + 0xc0], edi
  W32((uint32_t)(esi+0xc0u),edi);
  // 0x643a79: jle 0x643aa4
  if (((fr==0||((fr>>31)&1u)))) goto L_00643aa4;
  // 0x643a7b: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x643a7e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00643a7f:;
  // 0x643a7f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643a81: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x643a84: jbe 0x643a9e
  if ((fr==0)) goto L_00643a9e;
  // 0x643a86: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
L_00643a89:;
  // 0x643a89: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x643a8b: push dword ptr [ebx]
  { uint32_t v=R32((uint32_t)(ebx)); esp-=4; W32(esp,v); }
  // 0x643a8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643a8e: call 0x64363a
  esp-=4; W32(esp,0x643a93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064363a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643a93: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643a96: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x643a99: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x643a9c: jne 0x643a89
  if (!zf) goto L_00643a89;
L_00643a9e:;
  // 0x643a9e: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x643aa1: jne 0x643a7f
  if (!zf) goto L_00643a7f;
  // 0x643aa3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00643aa4:;
  // 0x643aa4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x643aa5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643aa6: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x643aa7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643aa8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643aa8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x643aa9: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x643aab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643aac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643aad: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x643ab0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x643ab1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x643ab3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643ab4: call 0x64bffe
  esp-=4; W32(esp,0x643ab9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064bffe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643ab9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643aba: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643abb: lea ebx, [esi + 0x10c]
  ebx=(uint32_t)((uint32_t)(esi+0x10cu));
L_00643ac1:;
  // 0x643ac1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x643ac3: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x643ac6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643ac7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643ac8: call 0x645fb0
  esp-=4; W32(esp,0x643acdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00645fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643acd: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x643ad0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643ad1: call 0x64b6f8
  esp-=4; W32(esp,0x643ad6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b6f8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643ad6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643ad7: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x643ad9: call 0x646102
  esp-=4; W32(esp,0x643adeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00646102(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643ade: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x643ae0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643ae1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643ae2: call 0x64b72e
  esp-=4; W32(esp,0x643ae7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b72e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643ae7: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x643ae9: mov eax, 0x6a068c
  eax=(uint32_t)(0x6a068cu);
  // 0x643aee: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643af1: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643af3: jne 0x643b04
  if ((fa!=fb)) goto L_00643b04;
  // 0x643af5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x643af6: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x643af9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643afa: call 0x64c08a
  esp-=4; W32(esp,0x643affu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c08a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643aff: jmp 0x643b96
  goto L_00643b96;
L_00643b04:;
  // 0x643b04: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x643b06: mov eax, 0x6a0694
  eax=(uint32_t)(0x6a0694u);
  // 0x643b0b: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643b0d: jne 0x643b32
  if ((fa!=fb)) goto L_00643b32;
  // 0x643b0f: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643b11: ja 0x643b25
  if ((fr!=0)) goto L_00643b25;
  // 0x643b13: test byte ptr [esi + 0x58], 8
  { uint32_t r=R8((uint32_t)(esi+0x58u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643b17: jne 0x643b25
  if ((fr!=0)) goto L_00643b25;
  // 0x643b19: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x643b1b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643b1c: call 0x64bffe
  esp-=4; W32(esp,0x643b21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064bffe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00643b21:;
  // 0x643b21: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643b22: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643b23: jmp 0x643b99
  goto L_00643b99;
L_00643b25:;
  // 0x643b25: push 0x6a0834
  { uint32_t v=0x6a0834u; esp-=4; W32(esp,v); }
  // 0x643b2a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643b2b: call 0x643255
  esp-=4; W32(esp,0x643b30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643b30: jmp 0x643b21
  goto L_00643b21;
L_00643b32:;
  // 0x643b32: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x643b34: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x643b35: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x643b38: mov eax, 0x6a06a4
  eax=(uint32_t)(0x6a06a4u);
  // 0x643b3d: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643b3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643b40: jne 0x643b49
  if ((fa!=fb)) goto L_00643b49;
  // 0x643b42: call 0x64c280
  esp-=4; W32(esp,0x643b47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643b47: jmp 0x643b96
  goto L_00643b96;
L_00643b49:;
  // 0x643b49: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x643b4b: mov eax, 0x6a069c
  eax=(uint32_t)(0x6a069cu);
  // 0x643b50: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643b52: jne 0x643b5b
  if ((fa!=fb)) goto L_00643b5b;
  // 0x643b54: call 0x64c3aa
  esp-=4; W32(esp,0x643b59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c3aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643b59: jmp 0x643b96
  goto L_00643b96;
L_00643b5b:;
  // 0x643b5b: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x643b5d: mov eax, 0x6a06ac
  eax=(uint32_t)(0x6a06acu);
  // 0x643b62: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643b64: jne 0x643b6d
  if ((fa!=fb)) goto L_00643b6d;
  // 0x643b66: call 0x64c3f4
  esp-=4; W32(esp,0x643b6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c3f4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643b6b: jmp 0x643b96
  goto L_00643b96;
L_00643b6d:;
  // 0x643b6d: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x643b6f: mov eax, 0x6a06b4
  eax=(uint32_t)(0x6a06b4u);
  // 0x643b74: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643b76: jne 0x643b7f
  if ((fa!=fb)) goto L_00643b7f;
  // 0x643b78: call 0x64c4ff
  esp-=4; W32(esp,0x643b7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c4ff(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643b7d: jmp 0x643b96
  goto L_00643b96;
L_00643b7f:;
  // 0x643b7f: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x643b81: mov eax, 0x6a06bc
  eax=(uint32_t)(0x6a06bcu);
  // 0x643b86: cmp ecx, dword ptr [eax]
  { uint32_t a=ecx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643b88: jne 0x643b91
  if ((fa!=fb)) goto L_00643b91;
  // 0x643b8a: call 0x64c5ee
  esp-=4; W32(esp,0x643b8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c5ee(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643b8f: jmp 0x643b96
  goto L_00643b96;
L_00643b91:;
  // 0x643b91: call 0x64c7a5
  esp-=4; W32(esp,0x643b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064c7a5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00643b96:;
  // 0x643b96: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00643b99:;
  // 0x643b99: test byte ptr [esi + 0x58], 0x10
  { uint32_t r=R8((uint32_t)(esi+0x58u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643b9d: je 0x643ac1
  if ((fr==0)) goto L_00643ac1;
  // 0x643ba3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x643ba4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643ba5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x643ba6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x643ba7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643ba8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643ba8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x643ba9: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x643bab: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643bae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643baf: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x643bb2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643bb3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x643bb4: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x643bb6: cmp dword ptr [ebp + 0xc], edi
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643bb9: je 0x643bc6
  if ((fa==fb)) goto L_00643bc6;
  // 0x643bbb: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x643bbe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643bbf: call 0x646167
  esp-=4; W32(esp,0x643bc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00646167(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643bc4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643bc5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00643bc6:;
  // 0x643bc6: cmp dword ptr [ebp + 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643bc9: je 0x643bd6
  if ((fa==fb)) goto L_00643bd6;
  // 0x643bcb: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x643bce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643bcf: call 0x646167
  esp-=4; W32(esp,0x643bd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00646167(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643bd4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643bd5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00643bd6:;
  // 0x643bd6: push dword ptr [ebx + 0x9c]
  { uint32_t v=R32((uint32_t)(ebx+0x9cu)); esp-=4; W32(esp,v); }
  // 0x643bdc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643bdd: call 0x64b68b
  esp-=4; W32(esp,0x643be2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643be2: push dword ptr [ebx + 0xdc]
  { uint32_t v=R32((uint32_t)(ebx+0xdcu)); esp-=4; W32(esp,v); }
  // 0x643be8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643be9: call 0x64b68b
  esp-=4; W32(esp,0x643beeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643bee: push dword ptr [ebx + 0xd8]
  { uint32_t v=R32((uint32_t)(ebx+0xd8u)); esp-=4; W32(esp,v); }
  // 0x643bf4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643bf5: call 0x64b68b
  esp-=4; W32(esp,0x643bfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643bfa: push dword ptr [ebx + 0x174]
  { uint32_t v=R32((uint32_t)(ebx+0x174u)); esp-=4; W32(esp,v); }
  // 0x643c00: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643c01: call 0x64b68b
  esp-=4; W32(esp,0x643c06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643c06: push dword ptr [ebx + 0x178]
  { uint32_t v=R32((uint32_t)(ebx+0x178u)); esp-=4; W32(esp,v); }
  // 0x643c0c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643c0d: call 0x64b68b
  esp-=4; W32(esp,0x643c12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643c12: push dword ptr [ebx + 0x138]
  { uint32_t v=R32((uint32_t)(ebx+0x138u)); esp-=4; W32(esp,v); }
  // 0x643c18: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643c19: call 0x64b68b
  esp-=4; W32(esp,0x643c1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643c1e: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x643c21: test byte ptr [ebx + 0x5d], 0x10
  { uint32_t r=R8((uint32_t)(ebx+0x5du))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643c25: je 0x643c35
  if ((fr==0)) goto L_00643c35;
  // 0x643c27: push dword ptr [ebx + 0x104]
  { uint32_t v=R32((uint32_t)(ebx+0x104u)); esp-=4; W32(esp,v); }
  // 0x643c2d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643c2e: call 0x6460fd
  esp-=4; W32(esp,0x643c33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006460fd(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643c33: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643c34: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00643c35:;
  // 0x643c35: test byte ptr [ebx + 0x5d], 0x20
  { uint32_t r=R8((uint32_t)(ebx+0x5du))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643c39: je 0x643c49
  if ((fr==0)) goto L_00643c49;
  // 0x643c3b: push dword ptr [ebx + 0x15c]
  { uint32_t v=R32((uint32_t)(ebx+0x15cu)); esp-=4; W32(esp,v); }
  // 0x643c41: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643c42: call 0x64b68b
  esp-=4; W32(esp,0x643c47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643c47: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643c48: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00643c49:;
  // 0x643c49: cmp dword ptr [ebx + 0x144], edi
  { uint32_t a=R32((uint32_t)(ebx+0x144u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643c4f: je 0x643c87
  if ((fa==fb)) goto L_00643c87;
  // 0x643c51: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x643c53: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x643c55: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643c56: sub ecx, dword ptr [ebx + 0x12c]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0x12cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x643c5c: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x643c5d: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x643c5f: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643c61: jle 0x643c79
  if (((int32_t)fa<=(int32_t)fb)) goto L_00643c79;
L_00643c63:;
  // 0x643c63: mov eax, dword ptr [ebx + 0x144]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x144u)));
  // 0x643c69: push dword ptr [eax + edi*4]
  { uint32_t v=R32((uint32_t)(eax+edi*4u)); esp-=4; W32(esp,v); }
  // 0x643c6c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643c6d: call 0x64b68b
  esp-=4; W32(esp,0x643c72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643c72: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x643c73: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643c75: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643c76: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643c77: jl 0x643c63
  if (((int32_t)fa<(int32_t)fb)) goto L_00643c63;
L_00643c79:;
  // 0x643c79: push dword ptr [ebx + 0x144]
  { uint32_t v=R32((uint32_t)(ebx+0x144u)); esp-=4; W32(esp,v); }
  // 0x643c7f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643c80: call 0x64b68b
  esp-=4; W32(esp,0x643c85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643c85: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643c86: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00643c87:;
  // 0x643c87: lea eax, [ebx + 0x64]
  eax=(uint32_t)((uint32_t)(ebx+0x64u));
  // 0x643c8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x643c8b: call 0x64b01c
  esp-=4; W32(esp,0x643c90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b01c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643c90: mov eax, dword ptr [ebx + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x48u)));
  // 0x643c93: mov edx, dword ptr [ebx + 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x40u)));
  // 0x643c96: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643c97: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x643c99: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643c9a: push 0x67
  { uint32_t v=0x67u; esp-=4; W32(esp,v); }
  // 0x643c9c: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x643c9e: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x643ca1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x643ca3: mov esi, dword ptr [ebx + 0x44]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x643ca6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643ca7: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x643caa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643cac: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x643cae: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x643cb0: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x643cb3: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x643cb5: mov dword ptr [ebx + 0x44], esi
  W32((uint32_t)(ebx+0x44u),esi);
  // 0x643cb8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643cb9: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x643cbb: lea esi, [ebp - 0x40]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x643cbe: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x643cc0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x643cc1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643cc2: mov dword ptr [ebx + 0x40], edx
  W32((uint32_t)(ebx+0x40u),edx);
  // 0x643cc5: mov dword ptr [ebx + 0x48], eax
  W32((uint32_t)(ebx+0x48u),eax);
  // 0x643cc8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x643cc9: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x643cca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643cda(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643cda: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x643cdb: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x643cdd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x643cde: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x643cdf: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x643ce2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643ce3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x643ce5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643ce6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x643ce8: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643cea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x643ceb: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x643cee: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x643cf1: je 0x643cf8
  if ((fa==fb)) goto L_00643cf8;
  // 0x643cf3: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x643cf5: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00643cf8:;
  // 0x643cf8: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x643cfb: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643cfd: je 0x643d01
  if ((fa==fb)) goto L_00643d01;
  // 0x643cff: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
L_00643d01:;
  // 0x643d01: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x643d04: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643d06: je 0x643d0d
  if ((fa==fb)) goto L_00643d0d;
  // 0x643d08: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x643d0a: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_00643d0d:;
  // 0x643d0d: cmp dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643d10: je 0x643d21
  if ((fa==fb)) goto L_00643d21;
  // 0x643d12: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x643d15: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643d16: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x643d19: call 0x643ba8
  esp-=4; W32(esp,0x643d1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643ba8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643d1e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00643d21:;
  // 0x643d21: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643d23: je 0x643d2f
  if ((fr==0)) goto L_00643d2f;
  // 0x643d25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643d26: call 0x64b648
  esp-=4; W32(esp,0x643d2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b648(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643d2b: and dword ptr [edi], 0
  { uint32_t r=R32((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
  // 0x643d2e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00643d2f:;
  // 0x643d2f: cmp dword ptr [ebp - 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643d33: je 0x643d41
  if ((fa==fb)) goto L_00643d41;
  // 0x643d35: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x643d38: call 0x64b648
  esp-=4; W32(esp,0x643d3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b648(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643d3d: and dword ptr [ebx], 0
  { uint32_t r=R32((uint32_t)(ebx))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx),r); }
  // 0x643d40: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00643d41:;
  // 0x643d41: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643d45: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x643d46: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643d47: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x643d48: je 0x643d59
  if ((fa==fb)) goto L_00643d59;
  // 0x643d4a: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x643d4d: call 0x64b648
  esp-=4; W32(esp,0x643d52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b648(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643d52: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x643d55: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x643d58: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00643d59:;
  // 0x643d59: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x643d5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643d5b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643d5b: cmp dword ptr [esp + 4], 0
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643d60: je 0x643d72
  if ((fa==fb)) goto L_00643d72;
  // 0x643d62: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x643d66: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643d68: je 0x643d72
  if ((fr==0)) goto L_00643d72;
  // 0x643d6a: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x643d6d: and eax, dword ptr [esp + 0xc]
  { uint32_t r=eax&R32((uint32_t)(esp+0xcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643d71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00643d72:;
  // 0x643d72: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643d74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643d75(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643d75: cmp dword ptr [esp + 4], 0
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643d7a: je 0x643d88
  if ((fa==fb)) goto L_00643d88;
  // 0x643d7c: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x643d80: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643d82: je 0x643d88
  if ((fr==0)) goto L_00643d88;
  // 0x643d84: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x643d87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00643d88:;
  // 0x643d88: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643d8a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643d8b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643d8b: cmp dword ptr [esp + 4], 0
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643d90: je 0x643d9e
  if ((fa==fb)) goto L_00643d9e;
  // 0x643d92: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x643d96: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643d98: je 0x643d9e
  if ((fr==0)) goto L_00643d9e;
  // 0x643d9a: mov al, byte ptr [eax + 0x1d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1du)))&0xffu);
  // 0x643d9d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00643d9e:;
  // 0x643d9e: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x643da0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643db7(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643db7: cmp dword ptr [esp + 4], 0
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643dbc: je 0x643ddd
  if ((fa==fb)) goto L_00643ddd;
  // 0x643dbe: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x643dc2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643dc4: je 0x643ddd
  if ((fr==0)) goto L_00643ddd;
  // 0x643dc6: test byte ptr [eax + 8], 1
  { uint32_t r=R8((uint32_t)(eax+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643dca: je 0x643ddd
  if ((fr==0)) goto L_00643ddd;
  // 0x643dcc: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x643dd0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643dd2: je 0x643ddd
  if ((fr==0)) goto L_00643ddd;
  // 0x643dd4: fld dword ptr [eax + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x28u))));
  // 0x643dd7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643dd9: fstp qword ptr [ecx]
  W64((uint32_t)(ecx), rt_u64f(y1)); (void)0;
  // 0x643ddb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643ddc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00643ddd:;
  // 0x643ddd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643ddf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00643de0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643de0: cmp dword ptr [esp + 4], 0
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643de5: je 0x643e08
  if ((fa==fb)) goto L_00643e08;
  // 0x643de7: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x643deb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643ded: je 0x643e08
  if ((fr==0)) goto L_00643e08;
  // 0x643def: mov eax, 0x800
  eax=(uint32_t)(0x800u);
  // 0x643df4: test dword ptr [ecx + 8], eax
  { uint32_t r=R32((uint32_t)(ecx+0x8u))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643df7: je 0x643e08
  if ((fr==0)) goto L_00643e08;
  // 0x643df9: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x643dfd: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643dff: je 0x643e08
  if ((fr==0)) goto L_00643e08;
  // 0x643e01: movzx ecx, byte ptr [ecx + 0x2c]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x2cu)));
  // 0x643e05: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x643e07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00643e08:;
  // 0x643e08: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643e0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643e0b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643e0b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x643e0c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x643e0e: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643e12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643e13: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x643e14: je 0x643ed6
  if ((fa==fb)) goto L_00643ed6;
  // 0x643e1a: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x643e1d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643e1f: je 0x643ed6
  if ((fr==0)) goto L_00643ed6;
  // 0x643e25: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x643e28: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643e2a: je 0x643ed6
  if ((fr==0)) goto L_00643ed6;
  // 0x643e30: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x643e33: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643e35: je 0x643ed6
  if ((fr==0)) goto L_00643ed6;
  // 0x643e3b: mov esi, dword ptr [ebp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x643e3e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643e40: je 0x643ed6
  if ((fr==0)) goto L_00643ed6;
  // 0x643e46: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x643e49: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643e4b: je 0x643ed6
  if ((fr==0)) goto L_00643ed6;
  // 0x643e51: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x643e52: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x643e54: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x643e56: mov ebx, dword ptr [eax + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x643e59: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x643e5b: movzx edx, byte ptr [eax + 0x18]
  edx=(uint32_t)(R8((uint32_t)(eax+0x18u)));
  // 0x643e5f: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x643e61: movzx edx, byte ptr [eax + 0x19]
  edx=(uint32_t)(R8((uint32_t)(eax+0x19u)));
  // 0x643e65: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x643e67: mov edx, dword ptr [ebp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x643e6a: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643e6c: je 0x643e74
  if ((fr==0)) goto L_00643e74;
  // 0x643e6e: movzx ebx, byte ptr [eax + 0x1a]
  ebx=(uint32_t)(R8((uint32_t)(eax+0x1au)));
  // 0x643e72: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
L_00643e74:;
  // 0x643e74: mov edx, dword ptr [ebp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x643e77: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643e79: je 0x643e81
  if ((fr==0)) goto L_00643e81;
  // 0x643e7b: movzx ebx, byte ptr [eax + 0x1b]
  ebx=(uint32_t)(R8((uint32_t)(eax+0x1bu)));
  // 0x643e7f: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
L_00643e81:;
  // 0x643e81: mov edx, dword ptr [ebp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x643e84: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643e86: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x643e87: je 0x643e8f
  if ((fr==0)) goto L_00643e8f;
  // 0x643e89: movzx eax, byte ptr [eax + 0x1c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x1cu)));
  // 0x643e8d: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
L_00643e8f:;
  // 0x643e8f: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x643e91: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643e94: jne 0x643e9b
  if ((fa!=fb)) goto L_00643e9b;
  // 0x643e96: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643e98: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643e99: jmp 0x643ea4
  goto L_00643ea4;
L_00643e9b:;
  // 0x643e9b: movsx eax, cl
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x643e9e: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643ea1: or eax, 1
  { uint32_t r=eax|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00643ea4:;
  // 0x643ea4: test cl, 4
  { uint32_t r=(ecx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643ea7: je 0x643eaa
  if ((fr==0)) goto L_00643eaa;
  // 0x643ea9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00643eaa:;
  // 0x643eaa: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x643eac: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x643eaf: add ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x643eb2: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x643eb5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x643eb7: mov eax, 0x7fffffff
  eax=(uint32_t)(0x7fffffffu);
  // 0x643ebc: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x643ebcu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x643ebe: cmp dword ptr [edi], eax
  { uint32_t a=R32((uint32_t)(edi)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643ec0: jbe 0x643ed1
  if ((fa<=fb)) goto L_00643ed1;
  // 0x643ec2: push 0x6a084c
  { uint32_t v=0x6a084cu; esp-=4; W32(esp,v); }
  // 0x643ec7: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x643eca: call 0x643273
  esp-=4; W32(esp,0x643ecfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643273(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x643ecf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x643ed0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00643ed1:;
  // 0x643ed1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643ed3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643ed4: jmp 0x643ed8
  goto L_00643ed8;
L_00643ed6:;
  // 0x643ed6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00643ed8:;
  // 0x643ed8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x643ed9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643eda: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x643edb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643edc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643edc: cmp dword ptr [esp + 4], 0
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643ee1: je 0x643f0c
  if ((fa==fb)) goto L_00643f0c;
  // 0x643ee3: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x643ee7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643ee9: je 0x643f0c
  if ((fr==0)) goto L_00643f0c;
  // 0x643eeb: test byte ptr [eax + 8], 8
  { uint32_t r=R8((uint32_t)(eax+0x8u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643eef: je 0x643f0c
  if ((fr==0)) goto L_00643f0c;
  // 0x643ef1: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x643ef5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643ef7: je 0x643f0c
  if ((fr==0)) goto L_00643f0c;
  // 0x643ef9: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x643efc: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x643efe: movzx eax, word ptr [eax + 0x14]
  eax=(uint32_t)(R16((uint32_t)(eax+0x14u)));
  // 0x643f02: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x643f06: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x643f08: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x643f0a: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x643f0b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00643f0c:;
  // 0x643f0c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643f0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643f0f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643f0f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x643f10: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x643f12: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643f14: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643f17: je 0x643f74
  if ((fa==fb)) goto L_00643f74;
  // 0x643f19: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x643f1c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643f1e: je 0x643f74
  if ((fr==0)) goto L_00643f74;
  // 0x643f20: test byte ptr [ecx + 8], 0x10
  { uint32_t r=R8((uint32_t)(ecx+0x8u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x643f24: je 0x643f74
  if ((fr==0)) goto L_00643f74;
  // 0x643f26: cmp byte ptr [ecx + 0x19], 3
  { uint32_t a=R8((uint32_t)(ecx+0x19u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643f2a: jne 0x643f4b
  if ((fa!=fb)) goto L_00643f4b;
  // 0x643f2c: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x643f2f: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643f31: je 0x643f3b
  if ((fr==0)) goto L_00643f3b;
  // 0x643f33: mov eax, dword ptr [ecx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x643f36: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x643f38: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x643f3a: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
L_00643f3b:;
  // 0x643f3b: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x643f3e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643f40: je 0x643f64
  if ((fr==0)) goto L_00643f64;
  // 0x643f42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x643f43: lea esi, [ecx + 0x34]
  esi=(uint32_t)((uint32_t)(ecx+0x34u));
  // 0x643f46: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x643f48: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x643f49: jmp 0x643f64
  goto L_00643f64;
L_00643f4b:;
  // 0x643f4b: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x643f4e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643f50: je 0x643f5a
  if ((fr==0)) goto L_00643f5a;
  // 0x643f52: lea eax, [ecx + 0x34]
  eax=(uint32_t)((uint32_t)(ecx+0x34u));
  // 0x643f55: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x643f57: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x643f59: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
L_00643f5a:;
  // 0x643f5a: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x643f5d: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643f5f: je 0x643f64
  if ((fr==0)) goto L_00643f64;
  // 0x643f61: and dword ptr [edx], 0
  { uint32_t r=R32((uint32_t)(edx))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edx),r); }
L_00643f64:;
  // 0x643f64: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x643f67: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x643f69: je 0x643f74
  if ((fr==0)) goto L_00643f74;
  // 0x643f6b: movzx ecx, word ptr [ecx + 0x16]
  ecx=(uint32_t)(R16((uint32_t)(ecx+0x16u)));
  // 0x643f6f: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x643f71: or eax, 0x10
  { uint32_t r=eax|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00643f74:;
  // 0x643f74: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x643f75: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643f76(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643f76: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x643f7a: or dword ptr [eax + 0x60], 1
  { uint32_t r=R32((uint32_t)(eax+0x60u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x60u),r); }
  // 0x643f7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643f7f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643f7f: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x643f83: cmp byte ptr [eax + 0x117], 0x10
  { uint32_t a=R8((uint32_t)(eax+0x117u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643f8a: jne 0x643f90
  if ((fa!=fb)) goto L_00643f90;
  // 0x643f8c: or dword ptr [eax + 0x60], 0x10
  { uint32_t r=R32((uint32_t)(eax+0x60u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x60u),r); }
L_00643f90:;
  // 0x643f90: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643f91(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643f91: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x643f95: cmp byte ptr [eax + 0x117], 8
  { uint32_t a=R8((uint32_t)(eax+0x117u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643f9c: jae 0x643fa9
  if ((fa>=fb)) goto L_00643fa9;
  // 0x643f9e: or dword ptr [eax + 0x60], 4
  { uint32_t r=R32((uint32_t)(eax+0x60u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x60u),r); }
  // 0x643fa2: mov byte ptr [eax + 0x118], 8
  W8((uint32_t)(eax+0x118u),0x8u);
L_00643fa9:;
  // 0x643fa9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643fc3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643fc3: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x643fc7: cmp byte ptr [eax + 0x113], 0
  { uint32_t a=R8((uint32_t)(eax+0x113u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643fce: je 0x643fd8
  if ((fa==fb)) goto L_00643fd8;
  // 0x643fd0: or dword ptr [eax + 0x60], 2
  { uint32_t r=R32((uint32_t)(eax+0x60u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x60u),r); }
  // 0x643fd4: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x643fd6: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x643fd7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00643fd8:;
  // 0x643fd8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643fda: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x643fdb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00643fdc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x643fdc: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x643fe0: movzx cx, byte ptr [esp + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x643fe6: or byte ptr [eax + 0x61], 0x80
  { uint32_t r=R8((uint32_t)(eax+0x61u))|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x61u),r); }
  // 0x643fea: cmp dword ptr [esp + 0xc], 1
  { uint32_t a=R32((uint32_t)(esp+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x643fef: mov word ptr [eax + 0x11e], cx
  W16((uint32_t)(eax+0x11eu),(ecx&0xffffu));
  // 0x643ff6: jne 0x643ffe
  if ((fa!=fb)) goto L_00643ffe;
  // 0x643ff8: or byte ptr [eax + 0x5c], 0x80
  { uint32_t r=R8((uint32_t)(eax+0x5cu))|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x5cu),r); }
  // 0x643ffc: jmp 0x644002
  goto L_00644002;
L_00643ffe:;
  // 0x643ffe: and byte ptr [eax + 0x5c], 0x7f
  { uint32_t r=R8((uint32_t)(eax+0x5cu))&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x5cu),r); }
L_00644002:;
  // 0x644002: mov cl, byte ptr [eax + 0x116]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x116u)))&0xffu);
  // 0x644008: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64400b: jne 0x644014
  if ((fa!=fb)) goto L_00644014;
  // 0x64400d: mov byte ptr [eax + 0x11b], 4
  W8((uint32_t)(eax+0x11bu),0x4u);
L_00644014:;
  // 0x644014: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x644016: jne 0x644028
  if ((fr!=0)) goto L_00644028;
  // 0x644018: cmp byte ptr [eax + 0x117], 8
  { uint32_t a=R8((uint32_t)(eax+0x117u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64401f: jb 0x644028
  if ((fa<fb)) goto L_00644028;
  // 0x644021: mov byte ptr [eax + 0x11b], 2
  W8((uint32_t)(eax+0x11bu),0x2u);
L_00644028:;
  // 0x644028: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00644029(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x644029: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x64402d: cmp byte ptr [edx + 9], 0x10
  { uint32_t a=R8((uint32_t)(edx+0x9u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644031: jne 0x644055
  if ((fa!=fb)) goto L_00644055;
  // 0x644033: movzx ecx, byte ptr [edx + 0xa]
  ecx=(uint32_t)(R8((uint32_t)(edx+0xau)));
  // 0x644037: imul ecx, dword ptr [edx]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(edx)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x64403a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64403c: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x644040: jbe 0x644055
  if ((fr==0)) goto L_00644055;
  // 0x644042: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x644043: mov esi, ecx
  esi=(uint32_t)(ecx);
L_00644045:;
  // 0x644045: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x644047: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x64404a: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x64404c: mov byte ptr [eax + 1], dl
  W8((uint32_t)(eax+0x1u),(edx&0xffu));
  // 0x64404f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644050: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644051: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644052: jne 0x644045
  if (!zf) goto L_00644045;
  // 0x644054: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00644055:;
  // 0x644055: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00644056(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x644056: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x644057: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x644059: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64405c: mov dl, byte ptr [eax + 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x8u)))&0xffu);
  // 0x64405f: test dl, 2
  { uint32_t r=(edx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x644062: je 0x644113
  if ((fr==0)) goto L_00644113;
  // 0x644068: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x64406a: mov al, byte ptr [eax + 9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x9u)))&0xffu);
  // 0x64406d: cmp al, 8
  { uint32_t a=(eax&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64406f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x644070: jne 0x6440b6
  if ((fa!=fb)) goto L_006440b6;
  // 0x644072: cmp dl, 2
  { uint32_t a=(edx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644075: jne 0x644096
  if ((fa!=fb)) goto L_00644096;
  // 0x644077: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644079: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64407c: jbe 0x644112
  if ((fr==0)) goto L_00644112;
  // 0x644082: mov esi, ecx
  esi=(uint32_t)(ecx);
L_00644084:;
  // 0x644084: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x644086: mov cl, byte ptr [eax + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu);
  // 0x644089: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x64408b: mov byte ptr [eax + 2], dl
  W8((uint32_t)(eax+0x2u),(edx&0xffu));
  // 0x64408e: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644091: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644092: jne 0x644084
  if (!zf) goto L_00644084;
  // 0x644094: jmp 0x644112
  goto L_00644112;
L_00644096:;
  // 0x644096: cmp dl, 6
  { uint32_t a=(edx&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644099: jne 0x644112
  if ((fa!=fb)) goto L_00644112;
  // 0x64409b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64409d: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6440a0: jbe 0x644112
  if ((fr==0)) goto L_00644112;
  // 0x6440a2: mov esi, ecx
  esi=(uint32_t)(ecx);
L_006440a4:;
  // 0x6440a4: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x6440a6: mov cl, byte ptr [eax + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x2u)))&0xffu);
  // 0x6440a9: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x6440ab: mov byte ptr [eax + 2], dl
  W8((uint32_t)(eax+0x2u),(edx&0xffu));
  // 0x6440ae: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6440b1: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6440b2: jne 0x6440a4
  if (!zf) goto L_006440a4;
  // 0x6440b4: jmp 0x644112
  goto L_00644112;
L_006440b6:;
  // 0x6440b6: cmp al, 0x10
  { uint32_t a=(eax&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6440b8: jne 0x644112
  if ((fa!=fb)) goto L_00644112;
  // 0x6440ba: cmp dl, 2
  { uint32_t a=(edx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6440bd: jne 0x6440e7
  if ((fa!=fb)) goto L_006440e7;
  // 0x6440bf: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6440c1: jbe 0x644112
  if ((fr==0)) goto L_00644112;
  // 0x6440c3: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6440c6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6440c7: mov esi, ecx
  esi=(uint32_t)(ecx);
L_006440c9:;
  // 0x6440c9: mov cl, byte ptr [eax - 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xffffffffu)))&0xffu);
  // 0x6440cc: mov dl, byte ptr [eax + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3u)))&0xffu);
  // 0x6440cf: mov byte ptr [eax - 1], dl
  W8((uint32_t)(eax+0xffffffffu),(edx&0xffu));
  // 0x6440d2: mov dl, byte ptr [eax + 4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x6440d5: mov byte ptr [eax + 3], cl
  W8((uint32_t)(eax+0x3u),(ecx&0xffu));
  // 0x6440d8: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x6440da: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x6440dc: mov byte ptr [eax + 4], cl
  W8((uint32_t)(eax+0x4u),(ecx&0xffu));
  // 0x6440df: add eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6440e2: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6440e3: jne 0x6440c9
  if (!zf) goto L_006440c9;
  // 0x6440e5: jmp 0x644112
  goto L_00644112;
L_006440e7:;
  // 0x6440e7: cmp dl, 6
  { uint32_t a=(edx&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6440ea: jne 0x644112
  if ((fa!=fb)) goto L_00644112;
  // 0x6440ec: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6440ee: jbe 0x644112
  if ((fr==0)) goto L_00644112;
  // 0x6440f0: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6440f3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6440f4: mov esi, ecx
  esi=(uint32_t)(ecx);
L_006440f6:;
  // 0x6440f6: mov cl, byte ptr [eax - 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xffffffffu)))&0xffu);
  // 0x6440f9: mov dl, byte ptr [eax + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x3u)))&0xffu);
  // 0x6440fc: mov byte ptr [eax - 1], dl
  W8((uint32_t)(eax+0xffffffffu),(edx&0xffu));
  // 0x6440ff: mov dl, byte ptr [eax + 4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x4u)))&0xffu);
  // 0x644102: mov byte ptr [eax + 3], cl
  W8((uint32_t)(eax+0x3u),(ecx&0xffu));
  // 0x644105: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x644107: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x644109: mov byte ptr [eax + 4], cl
  W8((uint32_t)(eax+0x4u),(ecx&0xffu));
  // 0x64410c: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64410f: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644110: jne 0x6440f6
  if (!zf) goto L_006440f6;
L_00644112:;
  // 0x644112: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00644113:;
  // 0x644113: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x644114: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064419d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64419d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x64419e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6441a0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6441a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6441a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6441a5: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6441a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6441a9: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6441ac: or dword ptr [edi + 0x60], 0x40
  { uint32_t r=R32((uint32_t)(edi+0x60u))|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x60u),r); }
  // 0x6441b0: cmp dword ptr [ebp + 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6441b4: jne 0x6441d9
  if ((fa!=fb)) goto L_006441d9;
  // 0x6441b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6441b7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6441b8: call 0x64b655
  esp-=4; W32(esp,0x6441bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6441bd: mov dword ptr [edi + 0x178], eax
  W32((uint32_t)(edi+0x178u),eax);
  // 0x6441c3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6441c4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6441c6: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6441c8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6441c9: jle 0x6441d9
  if (((fr==0||((fr>>31)&1u)))) goto L_006441d9;
L_006441cb:;
  // 0x6441cb: mov ecx, dword ptr [edi + 0x178]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x178u)));
  // 0x6441d1: mov byte ptr [eax + ecx], al
  W8((uint32_t)(eax+ecx),(eax&0xffu));
  // 0x6441d4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6441d5: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6441d7: jl 0x6441cb
  if (((int32_t)fa<(int32_t)fb)) goto L_006441cb;
L_006441d9:;
  // 0x6441d9: cmp esi, dword ptr [ebp + 0x14]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6441dc: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6441df: jle 0x64468b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0064468b;
  // 0x6441e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6441e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6441e7: call 0x64b655
  esp-=4; W32(esp,0x6441ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6441ec: cmp dword ptr [ebp + 0x18], 0
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6441f0: je 0x64440f
  if ((fa==fb)) goto L_0064440f;
  // 0x6441f6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6441f7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6441f8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6441fa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6441fc: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6441fe: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x644201: jle 0x64420b
  if (((fr==0||((fr>>31)&1u)))) goto L_0064420b;
L_00644203:;
  // 0x644203: mov byte ptr [eax + ecx], al
  W8((uint32_t)(eax+ecx),(eax&0xffu));
  // 0x644206: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644207: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644209: jl 0x644203
  if (((int32_t)fa<(int32_t)fb)) goto L_00644203;
L_0064420b:;
  // 0x64420b: lea ecx, [esi - 1]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x64420e: cmp ecx, dword ptr [ebp + 0x14]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644211: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x644214: jl 0x644271
  if (((int32_t)fa<(int32_t)fb)) goto L_00644271;
  // 0x644216: jmp 0x64421b
  goto L_0064421b;
L_00644218:;
  // 0x644218: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0064421b:;
  // 0x64421b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64421d: mov dword ptr [ebp - 0x24], 1
  W32((uint32_t)(ebp+0xffffffdcu),0x1u);
  // 0x644224: jle 0x644271
  if (((fr==0||((fr>>31)&1u)))) goto L_00644271;
  // 0x644226: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x644229: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64422a: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
L_0064422d:;
  // 0x64422d: mov dl, byte ptr [eax - 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xffffffffu)))&0xffu);
  // 0x644230: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x644232: mov byte ptr [ebp - 1], dl
  W8((uint32_t)(ebp+0xffffffffu),(edx&0xffu));
  // 0x644235: movzx edx, dl
  edx=(uint32_t)((edx&0xffu));
  // 0x644238: movzx edi, cl
  edi=(uint32_t)((ecx&0xffu));
  // 0x64423b: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x64423e: mov dx, word ptr [ecx + edx*2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+edx*2u)))&0xffffu);
  // 0x644242: cmp dx, word ptr [ecx + edi*2]
  { uint32_t a=(edx&0xffffu), b=R16((uint32_t)(ecx+edi*2u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644246: jae 0x644256
  if ((fa>=fb)) goto L_00644256;
  // 0x644248: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x64424a: and dword ptr [ebp - 0x24], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffdcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x64424e: mov byte ptr [eax - 1], cl
  W8((uint32_t)(eax+0xffffffffu),(ecx&0xffu));
  // 0x644251: mov cl, byte ptr [ebp - 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffffu)))&0xffu);
  // 0x644254: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
L_00644256:;
  // 0x644256: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644257: dec dword ptr [ebp - 0x28]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x64425a: jne 0x64422d
  if (!zf) goto L_0064422d;
  // 0x64425c: cmp dword ptr [ebp - 0x24], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644260: jne 0x64426e
  if ((fa!=fb)) goto L_0064426e;
  // 0x644262: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x644265: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644266: cmp ecx, dword ptr [ebp + 0x14]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644269: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x64426c: jge 0x644218
  if (((int32_t)fa>=(int32_t)fb)) goto L_00644218;
L_0064426e:;
  // 0x64426e: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00644271:;
  // 0x644271: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644273: cmp dword ptr [ebp + 0x1c], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644276: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x644278: je 0x6442bb
  if ((fa==fb)) goto L_006442bb;
  // 0x64427a: cmp dword ptr [ebp + 0x14], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64427d: jle 0x6443ff
  if (((int32_t)fa<=(int32_t)fb)) goto L_006443ff;
  // 0x644283: mov edx, ebx
  edx=(uint32_t)(ebx);
L_00644285:;
  // 0x644285: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x644288: movzx esi, byte ptr [ecx + esi]
  esi=(uint32_t)(R8((uint32_t)(ecx+esi)));
  // 0x64428c: cmp esi, dword ptr [ebp + 0x14]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64428f: jl 0x6442ad
  if (((int32_t)fa<(int32_t)fb)) goto L_006442ad;
L_00644291:;
  // 0x644291: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x644294: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644295: movzx esi, byte ptr [eax + esi]
  esi=(uint32_t)(R8((uint32_t)(eax+esi)));
  // 0x644299: cmp esi, dword ptr [ebp + 0x14]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64429c: jge 0x644291
  if (((int32_t)fa>=(int32_t)fb)) goto L_00644291;
  // 0x64429e: lea edi, [ebx + eax*2]
  edi=(uint32_t)((uint32_t)(ebx+eax*2u));
  // 0x6442a1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6442a3: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6442a5: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x6442a7: movsw word ptr es:[edi], word ptr [esi]
  { int32_t st=c->df?-2:2; W16(edi,R16(esi)); esi+=st; edi+=st; }
  // 0x6442a9: movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; W8(edi,R8(esi)); esi+=st; edi+=st; }
  // 0x6442aa: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_006442ad:;
  // 0x6442ad: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6442ae: add edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6442b1: cmp ecx, dword ptr [ebp + 0x14]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6442b4: jl 0x644285
  if (((int32_t)fa<(int32_t)fb)) goto L_00644285;
  // 0x6442b6: jmp 0x6443ff
  goto L_006443ff;
L_006442bb:;
  // 0x6442bb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6442bd: cmp dword ptr [ebp + 0x14], edx
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6442c0: jle 0x64431f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0064431f;
  // 0x6442c2: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
L_006442c5:;
  // 0x6442c5: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6442c8: movzx ecx, byte ptr [edx + ecx]
  ecx=(uint32_t)(R8((uint32_t)(edx+ecx)));
  // 0x6442cc: cmp ecx, dword ptr [ebp + 0x14]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6442cf: jl 0x644315
  if (((int32_t)fa<(int32_t)fb)) goto L_00644315;
L_006442d1:;
  // 0x6442d1: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6442d4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6442d5: movzx ecx, byte ptr [eax + ecx]
  ecx=(uint32_t)(R8((uint32_t)(eax+ecx)));
  // 0x6442d9: cmp ecx, dword ptr [ebp + 0x14]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6442dc: jge 0x6442d1
  if (((int32_t)fa>=(int32_t)fb)) goto L_006442d1;
  // 0x6442de: lea ecx, [ebx + eax*2]
  ecx=(uint32_t)((uint32_t)(ebx+eax*2u));
  // 0x6442e1: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6442e3: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6442e5: lea edi, [ebp - 8]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x6442e8: movsw word ptr es:[edi], word ptr [esi]
  { int32_t st=c->df?-2:2; W16(edi,R16(esi)); esi+=st; edi+=st; }
  // 0x6442ea: movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; W8(edi,R8(esi)); esi+=st; edi+=st; }
  // 0x6442eb: mov esi, dword ptr [ebp - 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6442ee: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x6442f0: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6442f3: movsw word ptr es:[edi], word ptr [esi]
  { int32_t st=c->df?-2:2; W16(edi,R16(esi)); esi+=st; edi+=st; }
  // 0x6442f5: movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; W8(edi,R8(esi)); esi+=st; edi+=st; }
  // 0x6442f6: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6442f9: lea esi, [ebp - 8]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x6442fc: movsw word ptr es:[edi], word ptr [esi]
  { int32_t st=c->df?-2:2; W16(edi,R16(esi)); esi+=st; edi+=st; }
  // 0x6442fe: movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; W8(edi,R8(esi)); esi+=st; edi+=st; }
  // 0x6442ff: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x644302: add ecx, 0x178
  { uint32_t a=ecx, b=0x178u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x644308: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x64430a: mov byte ptr [eax + esi], dl
  W8((uint32_t)(eax+esi),(edx&0xffu));
  // 0x64430d: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x64430f: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x644312: mov byte ptr [edx + ecx], al
  W8((uint32_t)(edx+ecx),(eax&0xffu));
L_00644315:;
  // 0x644315: add dword ptr [ebp - 0x10], 3
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x644319: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64431a: cmp edx, dword ptr [ebp + 0x14]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64431d: jl 0x6442c5
  if (((int32_t)fa<(int32_t)fb)) goto L_006442c5;
L_0064431f:;
  // 0x64431f: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x644323: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644325: jle 0x6443ff
  if (((fr==0||((fr>>31)&1u)))) goto L_006443ff;
L_0064432b:;
  // 0x64432b: mov eax, dword ptr [edi + 0x178]
  eax=(uint32_t)(R32((uint32_t)(edi+0x178u)));
  // 0x644331: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x644334: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644336: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x644339: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x64433c: cmp eax, dword ptr [ebp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64433f: jl 0x6443f3
  if (((int32_t)fa<(int32_t)fb)) goto L_006443f3;
  // 0x644345: movzx edx, byte ptr [ebx + 1]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x1u)));
  // 0x644349: lea ecx, [ebx + eax*2]
  ecx=(uint32_t)((uint32_t)(ebx+eax*2u));
  // 0x64434c: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64434e: movzx ecx, byte ptr [eax + 1]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x644352: movzx esi, byte ptr [eax + 2]
  esi=(uint32_t)(R8((uint32_t)(eax+0x2u)));
  // 0x644356: movzx edi, byte ptr [eax]
  edi=(uint32_t)(R8((uint32_t)(eax)));
  // 0x644359: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x64435b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64435d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x64435e: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x644361: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x644363: xor ecx, edx
  { uint32_t r=ecx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644365: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x644367: movzx edx, byte ptr [ebx + 2]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x2u)));
  // 0x64436b: and dword ptr [ebp - 0x28], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffd8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd8u),r); }
  // 0x64436f: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x644371: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644373: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x644374: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644376: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644378: movzx edx, byte ptr [ebx]
  edx=(uint32_t)(R8((uint32_t)(ebx)));
  // 0x64437b: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x64437d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x64437f: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644381: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x644382: mov dword ptr [ebp - 0x24], esi
  W32((uint32_t)(ebp+0xffffffdcu),esi);
  // 0x644385: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644387: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644389: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64438b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x64438c: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x64438e: cmp dword ptr [ebp + 0x14], esi
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644391: mov dword ptr [ebp - 0x2c], edi
  W32((uint32_t)(ebp+0xffffffd4u),edi);
  // 0x644394: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
  // 0x644397: jle 0x6443e5
  if (((int32_t)fa<=(int32_t)fb)) goto L_006443e5;
  // 0x644399: lea edi, [ebx + 4]
  edi=(uint32_t)((uint32_t)(ebx+0x4u));
L_0064439c:;
  // 0x64439c: movzx edx, byte ptr [edi - 1]
  edx=(uint32_t)(R8((uint32_t)(edi+0xffffffffu)));
  // 0x6443a0: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x6443a3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6443a5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6443a6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6443a8: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x6443ab: xor esi, edx
  { uint32_t r=esi^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6443ad: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6443af: movzx edx, byte ptr [edi + 1]
  edx=(uint32_t)(R8((uint32_t)(edi+0x1u)));
  // 0x6443b3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6443b5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6443b6: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6443b8: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6443ba: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x6443bd: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6443bf: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x6443c2: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6443c4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6443c5: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6443c7: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6443c9: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6443cb: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6443cd: jge 0x6443d7
  if (((int32_t)fa>=(int32_t)fb)) goto L_006443d7;
  // 0x6443cf: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6443d2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6443d4: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
L_006443d7:;
  // 0x6443d7: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x6443da: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6443dd: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6443e0: cmp eax, dword ptr [ebp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6443e3: jl 0x64439c
  if (((int32_t)fa<(int32_t)fb)) goto L_0064439c;
L_006443e5:;
  // 0x6443e5: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6443e8: mov cl, byte ptr [ebp - 0x28]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffd8u)))&0xffu);
  // 0x6443eb: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6443ee: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6443f1: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
L_006443f3:;
  // 0x6443f3: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x6443f6: cmp dword ptr [ebp - 8], esi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6443f9: jl 0x64432b
  if (((int32_t)fa<(int32_t)fb)) goto L_0064432b;
L_006443ff:;
  // 0x6443ff: push dword ptr [ebp - 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff4u)); esp-=4; W32(esp,v); }
  // 0x644402: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x644403: call 0x64b68b
  esp-=4; W32(esp,0x644408u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x644408: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x644409: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64440a: jmp 0x644685
  goto L_00644685;
L_0064440f:;
  // 0x64440f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x644410: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x644411: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x644414: call 0x64b655
  esp-=4; W32(esp,0x644419u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x644419: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x64441b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x64441e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644420: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644422: mov dword ptr [ebp - 0x2c], edx
  W32((uint32_t)(ebp+0xffffffd4u),edx);
  // 0x644425: jle 0x644439
  if (((fr==0||((fr>>31)&1u)))) goto L_00644439;
  // 0x644427: mov edi, dword ptr [ebp - 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x64442a: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0064442c:;
  // 0x64442c: lea ecx, [eax + edx]
  ecx=(uint32_t)((uint32_t)(eax+edx));
  // 0x64442f: mov byte ptr [ecx + edi], al
  W8((uint32_t)(ecx+edi),(eax&0xffu));
  // 0x644432: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x644434: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644435: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644437: jl 0x64442c
  if (((int32_t)fa<(int32_t)fb)) goto L_0064442c;
L_00644439:;
  // 0x644439: push 0xc04
  { uint32_t v=0xc04u; esp-=4; W32(esp,v); }
  // 0x64443e: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x644441: call 0x64b655
  esp-=4; W32(esp,0x644446u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x644446: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x644449: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64444a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x64444c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64444d: mov ecx, 0x301
  ecx=(uint32_t)(0x301u);
  // 0x644452: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644454: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x644457: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x644459: mov dword ptr [ebp - 0xc], 0x60
  W32((uint32_t)(ebp+0xfffffff4u),0x60u);
L_00644460:;
  // 0x644460: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x644464: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x644467: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644469: jle 0x64450b
  if (((fr==0||((fr>>31)&1u)))) goto L_0064450b;
  // 0x64446f: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644472: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644475: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x644478: mov ecx, eax
  ecx=(uint32_t)(eax);
L_0064447a:;
  // 0x64447a: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x64447d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64447e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644480: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x644483: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x644486: jge 0x6444f6
  if (((int32_t)fa>=(int32_t)fb)) goto L_006444f6;
  // 0x644488: lea edi, [ecx + 2]
  edi=(uint32_t)((uint32_t)(ecx+0x2u));
L_0064448b:;
  // 0x64448b: movzx edx, byte ptr [edi - 1]
  edx=(uint32_t)(R8((uint32_t)(edi+0xffffffffu)));
  // 0x64448f: movzx eax, byte ptr [ecx - 2]
  eax=(uint32_t)(R8((uint32_t)(ecx+0xfffffffeu)));
  // 0x644493: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644495: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x644496: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x644498: movzx eax, byte ptr [ecx]
  eax=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x64449b: xor esi, edx
  { uint32_t r=esi^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x64449d: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x64449f: movzx edx, byte ptr [edi + 1]
  edx=(uint32_t)(R8((uint32_t)(edi+0x1u)));
  // 0x6444a3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6444a5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6444a6: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6444a8: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6444aa: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x6444ad: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6444af: movzx eax, byte ptr [ecx - 1]
  eax=(uint32_t)(R8((uint32_t)(ecx+0xffffffffu)));
  // 0x6444b3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6444b5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6444b6: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6444b8: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6444ba: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6444bc: cmp esi, dword ptr [ebp - 0xc]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6444bf: jg 0x6444e8
  if (((int32_t)fa>(int32_t)fb)) goto L_006444e8;
  // 0x6444c1: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x6444c3: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6444c6: call 0x64b655
  esp-=4; W32(esp,0x6444cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6444cb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6444cc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6444cd: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6444d0: lea ecx, [ecx + esi*4]
  ecx=(uint32_t)((uint32_t)(ecx+esi*4u));
  // 0x6444d3: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6444d5: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x6444d7: mov dl, byte ptr [ebp - 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffff8u)))&0xffu);
  // 0x6444da: mov byte ptr [eax + 4], dl
  W8((uint32_t)(eax+0x4u),(edx&0xffu));
  // 0x6444dd: mov dl, byte ptr [ebp - 0x10]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffff0u)))&0xffu);
  // 0x6444e0: mov byte ptr [eax + 5], dl
  W8((uint32_t)(eax+0x5u),(edx&0xffu));
  // 0x6444e3: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x6444e5: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
L_006444e8:;
  // 0x6444e8: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x6444eb: add edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6444ee: cmp dword ptr [ebp - 0x10], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6444f1: jl 0x64448b
  if (((int32_t)fa<(int32_t)fb)) goto L_0064448b;
  // 0x6444f3: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
L_006444f6:;
  // 0x6444f6: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x6444f9: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6444fc: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x6444ff: cmp dword ptr [ebp - 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644502: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x644505: jl 0x64447a
  if (((int32_t)fa<(int32_t)fb)) goto L_0064447a;
L_0064450b:;
  // 0x64450b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64450d: cmp dword ptr [ebp - 0xc], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644510: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x644513: jl 0x644619
  if (((int32_t)fa<(int32_t)fb)) goto L_00644619;
L_00644519:;
  // 0x644519: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x64451c: mov eax, dword ptr [eax + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*4u)));
  // 0x64451f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644521: je 0x64460c
  if ((fr==0)) goto L_0064460c;
  // 0x644527: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64452a: lea ecx, [ecx + ebx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ebx*2u));
  // 0x64452d: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x64452f: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x644532: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_00644534:;
  // 0x644534: movzx edx, byte ptr [eax + 4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x644538: mov edi, dword ptr [ebp - 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x64453b: movzx ecx, byte ptr [edx + edi]
  ecx=(uint32_t)(R8((uint32_t)(edx+edi)));
  // 0x64453f: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644541: jge 0x6445f2
  if (((int32_t)fa>=(int32_t)fb)) goto L_006445f2;
  // 0x644547: movzx ecx, byte ptr [eax + 5]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5u)));
  // 0x64454b: movzx edi, byte ptr [ecx + edi]
  edi=(uint32_t)(R8((uint32_t)(ecx+edi)));
  // 0x64454f: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644551: jge 0x6445f2
  if (((int32_t)fa>=(int32_t)fb)) goto L_006445f2;
  // 0x644557: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64455a: je 0x644563
  if ((fr==0)) goto L_00644563;
  // 0x64455c: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x64455e: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x644561: jmp 0x644568
  goto L_00644568;
L_00644563:;
  // 0x644563: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x644565: mov dword ptr [ebp - 0x28], edx
  W32((uint32_t)(ebp+0xffffffd8u),edx);
L_00644568:;
  // 0x644568: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x64456b: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64456e: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x644571: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644573: movzx edi, byte ptr [eax]
  edi=(uint32_t)(R8((uint32_t)(eax)));
  // 0x644576: lea edx, [edx + edi*2]
  edx=(uint32_t)((uint32_t)(edx+edi*2u));
  // 0x644579: sub esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x64457c: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x64457e: mov dword ptr [ebp - 0x1c], esi
  W32((uint32_t)(ebp+0xffffffe4u),esi);
  // 0x644581: movsw word ptr es:[edi], word ptr [esi]
  { int32_t st=c->df?-2:2; W16(edi,R16(esi)); esi+=st; edi+=st; }
  // 0x644583: movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; W8(edi,R8(esi)); esi+=st; edi+=st; }
  // 0x644584: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644586: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x644587: cmp dword ptr [ebp + 0x1c], edi
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64458a: jne 0x6445c8
  if ((fa!=fb)) goto L_006445c8;
  // 0x64458c: cmp dword ptr [ebp + 0x10], edi
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64458f: jle 0x6445c8
  if (((int32_t)fa<=(int32_t)fb)) goto L_006445c8;
L_00644591:;
  // 0x644591: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x644594: mov edx, dword ptr [edx + 0x178]
  edx=(uint32_t)(R32((uint32_t)(edx+0x178u)));
  // 0x64459a: lea esi, [edx + edi]
  esi=(uint32_t)((uint32_t)(edx+edi));
  // 0x64459d: mov dl, byte ptr [esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x64459f: cmp dl, byte ptr [eax]
  { uint32_t a=(edx&0xffu), b=R8((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6445a1: jne 0x6445ab
  if ((fa!=fb)) goto L_006445ab;
  // 0x6445a3: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6445a6: mov dl, byte ptr [edx + ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ecx)))&0xffu);
  // 0x6445a9: mov byte ptr [esi], dl
  W8((uint32_t)(esi),(edx&0xffu));
L_006445ab:;
  // 0x6445ab: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6445ae: mov edx, dword ptr [edx + 0x178]
  edx=(uint32_t)(R32((uint32_t)(edx+0x178u)));
  // 0x6445b4: lea esi, [edx + edi]
  esi=(uint32_t)((uint32_t)(edx+edi));
  // 0x6445b7: movzx edx, byte ptr [esi]
  edx=(uint32_t)(R8((uint32_t)(esi)));
  // 0x6445ba: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6445bc: jne 0x6445c2
  if ((fa!=fb)) goto L_006445c2;
  // 0x6445be: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x6445c0: mov byte ptr [esi], dl
  W8((uint32_t)(esi),(edx&0xffu));
L_006445c2:;
  // 0x6445c2: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6445c3: cmp edi, dword ptr [ebp + 0x10]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6445c6: jl 0x644591
  if (((int32_t)fa<(int32_t)fb)) goto L_00644591;
L_006445c8:;
  // 0x6445c8: mov esi, dword ptr [ebp - 0x2c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x6445cb: movzx edx, byte ptr [ebx + esi]
  edx=(uint32_t)(R8((uint32_t)(ebx+esi)));
  // 0x6445cf: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x6445d2: mov bl, byte ptr [eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x6445d4: mov byte ptr [edx + ecx], bl
  W8((uint32_t)(edx+ecx),(ebx&0xffu));
  // 0x6445d7: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x6445da: mov ebx, dword ptr [ebp - 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6445dd: lea edi, [ebx + esi]
  edi=(uint32_t)((uint32_t)(ebx+esi));
  // 0x6445e0: mov dl, byte ptr [edi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x6445e2: mov byte ptr [ecx + esi], dl
  W8((uint32_t)(ecx+esi),(edx&0xffu));
  // 0x6445e5: mov esi, dword ptr [ebp - 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6445e8: mov byte ptr [eax], bl
  W8((uint32_t)(eax),(ebx&0xffu));
  // 0x6445ea: mov al, byte ptr [ebp - 0x24]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffdcu)))&0xffu);
  // 0x6445ed: mov byte ptr [edi], al
  W8((uint32_t)(edi),(eax&0xffu));
  // 0x6445ef: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
L_006445f2:;
  // 0x6445f2: cmp ebx, dword ptr [ebp + 0x14]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6445f5: jle 0x644619
  if (((int32_t)fa<=(int32_t)fb)) goto L_00644619;
  // 0x6445f7: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6445f9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6445fb: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x6445fe: jne 0x644534
  if ((fr!=0)) goto L_00644534;
  // 0x644604: cmp ebx, dword ptr [ebp + 0x14]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644607: jle 0x644619
  if (((int32_t)fa<=(int32_t)fb)) goto L_00644619;
  // 0x644609: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_0064460c:;
  // 0x64460c: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64460d: cmp ecx, dword ptr [ebp - 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644610: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x644613: jle 0x644519
  if (((int32_t)fa<=(int32_t)fb)) goto L_00644519;
L_00644619:;
  // 0x644619: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
L_0064461d:;
  // 0x64461d: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x644620: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x644623: lea esi, [eax + ecx*4]
  esi=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x644626: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x644628: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64462a: je 0x64463f
  if ((fr==0)) goto L_0064463f;
L_0064462c:;
  // 0x64462c: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x64462e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x64462f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x644632: call 0x64b68b
  esp-=4; W32(esp,0x644637u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x644637: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644639: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64463a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64463b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x64463d: jne 0x64462c
  if ((fr!=0)) goto L_0064462c;
L_0064463f:;
  // 0x64463f: and dword ptr [esi], 0
  { uint32_t r=R32((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x644642: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x644645: cmp dword ptr [ebp - 8], 0x301
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x301u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64464c: jl 0x64461d
  if (((int32_t)fa<(int32_t)fb)) goto L_0064461d;
  // 0x64464e: add dword ptr [ebp - 0xc], 0x60
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x644652: cmp ebx, dword ptr [ebp + 0x14]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644655: jg 0x644460
  if (((int32_t)fa>(int32_t)fb)) goto L_00644460;
  // 0x64465b: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x64465e: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x644661: call 0x64b68b
  esp-=4; W32(esp,0x644666u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x644666: push dword ptr [ebp - 0x2c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd4u)); esp-=4; W32(esp,v); }
  // 0x644669: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x64466c: call 0x64b68b
  esp-=4; W32(esp,0x644671u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x644671: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x644674: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x644677: call 0x64b68b
  esp-=4; W32(esp,0x64467cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64467c: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64467f: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x644682: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00644685:;
  // 0x644685: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x644688: mov dword ptr [ebp + 0x10], esi
  W32((uint32_t)(ebp+0x10u),esi);
L_0064468b:;
  // 0x64468b: lea eax, [edi + 0x104]
  eax=(uint32_t)((uint32_t)(edi+0x104u));
  // 0x644691: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644694: jne 0x644698
  if ((fa!=fb)) goto L_00644698;
  // 0x644696: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
L_00644698:;
  // 0x644698: cmp dword ptr [ebp + 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64469c: mov word ptr [edi + 0x108], si
  W16((uint32_t)(edi+0x108u),(esi&0xffffu));
  // 0x6446a3: je 0x6447eb
  if ((fa==fb)) goto L_006447eb;
  // 0x6446a9: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6446ac: mov esi, 0x8000
  esi=(uint32_t)(0x8000u);
  // 0x6446b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6446b2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6446b3: call 0x64b655
  esp-=4; W32(esp,0x6446b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6446b8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6446ba: mov dword ptr [ebx + 0x174], edi
  W32((uint32_t)(ebx+0x174u),edi);
  // 0x6446c0: mov ebx, 0x2000
  ebx=(uint32_t)(0x2000u);
  // 0x6446c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6446c6: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6446c9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6446cb: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6446cd: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x6446cf: call 0x64b655
  esp-=4; W32(esp,0x6446d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6446d4: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x6446d8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6446da: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6446dd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6446e0: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6446e4: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6446e6: mov dword ptr [ebp - 0x28], edi
  W32((uint32_t)(ebp+0xffffffd8u),edi);
  // 0x6446e9: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x6446eb: jle 0x6447de
  if ((zf||sf!=of)) goto L_006447de;
  // 0x6446f1: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6446f4: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_006446f7:;
  // 0x6446f7: movzx ecx, byte ptr [ebx - 1]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0xffffffffu)));
  // 0x6446fb: movzx edx, byte ptr [ebx]
  edx=(uint32_t)(R8((uint32_t)(ebx)));
  // 0x6446fe: movzx eax, byte ptr [ebx - 2]
  eax=(uint32_t)(R8((uint32_t)(ebx+0xfffffffeu)));
  // 0x644702: and dword ptr [ebp - 0x18], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x644706: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x644709: shr edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x64470c: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x64470f: neg dword ptr [ebp - 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)); uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x644712: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x644715: neg dword ptr [ebp - 0x1c]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)); uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x644718: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x64471b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64471d: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
L_00644720:;
  // 0x644720: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x644723: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x644724: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x644726: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x644729: shl eax, 0xa
  { uint32_t n=0xau, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x64472c: xor edi, edx
  { uint32_t r=edi^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x64472e: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x644731: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x644734: sub edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x644736: and dword ptr [ebp + 0x1c], 0
  { uint32_t r=R32((uint32_t)(ebp+0x1cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x1cu),r); }
  // 0x64473a: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
L_0064473d:;
  // 0x64473d: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x644740: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x644741: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644743: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644745: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644747: lea ecx, [eax + edi]
  ecx=(uint32_t)((uint32_t)(eax+edi));
  // 0x64474a: mov dword ptr [ebp - 0x30], ecx
  W32((uint32_t)(ebp+0xffffffd0u),ecx);
  // 0x64474d: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x644750: jg 0x644755
  if (((int32_t)fa>(int32_t)fb)) goto L_00644755;
  // 0x644752: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_00644755:;
  // 0x644755: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x644758: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x64475b: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x64475e: or ecx, dword ptr [ebp - 0x2c]
  { uint32_t r=ecx|R32((uint32_t)(ebp+0xffffffd4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644761: and dword ptr [ebp + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x644765: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_00644768:;
  // 0x644768: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x64476b: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x64476e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x64476f: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644771: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644773: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x644776: or esi, ecx
  { uint32_t r=esi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644778: cmp dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64477b: jg 0x64477f
  if (((int32_t)fa>(int32_t)fb)) goto L_0064477f;
  // 0x64477d: mov edx, eax
  edx=(uint32_t)(eax);
L_0064477f:;
  // 0x64477f: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644781: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x644784: movzx edx, byte ptr [esi + edx]
  edx=(uint32_t)(R8((uint32_t)(esi+edx)));
  // 0x644788: add eax, dword ptr [ebp - 0x30]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffd0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64478b: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64478d: jge 0x6447a4
  if (((int32_t)fa>=(int32_t)fb)) goto L_006447a4;
  // 0x64478f: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x644792: mov byte ptr [esi + edx], al
  W8((uint32_t)(esi+edx),(eax&0xffu));
  // 0x644795: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x644798: mov eax, dword ptr [eax + 0x174]
  eax=(uint32_t)(R32((uint32_t)(eax+0x174u)));
  // 0x64479e: mov dl, byte ptr [ebp - 0x14]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffecu)))&0xffu);
  // 0x6447a1: mov byte ptr [esi + eax], dl
  W8((uint32_t)(esi+eax),(edx&0xffu));
L_006447a4:;
  // 0x6447a4: inc dword ptr [ebp + 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x6447a7: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x6447aa: cmp dword ptr [ebp + 0x14], 0x20
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6447ae: jl 0x644768
  if (((int32_t)fa<(int32_t)fb)) goto L_00644768;
  // 0x6447b0: inc dword ptr [ebp + 0x1c]
  { uint32_t r=(R32((uint32_t)(ebp+0x1cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x1cu),r); }
  // 0x6447b3: inc dword ptr [ebp - 0x20]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x6447b6: cmp dword ptr [ebp + 0x1c], 0x20
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6447ba: jl 0x64473d
  if (((int32_t)fa<(int32_t)fb)) goto L_0064473d;
  // 0x6447bc: inc dword ptr [ebp - 0x18]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x6447bf: inc dword ptr [ebp - 0x24]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffdcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x6447c2: cmp dword ptr [ebp - 0x18], 0x20
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6447c6: jl 0x644720
  if (((int32_t)fa<(int32_t)fb)) goto L_00644720;
  // 0x6447cc: inc dword ptr [ebp - 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x6447cf: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6447d2: add ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6447d5: cmp eax, dword ptr [ebp + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6447d8: jl 0x6446f7
  if (((int32_t)fa<(int32_t)fb)) goto L_006446f7;
L_006447de:;
  // 0x6447de: push dword ptr [ebp - 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd8u)); esp-=4; W32(esp,v); }
  // 0x6447e1: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6447e4: call 0x64b68b
  esp-=4; W32(esp,0x6447e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b68b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6447e9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6447ea: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006447eb:;
  // 0x6447eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6447ec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6447ed: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6447ee: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6447ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
