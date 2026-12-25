#include "x86rt.h"
#include "x86_funcs.h"

void F_00669b39(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x669b39: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669b3b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669b3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00669b3d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00669b3d;
L_00669692:;
  // 0x669692: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x669695: mov al, byte ptr [eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x669697: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x669699: je 0x66a0d1
  if ((fr==0)) goto L_0066a0d1;
  // 0x66969f: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x6696a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6696a3: call 0x6641ac
  esp-=4; W32(esp,0x6696a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6696a8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6696a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6696ab: je 0x6696ee
  if ((fr==0)) goto L_006696ee;
  // 0x6696ad: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
L_006696b0:;
  // 0x6696b0: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x6696b3: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6696b6: call 0x669624
  esp-=4; W32(esp,0x6696bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6696bb: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6696bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6696be: call 0x6641ac
  esp-=4; W32(esp,0x6696c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6696c3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6696c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6696c6: jne 0x6696b0
  if ((fr!=0)) goto L_006696b0;
  // 0x6696c8: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6696cb: je 0x6696d8
  if ((fa==fb)) goto L_006696d8;
  // 0x6696cd: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6696d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6696d1: call 0x673c38
  esp-=4; W32(esp,0x6696d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6696d6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6696d7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006696d8:;
  // 0x6696d8: inc dword ptr [ebp + 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x6696db: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6696de: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x6696e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6696e2: call 0x6641ac
  esp-=4; W32(esp,0x6696e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6696e7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6696e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6696ea: jne 0x6696d8
  if ((fr!=0)) goto L_006696d8;
  // 0x6696ec: jmp 0x669692
  goto L_00669692;
L_006696ee:;
  // 0x6696ee: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6696f1: cmp byte ptr [esi], 0x25
  { uint32_t a=R8((uint32_t)(esi)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6696f4: jne 0x66a04d
  if ((fa!=fb)) goto L_0066a04d;
  // 0x6696fa: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6696fc: mov dword ptr [ebp - 0x38], edi
  W32((uint32_t)(ebp+0xffffffc8u),edi);
  // 0x6696ff: and byte ptr [ebp - 0x39], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffc7u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffc7u),r); }
  // 0x669703: mov dword ptr [ebp - 0x40], edi
  W32((uint32_t)(ebp+0xffffffc0u),edi);
  // 0x669706: mov dword ptr [ebp - 0x44], edi
  W32((uint32_t)(ebp+0xffffffbcu),edi);
  // 0x669709: mov dword ptr [ebp - 0x48], edi
  W32((uint32_t)(ebp+0xffffffb8u),edi);
  // 0x66970c: and byte ptr [ebp - 0x49], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb7u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb7u),r); }
  // 0x669710: and byte ptr [ebp - 0x4a], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb6u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb6u),r); }
  // 0x669714: and byte ptr [ebp - 0x4b], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb5u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb5u),r); }
  // 0x669718: and byte ptr [ebp - 0x4c], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
  // 0x66971c: and byte ptr [ebp - 0x4d], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb3u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb3u),r); }
  // 0x669720: and byte ptr [ebp - 0x4e], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb2u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb2u),r); }
  // 0x669724: mov byte ptr [ebp - 0x4f], 1
  W8((uint32_t)(ebp+0xffffffb1u),0x1u);
  // 0x669728: mov dword ptr [ebp - 0x54], edi
  W32((uint32_t)(ebp+0xffffffacu),edi);
L_0066972b:;
  // 0x66972b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66972c: movzx ebx, byte ptr [esi]
  ebx=(uint32_t)(R8((uint32_t)(esi)));
  // 0x66972f: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x669732: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x669733: call 0x664133
  esp-=4; W32(esp,0x669738u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669738: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669739: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66973b: je 0x66974c
  if ((fr==0)) goto L_0066974c;
  // 0x66973d: inc dword ptr [ebp - 0x44]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffbcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffbcu),r); }
  // 0x669740: lea eax, [edi + edi*4]
  eax=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x669743: lea edi, [ebx + eax*2 - 0x30]
  edi=(uint32_t)((uint32_t)(ebx+eax*2u+0xffffffd0u));
  // 0x669747: jmp 0x6697e6
  goto L_006697e6;
L_0066974c:;
  // 0x66974c: cmp ebx, 0x4e
  { uint32_t a=ebx, b=0x4eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66974f: jg 0x6697c4
  if (((int32_t)fa>(int32_t)fb)) goto L_006697c4;
  // 0x669751: je 0x6697e6
  if ((fa==fb)) goto L_006697e6;
  // 0x669757: cmp ebx, 0x2a
  { uint32_t a=ebx, b=0x2au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66975a: je 0x6697bf
  if ((fa==fb)) goto L_006697bf;
  // 0x66975c: cmp ebx, 0x46
  { uint32_t a=ebx, b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66975f: je 0x6697e6
  if ((fa==fb)) goto L_006697e6;
  // 0x669765: cmp ebx, 0x49
  { uint32_t a=ebx, b=0x49u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669768: je 0x669774
  if ((fa==fb)) goto L_00669774;
  // 0x66976a: cmp ebx, 0x4c
  { uint32_t a=ebx, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66976d: jne 0x6697d3
  if ((fa!=fb)) goto L_006697d3;
  // 0x66976f: inc byte ptr [ebp - 0x4f]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb1u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb1u),r); }
  // 0x669772: jmp 0x6697e6
  goto L_006697e6;
L_00669774:;
  // 0x669774: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x669777: cmp cl, 0x36
  { uint32_t a=(ecx&0xffu), b=0x36u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66977a: jne 0x669793
  if ((fa!=fb)) goto L_00669793;
  // 0x66977c: lea eax, [esi + 2]
  eax=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x66977f: cmp byte ptr [eax], 0x34
  { uint32_t a=R8((uint32_t)(eax)), b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669782: jne 0x669793
  if ((fa!=fb)) goto L_00669793;
  // 0x669784: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x669786: inc dword ptr [ebp - 0x54]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffacu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffacu),r); }
  // 0x669789: and dword ptr [ebp - 0x5c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffa4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffa4u),r); }
  // 0x66978d: and dword ptr [ebp - 0x58], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffa8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffa8u),r); }
  // 0x669791: jmp 0x6697e6
  goto L_006697e6;
L_00669793:;
  // 0x669793: cmp cl, 0x33
  { uint32_t a=(ecx&0xffu), b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669796: jne 0x6697a4
  if ((fa!=fb)) goto L_006697a4;
  // 0x669798: lea eax, [esi + 2]
  eax=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x66979b: cmp byte ptr [eax], 0x32
  { uint32_t a=R8((uint32_t)(eax)), b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66979e: jne 0x6697a4
  if ((fa!=fb)) goto L_006697a4;
  // 0x6697a0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6697a2: jmp 0x6697e6
  goto L_006697e6;
L_006697a4:;
  // 0x6697a4: cmp cl, 0x64
  { uint32_t a=(ecx&0xffu), b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697a7: je 0x6697e6
  if ((fa==fb)) goto L_006697e6;
  // 0x6697a9: cmp cl, 0x69
  { uint32_t a=(ecx&0xffu), b=0x69u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697ac: je 0x6697e6
  if ((fa==fb)) goto L_006697e6;
  // 0x6697ae: cmp cl, 0x6f
  { uint32_t a=(ecx&0xffu), b=0x6fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697b1: je 0x6697e6
  if ((fa==fb)) goto L_006697e6;
  // 0x6697b3: cmp cl, 0x78
  { uint32_t a=(ecx&0xffu), b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697b6: je 0x6697e6
  if ((fa==fb)) goto L_006697e6;
  // 0x6697b8: cmp cl, 0x58
  { uint32_t a=(ecx&0xffu), b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697bb: jne 0x6697d3
  if ((fa!=fb)) goto L_006697d3;
  // 0x6697bd: jmp 0x6697e6
  goto L_006697e6;
L_006697bf:;
  // 0x6697bf: inc byte ptr [ebp - 0x4b]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb5u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb5u),r); }
  // 0x6697c2: jmp 0x6697e6
  goto L_006697e6;
L_006697c4:;
  // 0x6697c4: cmp ebx, 0x68
  { uint32_t a=ebx, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697c7: je 0x6697e0
  if ((fa==fb)) goto L_006697e0;
  // 0x6697c9: cmp ebx, 0x6c
  { uint32_t a=ebx, b=0x6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697cc: je 0x6697d8
  if ((fa==fb)) goto L_006697d8;
  // 0x6697ce: cmp ebx, 0x77
  { uint32_t a=ebx, b=0x77u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697d1: je 0x6697db
  if ((fa==fb)) goto L_006697db;
L_006697d3:;
  // 0x6697d3: inc byte ptr [ebp - 0x4c]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb4u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
  // 0x6697d6: jmp 0x6697e6
  goto L_006697e6;
L_006697d8:;
  // 0x6697d8: inc byte ptr [ebp - 0x4f]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb1u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb1u),r); }
L_006697db:;
  // 0x6697db: inc byte ptr [ebp - 0x4e]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb2u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb2u),r); }
  // 0x6697de: jmp 0x6697e6
  goto L_006697e6;
L_006697e0:;
  // 0x6697e0: dec byte ptr [ebp - 0x4f]
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb1u)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb1u),r); }
  // 0x6697e3: dec byte ptr [ebp - 0x4e]
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb2u)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb2u),r); }
L_006697e6:;
  // 0x6697e6: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697ea: je 0x66972b
  if ((fa==fb)) goto L_0066972b;
  // 0x6697f0: mov dword ptr [ebp - 0x48], edi
  W32((uint32_t)(ebp+0xffffffb8u),edi);
  // 0x6697f3: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x6697f6: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6697fa: jne 0x669810
  if ((fa!=fb)) goto L_00669810;
  // 0x6697fc: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6697ff: mov dword ptr [ebp - 0x60], eax
  W32((uint32_t)(ebp+0xffffffa0u),eax);
  // 0x669802: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669805: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x669808: mov ebx, dword ptr [eax - 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x66980b: mov dword ptr [ebp - 0x64], ebx
  W32((uint32_t)(ebp+0xffffff9cu),ebx);
  // 0x66980e: jmp 0x669813
  goto L_00669813;
L_00669810:;
  // 0x669810: mov ebx, dword ptr [ebp - 0x64]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
L_00669813:;
  // 0x669813: and byte ptr [ebp - 0x4c], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
  // 0x669817: cmp byte ptr [ebp - 0x4e], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb2u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66981b: jne 0x669831
  if ((fa!=fb)) goto L_00669831;
  // 0x66981d: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66981f: cmp al, 0x53
  { uint32_t a=(eax&0xffu), b=0x53u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669821: je 0x66982d
  if ((fa==fb)) goto L_0066982d;
  // 0x669823: cmp al, 0x43
  { uint32_t a=(eax&0xffu), b=0x43u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669825: je 0x66982d
  if ((fa==fb)) goto L_0066982d;
  // 0x669827: or byte ptr [ebp - 0x4e], 0xff
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb2u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb2u),r); }
  // 0x66982b: jmp 0x669831
  goto L_00669831;
L_0066982d:;
  // 0x66982d: mov byte ptr [ebp - 0x4e], 1
  W8((uint32_t)(ebp+0xffffffb2u),0x1u);
L_00669831:;
  // 0x669831: movzx edi, byte ptr [esi]
  edi=(uint32_t)(R8((uint32_t)(esi)));
  // 0x669834: or edi, 0x20
  { uint32_t r=edi|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669837: mov dword ptr [ebp - 0x68], edi
  W32((uint32_t)(ebp+0xffffff98u),edi);
  // 0x66983a: cmp edi, 0x6e
  { uint32_t a=edi, b=0x6eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66983d: je 0x669868
  if ((fa==fb)) goto L_00669868;
  // 0x66983f: cmp edi, 0x63
  { uint32_t a=edi, b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669842: je 0x6698c8
  if ((fa==fb)) goto L_006698c8;
  // 0x669848: cmp edi, 0x7b
  { uint32_t a=edi, b=0x7bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66984b: je 0x6698c8
  if ((fa==fb)) goto L_006698c8;
L_0066984d:;
  // 0x66984d: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669850: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x669853: call 0x669624
  esp-=4; W32(esp,0x669858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669858: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66985a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66985b: call 0x6641ac
  esp-=4; W32(esp,0x669860u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006641ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669860: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669861: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669863: jne 0x66984d
  if ((fr!=0)) goto L_0066984d;
  // 0x669865: mov dword ptr [ebp - 0x28], esi
  W32((uint32_t)(ebp+0xffffffd8u),esi);
L_00669868:;
  // 0x669868: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0066986b:;
  // 0x66986b: mov ecx, dword ptr [ebp - 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x66986e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669870: je 0x66987c
  if ((fr==0)) goto L_0066987c;
  // 0x669872: cmp dword ptr [ebp - 0x48], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669876: je 0x669ad1
  if ((fa==fb)) goto L_00669ad1;
L_0066987c:;
  // 0x66987c: cmp edi, 0x6f
  { uint32_t a=edi, b=0x6fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66987f: jg 0x669aa0
  if (((int32_t)fa>(int32_t)fb)) goto L_00669aa0;
  // 0x669885: je 0x669e13
  if ((fa==fb)) goto L_00669e13;
  // 0x66988b: cmp edi, 0x63
  { uint32_t a=edi, b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66988e: je 0x669a7f
  if ((fa==fb)) goto L_00669a7f;
  // 0x669894: cmp edi, 0x64
  { uint32_t a=edi, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669897: je 0x669e13
  if ((fa==fb)) goto L_00669e13;
  // 0x66989d: jle 0x669ac6
  if (((int32_t)fa<=(int32_t)fb)) goto L_00669ac6;
  // 0x6698a3: cmp edi, 0x67
  { uint32_t a=edi, b=0x67u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6698a6: jle 0x6698f2
  if (((int32_t)fa<=(int32_t)fb)) goto L_006698f2;
  // 0x6698a8: cmp edi, 0x69
  { uint32_t a=edi, b=0x69u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6698ab: je 0x6698da
  if ((fa==fb)) goto L_006698da;
  // 0x6698ad: cmp edi, 0x6e
  { uint32_t a=edi, b=0x6eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6698b0: jne 0x669ac6
  if ((fa!=fb)) goto L_00669ac6;
  // 0x6698b6: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6698b9: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6698bd: je 0x66a025
  if ((fa==fb)) goto L_0066a025;
  // 0x6698c3: jmp 0x66a045
  goto L_0066a045;
L_006698c8:;
  // 0x6698c8: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x6698cb: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6698ce: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x6698d0: call 0x669624
  esp-=4; W32(esp,0x6698d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6698d5: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x6698d8: jmp 0x66986b
  goto L_0066986b;
L_006698da:;
  // 0x6698da: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x6698dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006698dd:;
  // 0x6698dd: mov ebx, dword ptr [ebp - 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6698e0: cmp ebx, 0x2d
  { uint32_t a=ebx, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6698e3: jne 0x669d0c
  if ((fa!=fb)) goto L_00669d0c;
  // 0x6698e9: mov byte ptr [ebp - 0x4a], 1
  W8((uint32_t)(ebp+0xffffffb6u),0x1u);
  // 0x6698ed: jmp 0x669d11
  goto L_00669d11;
L_006698f2:;
  // 0x6698f2: lea esi, [ebp - 0x1c8]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe38u));
  // 0x6698f8: mov ebx, dword ptr [ebp - 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6698fb: cmp ebx, 0x2d
  { uint32_t a=ebx, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6698fe: jne 0x66990e
  if ((fa!=fb)) goto L_0066990e;
  // 0x669900: mov byte ptr [ebp - 0x1c8], bl
  W8((uint32_t)(ebp+0xfffffe38u),(ebx&0xffu));
  // 0x669906: lea esi, [ebp - 0x1c7]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffe39u));
  // 0x66990c: jmp 0x669913
  goto L_00669913;
L_0066990e:;
  // 0x66990e: cmp ebx, 0x2b
  { uint32_t a=ebx, b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669911: jne 0x66992a
  if ((fa!=fb)) goto L_0066992a;
L_00669913:;
  // 0x669913: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669916: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669919: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66991c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x66991e: call 0x669624
  esp-=4; W32(esp,0x669923u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669923: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669925: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x669928: jmp 0x66992d
  goto L_0066992d;
L_0066992a:;
  // 0x66992a: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0066992d:;
  // 0x66992d: cmp dword ptr [ebp - 0x44], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669931: je 0x66993c
  if ((fa==fb)) goto L_0066993c;
  // 0x669933: cmp dword ptr [ebp - 0x48], 0x15d
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)), b=0x15du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66993a: jle 0x669964
  if (((int32_t)fa<=(int32_t)fb)) goto L_00669964;
L_0066993c:;
  // 0x66993c: mov dword ptr [ebp - 0x48], 0x15d
  W32((uint32_t)(ebp+0xffffffb8u),0x15du);
  // 0x669943: jmp 0x669964
  goto L_00669964;
L_00669945:;
  // 0x669945: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x669948: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x66994b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66994d: je 0x66996f
  if ((fr==0)) goto L_0066996f;
  // 0x66994f: inc dword ptr [ebp - 0x40]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x669952: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x669954: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x669955: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669958: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x66995a: call 0x669624
  esp-=4; W32(esp,0x66995fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66995f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669961: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
L_00669964:;
  // 0x669964: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669965: call 0x664133
  esp-=4; W32(esp,0x66996au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66996a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66996b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66996d: jne 0x669945
  if ((fr!=0)) goto L_00669945;
L_0066996f:;
  // 0x66996f: cmp byte ptr [0x72a034], bl
  { uint32_t a=R8((uint32_t)(0x72a034u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669975: jne 0x6699c1
  if ((fa!=fb)) goto L_006699c1;
  // 0x669977: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x66997a: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x66997d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66997f: je 0x6699c1
  if ((fr==0)) goto L_006699c1;
  // 0x669981: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669984: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x669986: call 0x669624
  esp-=4; W32(esp,0x66998bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66998b: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66998d: mov al, byte ptr [0x72a034]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72a034u)))&0xffu);
  // 0x669992: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x669994: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x669995: jmp 0x6699b3
  goto L_006699b3;
L_00669997:;
  // 0x669997: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x66999a: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x66999d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66999f: je 0x6699c1
  if ((fr==0)) goto L_006699c1;
  // 0x6699a1: inc dword ptr [ebp - 0x40]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x6699a4: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x6699a6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6699a7: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x6699aa: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6699ac: call 0x669624
  esp-=4; W32(esp,0x6699b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6699b1: mov ebx, eax
  ebx=(uint32_t)(eax);
L_006699b3:;
  // 0x6699b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6699b4: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x6699b7: call 0x664133
  esp-=4; W32(esp,0x6699bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6699bc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6699bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6699bf: jne 0x669997
  if ((fr!=0)) goto L_00669997;
L_006699c1:;
  // 0x6699c1: cmp dword ptr [ebp - 0x40], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6699c5: je 0x669a36
  if ((fa==fb)) goto L_00669a36;
  // 0x6699c7: cmp ebx, 0x65
  { uint32_t a=ebx, b=0x65u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6699ca: je 0x6699d1
  if ((fa==fb)) goto L_006699d1;
  // 0x6699cc: cmp ebx, 0x45
  { uint32_t a=ebx, b=0x45u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6699cf: jne 0x669a36
  if ((fa!=fb)) goto L_00669a36;
L_006699d1:;
  // 0x6699d1: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x6699d4: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x6699d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6699d9: je 0x669a36
  if ((fr==0)) goto L_00669a36;
  // 0x6699db: mov byte ptr [esi], 0x65
  W8((uint32_t)(esi),0x65u);
  // 0x6699de: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6699df: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x6699e2: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x6699e4: call 0x669624
  esp-=4; W32(esp,0x6699e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6699e9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6699eb: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x6699ee: cmp ebx, 0x2d
  { uint32_t a=ebx, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6699f1: jne 0x6699f8
  if ((fa!=fb)) goto L_006699f8;
  // 0x6699f3: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x6699f5: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6699f6: jmp 0x6699fd
  goto L_006699fd;
L_006699f8:;
  // 0x6699f8: cmp ebx, 0x2b
  { uint32_t a=ebx, b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6699fb: jne 0x669a2b
  if ((fa!=fb)) goto L_00669a2b;
L_006699fd:;
  // 0x6699fd: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x669a00: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669a03: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669a05: jne 0x669a1c
  if ((fr!=0)) goto L_00669a1c;
  // 0x669a07: and dword ptr [ebp - 0x48], eax
  { uint32_t r=R32((uint32_t)(ebp+0xffffffb8u))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669a0a: jmp 0x669a2b
  goto L_00669a2b;
L_00669a0c:;
  // 0x669a0c: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x669a0f: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669a12: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669a14: je 0x669a36
  if ((fr==0)) goto L_00669a36;
  // 0x669a16: inc dword ptr [ebp - 0x40]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x669a19: mov byte ptr [esi], bl
  W8((uint32_t)(esi),(ebx&0xffu));
  // 0x669a1b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00669a1c:;
  // 0x669a1c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x669a1e: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669a21: call 0x669624
  esp-=4; W32(esp,0x669a26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669a26: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669a28: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
L_00669a2b:;
  // 0x669a2b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669a2c: call 0x664133
  esp-=4; W32(esp,0x669a31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669a31: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669a32: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669a34: jne 0x669a0c
  if ((fr!=0)) goto L_00669a0c;
L_00669a36:;
  // 0x669a36: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669a39: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669a3c: je 0x669a47
  if ((fa==fb)) goto L_00669a47;
  // 0x669a3e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x669a3f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669a40: call 0x673c38
  esp-=4; W32(esp,0x669a45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669a45: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669a46: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00669a47:;
  // 0x669a47: cmp dword ptr [ebp - 0x40], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669a4b: je 0x66a0d1
  if ((fa==fb)) goto L_0066a0d1;
  // 0x669a51: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669a55: jne 0x66a045
  if ((fa!=fb)) goto L_0066a045;
  // 0x669a5b: inc dword ptr [ebp - 0x34]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffccu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffccu),r); }
  // 0x669a5e: and byte ptr [esi], 0
  { uint32_t r=R8((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi),r); }
  // 0x669a61: lea eax, [ebp - 0x1c8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe38u));
  // 0x669a67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x669a68: push dword ptr [ebp - 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0xffffff9cu)); esp-=4; W32(esp,v); }
  // 0x669a6b: movsx eax, byte ptr [ebp - 0x4f]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0xffffffb1u)));
  // 0x669a6f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669a70: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x669a71: call dword ptr [0x7297e8]
  { uint32_t t=R32((uint32_t)(0x7297e8u)); esp-=4; W32(esp,0x669a77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x669a77: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x669a7a: jmp 0x66a045
  goto L_0066a045;
L_00669a7f:;
  // 0x669a7f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669a81: jne 0x669a8d
  if ((fr!=0)) goto L_00669a8d;
  // 0x669a83: mov dword ptr [ebp - 0x44], 1
  W32((uint32_t)(ebp+0xffffffbcu),0x1u);
  // 0x669a8a: inc dword ptr [ebp - 0x48]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffb8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
L_00669a8d:;
  // 0x669a8d: cmp byte ptr [ebp - 0x4e], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb2u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669a91: jle 0x669c18
  if (((int8_t)fa<=(int8_t)fb)) goto L_00669c18;
  // 0x669a97: mov byte ptr [ebp - 0x4d], 1
  W8((uint32_t)(ebp+0xffffffb3u),0x1u);
  // 0x669a9b: jmp 0x669c18
  goto L_00669c18;
L_00669aa0:;
  // 0x669aa0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x669aa2: sub eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669aa5: je 0x669e0f
  if ((fa==fb)) goto L_00669e0f;
  // 0x669aab: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669aae: je 0x669a8d
  if ((fa==fb)) goto L_00669a8d;
  // 0x669ab0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669ab1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669ab2: je 0x669e13
  if (zf) goto L_00669e13;
  // 0x669ab8: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669abb: je 0x6698dd
  if ((fa==fb)) goto L_006698dd;
  // 0x669ac1: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669ac4: je 0x669af2
  if ((fa==fb)) goto L_00669af2;
L_00669ac6:;
  // 0x669ac6: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x669ac9: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x669acc: cmp eax, dword ptr [ebp - 0x28]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffd8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669acf: je 0x669ada
  if ((fa==fb)) goto L_00669ada;
L_00669ad1:;
  // 0x669ad1: cmp dword ptr [ebp - 0x28], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ad5: jmp 0x66a0a1
  goto L_0066a0a1;
L_00669ada:;
  // 0x669ada: dec byte ptr [ebp - 0x29]
  { uint32_t a=R8((uint32_t)(ebp+0xffffffd7u)); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffd7u),r); }
  // 0x669add: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ae1: jne 0x66a045
  if ((fa!=fb)) goto L_0066a045;
  // 0x669ae7: mov eax, dword ptr [ebp - 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa0u)));
  // 0x669aea: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x669aed: jmp 0x66a045
  goto L_0066a045;
L_00669af2:;
  // 0x669af2: cmp byte ptr [ebp - 0x4e], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb2u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669af6: jle 0x669afc
  if (((int8_t)fa<=(int8_t)fb)) goto L_00669afc;
  // 0x669af8: mov byte ptr [ebp - 0x4d], 1
  W8((uint32_t)(ebp+0xffffffb3u),0x1u);
L_00669afc:;
  // 0x669afc: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x669aff: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669b00: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
  // 0x669b03: mov dword ptr [ebp - 0x1cc], edi
  W32((uint32_t)(ebp+0xfffffe34u),edi);
  // 0x669b09: cmp byte ptr [edi], 0x5e
  { uint32_t a=R8((uint32_t)(edi)), b=0x5eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669b0c: jne 0x669b19
  if ((fa!=fb)) goto L_00669b19;
  // 0x669b0e: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669b0f: mov dword ptr [ebp - 0x1cc], edi
  W32((uint32_t)(ebp+0xfffffe34u),edi);
  // 0x669b15: or byte ptr [ebp - 0x49], 0xff
  { uint32_t r=R8((uint32_t)(ebp+0xffffffb7u))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb7u),r); }
L_00669b19:;
  // 0x669b19: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x669b1c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669b1e: jne 0x669b71
  if ((fr!=0)) goto L_00669b71;
  // 0x669b20: and dword ptr [ebp - 4], ebx
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x669b23: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x669b25: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x669b26: call 0x663d50
  esp-=4; W32(esp,0x669b2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669b2b: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x669b2e: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x669b30: mov dword ptr [ebp - 0x20], ebx
  W32((uint32_t)(ebp+0xffffffe0u),ebx);
  // 0x669b33: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x669b37: jmp 0x669b71
  goto L_00669b71;
L_00669b3d:;
  // 0x669b3d: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x669b40: call 0x673dd4
  esp-=4; W32(esp,0x669b45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673dd4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669b45: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x669b47: call 0x662f9b
  esp-=4; W32(esp,0x669b4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669b4c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669b4d: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x669b50: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669b52: jne 0x669b5d
  if ((fr!=0)) goto L_00669b5d;
  // 0x669b54: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x669b58: jmp 0x66a0d1
  goto L_0066a0d1;
L_00669b5d:;
  // 0x669b5d: mov dword ptr [ebp - 0x24], 1
  W32((uint32_t)(ebp+0xffffffdcu),0x1u);
  // 0x669b64: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x669b68: mov edi, dword ptr [ebp - 0x1cc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffe34u)));
  // 0x669b6e: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
L_00669b71:;
  // 0x669b71: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x669b73: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x669b75: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669b76: call 0x66e150
  esp-=4; W32(esp,0x669b7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669b7b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x669b7e: cmp dword ptr [ebp - 0x68], 0x7b
  { uint32_t a=R32((uint32_t)(ebp+0xffffff98u)), b=0x7bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669b82: jne 0x669bf8
  if ((fa!=fb)) goto L_00669bf8;
  // 0x669b84: cmp byte ptr [edi], 0x5d
  { uint32_t a=R8((uint32_t)(edi)), b=0x5du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669b87: jne 0x669bf8
  if ((fa!=fb)) goto L_00669bf8;
  // 0x669b89: mov dl, 0x5d
  edx=(edx&0xffffff00u)|((uint32_t)(0x5du)&0xffu);
  // 0x669b8b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669b8c: mov byte ptr [ebx + 0xb], 0x20
  W8((uint32_t)(ebx+0xbu),0x20u);
  // 0x669b90: jmp 0x669bfb
  goto L_00669bfb;
L_00669b92:;
  // 0x669b92: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669b93: cmp al, 0x2d
  { uint32_t a=(eax&0xffu), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669b95: jne 0x669be2
  if ((fa!=fb)) goto L_00669be2;
  // 0x669b97: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x669b99: je 0x669be2
  if ((fr==0)) goto L_00669be2;
  // 0x669b9b: mov cl, byte ptr [edi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x669b9d: cmp cl, 0x5d
  { uint32_t a=(ecx&0xffu), b=0x5du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ba0: je 0x669be2
  if ((fa==fb)) goto L_00669be2;
  // 0x669ba2: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x669ba3: cmp dl, cl
  { uint32_t a=(edx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ba5: jae 0x669bab
  if ((fa>=fb)) goto L_00669bab;
  // 0x669ba7: mov al, cl
  eax=(eax&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x669ba9: jmp 0x669baf
  goto L_00669baf;
L_00669bab:;
  // 0x669bab: mov al, dl
  eax=(eax&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x669bad: mov dl, cl
  edx=(edx&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
L_00669baf:;
  // 0x669baf: cmp dl, al
  { uint32_t a=(edx&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669bb1: ja 0x669bde
  if ((fa>fb)) goto L_00669bde;
  // 0x669bb3: movzx esi, dl
  esi=(uint32_t)((edx&0xffu));
  // 0x669bb6: sub al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x669bb8: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x669bba: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x669bbd: mov dword ptr [ebp - 0x1d0], eax
  W32((uint32_t)(ebp+0xfffffe30u),eax);
L_00669bc3:;
  // 0x669bc3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x669bc5: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669bc8: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669bca: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x669bcc: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669bcf: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x669bd1: shl dl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x669bd3: or byte ptr [eax], dl
  { uint32_t r=R8((uint32_t)(eax))|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x669bd5: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x669bd6: dec dword ptr [ebp - 0x1d0]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffe30u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffe30u),r); }
  // 0x669bdc: jne 0x669bc3
  if (!zf) goto L_00669bc3;
L_00669bde:;
  // 0x669bde: xor dl, dl
  { uint32_t r=(edx&0xffu)^(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x669be0: jmp 0x669bfb
  goto L_00669bfb;
L_00669be2:;
  // 0x669be2: mov byte ptr [ebp - 0x39], al
  W8((uint32_t)(ebp+0xffffffc7u),(eax&0xffu));
  // 0x669be5: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x669be8: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x669bea: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669bed: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x669bef: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669bf2: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x669bf4: shl dl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x669bf6: or byte ptr [eax], dl
  { uint32_t r=R8((uint32_t)(eax))|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
L_00669bf8:;
  // 0x669bf8: mov dl, byte ptr [ebp - 0x39]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffc7u)))&0xffu);
L_00669bfb:;
  // 0x669bfb: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x669bfd: cmp al, 0x5d
  { uint32_t a=(eax&0xffu), b=0x5du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669bff: jne 0x669b92
  if ((fa!=fb)) goto L_00669b92;
  // 0x669c01: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x669c03: je 0x66a0d1
  if ((fr==0)) goto L_0066a0d1;
  // 0x669c09: mov ebx, dword ptr [ebp - 0x64]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
  // 0x669c0c: cmp dword ptr [ebp - 0x68], 0x7b
  { uint32_t a=R32((uint32_t)(ebp+0xffffff98u)), b=0x7bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c10: jne 0x669c15
  if ((fa!=fb)) goto L_00669c15;
  // 0x669c12: mov dword ptr [ebp + 0xc], edi
  W32((uint32_t)(ebp+0xcu),edi);
L_00669c15:;
  // 0x669c15: mov edi, dword ptr [ebp - 0x68]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffff98u)));
L_00669c18:;
  // 0x669c18: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x669c1a: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669c1d: cmp dword ptr [ebp - 0x28], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c21: je 0x669c30
  if ((fa==fb)) goto L_00669c30;
  // 0x669c23: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x669c26: push dword ptr [ebp - 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd8u)); esp-=4; W32(esp,v); }
  // 0x669c29: call 0x673c38
  esp-=4; W32(esp,0x669c2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669c2e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669c2f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00669c30:;
  // 0x669c30: cmp dword ptr [ebp - 0x44], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c34: je 0x669c44
  if ((fa==fb)) goto L_00669c44;
  // 0x669c36: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x669c39: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669c3c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669c3e: je 0x669dd6
  if ((fr==0)) goto L_00669dd6;
L_00669c44:;
  // 0x669c44: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669c47: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x669c4a: call 0x669624
  esp-=4; W32(esp,0x669c4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669c4f: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x669c52: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c55: je 0x669dc3
  if ((fa==fb)) goto L_00669dc3;
  // 0x669c5b: cmp edi, 0x63
  { uint32_t a=edi, b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c5e: je 0x669ca4
  if ((fa==fb)) goto L_00669ca4;
  // 0x669c60: cmp edi, 0x73
  { uint32_t a=edi, b=0x73u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c63: jne 0x669c74
  if ((fa!=fb)) goto L_00669c74;
  // 0x669c65: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c68: jl 0x669c6f
  if (((int32_t)fa<(int32_t)fb)) goto L_00669c6f;
  // 0x669c6a: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c6d: jle 0x669c74
  if (((int32_t)fa<=(int32_t)fb)) goto L_00669c74;
L_00669c6f:;
  // 0x669c6f: cmp eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c72: jne 0x669ca4
  if ((fa!=fb)) goto L_00669ca4;
L_00669c74:;
  // 0x669c74: cmp edi, 0x7b
  { uint32_t a=edi, b=0x7bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669c77: jne 0x669dc3
  if ((fa!=fb)) goto L_00669dc3;
  // 0x669c7d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x669c7f: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669c82: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x669c84: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x669c85: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x669c87: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x669c89: sar ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x669c8c: mov edi, dword ptr [ebp - 0x20]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x669c8f: movsx ecx, byte ptr [ecx + edi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+edi)));
  // 0x669c93: movsx edi, byte ptr [ebp - 0x49]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0xffffffb7u)));
  // 0x669c97: xor ecx, edi
  { uint32_t r=ecx^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669c99: test ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669c9b: je 0x669dc3
  if ((fr==0)) goto L_00669dc3;
  // 0x669ca1: mov edi, dword ptr [ebp - 0x68]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffff98u)));
L_00669ca4:;
  // 0x669ca4: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ca8: jne 0x669dbd
  if ((fa!=fb)) goto L_00669dbd;
  // 0x669cae: cmp byte ptr [ebp - 0x4d], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb3u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669cb2: je 0x669db2
  if ((fa==fb)) goto L_00669db2;
  // 0x669cb8: mov byte ptr [ebp - 0x1d4], al
  W8((uint32_t)(ebp+0xfffffe2cu),(eax&0xffu));
  // 0x669cbe: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x669cc1: mov ecx, dword ptr [0x72a040]
  ecx=(uint32_t)(R32((uint32_t)(0x72a040u)));
  // 0x669cc7: test byte ptr [ecx + eax*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(ecx+eax*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x669ccc: je 0x669cdf
  if ((fr==0)) goto L_00669cdf;
  // 0x669cce: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669cd1: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x669cd4: call 0x669624
  esp-=4; W32(esp,0x669cd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669cd9: mov byte ptr [ebp - 0x1d3], al
  W8((uint32_t)(ebp+0xfffffe2du),(eax&0xffu));
L_00669cdf:;
  // 0x669cdf: push dword ptr [0x72a030]
  { uint32_t v=R32((uint32_t)(0x72a030u)); esp-=4; W32(esp,v); }
  // 0x669ce5: lea eax, [ebp - 0x1d4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe2cu));
  // 0x669ceb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x669cec: lea eax, [ebp - 0x1d8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffe28u));
  // 0x669cf2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x669cf3: call 0x673da9
  esp-=4; W32(esp,0x669cf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673da9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669cf8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x669cfb: mov ax, word ptr [ebp - 0x1d8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffe28u)))&0xffffu);
  // 0x669d02: mov word ptr [ebx], ax
  W16((uint32_t)(ebx),(eax&0xffffu));
  // 0x669d05: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x669d06: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x669d07: jmp 0x669db5
  goto L_00669db5;
L_00669d0c:;
  // 0x669d0c: cmp ebx, 0x2b
  { uint32_t a=ebx, b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d0f: jne 0x669d2f
  if ((fa!=fb)) goto L_00669d2f;
L_00669d11:;
  // 0x669d11: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669d14: jne 0x669d20
  if (!zf) goto L_00669d20;
  // 0x669d16: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669d18: je 0x669d20
  if ((fr==0)) goto L_00669d20;
  // 0x669d1a: mov byte ptr [ebp - 0x4c], 1
  W8((uint32_t)(ebp+0xffffffb4u),0x1u);
  // 0x669d1e: jmp 0x669d2f
  goto L_00669d2f;
L_00669d20:;
  // 0x669d20: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669d23: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x669d25: call 0x669624
  esp-=4; W32(esp,0x669d2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669d2a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669d2c: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
L_00669d2f:;
  // 0x669d2f: cmp ebx, 0x30
  { uint32_t a=ebx, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d32: jne 0x669e44
  if ((fa!=fb)) goto L_00669e44;
  // 0x669d38: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669d3b: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x669d3d: call 0x669624
  esp-=4; W32(esp,0x669d42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669d42: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669d44: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x669d47: cmp bl, 0x78
  { uint32_t a=(ebx&0xffu), b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d4a: je 0x669d8c
  if ((fa==fb)) goto L_00669d8c;
  // 0x669d4c: cmp bl, 0x58
  { uint32_t a=(ebx&0xffu), b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d4f: je 0x669d8c
  if ((fa==fb)) goto L_00669d8c;
  // 0x669d51: mov dword ptr [ebp - 0x40], 1
  W32((uint32_t)(ebp+0xffffffc0u),0x1u);
  // 0x669d58: cmp edi, 0x78
  { uint32_t a=edi, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d5b: je 0x669d73
  if ((fa==fb)) goto L_00669d73;
  // 0x669d5d: cmp dword ptr [ebp - 0x44], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d61: je 0x669d6b
  if ((fa==fb)) goto L_00669d6b;
  // 0x669d63: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669d66: jne 0x669d6b
  if (!zf) goto L_00669d6b;
  // 0x669d68: inc byte ptr [ebp - 0x4c]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb4u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
L_00669d6b:;
  // 0x669d6b: push 0x6f
  { uint32_t v=0x6fu; esp-=4; W32(esp,v); }
L_00669d6d:;
  // 0x669d6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x669d6e: jmp 0x669e44
  goto L_00669e44;
L_00669d73:;
  // 0x669d73: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669d76: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d79: je 0x669d84
  if ((fa==fb)) goto L_00669d84;
  // 0x669d7b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x669d7c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669d7d: call 0x673c38
  esp-=4; W32(esp,0x669d82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669d82: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669d83: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00669d84:;
  // 0x669d84: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x669d86: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x669d87: jmp 0x669e41
  goto L_00669e41;
L_00669d8c:;
  // 0x669d8c: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669d8f: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x669d91: call 0x669624
  esp-=4; W32(esp,0x669d96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669d96: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669d98: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x669d9b: cmp dword ptr [ebp - 0x44], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669d9f: je 0x669dae
  if ((fa==fb)) goto L_00669dae;
  // 0x669da1: sub dword ptr [ebp - 0x48], 2
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669da5: cmp dword ptr [ebp - 0x48], 1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669da9: jge 0x669dae
  if (((int32_t)fa>=(int32_t)fb)) goto L_00669dae;
  // 0x669dab: inc byte ptr [ebp - 0x4c]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb4u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
L_00669dae:;
  // 0x669dae: push 0x78
  { uint32_t v=0x78u; esp-=4; W32(esp,v); }
  // 0x669db0: jmp 0x669d6d
  goto L_00669d6d;
L_00669db2:;
  // 0x669db2: mov byte ptr [ebx], al
  W8((uint32_t)(ebx),(eax&0xffu));
  // 0x669db4: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00669db5:;
  // 0x669db5: mov dword ptr [ebp - 0x64], ebx
  W32((uint32_t)(ebp+0xffffff9cu),ebx);
  // 0x669db8: jmp 0x669c30
  goto L_00669c30;
L_00669dbd:;
  // 0x669dbd: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x669dbe: jmp 0x669c30
  goto L_00669c30;
L_00669dc3:;
  // 0x669dc3: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669dc6: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669dc9: je 0x669dd6
  if ((fa==fb)) goto L_00669dd6;
  // 0x669dcb: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x669dce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x669dcf: call 0x673c38
  esp-=4; W32(esp,0x669dd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669dd4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669dd5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00669dd6:;
  // 0x669dd6: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669dd8: je 0x66a0d1
  if ((fa==fb)) goto L_0066a0d1;
  // 0x669dde: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669de2: jne 0x66a045
  if ((fa!=fb)) goto L_0066a045;
  // 0x669de8: inc dword ptr [ebp - 0x34]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffccu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffccu),r); }
  // 0x669deb: cmp dword ptr [ebp - 0x68], 0x63
  { uint32_t a=R32((uint32_t)(ebp+0xffffff98u)), b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669def: je 0x66a045
  if ((fa==fb)) goto L_0066a045;
  // 0x669df5: mov eax, dword ptr [ebp - 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
  // 0x669df8: cmp byte ptr [ebp - 0x4d], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb3u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669dfc: je 0x669e07
  if ((fa==fb)) goto L_00669e07;
  // 0x669dfe: and word ptr [eax], 0
  { uint32_t r=R16((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax),r); }
  // 0x669e02: jmp 0x66a045
  goto L_0066a045;
L_00669e07:;
  // 0x669e07: and byte ptr [eax], 0
  { uint32_t r=R8((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x669e0a: jmp 0x66a045
  goto L_0066a045;
L_00669e0f:;
  // 0x669e0f: mov byte ptr [ebp - 0x4f], 1
  W8((uint32_t)(ebp+0xffffffb1u),0x1u);
L_00669e13:;
  // 0x669e13: mov ebx, dword ptr [ebp - 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x669e16: cmp ebx, 0x2d
  { uint32_t a=ebx, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e19: jne 0x669e21
  if ((fa!=fb)) goto L_00669e21;
  // 0x669e1b: mov byte ptr [ebp - 0x4a], 1
  W8((uint32_t)(ebp+0xffffffb6u),0x1u);
  // 0x669e1f: jmp 0x669e26
  goto L_00669e26;
L_00669e21:;
  // 0x669e21: cmp ebx, 0x2b
  { uint32_t a=ebx, b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e24: jne 0x669e44
  if ((fa!=fb)) goto L_00669e44;
L_00669e26:;
  // 0x669e26: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669e29: jne 0x669e35
  if (!zf) goto L_00669e35;
  // 0x669e2b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669e2d: je 0x669e35
  if ((fr==0)) goto L_00669e35;
  // 0x669e2f: mov byte ptr [ebp - 0x4c], 1
  W8((uint32_t)(ebp+0xffffffb4u),0x1u);
  // 0x669e33: jmp 0x669e44
  goto L_00669e44;
L_00669e35:;
  // 0x669e35: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669e38: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x669e3a: call 0x669624
  esp-=4; W32(esp,0x669e3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669e3f: mov ebx, eax
  ebx=(uint32_t)(eax);
L_00669e41:;
  // 0x669e41: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
L_00669e44:;
  // 0x669e44: cmp dword ptr [ebp - 0x54], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e48: je 0x669f49
  if ((fa==fb)) goto L_00669f49;
  // 0x669e4e: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e52: jne 0x669f27
  if ((fa!=fb)) goto L_00669f27;
L_00669e58:;
  // 0x669e58: cmp edi, 0x78
  { uint32_t a=edi, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e5b: je 0x669ea3
  if ((fa==fb)) goto L_00669ea3;
  // 0x669e5d: cmp edi, 0x70
  { uint32_t a=edi, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e60: je 0x669ea3
  if ((fa==fb)) goto L_00669ea3;
  // 0x669e62: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669e63: call 0x664133
  esp-=4; W32(esp,0x669e68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669e68: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669e69: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669e6b: je 0x669ed4
  if ((fr==0)) goto L_00669ed4;
  // 0x669e6d: cmp edi, 0x6f
  { uint32_t a=edi, b=0x6fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e70: jne 0x669e8c
  if ((fa!=fb)) goto L_00669e8c;
  // 0x669e72: cmp ebx, 0x38
  { uint32_t a=ebx, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669e75: jge 0x669ed4
  if (((int32_t)fa>=(int32_t)fb)) goto L_00669ed4;
  // 0x669e77: mov eax, dword ptr [ebp - 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa4u)));
  // 0x669e7a: mov ecx, dword ptr [ebp - 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x669e7d: shld ecx, eax, 3
  { uint32_t n=(0x3u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x669e81: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669e84: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x669e87: mov dword ptr [ebp - 0x58], ecx
  W32((uint32_t)(ebp+0xffffffa8u),ecx);
  // 0x669e8a: jmp 0x669ed7
  goto L_00669ed7;
L_00669e8c:;
  // 0x669e8c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x669e8e: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x669e90: push dword ptr [ebp - 0x58]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffa8u)); esp-=4; W32(esp,v); }
  // 0x669e93: push dword ptr [ebp - 0x5c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffa4u)); esp-=4; W32(esp,v); }
  // 0x669e96: call 0x662ec0
  esp-=4; W32(esp,0x669e9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669e9b: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x669e9e: mov dword ptr [ebp - 0x58], edx
  W32((uint32_t)(ebp+0xffffffa8u),edx);
  // 0x669ea1: jmp 0x669ed7
  goto L_00669ed7;
L_00669ea3:;
  // 0x669ea3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669ea4: call 0x66416d
  esp-=4; W32(esp,0x669ea9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066416d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669ea9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669eaa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669eac: je 0x669ed4
  if ((fr==0)) goto L_00669ed4;
  // 0x669eae: mov eax, dword ptr [ebp - 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa4u)));
  // 0x669eb1: mov ecx, dword ptr [ebp - 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x669eb4: shld ecx, eax, 4
  { uint32_t n=(0x4u)&31u, d=ecx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x669eb8: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669ebb: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x669ebe: mov dword ptr [ebp - 0x58], ecx
  W32((uint32_t)(ebp+0xffffffa8u),ecx);
  // 0x669ec1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669ec2: call 0x664133
  esp-=4; W32(esp,0x669ec7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669ec7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669ec8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669eca: jne 0x669ed7
  if ((fr!=0)) goto L_00669ed7;
  // 0x669ecc: and ebx, 0xffffffdf
  { uint32_t r=ebx&0xffffffdfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x669ecf: sub ebx, 7
  { uint32_t a=ebx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x669ed2: jmp 0x669ed7
  goto L_00669ed7;
L_00669ed4:;
  // 0x669ed4: inc byte ptr [ebp - 0x4c]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb4u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
L_00669ed7:;
  // 0x669ed7: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669edb: jne 0x669f09
  if ((fa!=fb)) goto L_00669f09;
  // 0x669edd: inc dword ptr [ebp - 0x40]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x669ee0: lea eax, [ebx - 0x30]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffd0u));
  // 0x669ee3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x669ee4: add dword ptr [ebp - 0x5c], eax
  { uint32_t a=R32((uint32_t)(ebp+0xffffffa4u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffa4u),r); }
  // 0x669ee7: adc dword ptr [ebp - 0x58], edx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffa8u)), b=edx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffa8u),r); }
  // 0x669eea: cmp dword ptr [ebp - 0x44], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669eee: je 0x669efb
  if ((fa==fb)) goto L_00669efb;
  // 0x669ef0: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669ef3: jne 0x669efb
  if (!zf) goto L_00669efb;
  // 0x669ef5: mov byte ptr [ebp - 0x4c], 1
  W8((uint32_t)(ebp+0xffffffb4u),0x1u);
  // 0x669ef9: jmp 0x669f1a
  goto L_00669f1a;
L_00669efb:;
  // 0x669efb: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669efe: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x669f00: call 0x669624
  esp-=4; W32(esp,0x669f05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669f05: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669f07: jmp 0x669f1a
  goto L_00669f1a;
L_00669f09:;
  // 0x669f09: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669f0c: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f0f: je 0x669f1a
  if ((fa==fb)) goto L_00669f1a;
  // 0x669f11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x669f12: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669f13: call 0x673c38
  esp-=4; W32(esp,0x669f18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669f18: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669f19: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00669f1a:;
  // 0x669f1a: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f1e: je 0x669e58
  if ((fa==fb)) goto L_00669e58;
  // 0x669f24: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
L_00669f27:;
  // 0x669f27: cmp byte ptr [ebp - 0x4a], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb6u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f2b: je 0x66a003
  if ((fa==fb)) goto L_0066a003;
  // 0x669f31: mov eax, dword ptr [ebp - 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa4u)));
  // 0x669f34: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x669f36: mov ecx, dword ptr [ebp - 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x669f39: adc ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x669f3c: neg ecx
  { uint32_t a=ecx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x669f3e: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x669f41: mov dword ptr [ebp - 0x58], ecx
  W32((uint32_t)(ebp+0xffffffa8u),ecx);
  // 0x669f44: jmp 0x66a003
  goto L_0066a003;
L_00669f49:;
  // 0x669f49: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f4d: jne 0x669ffa
  if ((fa!=fb)) goto L_00669ffa;
L_00669f53:;
  // 0x669f53: cmp edi, 0x78
  { uint32_t a=edi, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f56: je 0x669f85
  if ((fa==fb)) goto L_00669f85;
  // 0x669f58: cmp edi, 0x70
  { uint32_t a=edi, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f5b: je 0x669f85
  if ((fa==fb)) goto L_00669f85;
  // 0x669f5d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669f5e: call 0x664133
  esp-=4; W32(esp,0x669f63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669f63: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669f64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669f66: je 0x669fa7
  if ((fr==0)) goto L_00669fa7;
  // 0x669f68: cmp edi, 0x6f
  { uint32_t a=edi, b=0x6fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f6b: jne 0x669f78
  if ((fa!=fb)) goto L_00669f78;
  // 0x669f6d: cmp ebx, 0x38
  { uint32_t a=ebx, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669f70: jge 0x669fa7
  if (((int32_t)fa>=(int32_t)fb)) goto L_00669fa7;
  // 0x669f72: shl dword ptr [ebp - 0x38], 3
  { uint32_t n=0x3u, a=R32((uint32_t)(ebp+0xffffffc8u)), r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc8u),r); } }
  // 0x669f76: jmp 0x669faa
  goto L_00669faa;
L_00669f78:;
  // 0x669f78: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x669f7b: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x669f7e: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x669f80: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x669f83: jmp 0x669faa
  goto L_00669faa;
L_00669f85:;
  // 0x669f85: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669f86: call 0x66416d
  esp-=4; W32(esp,0x669f8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066416d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669f8b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669f8c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669f8e: je 0x669fa7
  if ((fr==0)) goto L_00669fa7;
  // 0x669f90: shl dword ptr [ebp - 0x38], 4
  { uint32_t n=0x4u, a=R32((uint32_t)(ebp+0xffffffc8u)), r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc8u),r); } }
  // 0x669f94: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669f95: call 0x664133
  esp-=4; W32(esp,0x669f9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664133(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669f9a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669f9b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x669f9d: jne 0x669faa
  if ((fr!=0)) goto L_00669faa;
  // 0x669f9f: and ebx, 0xffffffdf
  { uint32_t r=ebx&0xffffffdfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x669fa2: sub ebx, 7
  { uint32_t a=ebx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x669fa5: jmp 0x669faa
  goto L_00669faa;
L_00669fa7:;
  // 0x669fa7: inc byte ptr [ebp - 0x4c]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffb4u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffb4u),r); }
L_00669faa:;
  // 0x669faa: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669fae: jne 0x669fdc
  if ((fa!=fb)) goto L_00669fdc;
  // 0x669fb0: inc dword ptr [ebp - 0x40]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x669fb3: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x669fb6: lea eax, [eax + ebx - 0x30]
  eax=(uint32_t)((uint32_t)(eax+ebx+0xffffffd0u));
  // 0x669fba: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x669fbd: cmp dword ptr [ebp - 0x44], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffbcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669fc1: je 0x669fce
  if ((fa==fb)) goto L_00669fce;
  // 0x669fc3: dec dword ptr [ebp - 0x48]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb8u),r); }
  // 0x669fc6: jne 0x669fce
  if (!zf) goto L_00669fce;
  // 0x669fc8: mov byte ptr [ebp - 0x4c], 1
  W8((uint32_t)(ebp+0xffffffb4u),0x1u);
  // 0x669fcc: jmp 0x669fed
  goto L_00669fed;
L_00669fce:;
  // 0x669fce: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669fd1: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x669fd3: call 0x669624
  esp-=4; W32(esp,0x669fd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669fd8: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x669fda: jmp 0x669fed
  goto L_00669fed;
L_00669fdc:;
  // 0x669fdc: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x669fdf: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669fe2: je 0x669fed
  if ((fa==fb)) goto L_00669fed;
  // 0x669fe4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x669fe5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x669fe6: call 0x673c38
  esp-=4; W32(esp,0x669febu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x669feb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x669fec: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00669fed:;
  // 0x669fed: cmp byte ptr [ebp - 0x4c], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ff1: je 0x669f53
  if ((fa==fb)) goto L_00669f53;
  // 0x669ff7: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
L_00669ffa:;
  // 0x669ffa: cmp byte ptr [ebp - 0x4a], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb6u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x669ffe: je 0x66a003
  if ((fa==fb)) goto L_0066a003;
  // 0x66a000: neg dword ptr [ebp - 0x38]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc8u)); uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc8u),r); }
L_0066a003:;
  // 0x66a003: cmp edi, 0x46
  { uint32_t a=edi, b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a006: jne 0x66a00c
  if ((fa!=fb)) goto L_0066a00c;
  // 0x66a008: and dword ptr [ebp - 0x40], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffc0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
L_0066a00c:;
  // 0x66a00c: cmp dword ptr [ebp - 0x40], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a010: je 0x66a0d1
  if ((fa==fb)) goto L_0066a0d1;
  // 0x66a016: cmp byte ptr [ebp - 0x4b], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb5u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a01a: jne 0x66a045
  if ((fa!=fb)) goto L_0066a045;
  // 0x66a01c: inc dword ptr [ebp - 0x34]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffccu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffccu),r); }
  // 0x66a01f: mov ebx, dword ptr [ebp - 0x64]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
  // 0x66a022: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
L_0066a025:;
  // 0x66a025: cmp dword ptr [ebp - 0x54], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffacu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a029: je 0x66a038
  if ((fa==fb)) goto L_0066a038;
  // 0x66a02b: mov eax, dword ptr [ebp - 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa4u)));
  // 0x66a02e: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x66a030: mov eax, dword ptr [ebp - 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x66a033: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x66a036: jmp 0x66a045
  goto L_0066a045;
L_0066a038:;
  // 0x66a038: cmp byte ptr [ebp - 0x4f], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffffb1u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a03c: je 0x66a042
  if ((fa==fb)) goto L_0066a042;
  // 0x66a03e: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x66a040: jmp 0x66a045
  goto L_0066a045;
L_0066a042:;
  // 0x66a042: mov word ptr [ebx], ax
  W16((uint32_t)(ebx),(eax&0xffffu));
L_0066a045:;
  // 0x66a045: inc byte ptr [ebp - 0x29]
  { uint32_t r=(R8((uint32_t)(ebp+0xffffffd7u))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffd7u),r); }
  // 0x66a048: inc dword ptr [ebp + 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x66a04b: jmp 0x66a0b5
  goto L_0066a0b5;
L_0066a04d:;
  // 0x66a04d: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x66a050: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66a053: call 0x669624
  esp-=4; W32(esp,0x66a058u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a058: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66a05a: mov dword ptr [ebp - 0x28], ebx
  W32((uint32_t)(ebp+0xffffffd8u),ebx);
  // 0x66a05d: movzx eax, byte ptr [esi]
  eax=(uint32_t)(R8((uint32_t)(esi)));
  // 0x66a060: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66a061: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x66a064: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a066: jne 0x66a09e
  if ((fa!=fb)) goto L_0066a09e;
  // 0x66a068: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x66a06b: mov ecx, dword ptr [0x72a040]
  ecx=(uint32_t)(R32((uint32_t)(0x72a040u)));
  // 0x66a071: test byte ptr [ecx + eax*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(ecx+eax*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66a076: je 0x66a0b5
  if ((fr==0)) goto L_0066a0b5;
  // 0x66a078: inc dword ptr [ebp - 0x30]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffd0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
  // 0x66a07b: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66a07e: call 0x669624
  esp-=4; W32(esp,0x66a083u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00669624(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a083: movzx ecx, byte ptr [esi]
  ecx=(uint32_t)(R8((uint32_t)(esi)));
  // 0x66a086: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66a087: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x66a08a: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a08c: je 0x66a0b2
  if ((fa==fb)) goto L_0066a0b2;
  // 0x66a08e: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a091: je 0x66a09e
  if ((fa==fb)) goto L_0066a09e;
  // 0x66a093: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66a096: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a097: call 0x673c38
  esp-=4; W32(esp,0x66a09cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a09c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a09d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066a09e:;
  // 0x66a09e: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_0066a0a1:;
  // 0x66a0a1: je 0x66a0d1
  if (zf) goto L_0066a0d1;
  // 0x66a0a3: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66a0a6: push dword ptr [ebp - 0x28]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd8u)); esp-=4; W32(esp,v); }
  // 0x66a0a9: call 0x673c38
  esp-=4; W32(esp,0x66a0aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673c38(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a0ae: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a0af: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a0b0: jmp 0x66a0d1
  goto L_0066a0d1;
L_0066a0b2:;
  // 0x66a0b2: dec dword ptr [ebp - 0x30]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd0u),r); }
L_0066a0b5:;
  // 0x66a0b5: cmp dword ptr [ebp - 0x28], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a0b9: jne 0x669692
  if ((fa!=fb)) goto L_00669692;
  // 0x66a0bf: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66a0c2: cmp byte ptr [eax], 0x25
  { uint32_t a=R8((uint32_t)(eax)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a0c5: jne 0x66a0d1
  if ((fa!=fb)) goto L_0066a0d1;
  // 0x66a0c7: cmp byte ptr [eax + 1], 0x6e
  { uint32_t a=R8((uint32_t)(eax+0x1u)), b=0x6eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a0cb: je 0x669692
  if ((fa==fb)) goto L_00669692;
L_0066a0d1:;
  // 0x66a0d1: cmp dword ptr [ebp - 0x24], 1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a0d5: jne 0x66a0e0
  if ((fa!=fb)) goto L_0066a0e0;
  // 0x66a0d7: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x66a0da: call 0x662832
  esp-=4; W32(esp,0x66a0dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a0df: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066a0e0:;
  // 0x66a0e0: mov eax, dword ptr [ebp - 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x66a0e3: cmp dword ptr [ebp - 0x28], -1
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd8u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a0e7: jne 0x66a0f5
  if ((fa!=fb)) goto L_0066a0f5;
  // 0x66a0e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a0eb: jne 0x66a0f5
  if ((fr!=0)) goto L_0066a0f5;
  // 0x66a0ed: cmp byte ptr [ebp - 0x29], al
  { uint32_t a=R8((uint32_t)(ebp+0xffffffd7u)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a0f0: jne 0x66a0f5
  if ((fa!=fb)) goto L_0066a0f5;
  // 0x66a0f2: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066a0f5:;
  // 0x66a0f5: lea esp, [ebp - 0x1e4]
  esp=(uint32_t)((uint32_t)(ebp+0xfffffe1cu));
  // 0x66a0fb: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66a0fe: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66a101: call 0x662ce6
  esp-=4; W32(esp,0x66a106u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a106: call 0x6695fb
  esp-=4; W32(esp,0x66a10bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a10b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066a10c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66a10c: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x66a10e: push 0x6a4a40
  { uint32_t v=0x6a4a40u; esp-=4; W32(esp,v); }
  // 0x66a113: call 0x6695c0
  esp-=4; W32(esp,0x66a118u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a118: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66a11c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66a11f: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x66a121: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a123: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a124: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x66a127: jmp 0x66a142
  goto L_0066a142;
L_0066a142:;
  // 0x66a142: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66a146: call 0x6695fb
  esp-=4; W32(esp,0x66a14bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a14b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066a129(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66a129: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x66a12c: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x66a12e: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x66a130: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66a132: cmp eax, 0xc0000005
  { uint32_t a=eax, b=0xc0000005u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a137: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x66a13a: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x66a13c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066a13d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66a13d: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x66a140: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a142: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66a146: call 0x6695fb
  esp-=4; W32(esp,0x66a14bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a14b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066a14e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66a14e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66a14f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66a151: sub esp, 0x10c
  { uint32_t a=esp, b=0x10cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66a157: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x66a15c: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a15f: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66a162: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a163: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a164: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x66a167: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66a169: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a16a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066a16c:;
  // 0x66a16c: cmp ecx, dword ptr [eax*8 + 0x729800]
  { uint32_t a=ecx, b=R32((uint32_t)(eax*8u+0x729800u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a173: je 0x66a17b
  if ((fa==fb)) goto L_0066a17b;
  // 0x66a175: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a176: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a179: jb 0x66a16c
  if ((fa<fb)) goto L_0066a16c;
L_0066a17b:;
  // 0x66a17b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66a17d: shl esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x66a180: cmp ecx, dword ptr [esi + 0x729800]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x729800u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a186: jne 0x66a2af
  if ((fa!=fb)) goto L_0066a2af;
  // 0x66a18c: mov eax, dword ptr [0x70e9770]
  eax=(uint32_t)(R32((uint32_t)(0x70e9770u)));
  // 0x66a191: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a194: je 0x66a28a
  if ((fa==fb)) goto L_0066a28a;
  // 0x66a19a: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a19c: jne 0x66a1ab
  if ((fa!=fb)) goto L_0066a1ab;
  // 0x66a19e: cmp dword ptr [0x729448], 1
  { uint32_t a=R32((uint32_t)(0x729448u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a1a5: je 0x66a28a
  if ((fa==fb)) goto L_0066a28a;
L_0066a1ab:;
  // 0x66a1ab: cmp ecx, 0xfc
  { uint32_t a=ecx, b=0xfcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a1b1: je 0x66a2af
  if ((fa==fb)) goto L_0066a2af;
  // 0x66a1b7: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x66a1bc: lea eax, [ebp - 0x10c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef4u));
  // 0x66a1c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a1c3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x66a1c4: mov byte ptr [ebp - 8], dl
  W8((uint32_t)(ebp+0xfffffff8u),(edx&0xffu));
  // 0x66a1c7: call dword ptr [0x68a1b4]
  esp-=4; W32(esp,0x66a1cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetModuleFileNameA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a1cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a1cf: jne 0x66a1e4
  if ((fr!=0)) goto L_0066a1e4;
  // 0x66a1d1: lea eax, [ebp - 0x10c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef4u));
  // 0x66a1d7: push 0x6a4d9c
  { uint32_t v=0x6a4d9cu; esp-=4; W32(esp,v); }
  // 0x66a1dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a1dd: call 0x667d30
  esp-=4; W32(esp,0x66a1e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a1e2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a1e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066a1e4:;
  // 0x66a1e4: lea eax, [ebp - 0x10c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef4u));
  // 0x66a1ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a1eb: lea edi, [ebp - 0x10c]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffef4u));
  // 0x66a1f1: call 0x667e30
  esp-=4; W32(esp,0x66a1f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a1f6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a1f7: cmp eax, 0x3c
  { uint32_t a=eax, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a1fa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a1fb: jbe 0x66a226
  if ((fa<=fb)) goto L_0066a226;
  // 0x66a1fd: lea eax, [ebp - 0x10c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef4u));
  // 0x66a203: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a204: call 0x667e30
  esp-=4; W32(esp,0x66a209u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a209: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66a20b: lea eax, [ebp - 0x10c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffef4u));
  // 0x66a211: sub eax, 0x3b
  { uint32_t a=eax, b=0x3bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66a214: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x66a216: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x66a218: push 0x6a4d98
  { uint32_t v=0x6a4d98u; esp-=4; W32(esp,v); }
  // 0x66a21d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a21e: call 0x6644d0
  esp-=4; W32(esp,0x66a223u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a223: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066a226:;
  // 0x66a226: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a227: call 0x667e30
  esp-=4; W32(esp,0x66a22cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a22c: push dword ptr [esi + 0x729804]
  { uint32_t v=R32((uint32_t)(esi+0x729804u)); esp-=4; W32(esp,v); }
  // 0x66a232: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66a234: call 0x667e30
  esp-=4; W32(esp,0x66a239u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a239: lea eax, [ebx + eax + 0x1c]
  eax=(uint32_t)((uint32_t)(ebx+eax+0x1cu));
  // 0x66a23d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a23e: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66a241: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a242: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a245: call 0x663d50
  esp-=4; W32(esp,0x66a24au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a24a: mov ebx, esp
  ebx=(uint32_t)(esp);
  // 0x66a24c: push 0x6a4d7c
  { uint32_t v=0x6a4d7cu; esp-=4; W32(esp,v); }
  // 0x66a251: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a252: call 0x667d30
  esp-=4; W32(esp,0x66a257u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a257: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a258: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a259: call 0x667d40
  esp-=4; W32(esp,0x66a25eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a25e: push 0x6a4d78
  { uint32_t v=0x6a4d78u; esp-=4; W32(esp,v); }
  // 0x66a263: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a264: call 0x667d40
  esp-=4; W32(esp,0x66a269u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a269: push dword ptr [esi + 0x729804]
  { uint32_t v=R32((uint32_t)(esi+0x729804u)); esp-=4; W32(esp,v); }
  // 0x66a26f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a270: call 0x667d40
  esp-=4; W32(esp,0x66a275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a275: push 0x12010
  { uint32_t v=0x12010u; esp-=4; W32(esp,v); }
  // 0x66a27a: push 0x6a4d50
  { uint32_t v=0x6a4d50u; esp-=4; W32(esp,v); }
  // 0x66a27f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a280: call 0x673ea5
  esp-=4; W32(esp,0x66a285u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673ea5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a285: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66a288: jmp 0x66a2af
  goto L_0066a2af;
L_0066a28a:;
  // 0x66a28a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x66a28b: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x66a28e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a28f: lea esi, [esi + 0x729804]
  esi=(uint32_t)((uint32_t)(esi+0x729804u));
  // 0x66a295: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x66a297: call 0x667e30
  esp-=4; W32(esp,0x66a29cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a29c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a29d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a29e: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x66a2a0: push -0xc
  { uint32_t v=0xfffffff4u; esp-=4; W32(esp,v); }
  // 0x66a2a2: call dword ptr [0x68a27c]
  esp-=4; W32(esp,0x66a2a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetStdHandle(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a2a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a2a9: call dword ptr [0x68a218]
  esp-=4; W32(esp,0x66a2afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WriteFile(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066a2af:;
  // 0x66a2af: lea esp, [ebp - 0x118]
  esp=(uint32_t)((uint32_t)(ebp+0xfffffee8u));
  // 0x66a2b5: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66a2b8: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66a2bb: call 0x662ce6
  esp-=4; W32(esp,0x66a2c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a2c0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66a2c1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66a2c2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66a2c3: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66a2c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066a2ef(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66a2ef: mov eax, dword ptr [0x70e9770]
  eax=(uint32_t)(R32((uint32_t)(0x70e9770u)));
  // 0x66a2f4: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a2f7: je 0x66a306
  if ((fa==fb)) goto L_0066a306;
  // 0x66a2f9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a2fb: jne 0x66a327
  if ((fr!=0)) goto L_0066a327;
  // 0x66a2fd: cmp dword ptr [0x729448], 1
  { uint32_t a=R32((uint32_t)(0x729448u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a304: jne 0x66a327
  if ((fa!=fb)) goto L_0066a327;
L_0066a306:;
  // 0x66a306: push 0xfc
  { uint32_t v=0xfcu; esp-=4; W32(esp,v); }
  // 0x66a30b: call 0x66a14e
  esp-=4; W32(esp,0x66a310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066a14e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a310: mov eax, dword ptr [0x70e9920]
  eax=(uint32_t)(R32((uint32_t)(0x70e9920u)));
  // 0x66a315: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a317: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a318: je 0x66a31c
  if ((fr==0)) goto L_0066a31c;
  // 0x66a31a: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x66a31cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0066a31c:;
  // 0x66a31c: push 0xff
  { uint32_t v=0xffu; esp-=4; W32(esp,v); }
  // 0x66a321: call 0x66a14e
  esp-=4; W32(esp,0x66a326u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066a14e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a326: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066a327:;
  // 0x66a327: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066a354(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66a354: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66a355: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66a357: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66a358: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a359: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a35a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a35b: call 0x667a7f
  esp-=4; W32(esp,0x66a360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a360: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66a363: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66a365: mov edx, dword ptr [esi + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x66a368: mov eax, dword ptr [0x729914]
  eax=(uint32_t)(R32((uint32_t)(0x729914u)));
  // 0x66a36d: mov ecx, edx
  ecx=(uint32_t)(edx);
L_0066a36f:;
  // 0x66a36f: cmp dword ptr [ecx], edi
  { uint32_t a=R32((uint32_t)(ecx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a371: je 0x66a380
  if ((fa==fb)) goto L_0066a380;
  // 0x66a373: lea ebx, [eax + eax*2]
  ebx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x66a376: add ecx, 0xc
  { uint32_t a=ecx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66a379: lea ebx, [edx + ebx*4]
  ebx=(uint32_t)((uint32_t)(edx+ebx*4u));
  // 0x66a37c: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a37e: jb 0x66a36f
  if ((fa<fb)) goto L_0066a36f;
L_0066a380:;
  // 0x66a380: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x66a383: lea eax, [edx + eax*4]
  eax=(uint32_t)((uint32_t)(edx+eax*4u));
  // 0x66a386: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a388: jae 0x66a38e
  if ((fa>=fb)) goto L_0066a38e;
  // 0x66a38a: cmp dword ptr [ecx], edi
  { uint32_t a=R32((uint32_t)(ecx)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a38c: je 0x66a390
  if ((fa==fb)) goto L_0066a390;
L_0066a38e:;
  // 0x66a38e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0066a390:;
  // 0x66a390: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a392: je 0x66a4aa
  if ((fr==0)) goto L_0066a4aa;
  // 0x66a398: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x66a39b: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a39d: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x66a3a0: je 0x66a4aa
  if ((fr==0)) goto L_0066a4aa;
  // 0x66a3a6: cmp ebx, 5
  { uint32_t a=ebx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a3a9: jne 0x66a3b7
  if ((fa!=fb)) goto L_0066a3b7;
  // 0x66a3ab: and dword ptr [ecx + 8], 0
  { uint32_t r=R32((uint32_t)(ecx+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x8u),r); }
  // 0x66a3af: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a3b1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a3b2: jmp 0x66a4b3
  goto L_0066a4b3;
L_0066a3b7:;
  // 0x66a3b7: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a3ba: je 0x66a4a5
  if ((fa==fb)) goto L_0066a4a5;
  // 0x66a3c0: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x66a3c3: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x66a3c6: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66a3c9: mov dword ptr [esi + 0x58], eax
  W32((uint32_t)(esi+0x58u),eax);
  // 0x66a3cc: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x66a3cf: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a3d2: jne 0x66a497
  if ((fa!=fb)) goto L_0066a497;
  // 0x66a3d8: mov edx, dword ptr [0x729908]
  edx=(uint32_t)(R32((uint32_t)(0x729908u)));
  // 0x66a3de: mov eax, dword ptr [0x72990c]
  eax=(uint32_t)(R32((uint32_t)(0x72990cu)));
  // 0x66a3e3: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66a3e5: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a3e7: jge 0x66a410
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066a410;
  // 0x66a3e9: lea eax, [edx + edx*2]
  eax=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x66a3ec: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_0066a3ef:;
  // 0x66a3ef: mov edi, dword ptr [esi + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x66a3f2: and dword ptr [eax + edi + 8], 0
  { uint32_t r=R32((uint32_t)(eax+edi+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+edi+0x8u),r); }
  // 0x66a3f7: mov edi, dword ptr [0x729908]
  edi=(uint32_t)(R32((uint32_t)(0x729908u)));
  // 0x66a3fd: mov ebx, dword ptr [0x72990c]
  ebx=(uint32_t)(R32((uint32_t)(0x72990cu)));
  // 0x66a403: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66a404: add ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66a406: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66a409: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a40b: jl 0x66a3ef
  if (((int32_t)fa<(int32_t)fb)) goto L_0066a3ef;
  // 0x66a40d: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0066a410:;
  // 0x66a410: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x66a412: cmp ecx, 0xc000008e
  { uint32_t a=ecx, b=0xc000008eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a418: mov edi, dword ptr [esi + 0x5c]
  edi=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x66a41b: jne 0x66a426
  if ((fa!=fb)) goto L_0066a426;
  // 0x66a41d: mov dword ptr [esi + 0x5c], 0x83
  W32((uint32_t)(esi+0x5cu),0x83u);
  // 0x66a424: jmp 0x66a48a
  goto L_0066a48a;
L_0066a426:;
  // 0x66a426: cmp ecx, 0xc0000090
  { uint32_t a=ecx, b=0xc0000090u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a42c: jne 0x66a437
  if ((fa!=fb)) goto L_0066a437;
  // 0x66a42e: mov dword ptr [esi + 0x5c], 0x81
  W32((uint32_t)(esi+0x5cu),0x81u);
  // 0x66a435: jmp 0x66a48a
  goto L_0066a48a;
L_0066a437:;
  // 0x66a437: cmp ecx, 0xc0000091
  { uint32_t a=ecx, b=0xc0000091u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a43d: jne 0x66a448
  if ((fa!=fb)) goto L_0066a448;
  // 0x66a43f: mov dword ptr [esi + 0x5c], 0x84
  W32((uint32_t)(esi+0x5cu),0x84u);
  // 0x66a446: jmp 0x66a48a
  goto L_0066a48a;
L_0066a448:;
  // 0x66a448: cmp ecx, 0xc0000093
  { uint32_t a=ecx, b=0xc0000093u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a44e: jne 0x66a459
  if ((fa!=fb)) goto L_0066a459;
  // 0x66a450: mov dword ptr [esi + 0x5c], 0x85
  W32((uint32_t)(esi+0x5cu),0x85u);
  // 0x66a457: jmp 0x66a48a
  goto L_0066a48a;
L_0066a459:;
  // 0x66a459: cmp ecx, 0xc000008d
  { uint32_t a=ecx, b=0xc000008du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a45f: jne 0x66a46a
  if ((fa!=fb)) goto L_0066a46a;
  // 0x66a461: mov dword ptr [esi + 0x5c], 0x82
  W32((uint32_t)(esi+0x5cu),0x82u);
  // 0x66a468: jmp 0x66a48a
  goto L_0066a48a;
L_0066a46a:;
  // 0x66a46a: cmp ecx, 0xc000008f
  { uint32_t a=ecx, b=0xc000008fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a470: jne 0x66a47b
  if ((fa!=fb)) goto L_0066a47b;
  // 0x66a472: mov dword ptr [esi + 0x5c], 0x86
  W32((uint32_t)(esi+0x5cu),0x86u);
  // 0x66a479: jmp 0x66a48a
  goto L_0066a48a;
L_0066a47b:;
  // 0x66a47b: cmp ecx, 0xc0000092
  { uint32_t a=ecx, b=0xc0000092u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a481: jne 0x66a48a
  if ((fa!=fb)) goto L_0066a48a;
  // 0x66a483: mov dword ptr [esi + 0x5c], 0x8a
  W32((uint32_t)(esi+0x5cu),0x8au);
L_0066a48a:;
  // 0x66a48a: push dword ptr [esi + 0x5c]
  { uint32_t v=R32((uint32_t)(esi+0x5cu)); esp-=4; W32(esp,v); }
  // 0x66a48d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x66a48f: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x66a491u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66a491: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a492: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x66a495: jmp 0x66a49e
  goto L_0066a49e;
L_0066a497:;
  // 0x66a497: and dword ptr [ecx + 8], 0
  { uint32_t r=R32((uint32_t)(ecx+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x8u),r); }
  // 0x66a49b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a49c: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x66a49eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0066a49e:;
  // 0x66a49e: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66a4a1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a4a2: mov dword ptr [esi + 0x58], eax
  W32((uint32_t)(esi+0x58u),eax);
L_0066a4a5:;
  // 0x66a4a5: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a4a8: jmp 0x66a4b3
  goto L_0066a4b3;
L_0066a4aa:;
  // 0x66a4aa: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x66a4ad: call dword ptr [0x68a280]
  esp-=4; W32(esp,0x66a4b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_UnhandledExceptionFilter(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066a4b3:;
  // 0x66a4b3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66a4b4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66a4b5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66a4b6: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66a4b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066a4b8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66a4b8: cmp dword ptr [0x7179c94], 0
  { uint32_t a=R32((uint32_t)(0x7179c94u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a4bf: jne 0x66a4c6
  if ((fa!=fb)) goto L_0066a4c6;
  // 0x66a4c1: call 0x66f189
  esp-=4; W32(esp,0x66a4c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f189(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066a4c6:;
  // 0x66a4c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a4c7: mov esi, dword ptr [0x7179ca0]
  esi=(uint32_t)(R32((uint32_t)(0x7179ca0u)));
  // 0x66a4cd: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a4cf: jne 0x66a4d8
  if ((fr!=0)) goto L_0066a4d8;
  // 0x66a4d1: mov esi, 0x68a7b4
  esi=(uint32_t)(0x68a7b4u);
  // 0x66a4d6: jmp 0x66a51d
  goto L_0066a51d;
L_0066a4d8:;
  // 0x66a4d8: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66a4da: cmp al, 0x22
  { uint32_t a=(eax&0xffu), b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a4dc: jne 0x66a506
  if ((fa!=fb)) goto L_0066a506;
  // 0x66a4de: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66a4df: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66a4e1: cmp al, 0x22
  { uint32_t a=(eax&0xffu), b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a4e3: je 0x66a516
  if ((fa==fb)) goto L_0066a516;
L_0066a4e5:;
  // 0x66a4e5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66a4e7: je 0x66a4ff
  if ((fr==0)) goto L_0066a4ff;
  // 0x66a4e9: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x66a4ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a4ed: call 0x674063
  esp-=4; W32(esp,0x66a4f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00674063(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a4f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a4f4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a4f5: je 0x66a4f8
  if ((fr==0)) goto L_0066a4f8;
  // 0x66a4f7: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0066a4f8:;
  // 0x66a4f8: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66a4f9: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66a4fb: cmp al, 0x22
  { uint32_t a=(eax&0xffu), b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a4fd: jne 0x66a4e5
  if ((fa!=fb)) goto L_0066a4e5;
L_0066a4ff:;
  // 0x66a4ff: cmp byte ptr [esi], 0x22
  { uint32_t a=R8((uint32_t)(esi)), b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a502: jne 0x66a517
  if ((fa!=fb)) goto L_0066a517;
  // 0x66a504: jmp 0x66a516
  goto L_0066a516;
L_0066a506:;
  // 0x66a506: cmp al, 0x20
  { uint32_t a=(eax&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a508: jbe 0x66a517
  if ((fa<=fb)) goto L_0066a517;
L_0066a50a:;
  // 0x66a50a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66a50b: cmp byte ptr [esi], 0x20
  { uint32_t a=R8((uint32_t)(esi)), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a50e: ja 0x66a50a
  if ((fa>fb)) goto L_0066a50a;
  // 0x66a510: jmp 0x66a517
  goto L_0066a517;
L_0066a512:;
  // 0x66a512: cmp al, 0x20
  { uint32_t a=(eax&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a514: ja 0x66a51d
  if ((fa>fb)) goto L_0066a51d;
L_0066a516:;
  // 0x66a516: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0066a517:;
  // 0x66a517: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66a519: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66a51b: jne 0x66a512
  if ((fr!=0)) goto L_0066a512;
L_0066a51d:;
  // 0x66a51d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x66a51f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66a520: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066a521(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66a521: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a522: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66a524: cmp dword ptr [0x7179c94], ebx
  { uint32_t a=R32((uint32_t)(0x7179c94u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a52a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a52b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a52c: jne 0x66a533
  if ((fa!=fb)) goto L_0066a533;
  // 0x66a52e: call 0x66f189
  esp-=4; W32(esp,0x66a533u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f189(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066a533:;
  // 0x66a533: mov esi, dword ptr [0x70e9768]
  esi=(uint32_t)(R32((uint32_t)(0x70e9768u)));
  // 0x66a539: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66a53b: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a53d: jne 0x66a551
  if ((fa!=fb)) goto L_0066a551;
  // 0x66a53f: jmp 0x66a571
  goto L_0066a571;
L_0066a541:;
  // 0x66a541: cmp al, 0x3d
  { uint32_t a=(eax&0xffu), b=0x3du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a543: je 0x66a546
  if ((fa==fb)) goto L_0066a546;
  // 0x66a545: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0066a546:;
  // 0x66a546: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a547: call 0x667e30
  esp-=4; W32(esp,0x66a54cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a54c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a54d: lea esi, [esi + eax + 1]
  esi=(uint32_t)((uint32_t)(esi+eax+0x1u));
L_0066a551:;
  // 0x66a551: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x66a553: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a555: jne 0x66a541
  if ((fa!=fb)) goto L_0066a541;
  // 0x66a557: lea eax, [edi*4 + 4]
  eax=(uint32_t)((uint32_t)(edi*4u+0x4u));
  // 0x66a55e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a55f: call 0x662f9b
  esp-=4; W32(esp,0x66a564u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a564: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66a566: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a568: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a569: mov dword ptr [0x70e97a4], edi
  W32((uint32_t)(0x70e97a4u),edi);
  // 0x66a56f: jne 0x66a576
  if ((fa!=fb)) goto L_0066a576;
L_0066a571:;
  // 0x66a571: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a574: jmp 0x66a5ce
  goto L_0066a5ce;
L_0066a576:;
  // 0x66a576: mov esi, dword ptr [0x70e9768]
  esi=(uint32_t)(R32((uint32_t)(0x70e9768u)));
  // 0x66a57c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66a57d: jmp 0x66a5a9
  goto L_0066a5a9;
L_0066a57f:;
  // 0x66a57f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a580: call 0x667e30
  esp-=4; W32(esp,0x66a585u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a585: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x66a587: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x66a588: cmp byte ptr [esi], 0x3d
  { uint32_t a=R8((uint32_t)(esi)), b=0x3du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a58b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a58c: je 0x66a5a7
  if ((fa==fb)) goto L_0066a5a7;
  // 0x66a58e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66a58f: call 0x662f9b
  esp-=4; W32(esp,0x66a594u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a594: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a596: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a597: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x66a599: je 0x66a5d2
  if ((fa==fb)) goto L_0066a5d2;
  // 0x66a59b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a59c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a59d: call 0x667d30
  esp-=4; W32(esp,0x66a5a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a5a2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a5a3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a5a4: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_0066a5a7:;
  // 0x66a5a7: add esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_0066a5a9:;
  // 0x66a5a9: cmp byte ptr [esi], bl
  { uint32_t a=R8((uint32_t)(esi)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a5ab: jne 0x66a57f
  if ((fa!=fb)) goto L_0066a57f;
  // 0x66a5ad: push dword ptr [0x70e9768]
  { uint32_t v=R32((uint32_t)(0x70e9768u)); esp-=4; W32(esp,v); }
  // 0x66a5b3: call 0x662832
  esp-=4; W32(esp,0x66a5b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a5b8: mov dword ptr [0x70e9768], ebx
  W32((uint32_t)(0x70e9768u),ebx);
  // 0x66a5be: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x66a5c0: mov dword ptr [0x7179c88], 1
  W32((uint32_t)(0x7179c88u),0x1u);
  // 0x66a5ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066a5cc:;
  // 0x66a5cc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a5cd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0066a5ce:;
  // 0x66a5ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66a5cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66a5d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66a5d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066a5d2:;
  // 0x66a5d2: push dword ptr [0x70e97a4]
  { uint32_t v=R32((uint32_t)(0x70e97a4u)); esp-=4; W32(esp,v); }
  // 0x66a5d8: call 0x662832
  esp-=4; W32(esp,0x66a5ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a5dd: mov dword ptr [0x70e97a4], ebx
  W32((uint32_t)(0x70e97a4u),ebx);
  // 0x66a5e3: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a5e6: jmp 0x66a5cc
  goto L_0066a5cc;
}

void F_0066a5e8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66a5e8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66a5e9: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66a5eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66a5ec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a5ed: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66a5f0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66a5f2: cmp dword ptr [ebp + 8], edx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a5f5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a5f6: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x66a5f8: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x66a5fa: mov dword ptr [ebx], 1
  W32((uint32_t)(ebx),0x1u);
  // 0x66a600: je 0x66a60b
  if ((fa==fb)) goto L_0066a60b;
  // 0x66a602: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66a605: add dword ptr [ebp + 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x66a609: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
L_0066a60b:;
  // 0x66a60b: cmp byte ptr [eax], 0x22
  { uint32_t a=R8((uint32_t)(eax)), b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a60e: jne 0x66a61e
  if ((fa!=fb)) goto L_0066a61e;
  // 0x66a610: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66a612: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a614: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x66a617: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a618: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x66a61a: mov cl, 0x22
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x22u)&0xffu);
  // 0x66a61c: jmp 0x66a64b
  goto L_0066a64b;
L_0066a61e:;
  // 0x66a61e: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x66a620: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a622: je 0x66a629
  if ((fr==0)) goto L_0066a629;
  // 0x66a624: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x66a626: mov byte ptr [edi], cl
  W8((uint32_t)(edi),(ecx&0xffu));
  // 0x66a628: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0066a629:;
  // 0x66a629: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x66a62b: movzx ebx, cl
  ebx=(uint32_t)((ecx&0xffu));
  // 0x66a62e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a62f: test byte ptr [ebx + 0x7178901], 4
  { uint32_t r=R8((uint32_t)(ebx+0x7178901u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66a636: je 0x66a644
  if ((fr==0)) goto L_0066a644;
  // 0x66a638: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x66a63a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a63c: je 0x66a643
  if ((fr==0)) goto L_0066a643;
  // 0x66a63e: mov bl, byte ptr [eax]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x66a640: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x66a642: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0066a643:;
  // 0x66a643: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066a644:;
  // 0x66a644: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66a646: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66a649: je 0x66a67d
  if ((fr==0)) goto L_0066a67d;
L_0066a64b:;
  // 0x66a64b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a64d: jne 0x66a60b
  if ((fr!=0)) goto L_0066a60b;
  // 0x66a64f: cmp cl, 0x20
  { uint32_t a=(ecx&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a652: je 0x66a659
  if ((fa==fb)) goto L_0066a659;
  // 0x66a654: cmp cl, 9
  { uint32_t a=(ecx&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a657: jne 0x66a60b
  if ((fa!=fb)) goto L_0066a60b;
L_0066a659:;
  // 0x66a659: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a65b: je 0x66a661
  if ((fr==0)) goto L_0066a661;
  // 0x66a65d: and byte ptr [edi - 1], 0
  { uint32_t r=R8((uint32_t)(edi+0xffffffffu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0xffffffffu),r); }
L_0066a661:;
  // 0x66a661: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_0066a665:;
  // 0x66a665: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a668: je 0x66a744
  if ((fa==fb)) goto L_0066a744;
L_0066a66e:;
  // 0x66a66e: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x66a670: cmp cl, 0x20
  { uint32_t a=(ecx&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a673: je 0x66a67a
  if ((fa==fb)) goto L_0066a67a;
  // 0x66a675: cmp cl, 9
  { uint32_t a=(ecx&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a678: jne 0x66a680
  if ((fa!=fb)) goto L_0066a680;
L_0066a67a:;
  // 0x66a67a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a67b: jmp 0x66a66e
  goto L_0066a66e;
L_0066a67d:;
  // 0x66a67d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a67e: jmp 0x66a661
  goto L_0066a661;
L_0066a680:;
  // 0x66a680: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a683: je 0x66a744
  if ((fa==fb)) goto L_0066a744;
  // 0x66a689: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a68d: je 0x66a698
  if ((fa==fb)) goto L_0066a698;
  // 0x66a68f: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66a692: add dword ptr [ebp + 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x66a696: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
L_0066a698:;
  // 0x66a698: inc dword ptr [ebx]
  { uint32_t r=(R32((uint32_t)(ebx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx),r); }
L_0066a69a:;
  // 0x66a69a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66a69c: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66a69d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66a69f: jmp 0x66a6a3
  goto L_0066a6a3;
L_0066a6a1:;
  // 0x66a6a1: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a6a2: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0066a6a3:;
  // 0x66a6a3: cmp byte ptr [eax], 0x5c
  { uint32_t a=R8((uint32_t)(eax)), b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a6a6: je 0x66a6a1
  if ((fa==fb)) goto L_0066a6a1;
  // 0x66a6a8: cmp byte ptr [eax], 0x22
  { uint32_t a=R8((uint32_t)(eax)), b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a6ab: jne 0x66a6d3
  if ((fa!=fb)) goto L_0066a6d3;
  // 0x66a6ad: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66a6b0: jne 0x66a6d1
  if ((fr!=0)) goto L_0066a6d1;
  // 0x66a6b2: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a6b6: je 0x66a6c4
  if ((fa==fb)) goto L_0066a6c4;
  // 0x66a6b8: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x66a6bb: cmp byte ptr [ecx], 0x22
  { uint32_t a=R8((uint32_t)(ecx)), b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a6be: jne 0x66a6c4
  if ((fa!=fb)) goto L_0066a6c4;
  // 0x66a6c0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x66a6c2: jmp 0x66a6c6
  goto L_0066a6c6;
L_0066a6c4:;
  // 0x66a6c4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0066a6c6:;
  // 0x66a6c6: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66a6c8: cmp dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a6cb: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x66a6ce: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
L_0066a6d1:;
  // 0x66a6d1: shr edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
L_0066a6d3:;
  // 0x66a6d3: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a6d5: je 0x66a6e4
  if ((fr==0)) goto L_0066a6e4;
L_0066a6d7:;
  // 0x66a6d7: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a6d9: je 0x66a6df
  if ((fr==0)) goto L_0066a6df;
  // 0x66a6db: mov byte ptr [edi], 0x5c
  W8((uint32_t)(edi),0x5cu);
  // 0x66a6de: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0066a6df:;
  // 0x66a6df: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x66a6e1: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66a6e2: jne 0x66a6d7
  if (!zf) goto L_0066a6d7;
L_0066a6e4:;
  // 0x66a6e4: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x66a6e6: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66a6e8: je 0x66a732
  if ((fr==0)) goto L_0066a732;
  // 0x66a6ea: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a6ee: jne 0x66a6fa
  if ((fa!=fb)) goto L_0066a6fa;
  // 0x66a6f0: cmp cl, 0x20
  { uint32_t a=(ecx&0xffu), b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a6f3: je 0x66a732
  if ((fa==fb)) goto L_0066a732;
  // 0x66a6f5: cmp cl, 9
  { uint32_t a=(ecx&0xffu), b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a6f8: je 0x66a732
  if ((fa==fb)) goto L_0066a732;
L_0066a6fa:;
  // 0x66a6fa: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a6fc: je 0x66a72c
  if ((fr==0)) goto L_0066a72c;
  // 0x66a6fe: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a700: je 0x66a71b
  if ((fr==0)) goto L_0066a71b;
  // 0x66a702: movzx edx, cl
  edx=(uint32_t)((ecx&0xffu));
  // 0x66a705: test byte ptr [edx + 0x7178901], 4
  { uint32_t r=R8((uint32_t)(edx+0x7178901u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66a70c: je 0x66a714
  if ((fr==0)) goto L_0066a714;
  // 0x66a70e: mov byte ptr [edi], cl
  W8((uint32_t)(edi),(ecx&0xffu));
  // 0x66a710: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66a711: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a712: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_0066a714:;
  // 0x66a714: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x66a716: mov byte ptr [edi], cl
  W8((uint32_t)(edi),(ecx&0xffu));
  // 0x66a718: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66a719: jmp 0x66a72a
  goto L_0066a72a;
L_0066a71b:;
  // 0x66a71b: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x66a71e: test byte ptr [ecx + 0x7178901], 4
  { uint32_t r=R8((uint32_t)(ecx+0x7178901u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66a725: je 0x66a72a
  if ((fr==0)) goto L_0066a72a;
  // 0x66a727: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a728: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_0066a72a:;
  // 0x66a72a: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_0066a72c:;
  // 0x66a72c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a72d: jmp 0x66a69a
  goto L_0066a69a;
L_0066a732:;
  // 0x66a732: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a734: je 0x66a73a
  if ((fr==0)) goto L_0066a73a;
  // 0x66a736: and byte ptr [edi], 0
  { uint32_t r=R8((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
  // 0x66a739: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0066a73a:;
  // 0x66a73a: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x66a73c: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66a73f: jmp 0x66a665
  goto L_0066a665;
L_0066a744:;
  // 0x66a744: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66a747: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a749: je 0x66a74e
  if ((fr==0)) goto L_0066a74e;
  // 0x66a74b: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_0066a74e:;
  // 0x66a74e: inc dword ptr [ebx]
  { uint32_t r=(R32((uint32_t)(ebx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx),r); }
  // 0x66a750: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66a751: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66a752: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66a753: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066a754(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66a754: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66a755: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66a757: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66a758: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66a759: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a75a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a75b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a75c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66a75e: cmp dword ptr [0x7179c94], edi
  { uint32_t a=R32((uint32_t)(0x7179c94u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a764: jne 0x66a76b
  if ((fa!=fb)) goto L_0066a76b;
  // 0x66a766: call 0x66f189
  esp-=4; W32(esp,0x66a76bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f189(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066a76b:;
  // 0x66a76b: and byte ptr [0x70e9a2c], 0
  { uint32_t r=R8((uint32_t)(0x70e9a2cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x70e9a2cu),r); }
  // 0x66a772: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x66a777: mov esi, 0x70e9928
  esi=(uint32_t)(0x70e9928u);
  // 0x66a77c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a77d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a77e: call dword ptr [0x68a1b4]
  esp-=4; W32(esp,0x66a784u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetModuleFileNameA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a784: mov eax, dword ptr [0x7179ca0]
  eax=(uint32_t)(R32((uint32_t)(0x7179ca0u)));
  // 0x66a789: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a78b: mov dword ptr [0x70e97b4], esi
  W32((uint32_t)(0x70e97b4u),esi);
  // 0x66a791: je 0x66a79a
  if ((fa==fb)) goto L_0066a79a;
  // 0x66a793: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a796: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66a798: jne 0x66a79c
  if ((fa!=fb)) goto L_0066a79c;
L_0066a79a:;
  // 0x66a79a: mov ebx, esi
  ebx=(uint32_t)(esi);
L_0066a79c:;
  // 0x66a79c: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x66a79f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a7a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a7a1: lea esi, [ebp - 8]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x66a7a4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66a7a6: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66a7a8: call 0x66a5e8
  esp-=4; W32(esp,0x66a7adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066a5e8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a7ad: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66a7b0: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x66a7b3: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x66a7b6: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66a7b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a7b9: call 0x662f9b
  esp-=4; W32(esp,0x66a7beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a7be: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66a7c0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66a7c3: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a7c5: jne 0x66a7cc
  if ((fr!=0)) goto L_0066a7cc;
  // 0x66a7c7: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a7ca: jmp 0x66a7f1
  goto L_0066a7f1;
L_0066a7cc:;
  // 0x66a7cc: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x66a7cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a7d0: lea ecx, [esi + edi]
  ecx=(uint32_t)((uint32_t)(esi+edi));
  // 0x66a7d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a7d4: lea esi, [ebp - 8]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x66a7d7: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66a7d9: call 0x66a5e8
  esp-=4; W32(esp,0x66a7deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066a5e8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a7de: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66a7e1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a7e2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a7e3: mov dword ptr [0x70e9798], eax
  W32((uint32_t)(0x70e9798u),eax);
  // 0x66a7e8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a7e9: mov dword ptr [0x70e979c], edi
  W32((uint32_t)(0x70e979cu),edi);
  // 0x66a7ef: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066a7f1:;
  // 0x66a7f1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66a7f2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66a7f3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66a7f4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66a7f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066a7f6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66a7f6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66a7f7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66a7f8: mov eax, dword ptr [0x70e9a30]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a30u)));
  // 0x66a7fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a7fe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66a7ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a800: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a801: mov edi, dword ptr [0x68a290]
  edi=(uint32_t)(R32((uint32_t)(0x68a290u)));
  // 0x66a807: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66a809: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66a80b: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a80d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66a80f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x66a810: jne 0x66a83f
  if ((fa!=fb)) goto L_0066a83f;
  // 0x66a812: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x66a814u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66a814: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66a816: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a818: je 0x66a826
  if ((fa==fb)) goto L_0066a826;
  // 0x66a81a: mov dword ptr [0x70e9a30], 1
  W32((uint32_t)(0x70e9a30u),0x1u);
  // 0x66a824: jmp 0x66a844
  goto L_0066a844;
L_0066a826:;
  // 0x66a826: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x66a82cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a82c: cmp eax, 0x78
  { uint32_t a=eax, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a82f: jne 0x66a83a
  if ((fa!=fb)) goto L_0066a83a;
  // 0x66a831: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x66a833: mov dword ptr [0x70e9a30], eax
  W32((uint32_t)(0x70e9a30u),eax);
  // 0x66a838: jmp 0x66a83f
  goto L_0066a83f;
L_0066a83a:;
  // 0x66a83a: mov eax, dword ptr [0x70e9a30]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a30u)));
L_0066a83f:;
  // 0x66a83f: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a842: jne 0x66a8c1
  if ((fa!=fb)) goto L_0066a8c1;
L_0066a844:;
  // 0x66a844: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a846: jne 0x66a850
  if ((fa!=fb)) goto L_0066a850;
  // 0x66a848: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x66a84au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66a84a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66a84c: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a84e: je 0x66a8c9
  if ((fa==fb)) goto L_0066a8c9;
L_0066a850:;
  // 0x66a850: cmp word ptr [esi], bx
  { uint32_t a=R16((uint32_t)(esi)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a853: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x66a855: je 0x66a865
  if ((fa==fb)) goto L_0066a865;
L_0066a857:;
  // 0x66a857: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66a859: cmp word ptr [eax], bx
  { uint32_t a=R16((uint32_t)(eax)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a85c: jne 0x66a857
  if ((fa!=fb)) goto L_0066a857;
  // 0x66a85e: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66a860: cmp word ptr [eax], bx
  { uint32_t a=R16((uint32_t)(eax)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a863: jne 0x66a857
  if ((fa!=fb)) goto L_0066a857;
L_0066a865:;
  // 0x66a865: mov edi, dword ptr [0x68a170]
  edi=(uint32_t)(R32((uint32_t)(0x68a170u)));
  // 0x66a86b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a86c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a86d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a86e: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66a870: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a871: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66a873: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a874: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a875: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a876: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a877: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a878: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x66a87c: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x66a87eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66a87e: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x66a880: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a882: je 0x66a8b6
  if ((fa==fb)) goto L_0066a8b6;
  // 0x66a884: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66a885: call 0x662f9b
  esp-=4; W32(esp,0x66a88au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a88a: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a88c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a88d: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x66a891: je 0x66a8b6
  if ((fa==fb)) goto L_0066a8b6;
  // 0x66a893: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a894: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a895: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66a896: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a897: push dword ptr [esp + 0x24]
  { uint32_t v=R32((uint32_t)(esp+0x24u)); esp-=4; W32(esp,v); }
  // 0x66a89b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a89c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a89d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a89e: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x66a8a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66a8a0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a8a2: jne 0x66a8b2
  if ((fr!=0)) goto L_0066a8b2;
  // 0x66a8a4: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66a8a8: call 0x662832
  esp-=4; W32(esp,0x66a8adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a8ad: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a8ae: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
L_0066a8b2:;
  // 0x66a8b2: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_0066a8b6:;
  // 0x66a8b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a8b7: call dword ptr [0x68a28c]
  esp-=4; W32(esp,0x66a8bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_FreeEnvironmentStringsW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a8bd: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66a8bf: jmp 0x66a911
  goto L_0066a911;
L_0066a8c1:;
  // 0x66a8c1: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a8c3: je 0x66a8cd
  if ((fa==fb)) goto L_0066a8cd;
  // 0x66a8c5: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a8c7: je 0x66a8cd
  if ((fa==fb)) goto L_0066a8cd;
L_0066a8c9:;
  // 0x66a8c9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a8cb: jmp 0x66a911
  goto L_0066a911;
L_0066a8cd:;
  // 0x66a8cd: call dword ptr [0x68a288]
  esp-=4; W32(esp,0x66a8d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetEnvironmentStrings(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a8d3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66a8d5: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a8d7: je 0x66a8c9
  if ((fa==fb)) goto L_0066a8c9;
  // 0x66a8d9: cmp byte ptr [esi], bl
  { uint32_t a=R8((uint32_t)(esi)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a8db: je 0x66a8e7
  if ((fa==fb)) goto L_0066a8e7;
L_0066a8dd:;
  // 0x66a8dd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a8de: cmp byte ptr [eax], bl
  { uint32_t a=R8((uint32_t)(eax)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a8e0: jne 0x66a8dd
  if ((fa!=fb)) goto L_0066a8dd;
  // 0x66a8e2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a8e3: cmp byte ptr [eax], bl
  { uint32_t a=R8((uint32_t)(eax)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a8e5: jne 0x66a8dd
  if ((fa!=fb)) goto L_0066a8dd;
L_0066a8e7:;
  // 0x66a8e7: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66a8e9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a8ea: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x66a8ec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66a8ed: call 0x662f9b
  esp-=4; W32(esp,0x66a8f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a8f2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66a8f4: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a8f6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a8f7: jne 0x66a8fd
  if ((fa!=fb)) goto L_0066a8fd;
  // 0x66a8f9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66a8fb: jmp 0x66a908
  goto L_0066a908;
L_0066a8fd:;
  // 0x66a8fd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66a8fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a8ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a900: call 0x66f9c0
  esp-=4; W32(esp,0x66a905u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a905: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066a908:;
  // 0x66a908: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a909: call dword ptr [0x68a284]
  esp-=4; W32(esp,0x66a90fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_FreeEnvironmentStringsA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a90f: mov eax, edi
  eax=(uint32_t)(edi);
L_0066a911:;
  // 0x66a911: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66a912: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66a913: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x66a914: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66a915: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a916: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a917: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066a918(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66a918: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66a91b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a91c: mov ebx, 0x480
  ebx=(uint32_t)(0x480u);
  // 0x66a921: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a922: call 0x662f9b
  esp-=4; W32(esp,0x66a927u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a927: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a929: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a92a: jne 0x66a934
  if ((fr!=0)) goto L_0066a934;
  // 0x66a92c: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66a92f: jmp 0x66ab11
  goto L_0066ab11;
L_0066a934:;
  // 0x66a934: mov dword ptr [0x7179b60], eax
  W32((uint32_t)(0x7179b60u),eax);
  // 0x66a939: mov dword ptr [0x7179b4c], 0x20
  W32((uint32_t)(0x7179b4cu),0x20u);
  // 0x66a943: lea ecx, [eax + 0x480]
  ecx=(uint32_t)((uint32_t)(eax+0x480u));
  // 0x66a949: jmp 0x66a969
  goto L_0066a969;
L_0066a94b:;
  // 0x66a94b: and byte ptr [eax + 4], 0
  { uint32_t r=R8((uint32_t)(eax+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x4u),r); }
  // 0x66a94f: or dword ptr [eax], 0xffffffff
  { uint32_t r=R32((uint32_t)(eax))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x66a952: and dword ptr [eax + 8], 0
  { uint32_t r=R32((uint32_t)(eax+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x66a956: mov byte ptr [eax + 5], 0xa
  W8((uint32_t)(eax+0x5u),0xau);
  // 0x66a95a: mov ecx, dword ptr [0x7179b60]
  ecx=(uint32_t)(R32((uint32_t)(0x7179b60u)));
  // 0x66a960: add eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66a963: add ecx, 0x480
  { uint32_t a=ecx, b=0x480u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0066a969:;
  // 0x66a969: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a96b: jb 0x66a94b
  if ((fa<fb)) goto L_0066a94b;
  // 0x66a96d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66a96e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66a96f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66a970: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x66a974: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66a975: call dword ptr [0x68a240]
  esp-=4; W32(esp,0x66a97bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetStartupInfoA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a97b: cmp word ptr [esp + 0x46], 0
  { uint32_t a=R16((uint32_t)(esp+0x46u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a981: je 0x66aa70
  if ((fa==fb)) goto L_0066aa70;
  // 0x66a987: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x66a98b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a98d: je 0x66aa70
  if ((fr==0)) goto L_0066aa70;
  // 0x66a993: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x66a995: lea ebp, [eax + 4]
  ebp=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x66a998: lea eax, [edi + ebp]
  eax=(uint32_t)((uint32_t)(edi+ebp));
  // 0x66a99b: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x66a99f: mov eax, 0x800
  eax=(uint32_t)(0x800u);
  // 0x66a9a4: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a9a6: jl 0x66a9aa
  if (((int32_t)fa<(int32_t)fb)) goto L_0066a9aa;
  // 0x66a9a8: mov edi, eax
  edi=(uint32_t)(eax);
L_0066a9aa:;
  // 0x66a9aa: cmp dword ptr [0x7179b4c], edi
  { uint32_t a=R32((uint32_t)(0x7179b4cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a9b0: jge 0x66aa00
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066aa00;
  // 0x66a9b2: mov esi, 0x7179b64
  esi=(uint32_t)(0x7179b64u);
L_0066a9b7:;
  // 0x66a9b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66a9b8: call 0x662f9b
  esp-=4; W32(esp,0x66a9bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66a9bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66a9bf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66a9c0: je 0x66a9fa
  if ((fr==0)) goto L_0066a9fa;
  // 0x66a9c2: add dword ptr [0x7179b4c], 0x20
  { uint32_t a=R32((uint32_t)(0x7179b4cu)), b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(0x7179b4cu),r); }
  // 0x66a9c9: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x66a9cb: lea ecx, [eax + 0x480]
  ecx=(uint32_t)((uint32_t)(eax+0x480u));
  // 0x66a9d1: jmp 0x66a9e9
  goto L_0066a9e9;
L_0066a9d3:;
  // 0x66a9d3: and byte ptr [eax + 4], 0
  { uint32_t r=R8((uint32_t)(eax+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x4u),r); }
  // 0x66a9d7: or dword ptr [eax], 0xffffffff
  { uint32_t r=R32((uint32_t)(eax))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x66a9da: and dword ptr [eax + 8], 0
  { uint32_t r=R32((uint32_t)(eax+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x66a9de: mov byte ptr [eax + 5], 0xa
  W8((uint32_t)(eax+0x5u),0xau);
  // 0x66a9e2: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x66a9e4: add eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66a9e7: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0066a9e9:;
  // 0x66a9e9: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a9eb: jb 0x66a9d3
  if ((fa<fb)) goto L_0066a9d3;
  // 0x66a9ed: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66a9f0: cmp dword ptr [0x7179b4c], edi
  { uint32_t a=R32((uint32_t)(0x7179b4cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66a9f6: jl 0x66a9b7
  if (((int32_t)fa<(int32_t)fb)) goto L_0066a9b7;
  // 0x66a9f8: jmp 0x66aa00
  goto L_0066aa00;
L_0066a9fa:;
  // 0x66a9fa: mov edi, dword ptr [0x7179b4c]
  edi=(uint32_t)(R32((uint32_t)(0x7179b4cu)));
L_0066aa00:;
  // 0x66aa00: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66aa02: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66aa04: jle 0x66aa70
  if (((fr==0||((fr>>31)&1u)))) goto L_0066aa70;
L_0066aa06:;
  // 0x66aa06: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x66aa0a: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x66aa0c: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66aa0f: je 0x66aa65
  if ((fa==fb)) goto L_0066aa65;
  // 0x66aa11: mov cl, byte ptr [ebp]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp)))&0xffu);
  // 0x66aa14: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66aa17: je 0x66aa65
  if ((fr==0)) goto L_0066aa65;
  // 0x66aa19: test cl, 8
  { uint32_t r=(ecx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66aa1c: jne 0x66aa29
  if ((fr!=0)) goto L_0066aa29;
  // 0x66aa1e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66aa1f: call dword ptr [0x68a298]
  esp-=4; W32(esp,0x66aa25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetFileType(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aa25: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66aa27: je 0x66aa65
  if ((fr==0)) goto L_0066aa65;
L_0066aa29:;
  // 0x66aa29: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x66aa2b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66aa2d: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66aa30: lea eax, [eax + eax*8]
  eax=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x66aa33: sar ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66aa36: mov ecx, dword ptr [ecx*4 + 0x7179b60]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x7179b60u)));
  // 0x66aa3d: lea esi, [ecx + eax*4]
  esi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x66aa40: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x66aa44: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x66aa46: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x66aa48: mov al, byte ptr [ebp]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp)))&0xffu);
  // 0x66aa4b: mov byte ptr [esi + 4], al
  W8((uint32_t)(esi+0x4u),(eax&0xffu));
  // 0x66aa4e: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x66aa51: push 0xfa0
  { uint32_t v=0xfa0u; esp-=4; W32(esp,v); }
  // 0x66aa56: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66aa57: call 0x6731c8
  esp-=4; W32(esp,0x66aa5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006731c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aa5c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66aa5e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66aa5f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66aa60: je 0x66aa90
  if ((fr==0)) goto L_0066aa90;
  // 0x66aa62: inc dword ptr [esi + 8]
  { uint32_t r=(R32((uint32_t)(esi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
L_0066aa65:;
  // 0x66aa65: add dword ptr [esp + 0x10], 4
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x10u),r); }
  // 0x66aa6a: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66aa6b: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x66aa6c: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66aa6e: jl 0x66aa06
  if (((int32_t)fa<(int32_t)fb)) goto L_0066aa06;
L_0066aa70:;
  // 0x66aa70: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0066aa72:;
  // 0x66aa72: mov ecx, dword ptr [0x7179b60]
  ecx=(uint32_t)(R32((uint32_t)(0x7179b60u)));
  // 0x66aa78: lea eax, [ebx + ebx*8]
  eax=(uint32_t)((uint32_t)(ebx+ebx*8u));
  // 0x66aa7b: lea esi, [ecx + eax*4]
  esi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x66aa7e: cmp dword ptr [esi], -1
  { uint32_t a=R32((uint32_t)(esi)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66aa81: jne 0x66aaf2
  if ((fa!=fb)) goto L_0066aaf2;
  // 0x66aa83: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66aa85: mov byte ptr [esi + 4], 0x81
  W8((uint32_t)(esi+0x4u),0x81u);
  // 0x66aa89: jne 0x66aa95
  if ((fr!=0)) goto L_0066aa95;
  // 0x66aa8b: push -0xa
  { uint32_t v=0xfffffff6u; esp-=4; W32(esp,v); }
  // 0x66aa8d: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x66aa8e: jmp 0x66aa9f
  goto L_0066aa9f;
L_0066aa90:;
  // 0x66aa90: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66aa93: jmp 0x66ab0e
  goto L_0066ab0e;
L_0066aa95:;
  // 0x66aa95: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x66aa97: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66aa98: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66aa9a: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66aa9c: add eax, -0xb
  { uint32_t a=eax, b=0xfffffff5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0066aa9f:;
  // 0x66aa9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66aaa0: call dword ptr [0x68a27c]
  esp-=4; W32(esp,0x66aaa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetStdHandle(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aaa6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66aaa8: cmp edi, -1
  { uint32_t a=edi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66aaab: je 0x66aaec
  if ((fa==fb)) goto L_0066aaec;
  // 0x66aaad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66aaae: call dword ptr [0x68a298]
  esp-=4; W32(esp,0x66aab4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetFileType(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aab4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66aab6: je 0x66aaec
  if ((fr==0)) goto L_0066aaec;
  // 0x66aab8: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66aabd: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66aac0: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x66aac2: jne 0x66aaca
  if ((fa!=fb)) goto L_0066aaca;
  // 0x66aac4: or byte ptr [esi + 4], 0x40
  { uint32_t r=R8((uint32_t)(esi+0x4u))|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x4u),r); }
  // 0x66aac8: jmp 0x66aad3
  goto L_0066aad3;
L_0066aaca:;
  // 0x66aaca: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66aacd: jne 0x66aad3
  if ((fa!=fb)) goto L_0066aad3;
  // 0x66aacf: or byte ptr [esi + 4], 8
  { uint32_t r=R8((uint32_t)(esi+0x4u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x4u),r); }
L_0066aad3:;
  // 0x66aad3: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x66aad6: push 0xfa0
  { uint32_t v=0xfa0u; esp-=4; W32(esp,v); }
  // 0x66aadb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66aadc: call 0x6731c8
  esp-=4; W32(esp,0x66aae1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006731c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aae1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66aae3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66aae4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66aae5: je 0x66aa90
  if ((fr==0)) goto L_0066aa90;
  // 0x66aae7: inc dword ptr [esi + 8]
  { uint32_t r=(R32((uint32_t)(esi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
  // 0x66aaea: jmp 0x66aaf6
  goto L_0066aaf6;
L_0066aaec:;
  // 0x66aaec: or byte ptr [esi + 4], 0x40
  { uint32_t r=R8((uint32_t)(esi+0x4u))|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x4u),r); }
  // 0x66aaf0: jmp 0x66aaf6
  goto L_0066aaf6;
L_0066aaf2:;
  // 0x66aaf2: or byte ptr [esi + 4], 0x80
  { uint32_t r=R8((uint32_t)(esi+0x4u))|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x4u),r); }
L_0066aaf6:;
  // 0x66aaf6: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66aaf7: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66aafa: jl 0x66aa72
  if (((int32_t)fa<(int32_t)fb)) goto L_0066aa72;
  // 0x66ab00: push dword ptr [0x7179b4c]
  { uint32_t v=R32((uint32_t)(0x7179b4cu)); esp-=4; W32(esp,v); }
  // 0x66ab06: call dword ptr [0x68a294]
  esp-=4; W32(esp,0x66ab0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetHandleCount(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ab0c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066ab0e:;
  // 0x66ab0e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66ab0f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66ab10: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_0066ab11:;
  // 0x66ab11: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66ab12: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66ab15: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ab62(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ab62: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x66ab64: push 0x6a4db8
  { uint32_t v=0x6a4db8u; esp-=4; W32(esp,v); }
  // 0x66ab69: call 0x6695c0
  esp-=4; W32(esp,0x66ab6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ab6e: mov dword ptr [ebp - 0x1c], 0x6ac994
  W32((uint32_t)(ebp+0xffffffe4u),0x6ac994u);
L_0066ab75:;
  // 0x66ab75: cmp dword ptr [ebp - 0x1c], 0x6ac994
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x6ac994u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ab7c: jae 0x66aba0
  if ((fa>=fb)) goto L_0066aba0;
  // 0x66ab7e: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66ab82: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66ab85: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x66ab87: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66ab89: je 0x66ab96
  if ((fr==0)) goto L_0066ab96;
  // 0x66ab8b: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x66ab8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66ab8d: jmp 0x66ab96
  goto L_0066ab96;
L_0066ab96:;
  // 0x66ab96: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66ab9a: add dword ptr [ebp - 0x1c], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x66ab9e: jmp 0x66ab75
  goto L_0066ab75;
L_0066aba0:;
  // 0x66aba0: call 0x6695fb
  esp-=4; W32(esp,0x66aba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aba5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ab8f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ab8f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ab91: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ab92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ab93(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0066ab93;
L_0066ab75:;
  // 0x66ab75: cmp dword ptr [ebp - 0x1c], 0x6ac994
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x6ac994u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ab7c: jae 0x66aba0
  if ((fa>=fb)) goto L_0066aba0;
  // 0x66ab7e: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66ab82: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66ab85: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x66ab87: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66ab89: je 0x66ab96
  if ((fr==0)) goto L_0066ab96;
  // 0x66ab8b: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x66ab8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66ab8d: jmp 0x66ab96
  goto L_0066ab96;
L_0066ab93:;
  // 0x66ab93: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
L_0066ab96:;
  // 0x66ab96: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66ab9a: add dword ptr [ebp - 0x1c], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x66ab9e: jmp 0x66ab75
  goto L_0066ab75;
L_0066aba0:;
  // 0x66aba0: call 0x6695fb
  esp-=4; W32(esp,0x66aba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aba5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066aba6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66aba6: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x66aba8: push 0x6a4dc8
  { uint32_t v=0x6a4dc8u; esp-=4; W32(esp,v); }
  // 0x66abad: call 0x6695c0
  esp-=4; W32(esp,0x66abb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66abb2: mov dword ptr [ebp - 0x1c], 0x6ac99c
  W32((uint32_t)(ebp+0xffffffe4u),0x6ac99cu);
L_0066abb9:;
  // 0x66abb9: cmp dword ptr [ebp - 0x1c], 0x6ac99c
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x6ac99cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66abc0: jae 0x66abe4
  if ((fa>=fb)) goto L_0066abe4;
  // 0x66abc2: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66abc6: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66abc9: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x66abcb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66abcd: je 0x66abda
  if ((fr==0)) goto L_0066abda;
  // 0x66abcf: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x66abd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66abd1: jmp 0x66abda
  goto L_0066abda;
L_0066abda:;
  // 0x66abda: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66abde: add dword ptr [ebp - 0x1c], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x66abe2: jmp 0x66abb9
  goto L_0066abb9;
L_0066abe4:;
  // 0x66abe4: call 0x6695fb
  esp-=4; W32(esp,0x66abe9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66abe9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066abd3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66abd3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66abd5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66abd6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066abd7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0066abd7;
L_0066abb9:;
  // 0x66abb9: cmp dword ptr [ebp - 0x1c], 0x6ac99c
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x6ac99cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66abc0: jae 0x66abe4
  if ((fa>=fb)) goto L_0066abe4;
  // 0x66abc2: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66abc6: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66abc9: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x66abcb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66abcd: je 0x66abda
  if ((fr==0)) goto L_0066abda;
  // 0x66abcf: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x66abd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66abd1: jmp 0x66abda
  goto L_0066abda;
L_0066abd7:;
  // 0x66abd7: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
L_0066abda:;
  // 0x66abda: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66abde: add dword ptr [ebp - 0x1c], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x66abe2: jmp 0x66abb9
  goto L_0066abb9;
L_0066abe4:;
  // 0x66abe4: call 0x6695fb
  esp-=4; W32(esp,0x66abe9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66abe9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066abea(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66abea: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66abeb: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66abed: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66abf0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66abf1: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x66abf4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66abf5: call dword ptr [0x68a250]
  esp-=4; W32(esp,0x66abfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetSystemTimeAsFileTime(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66abfb: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66abfe: xor esi, dword ptr [ebp - 8]
  { uint32_t r=esi^R32((uint32_t)(ebp+0xfffffff8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66ac01: call dword ptr [0x68a29c]
  esp-=4; W32(esp,0x66ac07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentProcessId(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ac07: xor esi, eax
  { uint32_t r=esi^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66ac09: call dword ptr [0x68a150]
  esp-=4; W32(esp,0x66ac0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentThreadId(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ac0f: xor esi, eax
  { uint32_t r=esi^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66ac11: call dword ptr [0x68a180]
  esp-=4; W32(esp,0x66ac17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetTickCount(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ac17: xor esi, eax
  { uint32_t r=esi^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66ac19: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x66ac1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ac1d: call dword ptr [0x68a190]
  esp-=4; W32(esp,0x66ac23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_QueryPerformanceCounter(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ac23: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x66ac26: xor eax, dword ptr [ebp - 0x10]
  { uint32_t r=eax^R32((uint32_t)(ebp+0xfffffff0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ac29: xor esi, eax
  { uint32_t r=esi^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66ac2b: mov dword ptr [0x72944c], esi
  W32((uint32_t)(0x72944cu),esi);
  // 0x66ac31: jne 0x66ac3d
  if ((fr!=0)) goto L_0066ac3d;
  // 0x66ac33: mov dword ptr [0x72944c], 0xbb40e64e
  W32((uint32_t)(0x72944cu),0xbb40e64eu);
L_0066ac3d:;
  // 0x66ac3d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66ac3e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66ac3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ac40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ac40: push 0x118
  { uint32_t v=0x118u; esp-=4; W32(esp,v); }
  // 0x66ac45: push 0x6a4f78
  { uint32_t v=0x6a4f78u; esp-=4; W32(esp,v); }
  // 0x66ac4a: call 0x6695c0
  esp-=4; W32(esp,0x66ac4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ac4f: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x66ac54: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ac57: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x66ac5a: mov eax, dword ptr [0x70e9a34]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a34u)));
  // 0x66ac5f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66ac61: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ac63: je 0x66ac84
  if ((fa==fb)) goto L_0066ac84;
  // 0x66ac65: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x66ac68: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x66ac6b: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66ac6e: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x66ac70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66ac70: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ac71: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ac72: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66ac76: jmp 0x66ad82
  goto L_0066ad82;
L_0066ac84:;
  // 0x66ac84: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66ac87: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ac88: je 0x66ac9d
  if (zf) goto L_0066ac9d;
  // 0x66ac8a: mov edi, 0x6a4f54
  edi=(uint32_t)(0x6a4f54u);
  // 0x66ac8f: mov dword ptr [ebp - 0x20], 0x6a4ea0
  W32((uint32_t)(ebp+0xffffffe0u),0x6a4ea0u);
  // 0x66ac96: mov esi, 0xd4
  esi=(uint32_t)(0xd4u);
  // 0x66ac9b: jmp 0x66acae
  goto L_0066acae;
L_0066ac9d:;
  // 0x66ac9d: mov edi, 0x6a4e80
  edi=(uint32_t)(0x6a4e80u);
  // 0x66aca2: mov dword ptr [ebp - 0x20], 0x6a4de0
  W32((uint32_t)(ebp+0xffffffe0u),0x6a4de0u);
  // 0x66aca9: mov esi, 0xb9
  esi=(uint32_t)(0xb9u);
L_0066acae:;
  // 0x66acae: mov byte ptr [ebp - 0x24], cl
  W8((uint32_t)(ebp+0xffffffdcu),(ecx&0xffu));
  // 0x66acb1: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x66acb6: lea eax, [ebp - 0x128]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x66acbc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66acbd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66acbe: call dword ptr [0x68a1b4]
  esp-=4; W32(esp,0x66acc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetModuleFileNameA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66acc4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66acc6: jne 0x66acdb
  if ((fr!=0)) goto L_0066acdb;
  // 0x66acc8: push 0x6a4d9c
  { uint32_t v=0x6a4d9cu; esp-=4; W32(esp,v); }
  // 0x66accd: lea eax, [ebp - 0x128]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x66acd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66acd4: call 0x667d30
  esp-=4; W32(esp,0x66acd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66acd9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66acda: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066acdb:;
  // 0x66acdb: lea ebx, [ebp - 0x128]
  ebx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x66ace1: lea eax, [ebp - 0x128]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x66ace7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ace8: call 0x667e30
  esp-=4; W32(esp,0x66acedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aced: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66acee: add eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66acf1: cmp eax, 0x3c
  { uint32_t a=eax, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66acf4: jbe 0x66ad1f
  if ((fa<=fb)) goto L_0066ad1f;
  // 0x66acf6: lea eax, [ebp - 0x128]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x66acfc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66acfd: call 0x667e30
  esp-=4; W32(esp,0x66ad02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ad02: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66ad04: lea eax, [ebp - 0x128]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x66ad0a: sub eax, 0x31
  { uint32_t a=eax, b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66ad0d: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66ad0f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x66ad11: push 0x6a4d98
  { uint32_t v=0x6a4d98u; esp-=4; W32(esp,v); }
  // 0x66ad16: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66ad17: call 0x6644d0
  esp-=4; W32(esp,0x66ad1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ad1c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066ad1f:;
  // 0x66ad1f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66ad20: call 0x667e30
  esp-=4; W32(esp,0x66ad25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ad25: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ad26: lea eax, [eax + esi + 0xc]
  eax=(uint32_t)((uint32_t)(eax+esi+0xcu));
  // 0x66ad2a: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66ad2d: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ad30: call 0x663d50
  esp-=4; W32(esp,0x66ad35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ad35: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x66ad38: mov esi, esp
  esi=(uint32_t)(esp);
  // 0x66ad3a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66ad3b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ad3c: call 0x667d30
  esp-=4; W32(esp,0x66ad41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ad41: mov edi, 0x6a4d78
  edi=(uint32_t)(0x6a4d78u);
  // 0x66ad46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66ad47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ad48: call 0x667d40
  esp-=4; W32(esp,0x66ad4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ad4d: push 0x6a4dd4
  { uint32_t v=0x6a4dd4u; esp-=4; W32(esp,v); }
  // 0x66ad52: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ad53: call 0x667d40
  esp-=4; W32(esp,0x66ad58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ad58: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66ad59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ad5a: call 0x667d40
  esp-=4; W32(esp,0x66ad5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ad5f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66ad60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ad61: call 0x667d40
  esp-=4; W32(esp,0x66ad66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ad66: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x66ad69: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ad6a: call 0x667d40
  esp-=4; W32(esp,0x66ad6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ad6f: push 0x12010
  { uint32_t v=0x12010u; esp-=4; W32(esp,v); }
  // 0x66ad74: push 0x6a4d50
  { uint32_t v=0x6a4d50u; esp-=4; W32(esp,v); }
  // 0x66ad79: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ad7a: call 0x673ea5
  esp-=4; W32(esp,0x66ad7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673ea5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ad7f: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066ad82:;
  // 0x66ad82: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x66ad84: call 0x666dda
  esp-=4; W32(esp,0x66ad89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666dda(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ad89: int3 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66ad89u, "int3");
}

void F_0066ac7b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ac7b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ac7d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ac7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066ac7f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0066ac7f;
L_0066ac72:;
  // 0x66ac72: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66ac76: jmp 0x66ad82
  goto L_0066ad82;
L_0066ac7f:;
  // 0x66ac7f: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x66ac82: jmp 0x66ac72
  goto L_0066ac72;
L_0066ad82:;
  // 0x66ad82: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x66ad84: call 0x666dda
  esp-=4; W32(esp,0x66ad89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666dda(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ad89: int3 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66ad89u, "int3");
}

void F_0066ade0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66ade0: mov eax, dword ptr [0x70e9a38]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a38u)));
  // 0x66ade5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66ade7: je 0x66adf8
  if ((fr==0)) goto L_0066adf8;
  // 0x66ade9: push dword ptr [esp + 4]
  { uint32_t v=R32((uint32_t)(esp+0x4u)); esp-=4; W32(esp,v); }
  // 0x66aded: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x66adefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66adef: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66adf1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66adf2: je 0x66adf8
  if ((fr==0)) goto L_0066adf8;
  // 0x66adf4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66adf6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66adf7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066adf8:;
  // 0x66adf8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66adfa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066adfb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66adfb: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x66adfd: push 0x6a4f88
  { uint32_t v=0x6a4f88u; esp-=4; W32(esp,v); }
  // 0x66ae02: call 0x6695c0
  esp-=4; W32(esp,0x66ae07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ae07: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66ae0a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66ae0c: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ae0e: jne 0x66ae1e
  if ((fa!=fb)) goto L_0066ae1e;
  // 0x66ae10: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x66ae13: call 0x662f9b
  esp-=4; W32(esp,0x66ae18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ae18: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ae19: jmp 0x66afa2
  goto L_0066afa2;
L_0066ae1e:;
  // 0x66ae1e: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66ae21: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ae23: jne 0x66ae31
  if ((fa!=fb)) goto L_0066ae31;
  // 0x66ae25: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66ae26: call 0x662832
  esp-=4; W32(esp,0x66ae2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ae2b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ae2c: jmp 0x66afa0
  goto L_0066afa0;
L_0066ae31:;
  // 0x66ae31: cmp dword ptr [0x7179c84], 3
  { uint32_t a=R32((uint32_t)(0x7179c84u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ae38: jne 0x66af6c
  if ((fa!=fb)) goto L_0066af6c;
L_0066ae3e:;
  // 0x66ae3e: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x66ae41: cmp esi, -0x20
  { uint32_t a=esi, b=0xffffffe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ae44: ja 0x66af3b
  if ((fa>fb)) goto L_0066af3b;
  // 0x66ae4a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x66ae4c: call 0x668005
  esp-=4; W32(esp,0x66ae51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ae51: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ae52: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x66ae55: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66ae56: call 0x66869d
  esp-=4; W32(esp,0x66ae5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066869d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ae5b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ae5c: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x66ae5f: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ae61: je 0x66af0b
  if ((fa==fb)) goto L_0066af0b;
  // 0x66ae67: cmp esi, dword ptr [0x7179c70]
  { uint32_t a=esi, b=R32((uint32_t)(0x7179c70u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ae6d: ja 0x66aebb
  if ((fa>fb)) goto L_0066aebb;
  // 0x66ae6f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ae70: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66ae71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ae72: call 0x668b9d
  esp-=4; W32(esp,0x66ae77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668b9d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ae77: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66ae7a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66ae7c: je 0x66ae83
  if ((fr==0)) goto L_0066ae83;
  // 0x66ae7e: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
  // 0x66ae81: jmp 0x66aebb
  goto L_0066aebb;
L_0066ae83:;
  // 0x66ae83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ae84: call 0x6692c1
  esp-=4; W32(esp,0x66ae89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006692c1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66ae89: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66ae8a: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x66ae8d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ae8f: je 0x66aebb
  if ((fa==fb)) goto L_0066aebb;
  // 0x66ae91: mov eax, dword ptr [edi - 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x66ae94: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ae95: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x66ae98: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ae9a: jb 0x66ae9e
  if ((fa<fb)) goto L_0066ae9e;
  // 0x66ae9c: mov eax, esi
  eax=(uint32_t)(esi);
L_0066ae9e:;
  // 0x66ae9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66ae9f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66aea0: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x66aea3: call 0x66f9c0
  esp-=4; W32(esp,0x66aea8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aea8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66aea9: call 0x66869d
  esp-=4; W32(esp,0x66aeaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066869d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aeae: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x66aeb1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66aeb2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66aeb3: call 0x6686c8
  esp-=4; W32(esp,0x66aeb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006686c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aeb8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066aebb:;
  // 0x66aebb: cmp dword ptr [ebp - 0x1c], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66aebe: jne 0x66af0b
  if ((fa!=fb)) goto L_0066af0b;
  // 0x66aec0: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66aec2: jne 0x66aeca
  if ((fa!=fb)) goto L_0066aeca;
  // 0x66aec4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66aec6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66aec7: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
L_0066aeca:;
  // 0x66aeca: add esi, 0xf
  { uint32_t a=esi, b=0xfu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66aecd: and esi, 0xfffffff0
  { uint32_t r=esi&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66aed0: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x66aed3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66aed4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66aed5: push dword ptr [0x7179c80]
  { uint32_t v=R32((uint32_t)(0x7179c80u)); esp-=4; W32(esp,v); }
  // 0x66aedb: call dword ptr [0x68a208]
  esp-=4; W32(esp,0x66aee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_HeapAlloc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aee1: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x66aee4: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66aee6: je 0x66af0b
  if ((fa==fb)) goto L_0066af0b;
  // 0x66aee8: mov eax, dword ptr [edi - 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x66aeeb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66aeec: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x66aeef: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66aef1: jb 0x66aef5
  if ((fa<fb)) goto L_0066aef5;
  // 0x66aef3: mov eax, esi
  eax=(uint32_t)(esi);
L_0066aef5:;
  // 0x66aef5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66aef6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66aef7: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x66aefa: call 0x66f9c0
  esp-=4; W32(esp,0x66aeffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aeff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66af00: push dword ptr [ebp - 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,v); }
  // 0x66af03: call 0x6686c8
  esp-=4; W32(esp,0x66af08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006686c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66af08: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066af0b:;
  // 0x66af0b: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66af0f: call 0x66af63
  esp-=4; W32(esp,0x66af14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066af63(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66af14: cmp dword ptr [ebp - 0x20], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66af17: jne 0x66af3b
  if ((fa!=fb)) goto L_0066af3b;
  // 0x66af19: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66af1b: jne 0x66af20
  if ((fa!=fb)) goto L_0066af20;
  // 0x66af1d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66af1f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0066af20:;
  // 0x66af20: add esi, 0xf
  { uint32_t a=esi, b=0xfu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66af23: and esi, 0xfffffff0
  { uint32_t r=esi&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66af26: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x66af29: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66af2a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66af2b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66af2c: push dword ptr [0x7179c80]
  { uint32_t v=R32((uint32_t)(0x7179c80u)); esp-=4; W32(esp,v); }
  // 0x66af32: call dword ptr [0x68a274]
  esp-=4; W32(esp,0x66af38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_HeapReAlloc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66af38: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
L_0066af3b:;
  // 0x66af3b: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66af3e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66af40: jne 0x66afa2
  if ((fa!=fb)) goto L_0066afa2;
  // 0x66af42: cmp dword ptr [0x70e9a3c], ebx
  { uint32_t a=R32((uint32_t)(0x70e9a3cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66af48: je 0x66afa2
  if ((fa==fb)) goto L_0066afa2;
  // 0x66af4a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66af4b: call 0x66ade0
  esp-=4; W32(esp,0x66af50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66af50: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66af51: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66af53: jne 0x66ae3e
  if ((fr!=0)) goto L_0066ae3e;
  // 0x66af59: jmp 0x66afa0
  goto L_0066afa0;
L_0066af6c:;
  // 0x66af6c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66af6e: cmp esi, -0x20
  { uint32_t a=esi, b=0xffffffe0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66af71: ja 0x66af89
  if ((fa>fb)) goto L_0066af89;
  // 0x66af73: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66af75: jne 0x66af7a
  if ((fa!=fb)) goto L_0066af7a;
  // 0x66af77: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66af79: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0066af7a:;
  // 0x66af7a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66af7b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66af7c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66af7d: push dword ptr [0x7179c80]
  { uint32_t v=R32((uint32_t)(0x7179c80u)); esp-=4; W32(esp,v); }
  // 0x66af83: call dword ptr [0x68a274]
  esp-=4; W32(esp,0x66af89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_HeapReAlloc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066af89:;
  // 0x66af89: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66af8b: jne 0x66afa2
  if ((fa!=fb)) goto L_0066afa2;
  // 0x66af8d: cmp dword ptr [0x70e9a3c], ebx
  { uint32_t a=R32((uint32_t)(0x70e9a3cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66af93: je 0x66afa2
  if ((fa==fb)) goto L_0066afa2;
  // 0x66af95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66af96: call 0x66ade0
  esp-=4; W32(esp,0x66af9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66af9b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66af9c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66af9e: jne 0x66af6c
  if ((fr!=0)) goto L_0066af6c;
L_0066afa0:;
  // 0x66afa0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066afa2:;
  // 0x66afa2: call 0x6695fb
  esp-=4; W32(esp,0x66afa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66afa7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066af5b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66af5b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66af5d: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66af60: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066af63(c); return;
}

void F_0066af63(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66af63: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x66af65: call 0x667f59
  esp-=4; W32(esp,0x66af6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66af6a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66af6b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066afa8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66afa8: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x66afaa: push 0x6a4f98
  { uint32_t v=0x6a4f98u; esp-=4; W32(esp,v); }
  // 0x66afaf: call 0x6695c0
  esp-=4; W32(esp,0x66afb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66afb4: cmp dword ptr [0x7179c84], 3
  { uint32_t a=R32((uint32_t)(0x7179c84u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66afbb: jne 0x66aff7
  if ((fa!=fb)) goto L_0066aff7;
  // 0x66afbd: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x66afbf: call 0x668005
  esp-=4; W32(esp,0x66afc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66afc4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66afc5: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66afc9: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66afcc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66afcd: call 0x66869d
  esp-=4; W32(esp,0x66afd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066869d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66afd2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66afd3: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x66afd6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66afd8: je 0x66afe5
  if ((fr==0)) goto L_0066afe5;
  // 0x66afda: mov esi, dword ptr [esi - 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x66afdd: sub esi, 9
  { uint32_t a=esi, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66afe0: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x66afe3: jmp 0x66afe8
  goto L_0066afe8;
L_0066afe5:;
  // 0x66afe5: mov esi, dword ptr [ebp - 0x20]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
L_0066afe8:;
  // 0x66afe8: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66afec: call 0x66b015
  esp-=4; W32(esp,0x66aff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066b015(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66aff1: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66aff5: jne 0x66b00a
  if ((fa!=fb)) goto L_0066b00a;
L_0066aff7:;
  // 0x66aff7: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66affa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x66affc: push dword ptr [0x7179c80]
  { uint32_t v=R32((uint32_t)(0x7179c80u)); esp-=4; W32(esp,v); }
  // 0x66b002: call dword ptr [0x68a0f4]
  esp-=4; W32(esp,0x66b008u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_HeapSize(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66b008: mov esi, eax
  esi=(uint32_t)(eax);
L_0066b00a:;
  // 0x66b00a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x66b00c: call 0x6695fb
  esp-=4; W32(esp,0x66b011u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66b011: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066b012(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b012: mov esi, dword ptr [ebp - 0x20]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066b015(c); return;
}

void F_0066b015(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b015: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x66b017: call 0x667f59
  esp-=4; W32(esp,0x66b01cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66b01c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b01d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066b020(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b020: cmp byte ptr [edx + 0xe], 5
  { uint32_t a=R8((uint32_t)(edx+0xeu)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b024: jne 0x66b037
  if ((fa!=fb)) goto L_0066b037;
  // 0x66b026: mov bx, word ptr [ebp - 0xa4]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffff5cu)))&0xffffu);
  // 0x66b02d: or bh, 2
  { uint32_t r=((ebx>>8)&0xffu)|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x66b030: and bh, 0xfe
  { uint32_t r=((ebx>>8)&0xffu)&0xfeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x66b033: mov bl, 0x3f
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x3fu)&0xffu);
  // 0x66b035: jmp 0x66b03b
  goto L_0066b03b;
L_0066b037:;
  // 0x66b037: mov bx, 0x133f
  ebx=(ebx&0xffff0000u)|((uint32_t)(0x133fu)&0xffffu);
L_0066b03b:;
  // 0x66b03b: mov word ptr [ebp - 0xa2], bx
  W16((uint32_t)(ebp+0xffffff5eu),(ebx&0xffffu));
  // 0x66b042: fldcw word ptr [ebp - 0xa2]
  c->fcw=R16((uint32_t)(ebp+0xffffff5eu));
  // 0x66b048: mov ebx, 0x72995c
  ebx=(uint32_t)(0x72995cu);
  // 0x66b04d: fxam 
  rt_fxam(c, x0);
  // 0x66b04f: mov dword ptr [ebp - 0x94], edx
  W32((uint32_t)(ebp+0xffffff6cu),edx);
  // 0x66b055: wait 
  // 0x66b056: fnstsw word ptr [ebp - 0xa0]
  W16((uint32_t)(ebp+0xffffff60u), rt_fnstsw_t(c,ft0-(0)));
  // 0x66b05c: mov byte ptr [ebp - 0x90], 0
  W8((uint32_t)(ebp+0xffffff70u),0x0u);
  // 0x66b063: wait 
  // 0x66b064: mov cl, byte ptr [ebp - 0x9f]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffff61u)))&0xffu);
  // 0x66b06a: shl cl, 1
  { uint32_t n=0x1u, a=(ecx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x66b06c: sar cl, 1
  { uint32_t n=0x1u, a=(ecx&0xffu), r; { r=(uint32_t)((int32_t)(int8_t)a>>n)&0xffu; cf=(uint32_t)((int32_t)(int8_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x66b06e: rol cl, 1
  { uint32_t raw=(0x1u)&31u, n=raw%8u, a=(ecx&0xffu), r; if (raw) { r=n?((a<<n)|(a>>(8u-n)))&0xffu:a; cf=r&1u; if (raw==1) of=((r>>7)&1u)^cf; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x66b070: mov al, cl
  eax=(eax&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x66b072: and al, 0xf
  { uint32_t r=(eax&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66b074: xlatb 
  eax=(eax&0xffffff00u)|R8(ebx+(eax&0xffu));
  // 0x66b075: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x66b078: and ecx, 0x404
  { uint32_t r=ecx&0x404u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66b07e: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x66b080: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66b082: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66b085: jmp dword ptr [ebx]
  { uint32_t t=R32((uint32_t)(ebx)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; }
}

void F_0066b087(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b087: cmp byte ptr [edx + 0xe], 5
  { uint32_t a=R8((uint32_t)(edx+0xeu)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b08b: jne 0x66b09e
  if ((fa!=fb)) goto L_0066b09e;
  // 0x66b08d: mov bx, word ptr [ebp - 0xa4]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffff5cu)))&0xffffu);
  // 0x66b094: or bh, 2
  { uint32_t r=((ebx>>8)&0xffu)|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x66b097: and bh, 0xfe
  { uint32_t r=((ebx>>8)&0xffu)&0xfeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x66b09a: mov bl, 0x3f
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x3fu)&0xffu);
  // 0x66b09c: jmp 0x66b0a2
  goto L_0066b0a2;
L_0066b09e:;
  // 0x66b09e: mov bx, 0x133f
  ebx=(ebx&0xffff0000u)|((uint32_t)(0x133fu)&0xffffu);
L_0066b0a2:;
  // 0x66b0a2: mov word ptr [ebp - 0xa2], bx
  W16((uint32_t)(ebp+0xffffff5eu),(ebx&0xffffu));
  // 0x66b0a9: fldcw word ptr [ebp - 0xa2]
  c->fcw=R16((uint32_t)(ebp+0xffffff5eu));
  // 0x66b0af: mov ebx, 0x72995c
  ebx=(uint32_t)(0x72995cu);
  // 0x66b0b4: fxam 
  rt_fxam(c, x0);
  // 0x66b0b6: mov dword ptr [ebp - 0x94], edx
  W32((uint32_t)(ebp+0xffffff6cu),edx);
  // 0x66b0bc: wait 
  // 0x66b0bd: fnstsw word ptr [ebp - 0xa0]
  W16((uint32_t)(ebp+0xffffff60u), rt_fnstsw_t(c,ft0-(0)));
  // 0x66b0c3: mov byte ptr [ebp - 0x90], 0
  W8((uint32_t)(ebp+0xffffff70u),0x0u);
  // 0x66b0ca: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x66b0cc: mov cl, byte ptr [ebp - 0x9f]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffff61u)))&0xffu);
  // 0x66b0d2: fxam 
  rt_fxam(c, x0);
  // 0x66b0d4: wait 
  // 0x66b0d5: fnstsw word ptr [ebp - 0xa0]
  W16((uint32_t)(ebp+0xffffff60u), rt_fnstsw_t(c,ft0-(0)));
  // 0x66b0db: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x66b0dd: mov ch, byte ptr [ebp - 0x9f]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ebp+0xffffff61u)))&0xffu)<<8);
  // 0x66b0e3: shl ch, 1
  { uint32_t n=0x1u, a=((ecx>>8)&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); } }
  // 0x66b0e5: sar ch, 1
  { uint32_t n=0x1u, a=((ecx>>8)&0xffu), r; { r=(uint32_t)((int32_t)(int8_t)a>>n)&0xffu; cf=(uint32_t)((int32_t)(int8_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); } }
  // 0x66b0e7: rol ch, 1
  { uint32_t raw=(0x1u)&31u, n=raw%8u, a=((ecx>>8)&0xffu), r; if (raw) { r=n?((a<<n)|(a>>(8u-n)))&0xffu:a; cf=r&1u; if (raw==1) of=((r>>7)&1u)^cf; ecx=(ecx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); } }
  // 0x66b0e9: mov al, ch
  eax=(eax&0xffffff00u)|((uint32_t)(((ecx>>8)&0xffu))&0xffu);
  // 0x66b0eb: and al, 0xf
  { uint32_t r=(eax&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66b0ed: xlatb 
  eax=(eax&0xffffff00u)|R8(ebx+(eax&0xffu));
  // 0x66b0ee: mov ah, al
  eax=(eax&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x66b0f0: shl cl, 1
  { uint32_t n=0x1u, a=(ecx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x66b0f2: sar cl, 1
  { uint32_t n=0x1u, a=(ecx&0xffu), r; { r=(uint32_t)((int32_t)(int8_t)a>>n)&0xffu; cf=(uint32_t)((int32_t)(int8_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x66b0f4: rol cl, 1
  { uint32_t raw=(0x1u)&31u, n=raw%8u, a=(ecx&0xffu), r; if (raw) { r=n?((a<<n)|(a>>(8u-n)))&0xffu:a; cf=r&1u; if (raw==1) of=((r>>7)&1u)^cf; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x66b0f6: mov al, cl
  eax=(eax&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x66b0f8: and al, 0xf
  { uint32_t r=(eax&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66b0fa: xlatb 
  eax=(eax&0xffffff00u)|R8(ebx+(eax&0xffu));
  // 0x66b0fb: shl ah, 1
  { uint32_t n=0x1u, a=((eax>>8)&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); } }
  // 0x66b0fd: shl ah, 1
  { uint32_t n=0x1u, a=((eax>>8)&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); } }
  // 0x66b0ff: or al, ah
  { uint32_t r=(eax&0xffu)|((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66b101: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x66b104: and ecx, 0x404
  { uint32_t r=ecx&0x404u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66b10a: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x66b10c: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66b10e: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66b111: jmp dword ptr [ebx]
  { uint32_t t=R32((uint32_t)(ebx)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; rt_call(c,t); return; }
}

void F_0066b124(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b124: fstp st(0)
  x0=x0; (void)0;
  // 0x66b126: fstp st(0)
  x1=x1; (void)0;
  // 0x66b128: fldz 
  x1=(0.0);
  // 0x66b12a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; return;
}

void F_0066b15d(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b15d: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_0066b15f(c); return;
}

void F_0066b15f(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b15f: fstp xword ptr [ebp - 0x9e]
  rt_f80_store(mb+(uint32_t)(ebp+0xffffff62u), x0); (void)0;
  // 0x66b165: fld xword ptr [ebp - 0x9e]
  x0=(rt_f80_load(mb+(uint32_t)(ebp+0xffffff62u)));
  // 0x66b16b: test byte ptr [ebp - 0x97], 0x40
  { uint32_t r=R8((uint32_t)(ebp+0xffffff69u))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66b172: je 0x66b17d
  if ((fr==0)) goto L_0066b17d;
  // 0x66b174: mov byte ptr [ebp - 0x90], 7
  W8((uint32_t)(ebp+0xffffff70u),0x7u);
  // 0x66b17b: jmp 0x66b184
  goto L_0066b184;
L_0066b17d:;
  // 0x66b17d: mov byte ptr [ebp - 0x90], 1
  W8((uint32_t)(ebp+0xffffff70u),0x1u);
L_0066b184:;
  // 0x66b184: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x66b186: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; return;
}

void F_0066b187(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b187: fstp xword ptr [ebp - 0x9e]
  rt_f80_store(mb+(uint32_t)(ebp+0xffffff62u), x0); (void)0;
  // 0x66b18d: fld xword ptr [ebp - 0x9e]
  x0=(rt_f80_load(mb+(uint32_t)(ebp+0xffffff62u)));
  // 0x66b193: test byte ptr [ebp - 0x97], 0x40
  { uint32_t r=R8((uint32_t)(ebp+0xffffff69u))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66b19a: je 0x66b1bc
  if ((fr==0)) goto L_0066b1bc;
  // 0x66b19c: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x66b19e: fstp xword ptr [ebp - 0x9e]
  rt_f80_store(mb+(uint32_t)(ebp+0xffffff62u), x0); (void)0;
  // 0x66b1a4: fld xword ptr [ebp - 0x9e]
  x0=(rt_f80_load(mb+(uint32_t)(ebp+0xffffff62u)));
  // 0x66b1aa: test byte ptr [ebp - 0x97], 0x40
  { uint32_t r=R8((uint32_t)(ebp+0xffffff69u))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66b1b1: je 0x66b1bc
  if ((fr==0)) goto L_0066b1bc;
  // 0x66b1b3: mov byte ptr [ebp - 0x90], 7
  W8((uint32_t)(ebp+0xffffff70u),0x7u);
  // 0x66b1ba: jmp 0x66b1c3
  goto L_0066b1c3;
L_0066b1bc:;
  // 0x66b1bc: mov byte ptr [ebp - 0x90], 1
  W8((uint32_t)(ebp+0xffffff70u),0x1u);
L_0066b1c3:;
  // 0x66b1c3: faddp st(1)
  x1=x1+x0; (void)0;
  // 0x66b1c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; return;
}

void F_0066b1c6(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b1c6: fstp st(0)
  x0=x0; (void)0;
  // 0x66b1c8: fstp st(0)
  x1=x1; (void)0;
  // 0x66b1ca: fld xword ptr [0x729940]
  x1=(rt_f80_load(mb+(uint32_t)(0x729940u)));
  // 0x66b1d0: cmp byte ptr [ebp - 0x90], 0
  { uint32_t a=R8((uint32_t)(ebp+0xffffff70u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b1d7: jg 0x66b1e0
  if (((int8_t)fa>(int8_t)fb)) goto L_0066b1e0;
  // 0x66b1d9: mov byte ptr [ebp - 0x90], 1
  W8((uint32_t)(ebp+0xffffff70u),0x1u);
L_0066b1e0:;
  // 0x66b1e0: or cl, cl
  { uint32_t r=(ecx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66b1e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; return;
}

void F_0066b1f0(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b1f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66b1f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66b1f3: add esp, -0x20
  { uint32_t a=esp, b=0xffffffe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b1f6: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x66b1f9: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x66b1fc: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x66b1ff: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x66b202: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x66b205: jmp 0x66b210
  goto L_0066b210;
L_0066b210:;
  // 0x66b210: fstp qword ptr [ebp - 8]
  W64((uint32_t)(ebp+0xfffffff8u), rt_u64f(x0)); (void)0;
  // 0x66b213: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x66b216: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66b219: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x66b21c: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x66b21f: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x66b222: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x66b225: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x66b228: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66b229: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66b22a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x66b22b: call 0x6740ac
  esp-=4; W32(esp,0x66b230u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_006740ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x66b230: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b233: fld qword ptr [ebp - 8]
  x0=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x66b236: cmp word ptr [ebp + 8], 0x27f
  { uint32_t a=R16((uint32_t)(ebp+0x8u)), b=0x27fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b23c: je 0x66b241
  if ((fa==fb)) goto L_0066b241;
  // 0x66b23e: fldcw word ptr [ebp + 8]
  c->fcw=R16((uint32_t)(ebp+0x8u));
L_0066b241:;
  // 0x66b241: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66b242: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
}

void F_0066b207(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b207: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66b208: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66b20a: add esp, -0x20
  { uint32_t a=esp, b=0xffffffe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b20d: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x66b210: fstp qword ptr [ebp - 8]
  W64((uint32_t)(ebp+0xfffffff8u), rt_u64f(x0)); (void)0;
  // 0x66b213: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x66b216: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66b219: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x66b21c: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x66b21f: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x66b222: lea eax, [ebp + 8]
  eax=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x66b225: lea ecx, [ebp - 0x20]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x66b228: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66b229: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66b22a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x66b22b: call 0x6740ac
  esp-=4; W32(esp,0x66b230u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_006740ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x66b230: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b233: fld qword ptr [ebp - 8]
  x0=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x66b236: cmp word ptr [ebp + 8], 0x27f
  { uint32_t a=R16((uint32_t)(ebp+0x8u)), b=0x27fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b23c: je 0x66b241
  if ((fa==fb)) goto L_0066b241;
  // 0x66b23e: fldcw word ptr [ebp + 8]
  c->fcw=R16((uint32_t)(ebp+0x8u));
L_0066b241:;
  // 0x66b241: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66b242: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
}

void F_0066b250(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b250: fld st(0)
  { double v=x0; y1=(v); }
  // 0x66b252: frndint 
  y1=rt_fround(c, y1);
  // 0x66b254: fsubr st(1), st(0)
  x0=y1-x0; 
  // 0x66b256: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x66b258: fchs 
  y1=-y1;
  // 0x66b25a: f2xm1 
  y1=exp2(y1)-1.0;
  // 0x66b25c: fld1 
  y2=(1.0);
  // 0x66b25e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x66b260: fscale 
  y1=ldexp(y1,(int)trunc(x0));
  // 0x66b262: fstp st(1)
  x0=y1; (void)0;
  // 0x66b264: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
}

void F_0066b265(CPU *c) {
  uint32_t ft0=c->ftop; double ; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b265: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x66b269: and edx, 0x300
  { uint32_t r=edx&0x300u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66b26f: or edx, 0x7f
  { uint32_t r=edx|0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66b272: mov word ptr [esp + 6], dx
  W16((uint32_t)(esp+0x6u),(edx&0xffffu));
  // 0x66b277: fldcw word ptr [esp + 6]
  c->fcw=R16((uint32_t)(esp+0x6u));
  // 0x66b27b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0066b27c(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b27c: test eax, 0x80000
  { uint32_t r=eax&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66b281: je 0x66b289
  if ((fr==0)) goto L_0066b289;
  // 0x66b283: mov eax, 7
  eax=(uint32_t)(0x7u);
  // 0x66b288: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
L_0066b289:;
  // 0x66b289: fadd qword ptr [0x6a4fb0]
  { double v=rt_f64(R64((uint32_t)(0x6a4fb0u))); x0=x0+v; }
  // 0x66b28f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x66b294: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
}

void F_0066b295(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b295: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x66b298: and eax, 0x7ff00000
  { uint32_t r=eax&0x7ff00000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b29d: cmp eax, 0x7ff00000
  { uint32_t a=eax, b=0x7ff00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b2a2: je 0x66b2a7
  if ((fa==fb)) goto L_0066b2a7;
  // 0x66b2a4: fld qword ptr [edx]
  y1=(rt_f64(R64((uint32_t)(edx))));
  // 0x66b2a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066b2a7:;
  // 0x66b2a7: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x66b2aa: sub esp, 0xa
  { uint32_t a=esp, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b2ad: or eax, 0x7fff0000
  { uint32_t r=eax|0x7fff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b2b2: mov dword ptr [esp + 6], eax
  W32((uint32_t)(esp+0x6u),eax);
  // 0x66b2b6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x66b2b9: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x66b2bb: shld eax, ecx, 0xb
  { uint32_t n=(0xbu)&31u, d=eax, s=ecx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66b2bf: shl ecx, 0xb
  { uint32_t n=0xbu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66b2c2: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x66b2c6: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x66b2c9: fld xword ptr [esp]
  y1=(rt_f80_load(mb+(uint32_t)(esp)));
  // 0x66b2cc: add esp, 0xa
  { uint32_t a=esp, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b2cf: test eax, 0
  { uint32_t r=eax&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66b2d4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x66b2d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0066b2d8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b2d8: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x66b2dc: and eax, 0x7ff00000
  { uint32_t r=eax&0x7ff00000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b2e1: cmp eax, 0x7ff00000
  { uint32_t a=eax, b=0x7ff00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b2e6: je 0x66b2e9
  if ((fa==fb)) goto L_0066b2e9;
  // 0x66b2e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066b2e9:;
  // 0x66b2e9: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x66b2ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066b2fb(CPU *c) {
  uint32_t ft0=c->ftop; double ; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b2fb: mov ax, word ptr [esp]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp)))&0xffffu);
  // 0x66b2ff: cmp ax, 0x27f
  { uint32_t a=(eax&0xffffu), b=0x27fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b303: je 0x66b323
  if ((fa==fb)) goto L_0066b323;
  // 0x66b305: and ax, 0x20
  { uint32_t r=(eax&0xffffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66b309: je 0x66b320
  if ((fr==0)) goto L_0066b320;
  // 0x66b30b: wait 
  // 0x66b30c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66b30e: and ax, 0x20
  { uint32_t r=(eax&0xffffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66b312: je 0x66b320
  if ((fr==0)) goto L_0066b320;
  // 0x66b314: mov eax, 8
  eax=(uint32_t)(0x8u);
  // 0x66b319: call 0x66b207
  esp-=4; W32(esp,0x66b31eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066b207(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x66b31e: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x66b31f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0066b320:;
  // 0x66b320: fldcw word ptr [esp]
  c->fcw=R16((uint32_t)(esp));
L_0066b323:;
  // 0x66b323: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x66b324: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0066b339(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b339: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b33c: fst qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(x0));
  // 0x66b33f: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x66b343: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b346: and eax, 0x7ff00000
  { uint32_t r=eax&0x7ff00000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b34b: je 0x66b38a
  if ((fr==0)) goto L_0066b38a;
  // 0x66b34d: cmp eax, 0x7ff00000
  { uint32_t a=eax, b=0x7ff00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b352: je 0x66b3b3
  if ((fa==fb)) goto L_0066b3b3;
  // 0x66b354: mov ax, word ptr [esp]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp)))&0xffffu);
  // 0x66b358: cmp ax, 0x27f
  { uint32_t a=(eax&0xffffu), b=0x27fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b35c: je 0x66b388
  if ((fa==fb)) goto L_0066b388;
  // 0x66b35e: and ax, 0x20
  { uint32_t r=(eax&0xffffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66b362: jne 0x66b385
  if ((fr!=0)) goto L_0066b385;
  // 0x66b364: wait 
  // 0x66b365: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66b367: and ax, 0x20
  { uint32_t r=(eax&0xffffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66b36b: je 0x66b385
  if ((fr==0)) goto L_0066b385;
  // 0x66b36d: mov eax, 8
  eax=(uint32_t)(0x8u);
L_0066b372:;
  // 0x66b372: cmp edx, 0x1d
  { uint32_t a=edx, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b375: je 0x66b37e
  if ((fa==fb)) goto L_0066b37e;
  // 0x66b377: call 0x66b207
  esp-=4; W32(esp,0x66b37cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_0066b207(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x66b37c: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x66b37d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
L_0066b37e:;
  // 0x66b37e: call 0x66b1f0
  esp-=4; W32(esp,0x66b383u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_0066b1f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x66b383: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x66b384: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
L_0066b385:;
  // 0x66b385: fldcw word ptr [esp]
  c->fcw=R16((uint32_t)(esp));
L_0066b388:;
  // 0x66b388: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x66b389: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
L_0066b38a:;
  // 0x66b38a: fld qword ptr [0x6a4fdc]
  y1=(rt_f64(R64((uint32_t)(0x6a4fdcu))));
  // 0x66b390: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x66b392: fscale 
  y1=ldexp(y1,(int)trunc(x0));
  // 0x66b394: fstp st(1)
  x0=y1; (void)0;
  // 0x66b396: fld st(0)
  { double v=x0; y1=(v); }
  // 0x66b398: fabs 
  y1=fabs(y1);
  // 0x66b39a: fcomp qword ptr [0x6a4fcc]
  { double v=rt_f64(R64((uint32_t)(0x6a4fccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x66b3a0: wait 
  // 0x66b3a1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66b3a3: sahf 
  { uint32_t f=(eax>>8)&0xffu; cf=f&1u; pf=(f>>2)&1u; zf=(f>>6)&1u; sf=(f>>7)&1u; }
  // 0x66b3a4: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x66b3a9: jae 0x66b372
  if (!cf) goto L_0066b372;
  // 0x66b3ab: fmul qword ptr [0x6a4fec]
  { double v=rt_f64(R64((uint32_t)(0x6a4fecu))); x0=x0*v; }
  // 0x66b3b1: jmp 0x66b372
  goto L_0066b372;
L_0066b3b3:;
  // 0x66b3b3: fld qword ptr [0x6a4fd4]
  y1=(rt_f64(R64((uint32_t)(0x6a4fd4u))));
  // 0x66b3b9: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x66b3bb: fscale 
  y1=ldexp(y1,(int)trunc(x0));
  // 0x66b3bd: fstp st(1)
  x0=y1; (void)0;
  // 0x66b3bf: fld st(0)
  { double v=x0; y1=(v); }
  // 0x66b3c1: fabs 
  y1=fabs(y1);
  // 0x66b3c3: fcomp qword ptr [0x6a4fc4]
  { double v=rt_f64(R64((uint32_t)(0x6a4fc4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66b3c9: wait 
  // 0x66b3ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66b3cc: sahf 
  { uint32_t f=(eax>>8)&0xffu; cf=f&1u; pf=(f>>2)&1u; zf=(f>>6)&1u; sf=(f>>7)&1u; }
  // 0x66b3cd: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x66b3d2: jbe 0x66b372
  if ((cf|zf)) goto L_0066b372;
  // 0x66b3d4: fmul qword ptr [0x6a4fe4]
  { double v=rt_f64(R64((uint32_t)(0x6a4fe4u))); x0=x0*v; }
  // 0x66b3da: jmp 0x66b372
  goto L_0066b372;
}

void F_0066b3dc(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b3dc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66b3dd: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66b3df: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b3e2: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x66b3e7: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b3ea: mov ecx, 0xa1
  ecx=(uint32_t)(0xa1u);
  // 0x66b3ef: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x66b3f2: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x66b3f5: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b3f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66b3f8: jg 0x66b511
  if (((int32_t)fa>(int32_t)fb)) goto L_0066b511;
  // 0x66b3fe: je 0x66b505
  if ((fa==fb)) goto L_0066b505;
  // 0x66b404: cmp eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b407: jg 0x66b495
  if (((int32_t)fa>(int32_t)fb)) goto L_0066b495;
  // 0x66b40d: je 0x66b482
  if ((fa==fb)) goto L_0066b482;
  // 0x66b40f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66b411: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b412: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66b414: je 0x66b473
  if ((fa==fb)) goto L_0066b473;
  // 0x66b416: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b417: je 0x66b467
  if (zf) goto L_0066b467;
  // 0x66b419: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66b41c: je 0x66b458
  if ((fa==fb)) goto L_0066b458;
  // 0x66b41e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b41f: je 0x66b44c
  if (zf) goto L_0066b44c;
  // 0x66b421: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66b424: je 0x66b439
  if ((fa==fb)) goto L_0066b439;
  // 0x66b426: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b427: jne 0x66b662
  if (!zf) goto L_0066b662;
  // 0x66b42d: mov dword ptr [ebp - 0x20], 0x69ee08
  W32((uint32_t)(ebp+0xffffffe0u),0x69ee08u);
  // 0x66b434: jmp 0x66b4d6
  goto L_0066b4d6;
L_0066b439:;
  // 0x66b439: mov dword ptr [ebp - 0x24], 3
  W32((uint32_t)(ebp+0xffffffdcu),0x3u);
  // 0x66b440: mov dword ptr [ebp - 0x20], 0x69ee08
  W32((uint32_t)(ebp+0xffffffe0u),0x69ee08u);
  // 0x66b447: jmp 0x66b598
  goto L_0066b598;
L_0066b44c:;
  // 0x66b44c: mov dword ptr [ebp - 0x20], 0x6a509c
  W32((uint32_t)(ebp+0xffffffe0u),0x6a509cu);
  // 0x66b453: jmp 0x66b5ff
  goto L_0066b5ff;
L_0066b458:;
  // 0x66b458: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x66b45b: mov dword ptr [ebp - 0x20], 0x6a509c
  W32((uint32_t)(ebp+0xffffffe0u),0x6a509cu);
  // 0x66b462: jmp 0x66b598
  goto L_0066b598;
L_0066b467:;
  // 0x66b467: mov dword ptr [ebp - 0x20], 0x69ee04
  W32((uint32_t)(ebp+0xffffffe0u),0x69ee04u);
  // 0x66b46e: jmp 0x66b5ff
  goto L_0066b5ff;
L_0066b473:;
  // 0x66b473: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x66b476: mov dword ptr [ebp - 0x20], 0x69ee04
  W32((uint32_t)(ebp+0xffffffe0u),0x69ee04u);
  // 0x66b47d: jmp 0x66b598
  goto L_0066b598;
L_0066b482:;
  // 0x66b482: mov dword ptr [ebp - 0x24], 3
  W32((uint32_t)(ebp+0xffffffdcu),0x3u);
L_0066b489:;
  // 0x66b489: mov dword ptr [ebp - 0x20], 0x6a5098
  W32((uint32_t)(ebp+0xffffffe0u),0x6a5098u);
  // 0x66b490: jmp 0x66b598
  goto L_0066b598;
L_0066b495:;
  // 0x66b495: sub eax, 0x19
  { uint32_t a=eax, b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66b498: je 0x66b4cf
  if ((fa==fb)) goto L_0066b4cf;
  // 0x66b49a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b49b: je 0x66b4c3
  if (zf) goto L_0066b4c3;
  // 0x66b49d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b49e: je 0x66b4ba
  if (zf) goto L_0066b4ba;
  // 0x66b4a0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b4a1: je 0x66b5f8
  if (zf) goto L_0066b5f8;
  // 0x66b4a7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b4a8: jne 0x66b662
  if (!zf) goto L_0066b662;
  // 0x66b4ae: mov dword ptr [ebp - 0x20], 0x6a5098
  W32((uint32_t)(ebp+0xffffffe0u),0x6a5098u);
  // 0x66b4b5: jmp 0x66b620
  goto L_0066b620;
L_0066b4ba:;
  // 0x66b4ba: mov dword ptr [ebp - 0x24], 2
  W32((uint32_t)(ebp+0xffffffdcu),0x2u);
  // 0x66b4c1: jmp 0x66b489
  goto L_0066b489;
L_0066b4c3:;
  // 0x66b4c3: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66b4c6: fld1 
  y1=(1.0);
  // 0x66b4c8: fstp qword ptr [eax]
  W64((uint32_t)(eax), rt_u64f(y1)); (void)0;
  // 0x66b4ca: jmp 0x66b662
  goto L_0066b662;
L_0066b4cf:;
  // 0x66b4cf: mov dword ptr [ebp - 0x20], 0x6a5098
  W32((uint32_t)(ebp+0xffffffe0u),0x6a5098u);
L_0066b4d6:;
  // 0x66b4d6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66b4d9: fld qword ptr [eax]
  y1=(rt_f64(R64((uint32_t)(eax))));
  // 0x66b4db: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66b4de: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66b4e1: fstp qword ptr [ebp - 0x1c]
  W64((uint32_t)(ebp+0xffffffe4u), rt_u64f(y1)); (void)0;
  // 0x66b4e4: fld qword ptr [eax]
  y1=(rt_f64(R64((uint32_t)(eax))));
  // 0x66b4e6: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x66b4e9: fstp qword ptr [ebp - 0x14]
  W64((uint32_t)(ebp+0xffffffecu), rt_u64f(y1)); (void)0;
  // 0x66b4ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66b4ed: fld qword ptr [esi]
  y1=(rt_f64(R64((uint32_t)(esi))));
  // 0x66b4ef: mov dword ptr [ebp - 0x24], 4
  W32((uint32_t)(ebp+0xffffffdcu),0x4u);
  // 0x66b4f6: fstp qword ptr [ebp - 0xc]
  W64((uint32_t)(ebp+0xfffffff4u), rt_u64f(y1)); (void)0;
  // 0x66b4f9: call dword ptr [0x729970]
  { uint32_t t=R32((uint32_t)(0x729970u)); esp-=4; W32(esp,0x66b4ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x66b4ff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b500: jmp 0x66b65d
  goto L_0066b65d;
L_0066b505:;
  // 0x66b505: mov dword ptr [ebp - 0x24], 3
  W32((uint32_t)(ebp+0xffffffdcu),0x3u);
  // 0x66b50c: jmp 0x66b591
  goto L_0066b591;
L_0066b511:;
  // 0x66b511: mov ecx, 0x3ea
  ecx=(uint32_t)(0x3eau);
  // 0x66b516: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b518: jg 0x66b5dc
  if (((int32_t)fa>(int32_t)fb)) goto L_0066b5dc;
  // 0x66b51e: je 0x66b5d3
  if ((fa==fb)) goto L_0066b5d3;
  // 0x66b524: sub eax, 0xa2
  { uint32_t a=eax, b=0xa2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66b529: je 0x66b58a
  if ((fa==fb)) goto L_0066b58a;
  // 0x66b52b: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66b52e: je 0x66b57a
  if ((fa==fb)) goto L_0066b57a;
  // 0x66b530: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66b533: je 0x66b56a
  if ((fa==fb)) goto L_0066b56a;
  // 0x66b535: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b536: je 0x66b55e
  if (zf) goto L_0066b55e;
  // 0x66b538: sub eax, 0x33d
  { uint32_t a=eax, b=0x33du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66b53d: je 0x66b552
  if ((fa==fb)) goto L_0066b552;
  // 0x66b53f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b540: jne 0x66b662
  if (!zf) goto L_0066b662;
  // 0x66b546: mov dword ptr [ebp - 0x20], 0x6a509c
  W32((uint32_t)(ebp+0xffffffe0u),0x6a509cu);
  // 0x66b54d: jmp 0x66b620
  goto L_0066b620;
L_0066b552:;
  // 0x66b552: mov dword ptr [ebp - 0x20], 0x69ee04
  W32((uint32_t)(ebp+0xffffffe0u),0x69ee04u);
  // 0x66b559: jmp 0x66b620
  goto L_0066b620;
L_0066b55e:;
  // 0x66b55e: mov dword ptr [ebp - 0x20], 0x6a5090
  W32((uint32_t)(ebp+0xffffffe0u),0x6a5090u);
  // 0x66b565: jmp 0x66b5ff
  goto L_0066b5ff;
L_0066b56a:;
  // 0x66b56a: mov dword ptr [ebp - 0x24], 2
  W32((uint32_t)(ebp+0xffffffdcu),0x2u);
  // 0x66b571: mov dword ptr [ebp - 0x20], 0x6a5090
  W32((uint32_t)(ebp+0xffffffe0u),0x6a5090u);
  // 0x66b578: jmp 0x66b598
  goto L_0066b598;
L_0066b57a:;
  // 0x66b57a: mov dword ptr [ebp - 0x24], 3
  W32((uint32_t)(ebp+0xffffffdcu),0x3u);
  // 0x66b581: mov dword ptr [ebp - 0x20], 0x6a5088
  W32((uint32_t)(ebp+0xffffffe0u),0x6a5088u);
  // 0x66b588: jmp 0x66b598
  goto L_0066b598;
L_0066b58a:;
  // 0x66b58a: mov dword ptr [ebp - 0x24], 4
  W32((uint32_t)(ebp+0xffffffdcu),0x4u);
L_0066b591:;
  // 0x66b591: mov dword ptr [ebp - 0x20], 0x6a5080
  W32((uint32_t)(ebp+0xffffffe0u),0x6a5080u);
L_0066b598:;
  // 0x66b598: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66b59b: fld qword ptr [eax]
  y1=(rt_f64(R64((uint32_t)(eax))));
  // 0x66b59d: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66b5a0: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66b5a3: fstp qword ptr [ebp - 0x1c]
  W64((uint32_t)(ebp+0xffffffe4u), rt_u64f(y1)); (void)0;
  // 0x66b5a6: fld qword ptr [eax]
  y1=(rt_f64(R64((uint32_t)(eax))));
  // 0x66b5a8: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x66b5ab: fstp qword ptr [ebp - 0x14]
  W64((uint32_t)(ebp+0xffffffecu), rt_u64f(y1)); (void)0;
  // 0x66b5ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66b5af: fld qword ptr [esi]
  y1=(rt_f64(R64((uint32_t)(esi))));
  // 0x66b5b1: fstp qword ptr [ebp - 0xc]
  W64((uint32_t)(ebp+0xfffffff4u), rt_u64f(y1)); (void)0;
  // 0x66b5b4: call dword ptr [0x729970]
  { uint32_t t=R32((uint32_t)(0x729970u)); esp-=4; W32(esp,0x66b5bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x66b5ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66b5bc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b5bd: jne 0x66b65d
  if ((fr!=0)) goto L_0066b65d;
  // 0x66b5c3: call 0x66ea4d
  esp-=4; W32(esp,0x66b5c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x66b5c8: mov dword ptr [eax], 0x22
  W32((uint32_t)(eax),0x22u);
  // 0x66b5ce: jmp 0x66b65d
  goto L_0066b65d;
L_0066b5d3:;
  // 0x66b5d3: mov dword ptr [ebp - 0x20], 0x69ee08
  W32((uint32_t)(ebp+0xffffffe0u),0x69ee08u);
  // 0x66b5da: jmp 0x66b620
  goto L_0066b620;
L_0066b5dc:;
  // 0x66b5dc: sub eax, 0x3eb
  { uint32_t a=eax, b=0x3ebu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66b5e1: je 0x66b619
  if ((fa==fb)) goto L_0066b619;
  // 0x66b5e3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b5e4: je 0x66b610
  if (zf) goto L_0066b610;
  // 0x66b5e6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b5e7: je 0x66b607
  if (zf) goto L_0066b607;
  // 0x66b5e9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b5ea: je 0x66b5f8
  if (zf) goto L_0066b5f8;
  // 0x66b5ec: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b5ed: jne 0x66b662
  if (!zf) goto L_0066b662;
  // 0x66b5ef: mov dword ptr [ebp - 0x20], 0x6a5078
  W32((uint32_t)(ebp+0xffffffe0u),0x6a5078u);
  // 0x66b5f6: jmp 0x66b620
  goto L_0066b620;
L_0066b5f8:;
  // 0x66b5f8: mov dword ptr [ebp - 0x20], 0x6a5098
  W32((uint32_t)(ebp+0xffffffe0u),0x6a5098u);
L_0066b5ff:;
  // 0x66b5ff: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66b602: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66b605: jmp 0x66b62a
  goto L_0066b62a;
L_0066b607:;
  // 0x66b607: mov dword ptr [ebp - 0x20], 0x6a5070
  W32((uint32_t)(ebp+0xffffffe0u),0x6a5070u);
  // 0x66b60e: jmp 0x66b620
  goto L_0066b620;
L_0066b610:;
  // 0x66b610: mov dword ptr [ebp - 0x20], 0x6a5068
  W32((uint32_t)(ebp+0xffffffe0u),0x6a5068u);
  // 0x66b617: jmp 0x66b620
  goto L_0066b620;
L_0066b619:;
  // 0x66b619: mov dword ptr [ebp - 0x20], 0x6a5060
  W32((uint32_t)(ebp+0xffffffe0u),0x6a5060u);
L_0066b620:;
  // 0x66b620: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66b623: fld qword ptr [eax]
  y1=(rt_f64(R64((uint32_t)(eax))));
  // 0x66b625: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x66b628: fstp qword ptr [esi]
  W64((uint32_t)(esi), rt_u64f(y1)); (void)0;
L_0066b62a:;
  // 0x66b62a: fld qword ptr [eax]
  y1=(rt_f64(R64((uint32_t)(eax))));
  // 0x66b62c: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66b62f: fstp qword ptr [ebp - 0x1c]
  W64((uint32_t)(ebp+0xffffffe4u), rt_u64f(y1)); (void)0;
  // 0x66b632: mov dword ptr [ebp - 0x24], 1
  W32((uint32_t)(ebp+0xffffffdcu),0x1u);
  // 0x66b639: fld qword ptr [eax]
  y1=(rt_f64(R64((uint32_t)(eax))));
  // 0x66b63b: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x66b63e: fstp qword ptr [ebp - 0x14]
  W64((uint32_t)(ebp+0xffffffecu), rt_u64f(y1)); (void)0;
  // 0x66b641: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66b642: fld qword ptr [esi]
  y1=(rt_f64(R64((uint32_t)(esi))));
  // 0x66b644: fstp qword ptr [ebp - 0xc]
  W64((uint32_t)(ebp+0xfffffff4u), rt_u64f(y1)); (void)0;
  // 0x66b647: call dword ptr [0x729970]
  { uint32_t t=R32((uint32_t)(0x729970u)); esp-=4; W32(esp,0x66b64du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x66b64d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66b64f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b650: jne 0x66b65d
  if ((fr!=0)) goto L_0066b65d;
  // 0x66b652: call 0x66ea4d
  esp-=4; W32(esp,0x66b657u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x66b657: mov dword ptr [eax], 0x21
  W32((uint32_t)(eax),0x21u);
L_0066b65d:;
  // 0x66b65d: fld qword ptr [ebp - 0xc]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff4u))));
  // 0x66b660: fstp qword ptr [esi]
  W64((uint32_t)(esi), rt_u64f(y1)); (void)0;
L_0066b662:;
  // 0x66b662: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x66b665: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66b668: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66b669: call 0x662ce6
  esp-=4; W32(esp,0x66b66eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x66b66e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66b66f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0066b670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b670: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x66b672: push 0x6a50a8
  { uint32_t v=0x6a50a8u; esp-=4; W32(esp,v); }
  // 0x66b677: call 0x6695c0
  esp-=4; W32(esp,0x66b67cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66b67c: and dword ptr [ebp - 0x1c], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x66b680: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66b684: movapd xmm0, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66b684u, "movapd");
  // 0x66b688: mov dword ptr [ebp - 0x1c], 1
  W32((uint32_t)(ebp+0xffffffe4u),0x1u);
  // 0x66b68f: jmp 0x66b698
  goto L_0066b698;
L_0066b698:;
  // 0x66b698: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66b69c: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66b69f: call 0x6695fb
  esp-=4; W32(esp,0x66b6a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66b6a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066b691(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b691: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b693: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b694: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066b695(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b695: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x66b698: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66b69c: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66b69f: call 0x6695fb
  esp-=4; W32(esp,0x66b6a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66b6a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066b6a5(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b6a5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66b6a6: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66b6a8: sub esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b6ab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66b6ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66b6ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66b6ae: pushfd 
  esp-=4; W32(esp, rt_flags_pack(c,cf,pf,zf,sf,of));
  // 0x66b6af: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x66b6b0: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x66b6b2: xor eax, 0x200000
  { uint32_t r=eax^0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b6b7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66b6b8: popfd 
  { uint32_t f=R32(esp); esp+=4; cf=f&1u; pf=(f>>2)&1u; zf=(f>>6)&1u; sf=(f>>7)&1u; of=(f>>11)&1u; c->df=(f>>10)&1u; c->eflags_ext=f&0x00240000u; }
  // 0x66b6b9: pushfd 
  esp-=4; W32(esp, rt_flags_pack(c,cf,pf,zf,sf,of));
  // 0x66b6ba: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x66b6bb: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66b6bd: je 0x66b6c8
  if ((fa==fb)) goto L_0066b6c8;
  // 0x66b6bf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66b6c0: popfd 
  { uint32_t f=R32(esp); esp+=4; cf=f&1u; pf=(f>>2)&1u; zf=(f>>6)&1u; sf=(f>>7)&1u; of=(f>>11)&1u; c->df=(f>>10)&1u; c->eflags_ext=f&0x00240000u; }
  // 0x66b6c1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x66b6c6: cpuid 
  rt_cpuid(&eax,&ebx,&ecx,&edx);
L_0066b6c8:;
  // 0x66b6c8: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x66b6cb: and dword ptr [0x7179b48], 0
  { uint32_t r=R32((uint32_t)(0x7179b48u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7179b48u),r); }
  // 0x66b6d2: and dword ptr [0x7179b44], 0
  { uint32_t r=R32((uint32_t)(0x7179b44u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x7179b44u),r); }
  // 0x66b6d9: test byte ptr [ebp - 1], 4
  { uint32_t r=R8((uint32_t)(ebp+0xffffffffu))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66b6dd: je 0x66b6f5
  if ((fr==0)) goto L_0066b6f5;
  // 0x66b6df: call 0x66b670
  esp-=4; W32(esp,0x66b6e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066b670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66b6e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66b6e6: je 0x66b6f5
  if ((fr==0)) goto L_0066b6f5;
  // 0x66b6e8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b6ea: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b6eb: mov dword ptr [0x7179b48], eax
  W32((uint32_t)(0x7179b48u),eax);
  // 0x66b6f0: mov dword ptr [0x7179b44], eax
  W32((uint32_t)(0x7179b44u),eax);
L_0066b6f5:;
  // 0x66b6f5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66b6f7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66b6f8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66b6f9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66b6fa: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66b6fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066b710(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b710: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66b711: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66b713: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66b714: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66b715: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66b716: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66b717: mov esi, 0xffff
  esi=(uint32_t)(0xffffu);
  // 0x66b71c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66b71d: push dword ptr [0x729974]
  { uint32_t v=R32((uint32_t)(0x729974u)); esp-=4; W32(esp,v); }
  // 0x66b723: call 0x670c35
  esp-=4; W32(esp,0x66b728u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x66b728: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x66b72b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b72c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b72d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66b72f: mov eax, dword ptr [ebp + 0xe]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xeu)));
  // 0x66b732: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66b733: and ax, 0x7ff0
  { uint32_t r=(eax&0xffffu)&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66b737: cmp ax, 0x7ff0
  { uint32_t a=(eax&0xffffu), b=0x7ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b73b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66b73c: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x66b73f: jne 0x66b796
  if ((fa!=fb)) goto L_0066b796;
  // 0x66b741: call 0x6702ec
  esp-=4; W32(esp,0x66b746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006702ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x66b746: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66b748: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b749: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b74a: jle 0x66b779
  if (((fr==0||((fr>>31)&1u)))) goto L_0066b779;
  // 0x66b74c: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b74f: jle 0x66b76b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066b76b;
  // 0x66b751: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b754: jne 0x66b779
  if ((fa!=fb)) goto L_0066b779;
  // 0x66b756: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x66b759: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66b75a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66b75b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66b75c: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x66b75f: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x66b761: call 0x6709db
  esp-=4; W32(esp,0x66b766u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006709db(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x66b766: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b769: jmp 0x66b7dd
  goto L_0066b7dd;
L_0066b76b:;
  // 0x66b76b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66b76c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66b76d: call 0x670c35
  esp-=4; W32(esp,0x66b772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x66b772: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x66b775: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b776: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b777: jmp 0x66b7dd
  goto L_0066b7dd;
L_0066b779:;
  // 0x66b779: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x66b77c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66b77d: fadd qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); y1=y1+v; }
  // 0x66b783: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b786: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x66b78a: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x66b78d: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x66b790: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x66b792: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x66b794: jmp 0x66b7d5
  goto L_0066b7d5;
L_0066b796:;
  // 0x66b796: call 0x6741ad
  esp-=4; W32(esp,0x66b79bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006741ad(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x66b79b: fstp qword ptr [ebp - 8]
  W64((uint32_t)(ebp+0xfffffff8u), rt_u64f(y1)); (void)0;
  // 0x66b79e: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x66b7a1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b7a2: fcomp qword ptr [ebp + 8]
  { double v=rt_f64(R64((uint32_t)(ebp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66b7a5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b7a6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66b7a8: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66b7ab: jp 0x66b7bb
  if (pf) goto L_0066b7bb;
L_0066b7ad:;
  // 0x66b7ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66b7ae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66b7af: call 0x670c35
  esp-=4; W32(esp,0x66b7b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x66b7b4: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x66b7b7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b7b8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66b7b9: jmp 0x66b7dd
  goto L_0066b7dd;
L_0066b7bb:;
  // 0x66b7bb: test bl, 0x20
  { uint32_t r=(ebx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66b7be: jne 0x66b7ad
  if ((fr!=0)) goto L_0066b7ad;
  // 0x66b7c0: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x66b7c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66b7c4: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b7c7: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x66b7cb: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x66b7ce: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x66b7d1: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x66b7d3: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_0066b7d5:;
  // 0x66b7d5: call 0x670a8d
  esp-=4; W32(esp,0x66b7dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670a8d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x66b7da: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066b7dd:;
  // 0x66b7dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66b7de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66b7df: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66b7e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0066b8c0(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b8c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66b8c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66b8c3: add esp, 0xfffffd30
  { uint32_t a=esp, b=0xfffffd30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b8c9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66b8ca: wait 
  // 0x66b8cb: fnstcw word ptr [ebp - 0xa4]
  W16((uint32_t)(ebp+0xffffff5cu), c->fcw);
  // 0x66b8d1: wait 
  // 0x66b8d2: cmp dword ptr [0x72a2b0], 0
  { uint32_t a=R32((uint32_t)(0x72a2b0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b8d9: je 0x66b8ef
  if ((fa==fb)) goto L_0066b8ef;
L_0066b8db:;
  // 0x66b8db: call 0x66b087
  esp-=4; W32(esp,0x66b8e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_0066b087(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];
  // 0x66b8e0: or byte ptr [ebp - 0x2c8], 3
  { uint32_t r=R8((uint32_t)(ebp+0xfffffd38u))|0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffd38u),r); }
  // 0x66b8e7: call 0x66b98a
  esp-=4; W32(esp,0x66b8ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; F_0066b98a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];
  // 0x66b8ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66b8ed: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66b8ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; return;
L_0066b8ef:;
  // 0x66b8ef: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x66b8f1: fst qword ptr [ebp - 0x86]
  W64((uint32_t)(ebp+0xffffff7au), rt_u64f(x0));
  // 0x66b8f7: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x66b8f9: fst qword ptr [ebp - 0x7e]
  W64((uint32_t)(ebp+0xffffff82u), rt_u64f(x0));
  // 0x66b8fc: jmp 0x66b8db
  goto L_0066b8db;
}

void F_0066b8fe(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b8fe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66b8ff: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66b901: add esp, 0xfffffd30
  { uint32_t a=esp, b=0xfffffd30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b907: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66b908: wait 
  // 0x66b909: fnstcw word ptr [ebp - 0xa4]
  W16((uint32_t)(ebp+0xffffff5cu), c->fcw);
  // 0x66b90f: cmp dword ptr [0x72a2b0], 0
  { uint32_t a=R32((uint32_t)(0x72a2b0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b916: je 0x66b933
  if ((fa==fb)) goto L_0066b933;
L_0066b918:;
  // 0x66b918: call 0x66b020
  esp-=4; W32(esp,0x66b91du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066b020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x66b91d: or byte ptr [ebp - 0x2c8], 1
  { uint32_t r=R8((uint32_t)(ebp+0xfffffd38u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffd38u),r); }
  // 0x66b924: and byte ptr [ebp - 0x2c8], 0xfd
  { uint32_t r=R8((uint32_t)(ebp+0xfffffd38u))&0xfdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffd38u),r); }
  // 0x66b92b: call 0x66b98a
  esp-=4; W32(esp,0x66b930u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066b98a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x66b930: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66b931: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66b932: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0066b933:;
  // 0x66b933: fst qword ptr [ebp - 0x86]
  W64((uint32_t)(ebp+0xffffff7au), rt_u64f(x0));
  // 0x66b939: jmp 0x66b918
  goto L_0066b918;
}

void F_0066b93b(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b93b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66b93c: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66b93e: add esp, 0xfffffd30
  { uint32_t a=esp, b=0xfffffd30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b944: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66b945: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x66b948: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66b94b: call 0x66bb04
  esp-=4; W32(esp,0x66b950u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066bb04(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x66b950: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b953: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x66b956: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66b959: call 0x66bb04
  esp-=4; W32(esp,0x66b95eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u; F_0066bb04(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x66b95e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66b961: wait 
  // 0x66b962: fnstcw word ptr [ebp - 0xa4]
  W16((uint32_t)(ebp+0xffffff5cu), c->fcw);
  // 0x66b968: or byte ptr [ebp - 0x2c8], 2
  { uint32_t r=R8((uint32_t)(ebp+0xfffffd38u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffd38u),r); }
  // 0x66b96f: mov byte ptr [ebp - 0x8f], 1
  W8((uint32_t)(ebp+0xffffff71u),0x1u);
  // 0x66b976: call 0x66b087
  esp-=4; W32(esp,0x66b97bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u; F_0066b087(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x66b97b: call 0x66b983
  esp-=4; W32(esp,0x66b980u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u; F_0066b983(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x66b980: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66b981: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66b982: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u; return;
}

void F_0066b983(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b983: and byte ptr [ebp - 0x2c8], 0xfe
  { uint32_t r=R8((uint32_t)(ebp+0xfffffd38u))&0xfeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffd38u),r); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066b98a(c); return;
}

void F_0066b98a(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66b98a: cmp dword ptr [0x70e9760], 0
  { uint32_t a=R32((uint32_t)(0x70e9760u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b991: jne 0x66b9e2
  if ((fa!=fb)) goto L_0066b9e2;
  // 0x66b993: fst qword ptr [ebp - 0x2d0]
  W64((uint32_t)(ebp+0xfffffd30u), rt_u64f(x0));
  // 0x66b999: mov al, byte ptr [ebp - 0x90]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffff70u)))&0xffu);
  // 0x66b99f: or al, al
  { uint32_t r=(eax&0xffu)|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66b9a1: je 0x66b9bd
  if ((fr==0)) goto L_0066b9bd;
  // 0x66b9a3: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b9a5: je 0x66ba02
  if ((fa==fb)) goto L_0066ba02;
  // 0x66b9a7: cmp al, 0xfe
  { uint32_t a=(eax&0xffu), b=0xfeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b9a9: je 0x66b9ea
  if ((fa==fb)) goto L_0066b9ea;
  // 0x66b9ab: or al, al
  { uint32_t r=(eax&0xffu)|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x66b9ad: je 0x66b9e2
  if ((fr==0)) goto L_0066b9e2;
  // 0x66b9af: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x66b9b2: mov dword ptr [ebp - 0x8e], eax
  W32((uint32_t)(ebp+0xffffff72u),eax);
  // 0x66b9b8: jmp 0x66ba6f
  goto L_0066ba6f;
L_0066b9bd:;
  // 0x66b9bd: mov ax, word ptr [ebp - 0xa4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xffffff5cu)))&0xffffu);
  // 0x66b9c4: and ax, 0x20
  { uint32_t r=(eax&0xffffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66b9c8: jne 0x66b9e2
  if ((fr!=0)) goto L_0066b9e2;
  // 0x66b9ca: wait 
  // 0x66b9cb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66b9cd: and ax, 0x20
  { uint32_t r=(eax&0xffffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66b9d1: je 0x66b9e2
  if ((fr==0)) goto L_0066b9e2;
  // 0x66b9d3: mov dword ptr [ebp - 0x8e], 8
  W32((uint32_t)(ebp+0xffffff72u),0x8u);
  // 0x66b9dd: jmp 0x66ba6f
  goto L_0066ba6f;
L_0066b9e2:;
  // 0x66b9e2: fldcw word ptr [ebp - 0xa4]
  c->fcw=R16((uint32_t)(ebp+0xffffff5cu));
  // 0x66b9e8: wait 
  // 0x66b9e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; return;
L_0066b9ea:;
  // 0x66b9ea: mov ax, word ptr [ebp - 0x2ca]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffd36u)))&0xffffu);
  // 0x66b9f1: and ax, 0x7ff0
  { uint32_t r=(eax&0xffffu)&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66b9f5: or ax, ax
  { uint32_t r=(eax&0xffffu)|(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66b9f8: je 0x66ba15
  if ((fr==0)) goto L_0066ba15;
  // 0x66b9fa: cmp ax, 0x7ff0
  { uint32_t a=(eax&0xffffu), b=0x7ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66b9fe: je 0x66ba43
  if ((fa==fb)) goto L_0066ba43;
  // 0x66ba00: jmp 0x66b9bd
  goto L_0066b9bd;
L_0066ba02:;
  // 0x66ba02: mov ax, word ptr [ebp - 0x2ca]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffd36u)))&0xffffu);
  // 0x66ba09: and ax, 0x7ff0
  { uint32_t r=(eax&0xffffu)&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66ba0d: cmp ax, 0x7ff0
  { uint32_t a=(eax&0xffffu), b=0x7ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ba11: je 0x66ba43
  if ((fa==fb)) goto L_0066ba43;
  // 0x66ba13: jmp 0x66b9bd
  goto L_0066b9bd;
L_0066ba15:;
  // 0x66ba15: mov dword ptr [ebp - 0x8e], 4
  W32((uint32_t)(ebp+0xffffff72u),0x4u);
  // 0x66ba1f: fld qword ptr [0x6a50d8]
  y1=(rt_f64(R64((uint32_t)(0x6a50d8u))));
  // 0x66ba25: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x66ba27: fscale 
  y1=ldexp(y1,(int)trunc(x0));
  // 0x66ba29: fstp st(1)
  x0=y1; (void)0;
  // 0x66ba2b: fld st(0)
  { double v=x0; y1=(v); }
  // 0x66ba2d: fabs 
  y1=fabs(y1);
  // 0x66ba2f: fcomp qword ptr [0x6a50c8]
  { double v=rt_f64(R64((uint32_t)(0x6a50c8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66ba35: wait 
  // 0x66ba36: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66ba38: sahf 
  { uint32_t f=(eax>>8)&0xffu; cf=f&1u; pf=(f>>2)&1u; zf=(f>>6)&1u; sf=(f>>7)&1u; }
  // 0x66ba39: jae 0x66ba6f
  if (!cf) goto L_0066ba6f;
  // 0x66ba3b: fmul qword ptr [0x6a50e8]
  { double v=rt_f64(R64((uint32_t)(0x6a50e8u))); x0=x0*v; }
  // 0x66ba41: jmp 0x66ba6f
  goto L_0066ba6f;
L_0066ba43:;
  // 0x66ba43: mov dword ptr [ebp - 0x8e], 3
  W32((uint32_t)(ebp+0xffffff72u),0x3u);
  // 0x66ba4d: fld qword ptr [0x6a50d0]
  y1=(rt_f64(R64((uint32_t)(0x6a50d0u))));
  // 0x66ba53: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x66ba55: fscale 
  y1=ldexp(y1,(int)trunc(x0));
  // 0x66ba57: fstp st(1)
  x0=y1; (void)0;
  // 0x66ba59: fld st(0)
  { double v=x0; y1=(v); }
  // 0x66ba5b: fabs 
  y1=fabs(y1);
  // 0x66ba5d: fcomp qword ptr [0x6a50c0]
  { double v=rt_f64(R64((uint32_t)(0x6a50c0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x66ba63: wait 
  // 0x66ba64: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x66ba66: sahf 
  { uint32_t f=(eax>>8)&0xffu; cf=f&1u; pf=(f>>2)&1u; zf=(f>>6)&1u; sf=(f>>7)&1u; }
  // 0x66ba67: jbe 0x66ba6f
  if ((cf|zf)) goto L_0066ba6f;
  // 0x66ba69: fmul qword ptr [0x6a50e0]
  { double v=rt_f64(R64((uint32_t)(0x6a50e0u))); x0=x0*v; }
L_0066ba6f:;
  // 0x66ba6f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66ba70: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66ba71: mov ebx, dword ptr [ebp - 0x94]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffff6cu)));
  // 0x66ba77: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66ba78: mov dword ptr [ebp - 0x8a], ebx
  W32((uint32_t)(ebp+0xffffff76u),ebx);
  // 0x66ba7e: test byte ptr [ebp - 0x2c8], 1
  { uint32_t r=R8((uint32_t)(ebp+0xfffffd38u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66ba85: jne 0x66baa1
  if ((fr!=0)) goto L_0066baa1;
  // 0x66ba87: cld 
  c->df=0;
  // 0x66ba88: lea esi, [ebp + 8]
  esi=(uint32_t)((uint32_t)(ebp+0x8u));
  // 0x66ba8b: lea edi, [ebp - 0x86]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff7au));
  // 0x66ba91: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x66ba92: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x66ba93: cmp byte ptr [ebx + 0xc], 1
  { uint32_t a=R8((uint32_t)(ebx+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ba97: je 0x66baa1
  if ((fa==fb)) goto L_0066baa1;
  // 0x66ba99: lea esi, [ebp + 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x66ba9c: lea edi, [ebp - 0x7e]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff82u));
  // 0x66ba9f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x66baa0: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
L_0066baa1:;
  // 0x66baa1: fstp qword ptr [ebp - 0x76]
  W64((uint32_t)(ebp+0xffffff8au), rt_u64f(x0)); (void)0;
  // 0x66baa4: lea eax, [ebp - 0x8e]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff72u));
  // 0x66baaa: lea ebx, [ebp - 0xa4]
  ebx=(uint32_t)((uint32_t)(ebp+0xffffff5cu));
  // 0x66bab0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66bab1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66bab2: mov ebx, dword ptr [ebp - 0x94]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffff6cu)));
  // 0x66bab8: mov al, byte ptr [ebx + 0xe]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0xeu)))&0xffu);
  // 0x66babb: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x66babe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66babf: call 0x6740ac
  esp-=4; W32(esp,0x66bac4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_006740ac(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x66bac4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66bac7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66bac8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66bac9: fld qword ptr [ebp - 0x76]
  x0=(rt_f64(R64((uint32_t)(ebp+0xffffff8au))));
  // 0x66bacc: jmp 0x66b9e2
  goto L_0066b9e2;
}

void F_0066bad1(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66bad1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66bad2: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66bad4: add esp, 0xfffffd30
  { uint32_t a=esp, b=0xfffffd30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66bada: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66badb: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x66bade: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66bae1: call 0x66bb04
  esp-=4; W32(esp,0x66bae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066bb04(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x66bae6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66bae9: wait 
  // 0x66baea: fnstcw word ptr [ebp - 0xa4]
  W16((uint32_t)(ebp+0xffffff5cu), c->fcw);
  // 0x66baf0: and byte ptr [ebp - 0x2c8], 0xfd
  { uint32_t r=R8((uint32_t)(ebp+0xfffffd38u))&0xfdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xfffffd38u),r); }
  // 0x66baf7: call 0x66b020
  esp-=4; W32(esp,0x66bafcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u; F_0066b020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x66bafc: call 0x66b983
  esp-=4; W32(esp,0x66bb01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u; F_0066b983(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x66bb01: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66bb02: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66bb03: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u; return;
}

void F_0066bb04(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66bb04: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66bb05: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66bb07: add esp, -0xc
  { uint32_t a=esp, b=0xfffffff4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66bb0a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66bb0b: mov ax, word ptr [ebp + 0xe]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xeu)))&0xffffu);
  // 0x66bb0f: mov bx, ax
  ebx=(ebx&0xffff0000u)|((uint32_t)((eax&0xffffu))&0xffffu);
  // 0x66bb12: and ax, 0x7ff0
  { uint32_t r=(eax&0xffffu)&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66bb16: cmp ax, 0x7ff0
  { uint32_t a=(eax&0xffffu), b=0x7ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66bb1a: jne 0x66bb3a
  if ((fa!=fb)) goto L_0066bb3a;
  // 0x66bb1c: or bx, 0x7fff
  { uint32_t r=(ebx&0xffffu)|0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ebx=(ebx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66bb21: mov word ptr [ebp - 2], bx
  W16((uint32_t)(ebp+0xfffffffeu),(ebx&0xffffu));
  // 0x66bb25: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66bb28: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66bb2b: shld eax, ebx, 0xb
  { uint32_t n=(0xbu)&31u, d=eax, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66bb2f: mov dword ptr [ebp - 6], eax
  W32((uint32_t)(ebp+0xfffffffau),eax);
  // 0x66bb32: mov dword ptr [ebp - 0xa], ebx
  W32((uint32_t)(ebp+0xfffffff6u),ebx);
  // 0x66bb35: fld xword ptr [ebp - 0xa]
  y1=(rt_f80_load(mb+(uint32_t)(ebp+0xfffffff6u)));
  // 0x66bb38: jmp 0x66bb3d
  goto L_0066bb3d;
L_0066bb3a:;
  // 0x66bb3a: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
L_0066bb3d:;
  // 0x66bb3d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66bb3e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66bb3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0066c346(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66c346: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66c347: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66c348: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66c349: mov eax, dword ptr [esp + 0x16]
  eax=(uint32_t)(R32((uint32_t)(esp+0x16u)));
  // 0x66c34d: xor eax, 0x700
  { uint32_t r=eax^0x700u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c352: test eax, 0x700
  { uint32_t r=eax&0x700u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66c357: jne 0x66c4e0
  if ((fr!=0)) goto L_0066c4e0;
  // 0x66c35d: shr eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x66c360: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c363: cmp byte ptr [eax + 0x72999c], 0
  { uint32_t a=R8((uint32_t)(eax+0x72999cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66c36a: je 0x66c4e0
  if ((fa==fb)) goto L_0066c4e0;
  // 0x66c370: mov eax, dword ptr [esp + 0x16]
  eax=(uint32_t)(R32((uint32_t)(esp+0x16u)));
  // 0x66c374: and eax, 0x7fff0000
  { uint32_t r=eax&0x7fff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c379: cmp eax, 0x7fff0000
  { uint32_t a=eax, b=0x7fff0000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66c37e: je 0x66c4e0
  if ((fa==fb)) goto L_0066c4e0;
  // 0x66c384: mov eax, dword ptr [esp + 0x2e]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2eu)));
  // 0x66c388: and eax, 0x7fff0000
  { uint32_t r=eax&0x7fff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c38d: je 0x66c4e0
  if ((fr==0)) goto L_0066c4e0;
  // 0x66c393: cmp eax, 0x7fff0000
  { uint32_t a=eax, b=0x7fff0000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66c398: je 0x66c4e0
  if ((fa==fb)) goto L_0066c4e0;
  // 0x66c39e: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x66c3a2: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66c3a4: jne 0x66c4e0
  if (!zf) goto L_0066c4e0;
  // 0x66c3aa: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x66c3ae: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66c3b0: jne 0x66c4e0
  if (!zf) goto L_0066c4e0;
  // 0x66c3b6: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x66c3ba: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c3bf: add eax, 0x3f
  { uint32_t a=eax, b=0x3fu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66c3c2: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x66c3c6: and ebx, 0x7fff
  { uint32_t r=ebx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66c3cc: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66c3ce: ja 0x66c42e
  if ((fa>fb)) goto L_0066c42e;
L_0066c3d0:;
  // 0x66c3d0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x66c3d4: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c3d9: add eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66c3dc: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x66c3e0: and ebx, 0x7fff
  { uint32_t r=ebx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66c3e6: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66c3e8: js 0x66c4e0
  if ((((fr>>31)&1u))) goto L_0066c4e0;
  // 0x66c3ee: fld xword ptr [esp + 0x28]
  FPUSH(rt_f80_load(mb+(uint32_t)(esp+0x28u)));
  // 0x66c3f2: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x66c3f6: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x66c3fa: and ebx, 0x7fff
  { uint32_t r=ebx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66c400: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x66c402: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66c404: and ebx, 7
  { uint32_t r=ebx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66c407: or ebx, 4
  { uint32_t r=ebx|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66c40a: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66c40c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66c40e: and ebx, 0x8000
  { uint32_t r=ebx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66c414: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66c416: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x66c41a: fld xword ptr [esp + 0x10]
  FPUSH(rt_f80_load(mb+(uint32_t)(esp+0x10u)));
  // 0x66c41e: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x66c422: fxch st(1)
  { double v=ST(0); ST(0)=ST(1); ST(1)=v; }
  // 0x66c424: fprem 
  ST(0)=fmod(ST(0),ST(1)); c->fsw&=~FSW_C2;
  // 0x66c426: fstp xword ptr [esp + 0x28]
  rt_f80_store(mb+(uint32_t)(esp+0x28u), ST(0)); FPOP();
  // 0x66c42a: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x66c42c: jmp 0x66c3d0
  goto L_0066c3d0;
L_0066c42e:;
  // 0x66c42e: test edx, 2
  { uint32_t r=edx&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66c434: jne 0x66c43e
  if ((fr!=0)) goto L_0066c43e;
  // 0x66c436: fld xword ptr [esp + 0x10]
  FPUSH(rt_f80_load(mb+(uint32_t)(esp+0x10u)));
  // 0x66c43a: fstp xword ptr [esp + 0x1c]
  rt_f80_store(mb+(uint32_t)(esp+0x1cu), ST(0)); FPOP();
L_0066c43e:;
  // 0x66c43e: fnstcw word ptr [esp + 0x34]
  W16((uint32_t)(esp+0x34u), c->fcw);
  // 0x66c442: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x66c446: or eax, 0x33f
  { uint32_t r=eax|0x33fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c44b: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x66c44f: fldcw word ptr [esp + 0x38]
  c->fcw=R16((uint32_t)(esp+0x38u));
  // 0x66c453: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x66c457: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c45c: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x66c460: and ebx, 0x7fff
  { uint32_t r=ebx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66c466: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66c468: and ebx, 0x3f
  { uint32_t r=ebx&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66c46b: or ebx, 0x20
  { uint32_t r=ebx|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66c46e: add ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x66c471: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x66c473: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x66c477: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x66c47b: and ebx, 0x7fff
  { uint32_t r=ebx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66c481: and eax, 0x8000
  { uint32_t r=eax&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c486: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66c488: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x66c48c: fld xword ptr [esp + 0x10]
  FPUSH(rt_f80_load(mb+(uint32_t)(esp+0x10u)));
  // 0x66c490: fabs 
  ST(0)=fabs(ST(0));
  // 0x66c492: fld xword ptr [esp + 0x28]
  FPUSH(rt_f80_load(mb+(uint32_t)(esp+0x28u)));
  // 0x66c496: fabs 
  ST(0)=fabs(ST(0));
L_0066c498:;
  // 0x66c498: fcom st(1)
  rt_fcom(c, ST(0), ST(1)); 
  // 0x66c49a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x66c49c: and eax, 0x100
  { uint32_t r=eax&0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c4a1: jne 0x66c4a5
  if ((fr!=0)) goto L_0066c4a5;
  // 0x66c4a3: fsub st(1)
  { double v=ST(1); ST(0)=ST(0)-v; }
L_0066c4a5:;
  // 0x66c4a5: fxch st(1)
  { double v=ST(0); ST(0)=ST(1); ST(1)=v; }
  // 0x66c4a7: fmul qword ptr [0x7299cc]
  { double v=rt_f64(R64((uint32_t)(0x7299ccu))); ST(0)=ST(0)*v; }
  // 0x66c4ad: fxch st(1)
  { double v=ST(0); ST(0)=ST(1); ST(1)=v; }
  // 0x66c4af: sub ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66c4b2: jne 0x66c498
  if ((fa!=fb)) goto L_0066c498;
  // 0x66c4b4: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x66c4b8: fstp xword ptr [esp + 0x28]
  rt_f80_store(mb+(uint32_t)(esp+0x28u), ST(0)); FPOP();
  // 0x66c4bc: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x66c4be: fld xword ptr [esp + 0x1c]
  FPUSH(rt_f80_load(mb+(uint32_t)(esp+0x1cu)));
  // 0x66c4c2: fld xword ptr [0x7299d4]
  FPUSH(rt_f80_load(mb+(uint32_t)(0x7299d4u)));
  // 0x66c4c8: fprem 
  ST(0)=fmod(ST(0),ST(1)); c->fsw&=~FSW_C2;
  // 0x66c4ca: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x66c4cc: fld xword ptr [esp + 0x28]
  FPUSH(rt_f80_load(mb+(uint32_t)(esp+0x28u)));
  // 0x66c4d0: fldcw word ptr [esp + 0x34]
  c->fcw=R16((uint32_t)(esp+0x34u));
  // 0x66c4d4: and ebx, 0x8000
  { uint32_t r=ebx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x66c4da: je 0x66c4ea
  if ((fr==0)) goto L_0066c4ea;
  // 0x66c4dc: fchs 
  ST(0)=-ST(0);
  // 0x66c4de: jmp 0x66c4ea
  goto L_0066c4ea;
L_0066c4e0:;
  // 0x66c4e0: fld xword ptr [esp + 0x10]
  FPUSH(rt_f80_load(mb+(uint32_t)(esp+0x10u)));
  // 0x66c4e4: fld xword ptr [esp + 0x28]
  FPUSH(rt_f80_load(mb+(uint32_t)(esp+0x28u)));
  // 0x66c4e8: fprem 
  ST(0)=fmod(ST(0),ST(1)); c->fsw&=~FSW_C2;
L_0066c4ea:;
  // 0x66c4ea: test edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66c4f0: je 0x66c548
  if ((fr==0)) goto L_0066c548;
  // 0x66c4f2: fnstsw word ptr [esp + 0x3c]
  W16((uint32_t)(esp+0x3cu), rt_fnstsw(c));
  // 0x66c4f6: test edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66c4fc: je 0x66c51d
  if ((fr==0)) goto L_0066c51d;
  // 0x66c4fe: fnstcw word ptr [esp + 0x34]
  W16((uint32_t)(esp+0x34u), c->fcw);
  // 0x66c502: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x66c506: or eax, 0x300
  { uint32_t r=eax|0x300u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c50b: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x66c50f: fldcw word ptr [esp + 0x38]
  c->fcw=R16((uint32_t)(esp+0x38u));
  // 0x66c513: fmul qword ptr [0x7299bc]
  { double v=rt_f64(R64((uint32_t)(0x7299bcu))); ST(0)=ST(0)*v; }
  // 0x66c519: fldcw word ptr [esp + 0x34]
  c->fcw=R16((uint32_t)(esp+0x34u));
L_0066c51d:;
  // 0x66c51d: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x66c521: fxch st(1)
  { double v=ST(0); ST(0)=ST(1); ST(1)=v; }
  // 0x66c523: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x66c525: fld xword ptr [esp + 0x1c]
  FPUSH(rt_f80_load(mb+(uint32_t)(esp+0x1cu)));
  // 0x66c529: fxch st(1)
  { double v=ST(0); ST(0)=ST(1); ST(1)=v; }
  // 0x66c52b: and eax, 0x4300
  { uint32_t r=eax&0x4300u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c530: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66c533: fnstenv [esp]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66c533u, "fnstenv");
  // 0x66c536: and dword ptr [esp + 4], 0xbcff
  { uint32_t r=R32((uint32_t)(esp+0x4u))&0xbcffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x4u),r); }
  // 0x66c53e: or dword ptr [esp + 4], eax
  { uint32_t r=R32((uint32_t)(esp+0x4u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x4u),r); }
  // 0x66c542: fldenv [esp]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x66c542u, "fldenv");
  // 0x66c545: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066c548:;
  // 0x66c548: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66c549: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x66c54a: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x66c54b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066c54c(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66c54c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x66c54d: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66c550: fstp xword ptr [esp + 0x18]
  rt_f80_store(mb+(uint32_t)(esp+0x18u), x0); (void)0;
  // 0x66c554: fstp xword ptr [esp]
  rt_f80_store(mb+(uint32_t)(esp), x1); (void)0;
  // 0x66c557: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66c559: mov eax, dword ptr [esp + 6]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6u)));
  // 0x66c55d: test eax, 0x7fff0000
  { uint32_t r=eax&0x7fff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66c562: je 0x66c56e
  if ((fr==0)) goto L_0066c56e;
  // 0x66c564: call 0x66c346
  esp-=4; W32(esp,0x66c569u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0066c346(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x66c569: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66c56c: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x66c56d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
L_0066c56e:;
  // 0x66c56e: fld xword ptr [esp]
  x1=(rt_f80_load(mb+(uint32_t)(esp)));
  // 0x66c571: fld xword ptr [esp + 0x18]
  x0=(rt_f80_load(mb+(uint32_t)(esp+0x18u)));
  // 0x66c575: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x66c578: or eax, dword ptr [esp + 4]
  { uint32_t r=eax|R32((uint32_t)(esp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c57c: je 0x66c5f7
  if ((fr==0)) goto L_0066c5f7;
  // 0x66c57e: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x66c580: fstp xword ptr [esp + 0xc]
  rt_f80_store(mb+(uint32_t)(esp+0xcu), x0); (void)0;
  // 0x66c584: fld xword ptr [esp]
  x0=(rt_f80_load(mb+(uint32_t)(esp)));
  // 0x66c587: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x66c589: or edx, 2
  { uint32_t r=edx|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66c58c: fnstcw word ptr [esp + 0x24]
  W16((uint32_t)(esp+0x24u), c->fcw);
  // 0x66c590: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x66c594: or eax, 0x33f
  { uint32_t r=eax|0x33fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c599: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x66c59d: fldcw word ptr [esp + 0x28]
  c->fcw=R16((uint32_t)(esp+0x28u));
  // 0x66c5a1: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x66c5a5: and eax, 0x7fff
  { uint32_t r=eax&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c5aa: cmp eax, 0x7fbe
  { uint32_t a=eax, b=0x7fbeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66c5af: ja 0x66c5c9
  if ((fa>fb)) goto L_0066c5c9;
  // 0x66c5b1: or edx, 1
  { uint32_t r=edx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66c5b4: fmul qword ptr [0x7299b4]
  { double v=rt_f64(R64((uint32_t)(0x7299b4u))); x0=x0*v; }
  // 0x66c5ba: fstp xword ptr [esp + 0x18]
  rt_f80_store(mb+(uint32_t)(esp+0x18u), x0); (void)0;
  // 0x66c5be: fmul qword ptr [0x7299b4]
  { double v=rt_f64(R64((uint32_t)(0x7299b4u))); x1=x1*v; }
  // 0x66c5c4: fstp xword ptr [esp]
  rt_f80_store(mb+(uint32_t)(esp), x1); (void)0;
  // 0x66c5c7: jmp 0x66c5e9
  goto L_0066c5e9;
L_0066c5c9:;
  // 0x66c5c9: fnstcw word ptr [esp + 0x24]
  W16((uint32_t)(esp+0x24u), c->fcw);
  // 0x66c5cd: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x66c5d1: or eax, 0x300
  { uint32_t r=eax|0x300u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c5d6: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x66c5da: fldcw word ptr [esp + 0x28]
  c->fcw=R16((uint32_t)(esp+0x28u));
  // 0x66c5de: fstp st(0)
  x0=x0; (void)0;
  // 0x66c5e0: fmul qword ptr [0x7299b4]
  { double v=rt_f64(R64((uint32_t)(0x7299b4u))); x1=x1*v; }
  // 0x66c5e6: fstp xword ptr [esp]
  rt_f80_store(mb+(uint32_t)(esp), x1); (void)0;
L_0066c5e9:;
  // 0x66c5e9: fldcw word ptr [esp + 0x24]
  c->fcw=R16((uint32_t)(esp+0x24u));
  // 0x66c5ed: call 0x66c346
  esp-=4; W32(esp,0x66c5f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0066c346(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;
  // 0x66c5f2: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66c5f5: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x66c5f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
L_0066c5f7:;
  // 0x66c5f7: fprem 
  x0=fmod(x0,x1); c->fsw&=~FSW_C2;
  // 0x66c5f9: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66c5fc: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x66c5fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0;c->st[(ft0+(1))&7u]=x1; return;
}

void F_0066c8d0(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66c8d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66c8d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66c8d3: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66c8d6: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x66c8d9: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x66c8db: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(x0)); (void)0;
  // 0x66c8de: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(x1)); (void)0;
  // 0x66c8e2: call 0x66c8e9
  esp-=4; W32(esp,0x66c8e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_0066c8e9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];
  // 0x66c8e7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66c8e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u;c->st[(ft0+(1))&7u]=x1; return;
}

void F_0066c8e9(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66c8e9: movlpd xmm0, qword ptr [esp + 4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c8e9u, "movlpd");
  // 0x66c8ef: movlpd xmm7, qword ptr [0x6a8980]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c8efu, "movlpd");
  // 0x66c8f7: movlpd xmm2, qword ptr [0x6a8990]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c8f7u, "movlpd");
  // 0x66c8ff: andpd xmm7, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c8ffu, "andpd");
  // 0x66c903: movsd xmm4, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c903u, "movsd");
  // 0x66c907: psrlq xmm0, 0x2c
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c907u, "psrlq");
  // 0x66c90c: pextrw eax, xmm0, 0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c90cu, "pextrw");
  // 0x66c911: orpd xmm7, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c911u, "orpd");
  // 0x66c915: pextrw ecx, xmm4, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c915u, "pextrw");
  // 0x66c91a: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c91f: add eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66c922: and eax, 0x1fe
  { uint32_t r=eax&0x1feu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c927: mulsd xmm7, qword ptr [eax*4 + 0x6a50f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c927u, "mulsd");
  // 0x66c930: movlpd xmm5, qword ptr [eax*4 + 0x6a50f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c930u, "movlpd");
  // 0x66c939: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66c93b: movapd xmm6, xmmword ptr [eax*4 + 0x6a5500]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c93bu, "movapd");
  // 0x66c944: mov edx, 0x7fef
  edx=(uint32_t)(0x7fefu);
  // 0x66c949: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66c94b: sub ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66c94e: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66c950: cmp ecx, 0x80000000
  { uint32_t a=ecx, b=0x80000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66c956: jae 0x66cc37
  if ((fa>=fb)) goto L_0066cc37;
  // 0x66c95c: mov ecx, 0
  ecx=(uint32_t)(0x0u);
  // 0x66c961: mov edx, 0x3fe7f
  edx=(uint32_t)(0x3fe7fu);
L_0066c966:;
  // 0x66c966: movd xmm1, edx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c966u, "movd");
  // 0x66c96a: psubq xmm0, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c96au, "psubq");
  // 0x66c96e: psrlq xmm0, 8
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c96eu, "psrlq");
  // 0x66c973: cvtdq2pd xmm0, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c973u, "cvtdq2pd");
  // 0x66c977: movlpd xmm1, qword ptr [0x6a89d8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c977u, "movlpd");
  // 0x66c97f: movsd xmm3, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c97fu, "movsd");
  // 0x66c983: psrlq xmm7, 0x26
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c983u, "psrlq");
  // 0x66c988: pextrw eax, xmm7, 0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c988u, "pextrw");
  // 0x66c98d: andpd xmm4, xmmword ptr [0x6a8980]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c98du, "andpd");
  // 0x66c995: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c99a: add eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66c99d: and eax, 0x1fe
  { uint32_t r=eax&0x1feu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c9a2: mulsd xmm3, qword ptr [eax*4 + 0x6a5d10]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c9a2u, "mulsd");
  // 0x66c9ab: mulsd xmm5, qword ptr [eax*4 + 0x6a5d10]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c9abu, "mulsd");
  // 0x66c9b4: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66c9b6: addpd xmm6, xmmword ptr [eax*4 + 0x6a6120]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c9b6u, "addpd");
  // 0x66c9bf: orpd xmm4, xmmword ptr [0x6a8990]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c9bfu, "orpd");
  // 0x66c9c7: addsd xmm6, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c9c7u, "addsd");
  // 0x66c9cb: andpd xmm1, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c9cbu, "andpd");
  // 0x66c9cf: movsd xmm2, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c9cfu, "movsd");
  // 0x66c9d3: psrlq xmm3, 0x1f
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c9d3u, "psrlq");
  // 0x66c9d8: pextrw eax, xmm3, 0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c9d8u, "pextrw");
  // 0x66c9dd: movlpd xmm0, qword ptr [0x6a89d8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c9ddu, "movlpd");
  // 0x66c9e5: subsd xmm4, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c9e5u, "subsd");
  // 0x66c9e9: movlpd xmm7, qword ptr [0x6a89e0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c9e9u, "movlpd");
  // 0x66c9f1: and eax, 0x1ff
  { uint32_t r=eax&0x1ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c9f6: add eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66c9f9: and eax, 0x3fe
  { uint32_t r=eax&0x3feu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66c9fe: mulsd xmm5, qword ptr [eax*4 + 0x6a6930]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66c9feu, "mulsd");
  // 0x66ca07: mulsd xmm2, qword ptr [eax*4 + 0x6a6930]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca07u, "mulsd");
  // 0x66ca10: addpd xmm6, xmmword ptr [eax*8 + 0x6a7140]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca10u, "addpd");
  // 0x66ca19: andpd xmm0, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca19u, "andpd");
  // 0x66ca1d: subsd xmm5, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca1du, "subsd");
  // 0x66ca21: addsd xmm7, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca21u, "addsd");
  // 0x66ca25: movsd xmm3, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca25u, "movsd");
  // 0x66ca29: mulsd xmm0, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca29u, "mulsd");
  // 0x66ca2d: mulsd xmm1, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca2du, "mulsd");
  // 0x66ca31: mulsd xmm3, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca31u, "mulsd");
  // 0x66ca35: subsd xmm2, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca35u, "subsd");
  // 0x66ca39: mulsd xmm4, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca39u, "mulsd");
  // 0x66ca3d: movsd xmm0, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca3du, "movsd");
  // 0x66ca41: subsd xmm2, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca41u, "subsd");
  // 0x66ca45: addsd xmm6, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca45u, "addsd");
  // 0x66ca49: movlpd xmm1, qword ptr [esp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca49u, "movlpd");
  // 0x66ca4f: pextrw eax, xmm1, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca4fu, "pextrw");
  // 0x66ca54: subsd xmm2, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca54u, "subsd");
  // 0x66ca58: subsd xmm0, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca58u, "subsd");
  // 0x66ca5c: movlpd xmm3, qword ptr [0x6a89d8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca5cu, "movlpd");
  // 0x66ca64: pextrw edx, xmm6, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca64u, "pextrw");
  // 0x66ca69: subsd xmm2, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca69u, "subsd");
  // 0x66ca6d: movsd xmm4, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca6du, "movsd");
  // 0x66ca71: addsd xmm0, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca71u, "addsd");
  // 0x66ca75: subsd xmm7, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca75u, "subsd");
  // 0x66ca79: subsd xmm6, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca79u, "subsd");
  // 0x66ca7d: unpcklpd xmm7, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ca7du, "unpcklpd");
  // 0x66ca81: and eax, 0x7ff0
  { uint32_t r=eax&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ca86: cmp eax, 0x7ff0
  { uint32_t a=eax, b=0x7ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ca8b: jae 0x66cfa8
  if ((fa>=fb)) goto L_0066cfa8;
  // 0x66ca91: and edx, 0x7ff0
  { uint32_t r=edx&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66ca97: sub eax, 0x3ff0
  { uint32_t a=eax, b=0x3ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66ca9c: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66ca9e: mov edx, 0x40a0
  edx=(uint32_t)(0x40a0u);
  // 0x66caa3: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66caa5: sub eax, 0x3c70
  { uint32_t a=eax, b=0x3c70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66caaa: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66caac: cmp edx, 0x80000000
  { uint32_t a=edx, b=0x80000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cab2: jae 0x66d391
  if ((fa>=fb)) goto L_0066d391;
L_0066cab8:;
  // 0x66cab8: subsd xmm4, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cab8u, "subsd");
  // 0x66cabc: subsd xmm2, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cabcu, "subsd");
  // 0x66cac0: movlpd xmm4, qword ptr [0x6a89d8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cac0u, "movlpd");
  // 0x66cac8: andpd xmm3, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cac8u, "andpd");
  // 0x66cacc: andpd xmm4, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66caccu, "andpd");
  // 0x66cad0: subsd xmm0, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cad0u, "subsd");
  // 0x66cad4: xorpd xmm2, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cad4u, "xorpd");
  // 0x66cad8: mov edx, 0x4060
  edx=(uint32_t)(0x4060u);
  // 0x66cadd: pinsrw xmm2, edx, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66caddu, "pinsrw");
  // 0x66cae2: movsd xmm5, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cae2u, "movsd");
  // 0x66cae6: mulsd xmm3, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cae6u, "mulsd");
  // 0x66caea: subsd xmm6, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66caeau, "subsd");
  // 0x66caee: subsd xmm1, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66caeeu, "subsd");
  // 0x66caf2: mulsd xmm3, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66caf2u, "mulsd");
  // 0x66caf6: mulsd xmm5, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66caf6u, "mulsd");
  // 0x66cafa: movapd xmm2, xmmword ptr [0x6a8150]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cafau, "movapd");
  // 0x66cb02: mulsd xmm4, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb02u, "mulsd");
  // 0x66cb06: cvtsd2si eax, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb06u, "cvtsd2si");
  // 0x66cb0a: mulsd xmm6, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb0au, "mulsd");
  // 0x66cb0e: movapd xmm1, xmmword ptr [0x6a8160]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb0eu, "movapd");
  // 0x66cb16: addsd xmm5, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb16u, "addsd");
  // 0x66cb1a: pshufd xmm4, xmm6, 0xee
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb1au, "pshufd");
  // 0x66cb1f: addsd xmm5, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb1fu, "addsd");
  // 0x66cb23: mov edx, 0x1ff7f
  edx=(uint32_t)(0x1ff7fu);
  // 0x66cb28: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66cb2a: add eax, 0x1e1ff
  { uint32_t a=eax, b=0x1e1ffu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66cb2f: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66cb31: sub eax, 0x1e1ff
  { uint32_t a=eax, b=0x1e1ffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66cb36: cmp edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cb39: jle 0x66d121
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066d121;
  // 0x66cb3f: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66cb41: and eax, 0x7f
  { uint32_t r=eax&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66cb44: and ecx, 0xffffff80
  { uint32_t r=ecx&0xffffff80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66cb47: add ecx, 0x1ff80
  { uint32_t a=ecx, b=0x1ff80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66cb4d: addsd xmm4, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb4du, "addsd");
  // 0x66cb51: movsd xmm0, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb51u, "movsd");
  // 0x66cb55: addsd xmm3, qword ptr [0x6a8970]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb55u, "addsd");
  // 0x66cb5d: mulpd xmm2, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb5du, "mulpd");
  // 0x66cb61: subsd xmm3, qword ptr [0x6a8970]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb61u, "subsd");
  // 0x66cb69: mulpd xmm7, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb69u, "mulpd");
  // 0x66cb6d: subsd xmm0, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb6du, "subsd");
  // 0x66cb71: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66cb73: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66cb75: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66cb77: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66cb79: movapd xmm3, xmmword ptr [eax + 0x6a8170]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb79u, "movapd");
  // 0x66cb81: movapd xmm6, xmmword ptr [0x6a89b0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb81u, "movapd");
  // 0x66cb89: mulpd xmm1, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb89u, "mulpd");
  // 0x66cb8d: addpd xmm2, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb8du, "addpd");
  // 0x66cb91: pshufd xmm1, xmm2, 0xee
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb91u, "pshufd");
  // 0x66cb96: mulsd xmm2, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb96u, "mulsd");
  // 0x66cb9a: xorpd xmm7, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cb9au, "xorpd");
  // 0x66cb9e: mov edx, 0x3f80
  edx=(uint32_t)(0x3f80u);
  // 0x66cba3: addsd xmm2, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cba3u, "addsd");
  // 0x66cba7: pinsrw xmm7, edx, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cba7u, "pinsrw");
  // 0x66cbac: addsd xmm2, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbacu, "addsd");
  // 0x66cbb0: movlpd xmm4, qword ptr [0x6a89d0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbb0u, "movlpd");
  // 0x66cbb8: movd xmm1, ecx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbb8u, "movd");
  // 0x66cbbc: mulsd xmm2, qword ptr [esp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbbcu, "mulsd");
  // 0x66cbc2: mulsd xmm0, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbc2u, "mulsd");
  // 0x66cbc6: psllq xmm1, 0x2d
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbc6u, "psllq");
  // 0x66cbcb: pshufd xmm1, xmm1, 0x44
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbcbu, "pshufd");
  // 0x66cbd0: movapd xmm7, xmmword ptr [0x6a89c0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbd0u, "movapd");
  // 0x66cbd8: addsd xmm5, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbd8u, "addsd");
  // 0x66cbdc: mulpd xmm3, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbdcu, "mulpd");
  // 0x66cbe0: addsd xmm0, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbe0u, "addsd");
  // 0x66cbe4: unpcklpd xmm0, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbe4u, "unpcklpd");
  // 0x66cbe8: mulpd xmm6, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbe8u, "mulpd");
  // 0x66cbec: mulsd xmm4, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbecu, "mulsd");
  // 0x66cbf0: mulpd xmm0, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbf0u, "mulpd");
  // 0x66cbf4: addpd xmm7, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbf4u, "addpd");
  // 0x66cbf8: mulpd xmm7, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbf8u, "mulpd");
  // 0x66cbfc: mulsd xmm0, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cbfcu, "mulsd");
  // 0x66cc00: pshufd xmm6, xmm7, 0xee
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc00u, "pshufd");
  // 0x66cc05: mulsd xmm0, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc05u, "mulsd");
  // 0x66cc09: pshufd xmm5, xmm3, 0xee
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc09u, "pshufd");
  // 0x66cc0e: mulsd xmm6, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc0eu, "mulsd");
  // 0x66cc12: mulsd xmm4, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc12u, "mulsd");
  // 0x66cc16: addsd xmm0, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc16u, "addsd");
  // 0x66cc1a: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66cc1d: addsd xmm0, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc1du, "addsd");
  // 0x66cc21: addsd xmm0, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc21u, "addsd");
  // 0x66cc25: addsd xmm0, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc25u, "addsd");
  // 0x66cc29: movlpd qword ptr [esp + 4], xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc29u, "movlpd");
  // 0x66cc2f: fld qword ptr [esp + 4]
  y1=(rt_f64(R64((uint32_t)(esp+0x4u))));
  // 0x66cc33: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66cc36: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066cc37:;
  // 0x66cc37: movlpd xmm1, qword ptr [esp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc37u, "movlpd");
  // 0x66cc3d: movlpd xmm3, qword ptr [0x6a89a0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc3du, "movlpd");
  // 0x66cc45: movd eax, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc45u, "movd");
  // 0x66cc49: movsd xmm2, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc49u, "movsd");
  // 0x66cc4d: andpd xmm1, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc4du, "andpd");
  // 0x66cc51: psrlq xmm1, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc51u, "psrlq");
  // 0x66cc56: movd ecx, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc56u, "movd");
  // 0x66cc5a: cmp ecx, 0x7ff00000
  { uint32_t a=ecx, b=0x7ff00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cc60: jae 0x66cd40
  if ((fa>=fb)) goto L_0066cd40;
  // 0x66cc66: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66cc68: cmp eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cc6b: je 0x66d084
  if ((fa==fb)) goto L_0066d084;
  // 0x66cc71: cmp edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cc74: jge 0x66cd7f
  if (((int32_t)fa>=(int32_t)fb)) goto L_0066cd7f;
  // 0x66cc7a: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66cc7c: add edx, 0x7fef
  { uint32_t a=edx, b=0x7fefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66cc82: psllq xmm3, 0x34
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc82u, "psllq");
  // 0x66cc87: orpd xmm2, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc87u, "orpd");
  // 0x66cc8b: mov ecx, 0x3f3
  ecx=(uint32_t)(0x3f3u);
  // 0x66cc90: movd xmm3, ecx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc90u, "movd");
  // 0x66cc94: psrlq xmm1, 0x14
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc94u, "psrlq");
  // 0x66cc99: psubd xmm1, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc99u, "psubd");
  // 0x66cc9d: pxor xmm3, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cc9du, "pxor");
  // 0x66cca1: pmaxsw xmm1, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cca1u, "pmaxsw");
  // 0x66cca5: psllq xmm2, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cca5u, "psllq");
  // 0x66cca9: pcmpeqd xmm2, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cca9u, "pcmpeqd");
  // 0x66ccad: pmovmskb eax, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ccadu, "pmovmskb");
  // 0x66ccb1: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x66ccb3: and edx, 0x7fff
  { uint32_t r=edx&0x7fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66ccb9: cmp edx, 0x7ff0
  { uint32_t a=edx, b=0x7ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ccbf: jae 0x66ce68
  if ((fa>=fb)) goto L_0066ce68;
  // 0x66ccc5: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ccca: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cccf: jne 0x66cf61
  if ((fa!=fb)) goto L_0066cf61;
  // 0x66ccd5: movlpd xmm1, qword ptr [esp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ccd5u, "movlpd");
  // 0x66ccdb: movlpd xmm2, qword ptr [esp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ccdbu, "movlpd");
  // 0x66cce1: mov ecx, 0x3f4
  ecx=(uint32_t)(0x3f4u);
  // 0x66cce6: movd xmm3, ecx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cce6u, "movd");
  // 0x66ccea: andpd xmm1, xmmword ptr [0x6a89a0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cceau, "andpd");
  // 0x66ccf2: psrlq xmm1, 0x34
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ccf2u, "psrlq");
  // 0x66ccf7: psubd xmm1, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ccf7u, "psubd");
  // 0x66ccfb: movlpd xmm3, qword ptr [0x6a8a00]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ccfbu, "movlpd");
  // 0x66cd03: psllq xmm2, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd03u, "psllq");
  // 0x66cd07: pcmpeqd xmm2, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd07u, "pcmpeqd");
  // 0x66cd0b: pmovmskb eax, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd0bu, "pmovmskb");
  // 0x66cd0f: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66cd14: mov ecx, 0x3ff01
  ecx=(uint32_t)(0x3ff01u);
  // 0x66cd19: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66cd1b: and ecx, 0x40000
  { uint32_t r=ecx&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66cd21: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cd24: jb 0x66cd84
  if ((fa<fb)) goto L_0066cd84;
  // 0x66cd26: mov edx, 0xbfe7f
  edx=(uint32_t)(0xbfe7fu);
  // 0x66cd2b: movlpd xmm3, qword ptr [0x6a8980]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd2bu, "movlpd");
  // 0x66cd33: movlpd xmm2, qword ptr [0x6a8990]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd33u, "movlpd");
  // 0x66cd3b: jmp 0x66c966
  goto L_0066c966;
L_0066cd40:;
  // 0x66cd40: movlpd xmm7, qword ptr [esp + 4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd40u, "movlpd");
  // 0x66cd46: movlpd xmm4, qword ptr [esp + 4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd46u, "movlpd");
  // 0x66cd4c: movd edx, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd4cu, "movd");
  // 0x66cd50: psrlq xmm7, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd50u, "psrlq");
  // 0x66cd55: movd eax, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd55u, "movd");
  // 0x66cd59: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x66cd5b: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66cd60: cmp eax, 0x7ff00000
  { uint32_t a=eax, b=0x7ff00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cd65: jb 0x66cffc
  if ((fa<fb)) goto L_0066cffc;
  // 0x66cd6b: ja 0x66cf4f
  if ((fa>fb)) goto L_0066cf4f;
  // 0x66cd71: cmp edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cd74: ja 0x66cf4f
  if ((fa>fb)) goto L_0066cf4f;
  // 0x66cd7a: jmp 0x66cffc
  goto L_0066cffc;
L_0066cd7f:;
  // 0x66cd7f: mov ecx, 0
  ecx=(uint32_t)(0x0u);
L_0066cd84:;
  // 0x66cd84: xorpd xmm0, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd84u, "xorpd");
  // 0x66cd88: mov eax, 0x43f0
  eax=(uint32_t)(0x43f0u);
  // 0x66cd8d: pinsrw xmm0, eax, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd8du, "pinsrw");
  // 0x66cd92: movlpd xmm7, qword ptr [0x6a8980]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd92u, "movlpd");
  // 0x66cd9a: movlpd xmm2, qword ptr [0x6a8990]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cd9au, "movlpd");
  // 0x66cda2: mulsd xmm0, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cda2u, "mulsd");
  // 0x66cda6: movd edx, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cda6u, "movd");
  // 0x66cdaa: psrlq xmm4, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cdaau, "psrlq");
  // 0x66cdaf: movd eax, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cdafu, "movd");
  // 0x66cdb3: cmp edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cdb6: je 0x66ce0a
  if ((fa==fb)) goto L_0066ce0a;
L_0066cdb8:;
  // 0x66cdb8: andpd xmm7, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cdb8u, "andpd");
  // 0x66cdbc: movsd xmm4, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cdbcu, "movsd");
  // 0x66cdc0: andpd xmm0, xmmword ptr [0x6a89a0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cdc0u, "andpd");
  // 0x66cdc8: psrlq xmm0, 0x2c
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cdc8u, "psrlq");
  // 0x66cdcd: pextrw eax, xmm0, 0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cdcdu, "pextrw");
  // 0x66cdd2: orpd xmm7, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cdd2u, "orpd");
  // 0x66cdd6: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66cddb: add eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66cdde: and eax, 0x1fe
  { uint32_t r=eax&0x1feu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66cde3: mulsd xmm7, qword ptr [eax*4 + 0x6a50f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cde3u, "mulsd");
  // 0x66cdec: movlpd xmm5, qword ptr [eax*4 + 0x6a50f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cdecu, "movlpd");
  // 0x66cdf5: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66cdf7: movapd xmm6, xmmword ptr [eax*4 + 0x6a5500]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cdf7u, "movapd");
  // 0x66ce00: mov edx, 0x43e7f
  edx=(uint32_t)(0x43e7fu);
  // 0x66ce05: jmp 0x66c966
  goto L_0066c966;
L_0066ce0a:;
  // 0x66ce0a: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x66ce0c: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66ce12: cmp edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ce15: jne 0x66cdb8
  if ((fa!=fb)) goto L_0066cdb8;
  // 0x66ce17: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x66ce1b: and edx, 0x80000000
  { uint32_t r=edx&0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66ce21: cmp edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ce24: je 0x66ce57
  if ((fa==fb)) goto L_0066ce57;
  // 0x66ce26: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66ce29: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ce2b: mov edx, 0x7ff00000
  edx=(uint32_t)(0x7ff00000u);
  // 0x66ce30: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66ce32: movd xmm0, edx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ce32u, "movd");
  // 0x66ce36: psllq xmm0, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ce36u, "psllq");
  // 0x66ce3b: movlpd xmm1, qword ptr [0x6a8990]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ce3bu, "movlpd");
  // 0x66ce43: movlpd xmm2, qword ptr [esp + 4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ce43u, "movlpd");
  // 0x66ce49: divsd xmm1, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ce49u, "divsd");
  // 0x66ce4d: mov edx, 0x1b
  edx=(uint32_t)(0x1bu);
  // 0x66ce52: jmp 0x66d0f1
  goto L_0066d0f1;
L_0066ce57:;
  // 0x66ce57: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x66ce5a: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ce5c: cmp eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ce5f: jne 0x66cf09
  if ((fa!=fb)) goto L_0066cf09;
  // 0x66ce65: fldz 
  y1=(0.0);
  // 0x66ce67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066ce68:;
  // 0x66ce68: movlpd xmm3, qword ptr [0x6a8980]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ce68u, "movlpd");
  // 0x66ce70: xorpd xmm1, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ce70u, "xorpd");
  // 0x66ce74: andpd xmm3, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ce74u, "andpd");
  // 0x66ce78: pcmpeqd xmm1, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ce78u, "pcmpeqd");
  // 0x66ce7c: pmovmskb ecx, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ce7cu, "pmovmskb");
  // 0x66ce80: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66ce86: cmp ecx, 0xff
  { uint32_t a=ecx, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ce8c: jne 0x66cf4f
  if ((fa!=fb)) goto L_0066cf4f;
  // 0x66ce92: pextrw ecx, xmm4, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ce92u, "pextrw");
  // 0x66ce97: and ecx, 0x8000
  { uint32_t r=ecx&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66ce9d: cmp ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cea0: je 0x66cf33
  if ((fa==fb)) goto L_0066cf33;
  // 0x66cea6: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ceab: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66ceb0: jne 0x66cf17
  if ((fa!=fb)) goto L_0066cf17;
  // 0x66ceb2: movlpd xmm1, qword ptr [esp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ceb2u, "movlpd");
  // 0x66ceb8: movlpd xmm2, qword ptr [esp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ceb8u, "movlpd");
  // 0x66cebe: mov ecx, 0x3f4
  ecx=(uint32_t)(0x3f4u);
  // 0x66cec3: movd xmm3, ecx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cec3u, "movd");
  // 0x66cec7: andpd xmm1, xmmword ptr [0x6a89a0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cec7u, "andpd");
  // 0x66cecf: psrlq xmm1, 0x34
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cecfu, "psrlq");
  // 0x66ced4: psubd xmm1, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ced4u, "psubd");
  // 0x66ced8: pxor xmm3, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66ced8u, "pxor");
  // 0x66cedc: psllq xmm2, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cedcu, "psllq");
  // 0x66cee0: pcmpeqd xmm2, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cee0u, "pcmpeqd");
  // 0x66cee4: pmovmskb eax, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cee4u, "pmovmskb");
  // 0x66cee8: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66ceed: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cef2: je 0x66cf17
  if ((fa==fb)) goto L_0066cf17;
  // 0x66cef4: movlpd xmm1, qword ptr [esp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cef4u, "movlpd");
  // 0x66cefa: pextrw eax, xmm1, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cefau, "pextrw");
  // 0x66ceff: and eax, 0x8000
  { uint32_t r=eax&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66cf04: cmp eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cf07: je 0x66cf10
  if ((fa==fb)) goto L_0066cf10;
L_0066cf09:;
  // 0x66cf09: fld qword ptr [0x6a8a00]
  y1=(rt_f64(R64((uint32_t)(0x6a8a00u))));
  // 0x66cf0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066cf10:;
  // 0x66cf10: fld qword ptr [0x6a89f8]
  y1=(rt_f64(R64((uint32_t)(0x6a89f8u))));
  // 0x66cf16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066cf17:;
  // 0x66cf17: movlpd xmm1, qword ptr [esp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cf17u, "movlpd");
  // 0x66cf1d: pextrw eax, xmm1, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cf1du, "pextrw");
  // 0x66cf22: and eax, 0x8000
  { uint32_t r=eax&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66cf27: cmp eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cf2a: je 0x66d06e
  if ((fa==fb)) goto L_0066d06e;
  // 0x66cf30: fldz 
  y1=(0.0);
  // 0x66cf32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066cf33:;
  // 0x66cf33: movlpd xmm1, qword ptr [esp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cf33u, "movlpd");
  // 0x66cf39: pextrw eax, xmm1, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cf39u, "pextrw");
  // 0x66cf3e: and eax, 0x8000
  { uint32_t r=eax&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66cf43: cmp eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cf46: je 0x66d06e
  if ((fa==fb)) goto L_0066d06e;
  // 0x66cf4c: fldz 
  y1=(0.0);
  // 0x66cf4e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066cf4f:;
  // 0x66cf4f: addsd xmm4, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cf4fu, "addsd");
  // 0x66cf53: movsd xmm0, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cf53u, "movsd");
  // 0x66cf57: mov edx, 0x3ee
  edx=(uint32_t)(0x3eeu);
  // 0x66cf5c: jmp 0x66d0f1
  goto L_0066d0f1;
L_0066cf61:;
  // 0x66cf61: movlpd xmm2, qword ptr [esp + 4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cf61u, "movlpd");
  // 0x66cf67: movd eax, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cf67u, "movd");
  // 0x66cf6b: psrlq xmm2, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cf6bu, "psrlq");
  // 0x66cf70: movd edx, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cf70u, "movd");
  // 0x66cf74: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66cf7a: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66cf7c: mov ecx, 0
  ecx=(uint32_t)(0x0u);
  // 0x66cf81: cmp eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cf84: je 0x66ce0a
  if ((fa==fb)) goto L_0066ce0a;
  // 0x66cf8a: movlpd xmm1, qword ptr [0x6a89e8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cf8au, "movlpd");
  // 0x66cf92: movlpd xmm0, qword ptr [0x6a8a10]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cf92u, "movlpd");
  // 0x66cf9a: mulsd xmm1, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cf9au, "mulsd");
  // 0x66cf9e: mov edx, 0x1c
  edx=(uint32_t)(0x1cu);
  // 0x66cfa3: jmp 0x66d0f1
  goto L_0066d0f1;
L_0066cfa8:;
  // 0x66cfa8: movlpd xmm4, qword ptr [esp + 4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cfa8u, "movlpd");
  // 0x66cfae: movlpd xmm2, qword ptr [esp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cfaeu, "movlpd");
  // 0x66cfb4: movd eax, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cfb4u, "movd");
  // 0x66cfb8: cmp eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cfbb: jne 0x66cffc
  if ((fa!=fb)) goto L_0066cffc;
  // 0x66cfbd: psrlq xmm4, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cfbdu, "psrlq");
  // 0x66cfc2: movd edx, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cfc2u, "movd");
  // 0x66cfc6: cmp edx, 0x3ff00000
  { uint32_t a=edx, b=0x3ff00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cfcc: je 0x66d0da
  if ((fa==fb)) goto L_0066d0da;
  // 0x66cfd2: cmp edx, 0xbff00000
  { uint32_t a=edx, b=0xbff00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cfd8: jne 0x66cffc
  if ((fa!=fb)) goto L_0066cffc;
  // 0x66cfda: movlpd xmm3, qword ptr [0x6a8980]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cfdau, "movlpd");
  // 0x66cfe2: xorpd xmm1, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cfe2u, "xorpd");
  // 0x66cfe6: andpd xmm3, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cfe6u, "andpd");
  // 0x66cfea: pcmpeqd xmm1, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cfeau, "pcmpeqd");
  // 0x66cfee: pmovmskb eax, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cfeeu, "pmovmskb");
  // 0x66cff2: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66cff7: jne 0x66d075
  if ((fa!=fb)) goto L_0066d075;
  // 0x66cff9: fld1 
  y1=(1.0);
  // 0x66cffb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066cffc:;
  // 0x66cffc: movlpd xmm3, qword ptr [0x6a8980]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66cffcu, "movlpd");
  // 0x66d004: xorpd xmm1, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d004u, "xorpd");
  // 0x66d008: andpd xmm3, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d008u, "andpd");
  // 0x66d00c: pcmpeqd xmm1, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d00cu, "pcmpeqd");
  // 0x66d010: pmovmskb eax, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d010u, "pmovmskb");
  // 0x66d014: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d019: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d01e: jne 0x66d075
  if ((fa!=fb)) goto L_0066d075;
  // 0x66d020: pextrw eax, xmm2, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d020u, "pextrw");
  // 0x66d025: movlpd xmm4, qword ptr [esp + 4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d025u, "movlpd");
  // 0x66d02b: and eax, 0x8000
  { uint32_t r=eax&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d030: xor ecx, 0xbff00000
  { uint32_t r=ecx^0xbff00000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66d036: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66d038: cmp edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d03b: je 0x66d0da
  if ((fa==fb)) goto L_0066d0da;
  // 0x66d041: cmp eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d044: je 0x66d05a
  if ((fa==fb)) goto L_0066d05a;
  // 0x66d046: pextrw eax, xmm4, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d046u, "pextrw");
  // 0x66d04b: and eax, 0x7ff0
  { uint32_t r=eax&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d050: cmp eax, 0x3ff0
  { uint32_t a=eax, b=0x3ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d055: jb 0x66d06e
  if ((fa<fb)) goto L_0066d06e;
  // 0x66d057: fldz 
  y1=(0.0);
  // 0x66d059: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066d05a:;
  // 0x66d05a: pextrw eax, xmm4, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d05au, "pextrw");
  // 0x66d05f: and eax, 0x7ff0
  { uint32_t r=eax&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d064: cmp eax, 0x3ff0
  { uint32_t a=eax, b=0x3ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d069: jae 0x66d06e
  if ((fa>=fb)) goto L_0066d06e;
  // 0x66d06b: fldz 
  y1=(0.0);
  // 0x66d06d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066d06e:;
  // 0x66d06e: fld qword ptr [0x6a89f0]
  y1=(rt_f64(R64((uint32_t)(0x6a89f0u))));
  // 0x66d074: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066d075:;
  // 0x66d075: addsd xmm2, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d075u, "addsd");
  // 0x66d079: movsd xmm0, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d079u, "movsd");
  // 0x66d07d: mov edx, 0x3ee
  edx=(uint32_t)(0x3eeu);
  // 0x66d082: jmp 0x66d0f1
  goto L_0066d0f1;
L_0066d084:;
  // 0x66d084: movd eax, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d084u, "movd");
  // 0x66d088: psrlq xmm4, 0x20
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d088u, "psrlq");
  // 0x66d08d: movd edx, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d08du, "movd");
  // 0x66d091: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66d097: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x66d099: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d09b: movlpd xmm0, qword ptr [0x6a8990]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d09bu, "movlpd");
  // 0x66d0a3: mov edx, 0x1a
  edx=(uint32_t)(0x1au);
  // 0x66d0a8: cmp eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d0ab: je 0x66d0f1
  if ((fa==fb)) goto L_0066d0f1;
  // 0x66d0ad: movd eax, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d0adu, "movd");
  // 0x66d0b1: mov edx, 0x1d
  edx=(uint32_t)(0x1du);
  // 0x66d0b6: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d0bb: cmp eax, 0x7ff00000
  { uint32_t a=eax, b=0x7ff00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d0c0: ja 0x66d0f1
  if ((fa>fb)) goto L_0066d0f1;
  // 0x66d0c2: jb 0x66d0c9
  if ((fa<fb)) goto L_0066d0c9;
  // 0x66d0c4: cmp ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d0c7: ja 0x66d0f1
  if ((fa>fb)) goto L_0066d0f1;
L_0066d0c9:;
  // 0x66d0c9: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66d0cc: movlpd qword ptr [esp + 4], xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d0ccu, "movlpd");
  // 0x66d0d2: fld qword ptr [esp + 4]
  y1=(rt_f64(R64((uint32_t)(esp+0x4u))));
  // 0x66d0d6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66d0d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066d0da:;
  // 0x66d0da: movlpd xmm1, qword ptr [0x6a8a10]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d0dau, "movlpd");
  // 0x66d0e2: movlpd xmm0, qword ptr [esp + 0xc]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d0e2u, "movlpd");
  // 0x66d0e8: addsd xmm0, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d0e8u, "addsd");
  // 0x66d0ec: mov edx, 0x1c
  edx=(uint32_t)(0x1cu);
L_0066d0f1:;
  // 0x66d0f1: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66d0f4: movlpd qword ptr [esp + 0x10], xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d0f4u, "movlpd");
  // 0x66d0fa: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x66d0fe: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x66d100: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66d103: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x66d107: add edx, 0x18
  { uint32_t a=edx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66d10a: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x66d10e: sub edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66d111: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x66d114: call 0x66b3dc
  esp-=4; W32(esp,0x66d119u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066b3dc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x66d119: fld qword ptr [esp + 0x10]
  y1=(rt_f64(R64((uint32_t)(esp+0x10u))));
  // 0x66d11d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66d120: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066d121:;
  // 0x66d121: cmp eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d124: jle 0x66d14e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066d14e;
  // 0x66d126: cmp eax, 0x40000
  { uint32_t a=eax, b=0x40000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d12b: jae 0x66d36d
  if ((fa>=fb)) goto L_0066d36d;
  // 0x66d131: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66d132: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x66d134: and eax, 0x7f
  { uint32_t r=eax&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d137: add ecx, 0x3ff00
  { uint32_t a=ecx, b=0x3ff00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66d13d: sub edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66d143: and edx, 0xffffff80
  { uint32_t r=edx&0xffffff80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66d146: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66d147: mov edi, 0x3ff0
  edi=(uint32_t)(0x3ff0u);
  // 0x66d14c: jmp 0x66d174
  goto L_0066d174;
L_0066d14e:;
  // 0x66d14e: cmp eax, 0xfffc0200
  { uint32_t a=eax, b=0xfffc0200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d153: jle 0x66d34a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066d34a;
  // 0x66d159: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66d15a: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x66d15c: and eax, 0x7f
  { uint32_t r=eax&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d15f: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66d165: and edx, 0xffffff80
  { uint32_t r=edx&0xffffff80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66d168: add edx, 0x3fe80
  { uint32_t a=edx, b=0x3fe80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66d16e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66d16f: mov edi, 0
  edi=(uint32_t)(0x0u);
L_0066d174:;
  // 0x66d174: addsd xmm4, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d174u, "addsd");
  // 0x66d178: movsd xmm0, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d178u, "movsd");
  // 0x66d17c: addsd xmm3, qword ptr [0x6a8970]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d17cu, "addsd");
  // 0x66d184: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x66d186: sub esi, 0x1ff80
  { uint32_t a=esi, b=0x1ff80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66d18c: mulpd xmm2, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d18cu, "mulpd");
  // 0x66d190: subsd xmm3, qword ptr [0x6a8970]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d190u, "subsd");
  // 0x66d198: mulpd xmm7, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d198u, "mulpd");
  // 0x66d19c: subsd xmm0, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d19cu, "subsd");
  // 0x66d1a0: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66d1a2: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66d1a4: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66d1a6: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66d1a8: movapd xmm3, xmmword ptr [eax + 0x6a8170]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d1a8u, "movapd");
  // 0x66d1b0: movapd xmm6, xmmword ptr [0x6a89b0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d1b0u, "movapd");
  // 0x66d1b8: mulpd xmm1, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d1b8u, "mulpd");
  // 0x66d1bc: addpd xmm2, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d1bcu, "addpd");
  // 0x66d1c0: pshufd xmm1, xmm2, 0xee
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d1c0u, "pshufd");
  // 0x66d1c5: mulsd xmm2, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d1c5u, "mulsd");
  // 0x66d1c9: addsd xmm2, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d1c9u, "addsd");
  // 0x66d1cd: addsd xmm2, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d1cdu, "addsd");
  // 0x66d1d1: movlpd xmm4, qword ptr [0x6a89d0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d1d1u, "movlpd");
  // 0x66d1d9: movd xmm1, edx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d1d9u, "movd");
  // 0x66d1dd: sub edx, 0x1ff80
  { uint32_t a=edx, b=0x1ff80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66d1e3: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66d1e5: sar edx, 7
  { uint32_t n=0x7u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x66d1e8: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66d1eb: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x66d1ed: and eax, 0x20
  { uint32_t r=eax&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d1f0: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66d1f2: xorpd xmm7, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d1f2u, "xorpd");
  // 0x66d1f6: mov eax, 0x3f80
  eax=(uint32_t)(0x3f80u);
  // 0x66d1fb: pinsrw xmm7, eax, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d1fbu, "pinsrw");
  // 0x66d200: mulsd xmm2, qword ptr [esp + 0x14]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d200u, "mulsd");
  // 0x66d206: mulsd xmm0, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d206u, "mulsd");
  // 0x66d20a: psllq xmm1, 0x2d
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d20au, "psllq");
  // 0x66d20f: pshufd xmm1, xmm1, 0x44
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d20fu, "pshufd");
  // 0x66d214: movapd xmm7, xmmword ptr [0x6a89c0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d214u, "movapd");
  // 0x66d21c: addsd xmm5, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d21cu, "addsd");
  // 0x66d220: mulpd xmm3, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d220u, "mulpd");
  // 0x66d224: addsd xmm0, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d224u, "addsd");
  // 0x66d228: unpcklpd xmm0, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d228u, "unpcklpd");
  // 0x66d22c: mulpd xmm6, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d22cu, "mulpd");
  // 0x66d230: mulsd xmm4, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d230u, "mulsd");
  // 0x66d234: mulpd xmm0, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d234u, "mulpd");
  // 0x66d238: addpd xmm7, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d238u, "addpd");
  // 0x66d23c: mulpd xmm7, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d23cu, "mulpd");
  // 0x66d240: mulsd xmm0, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d240u, "mulsd");
  // 0x66d244: pshufd xmm6, xmm7, 0xee
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d244u, "pshufd");
  // 0x66d249: mulsd xmm0, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d249u, "mulsd");
  // 0x66d24d: pshufd xmm5, xmm3, 0xee
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d24du, "pshufd");
  // 0x66d252: mulsd xmm6, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d252u, "mulsd");
  // 0x66d256: mulsd xmm4, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d256u, "mulsd");
  // 0x66d25a: movd xmm7, ecx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d25au, "movd");
  // 0x66d25e: psllq xmm7, 0x2d
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d25eu, "psllq");
  // 0x66d263: movd xmm2, edx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d263u, "movd");
  // 0x66d267: pcmpeqd xmm1, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d267u, "pcmpeqd");
  // 0x66d26b: psllq xmm1, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d26bu, "psllq");
  // 0x66d26f: addsd xmm0, xmm5
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d26fu, "addsd");
  // 0x66d273: addsd xmm0, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d273u, "addsd");
  // 0x66d277: andpd xmm1, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d277u, "andpd");
  // 0x66d27b: addsd xmm0, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d27bu, "addsd");
  // 0x66d27f: xorpd xmm6, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d27fu, "xorpd");
  // 0x66d283: pcmpeqd xmm4, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d283u, "pcmpeqd");
  // 0x66d287: psllq xmm4, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d287u, "psllq");
  // 0x66d28b: subsd xmm3, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d28bu, "subsd");
  // 0x66d28f: movsd xmm2, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d28fu, "movsd");
  // 0x66d293: addsd xmm1, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d293u, "addsd");
  // 0x66d297: andpd xmm1, xmm4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d297u, "andpd");
  // 0x66d29b: pinsrw xmm6, edi, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d29bu, "pinsrw");
  // 0x66d2a0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66d2a1: subsd xmm2, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d2a1u, "subsd");
  // 0x66d2a5: addsd xmm0, xmm2
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d2a5u, "addsd");
  // 0x66d2a9: addsd xmm0, xmm3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d2a9u, "addsd");
  // 0x66d2ad: cmp esi, 0
  { uint32_t a=esi, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d2b0: jg 0x66d300
  if (((int32_t)fa>(int32_t)fb)) goto L_0066d300;
  // 0x66d2b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66d2b3: mulsd xmm0, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d2b3u, "mulsd");
  // 0x66d2b7: mulsd xmm1, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d2b7u, "mulsd");
  // 0x66d2bb: addsd xmm0, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d2bbu, "addsd");
  // 0x66d2bf: mulsd xmm6, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d2bfu, "mulsd");
  // 0x66d2c3: addsd xmm0, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d2c3u, "addsd");
  // 0x66d2c7: pextrw eax, xmm0, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d2c7u, "pextrw");
  // 0x66d2cc: and eax, 0x7ff0
  { uint32_t r=eax&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d2d1: mov edx, 0x18
  edx=(uint32_t)(0x18u);
  // 0x66d2d6: cmp eax, 0x7ff0
  { uint32_t a=eax, b=0x7ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d2db: je 0x66d0f1
  if ((fa==fb)) goto L_0066d0f1;
  // 0x66d2e1: mov edx, 0x19
  edx=(uint32_t)(0x19u);
  // 0x66d2e6: cmp eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d2e9: je 0x66d0f1
  if ((fa==fb)) goto L_0066d0f1;
  // 0x66d2ef: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66d2f2: movlpd qword ptr [esp + 4], xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d2f2u, "movlpd");
  // 0x66d2f8: fld qword ptr [esp + 4]
  y1=(rt_f64(R64((uint32_t)(esp+0x4u))));
  // 0x66d2fc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66d2ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066d300:;
  // 0x66d300: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66d301: addsd xmm0, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d301u, "addsd");
  // 0x66d305: mulsd xmm0, xmm7
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d305u, "mulsd");
  // 0x66d309: mulsd xmm6, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d309u, "mulsd");
  // 0x66d30d: addsd xmm0, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d30du, "addsd");
  // 0x66d311: pextrw eax, xmm0, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d311u, "pextrw");
  // 0x66d316: and eax, 0x7ff0
  { uint32_t r=eax&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d31b: mov edx, 0x18
  edx=(uint32_t)(0x18u);
  // 0x66d320: cmp eax, 0x7ff0
  { uint32_t a=eax, b=0x7ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d325: je 0x66d0f1
  if ((fa==fb)) goto L_0066d0f1;
  // 0x66d32b: mov edx, 0x19
  edx=(uint32_t)(0x19u);
  // 0x66d330: cmp eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d333: je 0x66d0f1
  if ((fa==fb)) goto L_0066d0f1;
  // 0x66d339: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66d33c: movlpd qword ptr [esp + 4], xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d33cu, "movlpd");
  // 0x66d342: fld qword ptr [esp + 4]
  y1=(rt_f64(R64((uint32_t)(esp+0x4u))));
  // 0x66d346: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66d349: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066d34a:;
  // 0x66d34a: movlpd xmm0, qword ptr [0x6a8a08]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d34au, "movlpd");
  // 0x66d352: movd xmm1, ecx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d352u, "movd");
  // 0x66d356: mulsd xmm0, xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d356u, "mulsd");
  // 0x66d35a: psllq xmm1, 0x2d
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d35au, "psllq");
  // 0x66d35f: orpd xmm0, xmm1
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d35fu, "orpd");
  // 0x66d363: mov edx, 0x19
  edx=(uint32_t)(0x19u);
  // 0x66d368: jmp 0x66d0f1
  goto L_0066d0f1;
L_0066d36d:;
  // 0x66d36d: mov edx, 0x18
  edx=(uint32_t)(0x18u);
  // 0x66d372: cmp ecx, 0
  { uint32_t a=ecx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d375: je 0x66d384
  if ((fa==fb)) goto L_0066d384;
  // 0x66d377: movlpd xmm0, qword ptr [0x6a89f8]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d377u, "movlpd");
  // 0x66d37f: jmp 0x66d0f1
  goto L_0066d0f1;
L_0066d384:;
  // 0x66d384: movlpd xmm0, qword ptr [0x6a89f0]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d384u, "movlpd");
  // 0x66d38c: jmp 0x66d0f1
  goto L_0066d0f1;
L_0066d391:;
  // 0x66d391: pshufd xmm4, xmm1, 0x44
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d391u, "pshufd");
  // 0x66d396: mulpd xmm4, xmm6
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d396u, "mulpd");
  // 0x66d39a: pextrw eax, xmm4, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d39au, "pextrw");
  // 0x66d39f: and eax, 0x7ff0
  { uint32_t r=eax&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d3a4: mov edx, 0x40a0
  edx=(uint32_t)(0x40a0u);
  // 0x66d3a9: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66d3ab: sub eax, 0x3c70
  { uint32_t a=eax, b=0x3c70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66d3b0: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66d3b2: cmp edx, 0x80000000
  { uint32_t a=edx, b=0x80000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d3b8: jb 0x66cab8
  if ((fa<fb)) goto L_0066cab8;
  // 0x66d3be: cmp eax, 0x80000000
  { uint32_t a=eax, b=0x80000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d3c3: jb 0x66d3e5
  if ((fa<fb)) goto L_0066d3e5;
  // 0x66d3c5: or ecx, 0x1ff80
  { uint32_t r=ecx|0x1ff80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66d3cb: movd xmm0, ecx
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d3cbu, "movd");
  // 0x66d3cf: psllq xmm0, 0x2d
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d3cfu, "psllq");
  // 0x66d3d4: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66d3d7: movlpd qword ptr [esp + 4], xmm0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d3d7u, "movlpd");
  // 0x66d3dd: fld qword ptr [esp + 4]
  y1=(rt_f64(R64((uint32_t)(esp+0x4u))));
  // 0x66d3e1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66d3e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_0066d3e5:;
  // 0x66d3e5: movlpd xmm4, qword ptr [esp + 4]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d3e5u, "movlpd");
  // 0x66d3eb: pextrw edx, xmm4, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d3ebu, "pextrw");
  // 0x66d3f0: and edx, 0x7ff0
  { uint32_t r=edx&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x66d3f6: sub edx, 0x3ff0
  { uint32_t a=edx, b=0x3ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x66d3fc: pextrw eax, xmm1, 3
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x66d3fcu, "pextrw");
  // 0x66d401: xor eax, edx
  { uint32_t r=eax^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d403: and eax, 0x8000
  { uint32_t r=eax&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66d408: cmp eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66d40b: jne 0x66d34a
  if ((fa!=fb)) goto L_0066d34a;
  // 0x66d411: jmp 0x66d36d
  goto L_0066d36d;
}
