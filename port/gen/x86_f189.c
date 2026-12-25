#include "x86rt.h"
#include "x86_funcs.h"

void F_00671308(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x671308: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x67130a: push 0x6a9118
  { uint32_t v=0x6a9118u; esp-=4; W32(esp,v); }
  // 0x67130f: call 0x6695c0
  esp-=4; W32(esp,0x671314u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671314: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x671317: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x671319: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67131b: je 0x671333
  if ((fa==fb)) goto L_00671333;
  // 0x67131d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67131e: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x671321: je 0x67132b
  if (zf) goto L_0067132b;
  // 0x671323: mov ebx, dword ptr [eax + 0xa8]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xa8u)));
  // 0x671329: jmp 0x67133c
  goto L_0067133c;
L_0067132b:;
  // 0x67132b: mov ebx, dword ptr [eax + 0xa4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xa4u)));
  // 0x671331: jmp 0x67133c
  goto L_0067133c;
L_00671333:;
  // 0x671333: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x671336: mov ebx, dword ptr [eax + 0xa0]
  ebx=(uint32_t)(R32((uint32_t)(eax+0xa0u)));
L_0067133c:;
  // 0x67133c: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x67133f: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x671342: cmp dword ptr [edx + 0xb0], 1
  { uint32_t a=R32((uint32_t)(edx+0xb0u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671349: je 0x671460
  if ((fa==fb)) goto L_00671460;
  // 0x67134f: cmp dword ptr [ebp + 0xc], 2
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671353: mov ecx, dword ptr [0x68a0e0]
  ecx=(uint32_t)(R32((uint32_t)(0x68a0e0u)));
  // 0x671359: jne 0x671361
  if ((fa!=fb)) goto L_00671361;
  // 0x67135b: mov ecx, dword ptr [0x68a0e4]
  ecx=(uint32_t)(R32((uint32_t)(0x68a0e4u)));
L_00671361:;
  // 0x671361: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x671364: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x671367: mov di, word ptr [eax + 0x14]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x14u)))&0xffffu);
  // 0x67136b: add di, 0x76c
  { uint32_t a=(edi&0xffffu), b=0x76cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x671370: mov word ptr [ebp - 0x30], di
  W16((uint32_t)(ebp+0xffffffd0u),(edi&0xffffu));
  // 0x671374: mov di, word ptr [eax + 0x10]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x10u)))&0xffffu);
  // 0x671378: inc di
  { uint32_t r=((edi&0xffffu)+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x67137a: mov word ptr [ebp - 0x2e], di
  W16((uint32_t)(ebp+0xffffffd2u),(edi&0xffffu));
  // 0x67137e: mov di, word ptr [eax + 0xc]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xcu)))&0xffffu);
  // 0x671382: mov word ptr [ebp - 0x2a], di
  W16((uint32_t)(ebp+0xffffffd6u),(edi&0xffffu));
  // 0x671386: mov di, word ptr [eax + 8]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x8u)))&0xffffu);
  // 0x67138a: mov word ptr [ebp - 0x28], di
  W16((uint32_t)(ebp+0xffffffd8u),(edi&0xffffu));
  // 0x67138e: mov di, word ptr [eax + 4]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x4u)))&0xffffu);
  // 0x671392: mov word ptr [ebp - 0x26], di
  W16((uint32_t)(ebp+0xffffffdau),(edi&0xffffu));
  // 0x671396: mov ax, word ptr [eax]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x671399: mov word ptr [ebp - 0x24], ax
  W16((uint32_t)(ebp+0xffffffdcu),(eax&0xffffu));
  // 0x67139d: mov word ptr [ebp - 0x22], si
  W16((uint32_t)(ebp+0xffffffdeu),(esi&0xffffu));
  // 0x6713a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6713a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6713a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6713a4: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x6713a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6713a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6713a9: push dword ptr [edx + 0xac]
  { uint32_t v=R32((uint32_t)(edx+0xacu)); esp-=4; W32(esp,v); }
  // 0x6713af: call ecx
  { uint32_t t=ecx; esp-=4; W32(esp,0x6713b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6713b1: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x6713b4: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6713b6: je 0x671460
  if ((fa==fb)) goto L_00671460;
  // 0x6713bc: mov dword ptr [ebp - 0x38], esi
  W32((uint32_t)(ebp+0xffffffc8u),esi);
  // 0x6713bf: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x6713c2: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6713c5: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6713c8: call 0x663d50
  esp-=4; W32(esp,0x6713cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6713cd: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x6713d0: mov edi, esp
  edi=(uint32_t)(esp);
  // 0x6713d2: mov dword ptr [ebp - 0x3c], edi
  W32((uint32_t)(ebp+0xffffffc4u),edi);
  // 0x6713d5: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6713d9: jmp 0x6713f2
  goto L_006713f2;
L_006713f2:;
  // 0x6713f2: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6713f4: jne 0x67140c
  if ((fa!=fb)) goto L_0067140c;
  // 0x6713f6: push dword ptr [ebp - 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffccu)); esp-=4; W32(esp,v); }
  // 0x6713f9: call 0x662f9b
  esp-=4; W32(esp,0x6713feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6713fe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6713ff: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x671401: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671403: je 0x671460
  if ((fa==fb)) goto L_00671460;
  // 0x671405: mov dword ptr [ebp - 0x38], 1
  W32((uint32_t)(ebp+0xffffffc8u),0x1u);
L_0067140c:;
  // 0x67140c: mov dword ptr [ebp - 0x40], edi
  W32((uint32_t)(ebp+0xffffffc0u),edi);
  // 0x67140f: push dword ptr [ebp - 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffccu)); esp-=4; W32(esp,v); }
  // 0x671412: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x671413: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671414: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x671417: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671418: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671419: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x67141c: push dword ptr [eax + 0xac]
  { uint32_t v=R32((uint32_t)(eax+0xacu)); esp-=4; W32(esp,v); }
  // 0x671422: call dword ptr [ebp - 0x20]
  { uint32_t t=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,0x671425u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x671425: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671426: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671428: jle 0x67144a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067144a;
  // 0x67142a: mov esi, dword ptr [ebp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x67142d: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
L_00671430:;
  // 0x671430: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671433: jbe 0x67144a
  if ((fa<=fb)) goto L_0067144a;
  // 0x671435: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x671437: mov ebx, dword ptr [ebp - 0x40]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x67143a: mov bl, byte ptr [ebx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x67143c: mov byte ptr [edx], bl
  W8((uint32_t)(edx),(ebx&0xffu));
  // 0x67143e: inc dword ptr [ecx]
  { uint32_t r=(R32((uint32_t)(ecx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x671440: inc dword ptr [ebp - 0x40]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x671443: dec dword ptr [esi]
  { uint32_t a=R32((uint32_t)(esi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x671445: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671446: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671448: jg 0x671430
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00671430;
L_0067144a:;
  // 0x67144a: cmp dword ptr [ebp - 0x38], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67144e: je 0x671711
  if ((fa==fb)) goto L_00671711;
  // 0x671454: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x671455: call 0x662832
  esp-=4; W32(esp,0x67145au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67145a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67145b: jmp 0x671711
  goto L_00671711;
L_00671460:;
  // 0x671460: mov cl, byte ptr [ebx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x671462: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x671464: je 0x671711
  if ((fr==0)) goto L_00671711;
  // 0x67146a: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x67146d: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
L_00671470:;
  // 0x671470: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x671472: cmp dword ptr [edi], edx
  { uint32_t a=R32((uint32_t)(edi)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671474: je 0x671711
  if ((fa==fb)) goto L_00671711;
  // 0x67147a: and byte ptr [ebp - 0x41], dl
  { uint32_t r=R8((uint32_t)(ebp+0xffffffbfu))&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffbfu),r); }
  // 0x67147d: mov dword ptr [ebp - 0x48], edx
  W32((uint32_t)(ebp+0xffffffb8u),edx);
  // 0x671480: mov eax, ebx
  eax=(uint32_t)(ebx);
L_00671482:;
  // 0x671482: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671483: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x671484: cmp byte ptr [eax], cl
  { uint32_t a=R8((uint32_t)(eax)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671486: je 0x671482
  if ((fa==fb)) goto L_00671482;
  // 0x671488: mov dword ptr [ebp - 0x4c], edx
  W32((uint32_t)(ebp+0xffffffb4u),edx);
  // 0x67148b: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x67148e: movsx ecx, cl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x671491: cmp ecx, 0x64
  { uint32_t a=ecx, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671494: jg 0x6715d0
  if (((int32_t)fa>(int32_t)fb)) goto L_006715d0;
  // 0x67149a: je 0x67159c
  if ((fa==fb)) goto L_0067159c;
  // 0x6714a0: cmp ecx, 0x27
  { uint32_t a=ecx, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6714a3: je 0x671546
  if ((fa==fb)) goto L_00671546;
  // 0x6714a9: cmp ecx, 0x41
  { uint32_t a=ecx, b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6714ac: je 0x6714c1
  if ((fa==fb)) goto L_006714c1;
  // 0x6714ae: cmp ecx, 0x48
  { uint32_t a=ecx, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6714b1: je 0x67150b
  if ((fa==fb)) goto L_0067150b;
  // 0x6714b3: cmp ecx, 0x4d
  { uint32_t a=ecx, b=0x4du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6714b6: je 0x6714d7
  if ((fa==fb)) goto L_006714d7;
  // 0x6714b8: cmp ecx, 0x61
  { uint32_t a=ecx, b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6714bb: jne 0x6716bb
  if ((fa!=fb)) goto L_006716bb;
L_006714c1:;
  // 0x6714c1: push 0x6a9110
  { uint32_t v=0x6a9110u; esp-=4; W32(esp,v); }
  // 0x6714c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6714c7: call 0x675e30
  esp-=4; W32(esp,0x6714ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6714cc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6714cd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6714ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6714d0: jne 0x671526
  if ((fr!=0)) goto L_00671526;
  // 0x6714d2: lea eax, [ebx + 5]
  eax=(uint32_t)((uint32_t)(ebx+0x5u));
  // 0x6714d5: jmp 0x67153a
  goto L_0067153a;
L_006714d7:;
  // 0x6714d7: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6714d9: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6714da: je 0x6714fb
  if (zf) goto L_006714fb;
  // 0x6714dc: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6714dd: je 0x671502
  if (zf) goto L_00671502;
  // 0x6714df: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6714e0: je 0x6714f2
  if (zf) goto L_006714f2;
  // 0x6714e2: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6714e3: jne 0x6716bb
  if (!zf) goto L_006716bb;
  // 0x6714e9: mov byte ptr [ebp - 0x41], 0x42
  W8((uint32_t)(ebp+0xffffffbfu),0x42u);
  // 0x6714ed: jmp 0x6716bb
  goto L_006716bb;
L_006714f2:;
  // 0x6714f2: mov byte ptr [ebp - 0x41], 0x62
  W8((uint32_t)(ebp+0xffffffbfu),0x62u);
  // 0x6714f6: jmp 0x6716bb
  goto L_006716bb;
L_006714fb:;
  // 0x6714fb: mov dword ptr [ebp - 0x48], 1
  W32((uint32_t)(ebp+0xffffffb8u),0x1u);
L_00671502:;
  // 0x671502: mov byte ptr [ebp - 0x41], 0x6d
  W8((uint32_t)(ebp+0xffffffbfu),0x6du);
  // 0x671506: jmp 0x6716bb
  goto L_006716bb;
L_0067150b:;
  // 0x67150b: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67150c: je 0x671516
  if (zf) goto L_00671516;
  // 0x67150e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67150f: je 0x67151d
  if (zf) goto L_0067151d;
  // 0x671511: jmp 0x6716bb
  goto L_006716bb;
L_00671516:;
  // 0x671516: mov dword ptr [ebp - 0x48], 1
  W32((uint32_t)(ebp+0xffffffb8u),0x1u);
L_0067151d:;
  // 0x67151d: mov byte ptr [ebp - 0x41], 0x48
  W8((uint32_t)(ebp+0xffffffbfu),0x48u);
  // 0x671521: jmp 0x6716bb
  goto L_006716bb;
L_00671526:;
  // 0x671526: push 0x6a910c
  { uint32_t v=0x6a910cu; esp-=4; W32(esp,v); }
  // 0x67152b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67152c: call 0x675e30
  esp-=4; W32(esp,0x671531u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671531: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671532: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671533: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671535: jne 0x67153d
  if ((fr!=0)) goto L_0067153d;
  // 0x671537: lea eax, [ebx + 3]
  eax=(uint32_t)((uint32_t)(ebx+0x3u));
L_0067153a:;
  // 0x67153a: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
L_0067153d:;
  // 0x67153d: mov byte ptr [ebp - 0x41], 0x70
  W8((uint32_t)(ebp+0xffffffbfu),0x70u);
  // 0x671541: jmp 0x6716bb
  goto L_006716bb;
L_00671546:;
  // 0x671546: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x671548: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67154b: je 0x671707
  if ((fr==0)) goto L_00671707;
  // 0x671551: jmp 0x67158b
  goto L_0067158b;
L_00671553:;
  // 0x671553: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671556: je 0x671707
  if ((fa==fb)) goto L_00671707;
  // 0x67155c: cmp al, 0x27
  { uint32_t a=(eax&0xffu), b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67155e: je 0x671596
  if ((fa==fb)) goto L_00671596;
  // 0x671560: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x671563: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x671566: mov edx, dword ptr [edx + 0x48]
  edx=(uint32_t)(R32((uint32_t)(edx+0x48u)));
  // 0x671569: test byte ptr [edx + ecx*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(edx+ecx*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67156e: je 0x671580
  if ((fr==0)) goto L_00671580;
  // 0x671570: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x671572: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671575: jbe 0x671580
  if ((fa<=fb)) goto L_00671580;
  // 0x671577: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x671579: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x67157b: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x67157d: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67157e: dec dword ptr [edi]
  { uint32_t a=R32((uint32_t)(edi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_00671580:;
  // 0x671580: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x671582: mov cl, byte ptr [ebx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x671584: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x671586: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x671588: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x671589: dec dword ptr [edi]
  { uint32_t a=R32((uint32_t)(edi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_0067158b:;
  // 0x67158b: mov al, byte ptr [ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x67158d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67158f: jne 0x671553
  if ((fr!=0)) goto L_00671553;
  // 0x671591: jmp 0x671707
  goto L_00671707;
L_00671596:;
  // 0x671596: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x671597: jmp 0x671707
  goto L_00671707;
L_0067159c:;
  // 0x67159c: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67159e: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67159f: je 0x6715c0
  if (zf) goto L_006715c0;
  // 0x6715a1: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715a2: je 0x6715c7
  if (zf) goto L_006715c7;
  // 0x6715a4: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715a5: je 0x6715b7
  if (zf) goto L_006715b7;
  // 0x6715a7: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715a8: jne 0x6716bb
  if (!zf) goto L_006716bb;
  // 0x6715ae: mov byte ptr [ebp - 0x41], 0x41
  W8((uint32_t)(ebp+0xffffffbfu),0x41u);
  // 0x6715b2: jmp 0x6716bb
  goto L_006716bb;
L_006715b7:;
  // 0x6715b7: mov byte ptr [ebp - 0x41], 0x61
  W8((uint32_t)(ebp+0xffffffbfu),0x61u);
  // 0x6715bb: jmp 0x6716bb
  goto L_006716bb;
L_006715c0:;
  // 0x6715c0: mov dword ptr [ebp - 0x48], 1
  W32((uint32_t)(ebp+0xffffffb8u),0x1u);
L_006715c7:;
  // 0x6715c7: mov byte ptr [ebp - 0x41], 0x64
  W8((uint32_t)(ebp+0xffffffbfu),0x64u);
  // 0x6715cb: jmp 0x6716bb
  goto L_006716bb;
L_006715d0:;
  // 0x6715d0: sub ecx, 0x68
  { uint32_t a=ecx, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6715d3: je 0x6716a6
  if ((fa==fb)) goto L_006716a6;
  // 0x6715d9: sub ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6715dc: je 0x67168f
  if ((fa==fb)) goto L_0067168f;
  // 0x6715e2: sub ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6715e5: je 0x671678
  if ((fa==fb)) goto L_00671678;
  // 0x6715eb: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715ec: je 0x671617
  if (zf) goto L_00671617;
  // 0x6715ee: sub ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6715f1: jne 0x6716bb
  if ((fa!=fb)) goto L_006716bb;
  // 0x6715f7: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6715f9: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715fa: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715fb: je 0x67160e
  if (zf) goto L_0067160e;
  // 0x6715fd: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715fe: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715ff: jne 0x6716bb
  if (!zf) goto L_006716bb;
  // 0x671605: mov byte ptr [ebp - 0x41], 0x59
  W8((uint32_t)(ebp+0xffffffbfu),0x59u);
  // 0x671609: jmp 0x6716bb
  goto L_006716bb;
L_0067160e:;
  // 0x67160e: mov byte ptr [ebp - 0x41], 0x79
  W8((uint32_t)(ebp+0xffffffbfu),0x79u);
  // 0x671612: jmp 0x6716bb
  goto L_006716bb;
L_00671617:;
  // 0x671617: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67161a: cmp dword ptr [eax + 8], 0xb
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67161e: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x671621: jg 0x67162b
  if (((int32_t)fa>(int32_t)fb)) goto L_0067162b;
  // 0x671623: mov eax, dword ptr [eax + 0x98]
  eax=(uint32_t)(R32((uint32_t)(eax+0x98u)));
  // 0x671629: jmp 0x671631
  goto L_00671631;
L_0067162b:;
  // 0x67162b: mov eax, dword ptr [eax + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x9cu)));
L_00671631:;
  // 0x671631: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671633: jle 0x671670
  if (((fr==0||((fr>>31)&1u)))) goto L_00671670;
L_00671635:;
  // 0x671635: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671638: jbe 0x671670
  if ((fa<=fb)) goto L_00671670;
  // 0x67163a: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x67163c: movzx edx, cl
  edx=(uint32_t)((ecx&0xffu));
  // 0x67163f: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x671642: mov ebx, dword ptr [ebx + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x48u)));
  // 0x671645: test byte ptr [ebx + edx*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(ebx+edx*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67164a: je 0x67165c
  if ((fr==0)) goto L_0067165c;
  // 0x67164c: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x67164e: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671651: jbe 0x67165c
  if ((fa<=fb)) goto L_0067165c;
  // 0x671653: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x671655: mov byte ptr [edx], cl
  W8((uint32_t)(edx),(ecx&0xffu));
  // 0x671657: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x671659: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67165a: dec dword ptr [edi]
  { uint32_t a=R32((uint32_t)(edi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_0067165c:;
  // 0x67165c: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67165e: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x671660: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x671662: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x671664: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671665: dec dword ptr [edi]
  { uint32_t a=R32((uint32_t)(edi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
  // 0x671667: dec dword ptr [ebp - 0x4c]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb4u),r); }
  // 0x67166a: cmp dword ptr [ebp - 0x4c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67166e: jg 0x671635
  if (((int32_t)fa>(int32_t)fb)) goto L_00671635;
L_00671670:;
  // 0x671670: mov ebx, dword ptr [ebp - 0x40]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x671673: jmp 0x671707
  goto L_00671707;
L_00671678:;
  // 0x671678: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67167a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67167b: je 0x671682
  if (zf) goto L_00671682;
  // 0x67167d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67167e: je 0x671689
  if (zf) goto L_00671689;
  // 0x671680: jmp 0x6716bb
  goto L_006716bb;
L_00671682:;
  // 0x671682: mov dword ptr [ebp - 0x48], 1
  W32((uint32_t)(ebp+0xffffffb8u),0x1u);
L_00671689:;
  // 0x671689: mov byte ptr [ebp - 0x41], 0x53
  W8((uint32_t)(ebp+0xffffffbfu),0x53u);
  // 0x67168d: jmp 0x6716bb
  goto L_006716bb;
L_0067168f:;
  // 0x67168f: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x671691: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x671692: je 0x671699
  if (zf) goto L_00671699;
  // 0x671694: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x671695: je 0x6716a0
  if (zf) goto L_006716a0;
  // 0x671697: jmp 0x6716bb
  goto L_006716bb;
L_00671699:;
  // 0x671699: mov dword ptr [ebp - 0x48], 1
  W32((uint32_t)(ebp+0xffffffb8u),0x1u);
L_006716a0:;
  // 0x6716a0: mov byte ptr [ebp - 0x41], 0x4d
  W8((uint32_t)(ebp+0xffffffbfu),0x4du);
  // 0x6716a4: jmp 0x6716bb
  goto L_006716bb;
L_006716a6:;
  // 0x6716a6: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6716a8: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6716a9: je 0x6716b0
  if (zf) goto L_006716b0;
  // 0x6716ab: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6716ac: je 0x6716b7
  if (zf) goto L_006716b7;
  // 0x6716ae: jmp 0x6716bb
  goto L_006716bb;
L_006716b0:;
  // 0x6716b0: mov dword ptr [ebp - 0x48], 1
  W32((uint32_t)(ebp+0xffffffb8u),0x1u);
L_006716b7:;
  // 0x6716b7: mov byte ptr [ebp - 0x41], 0x49
  W8((uint32_t)(ebp+0xffffffbfu),0x49u);
L_006716bb:;
  // 0x6716bb: mov al, byte ptr [ebp - 0x41]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffbfu)))&0xffu);
  // 0x6716be: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6716c0: je 0x6716dc
  if ((fr==0)) goto L_006716dc;
  // 0x6716c2: push dword ptr [ebp - 0x48]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffb8u)); esp-=4; W32(esp,v); }
  // 0x6716c5: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x6716c8: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6716cb: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x6716cd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6716cf: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6716d2: call 0x6710c8
  esp-=4; W32(esp,0x6716d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006710c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6716d7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6716da: jmp 0x671670
  goto L_00671670;
L_006716dc:;
  // 0x6716dc: mov al, byte ptr [ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x6716de: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x6716e1: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6716e4: mov edx, dword ptr [edx + 0x48]
  edx=(uint32_t)(R32((uint32_t)(edx+0x48u)));
  // 0x6716e7: test byte ptr [edx + ecx*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(edx+ecx*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6716ec: je 0x6716fc
  if ((fr==0)) goto L_006716fc;
  // 0x6716ee: cmp dword ptr [edi], 1
  { uint32_t a=R32((uint32_t)(edi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6716f1: jbe 0x6716fc
  if ((fa<=fb)) goto L_006716fc;
  // 0x6716f3: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6716f5: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x6716f7: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x6716f9: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6716fa: dec dword ptr [edi]
  { uint32_t a=R32((uint32_t)(edi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_006716fc:;
  // 0x6716fc: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6716fe: mov cl, byte ptr [ebx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x671700: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x671702: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x671704: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x671705: dec dword ptr [edi]
  { uint32_t a=R32((uint32_t)(edi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_00671707:;
  // 0x671707: mov cl, byte ptr [ebx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x671709: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67170b: jne 0x671470
  if ((fr!=0)) goto L_00671470;
L_00671711:;
  // 0x671711: lea esp, [ebp - 0x58]
  esp=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x671714: call 0x6695fb
  esp-=4; W32(esp,0x671719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671719: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006713db(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6713db: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6713dd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6713de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006713df(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6713df: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6713e2: call 0x673dd4
  esp-=4; W32(esp,0x6713e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673dd4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6713e7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6713e9: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6713ed: mov ebx, dword ptr [ebp - 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6713f0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6713f2: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6713f4: jne 0x67140c
  if ((fa!=fb)) goto L_0067140c;
  // 0x6713f6: push dword ptr [ebp - 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffccu)); esp-=4; W32(esp,v); }
  // 0x6713f9: call 0x662f9b
  esp-=4; W32(esp,0x6713feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6713fe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6713ff: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x671401: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671403: je 0x671460
  if ((fa==fb)) goto L_00671460;
  // 0x671405: mov dword ptr [ebp - 0x38], 1
  W32((uint32_t)(ebp+0xffffffc8u),0x1u);
L_0067140c:;
  // 0x67140c: mov dword ptr [ebp - 0x40], edi
  W32((uint32_t)(ebp+0xffffffc0u),edi);
  // 0x67140f: push dword ptr [ebp - 0x34]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffccu)); esp-=4; W32(esp,v); }
  // 0x671412: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x671413: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671414: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x671417: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671418: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671419: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x67141c: push dword ptr [eax + 0xac]
  { uint32_t v=R32((uint32_t)(eax+0xacu)); esp-=4; W32(esp,v); }
  // 0x671422: call dword ptr [ebp - 0x20]
  { uint32_t t=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,0x671425u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x671425: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671426: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671428: jle 0x67144a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067144a;
  // 0x67142a: mov esi, dword ptr [ebp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x67142d: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
L_00671430:;
  // 0x671430: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671433: jbe 0x67144a
  if ((fa<=fb)) goto L_0067144a;
  // 0x671435: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x671437: mov ebx, dword ptr [ebp - 0x40]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x67143a: mov bl, byte ptr [ebx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x67143c: mov byte ptr [edx], bl
  W8((uint32_t)(edx),(ebx&0xffu));
  // 0x67143e: inc dword ptr [ecx]
  { uint32_t r=(R32((uint32_t)(ecx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x671440: inc dword ptr [ebp - 0x40]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffc0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffc0u),r); }
  // 0x671443: dec dword ptr [esi]
  { uint32_t a=R32((uint32_t)(esi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x671445: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671446: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671448: jg 0x671430
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00671430;
L_0067144a:;
  // 0x67144a: cmp dword ptr [ebp - 0x38], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffc8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67144e: je 0x671711
  if ((fa==fb)) goto L_00671711;
  // 0x671454: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x671455: call 0x662832
  esp-=4; W32(esp,0x67145au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67145a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67145b: jmp 0x671711
  goto L_00671711;
L_00671460:;
  // 0x671460: mov cl, byte ptr [ebx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x671462: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x671464: je 0x671711
  if ((fr==0)) goto L_00671711;
  // 0x67146a: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x67146d: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
L_00671470:;
  // 0x671470: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x671472: cmp dword ptr [edi], edx
  { uint32_t a=R32((uint32_t)(edi)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671474: je 0x671711
  if ((fa==fb)) goto L_00671711;
  // 0x67147a: and byte ptr [ebp - 0x41], dl
  { uint32_t r=R8((uint32_t)(ebp+0xffffffbfu))&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffbfu),r); }
  // 0x67147d: mov dword ptr [ebp - 0x48], edx
  W32((uint32_t)(ebp+0xffffffb8u),edx);
  // 0x671480: mov eax, ebx
  eax=(uint32_t)(ebx);
L_00671482:;
  // 0x671482: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671483: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x671484: cmp byte ptr [eax], cl
  { uint32_t a=R8((uint32_t)(eax)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671486: je 0x671482
  if ((fa==fb)) goto L_00671482;
  // 0x671488: mov dword ptr [ebp - 0x4c], edx
  W32((uint32_t)(ebp+0xffffffb4u),edx);
  // 0x67148b: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x67148e: movsx ecx, cl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x671491: cmp ecx, 0x64
  { uint32_t a=ecx, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671494: jg 0x6715d0
  if (((int32_t)fa>(int32_t)fb)) goto L_006715d0;
  // 0x67149a: je 0x67159c
  if ((fa==fb)) goto L_0067159c;
  // 0x6714a0: cmp ecx, 0x27
  { uint32_t a=ecx, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6714a3: je 0x671546
  if ((fa==fb)) goto L_00671546;
  // 0x6714a9: cmp ecx, 0x41
  { uint32_t a=ecx, b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6714ac: je 0x6714c1
  if ((fa==fb)) goto L_006714c1;
  // 0x6714ae: cmp ecx, 0x48
  { uint32_t a=ecx, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6714b1: je 0x67150b
  if ((fa==fb)) goto L_0067150b;
  // 0x6714b3: cmp ecx, 0x4d
  { uint32_t a=ecx, b=0x4du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6714b6: je 0x6714d7
  if ((fa==fb)) goto L_006714d7;
  // 0x6714b8: cmp ecx, 0x61
  { uint32_t a=ecx, b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6714bb: jne 0x6716bb
  if ((fa!=fb)) goto L_006716bb;
L_006714c1:;
  // 0x6714c1: push 0x6a9110
  { uint32_t v=0x6a9110u; esp-=4; W32(esp,v); }
  // 0x6714c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6714c7: call 0x675e30
  esp-=4; W32(esp,0x6714ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6714cc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6714cd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6714ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6714d0: jne 0x671526
  if ((fr!=0)) goto L_00671526;
  // 0x6714d2: lea eax, [ebx + 5]
  eax=(uint32_t)((uint32_t)(ebx+0x5u));
  // 0x6714d5: jmp 0x67153a
  goto L_0067153a;
L_006714d7:;
  // 0x6714d7: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6714d9: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6714da: je 0x6714fb
  if (zf) goto L_006714fb;
  // 0x6714dc: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6714dd: je 0x671502
  if (zf) goto L_00671502;
  // 0x6714df: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6714e0: je 0x6714f2
  if (zf) goto L_006714f2;
  // 0x6714e2: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6714e3: jne 0x6716bb
  if (!zf) goto L_006716bb;
  // 0x6714e9: mov byte ptr [ebp - 0x41], 0x42
  W8((uint32_t)(ebp+0xffffffbfu),0x42u);
  // 0x6714ed: jmp 0x6716bb
  goto L_006716bb;
L_006714f2:;
  // 0x6714f2: mov byte ptr [ebp - 0x41], 0x62
  W8((uint32_t)(ebp+0xffffffbfu),0x62u);
  // 0x6714f6: jmp 0x6716bb
  goto L_006716bb;
L_006714fb:;
  // 0x6714fb: mov dword ptr [ebp - 0x48], 1
  W32((uint32_t)(ebp+0xffffffb8u),0x1u);
L_00671502:;
  // 0x671502: mov byte ptr [ebp - 0x41], 0x6d
  W8((uint32_t)(ebp+0xffffffbfu),0x6du);
  // 0x671506: jmp 0x6716bb
  goto L_006716bb;
L_0067150b:;
  // 0x67150b: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67150c: je 0x671516
  if (zf) goto L_00671516;
  // 0x67150e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67150f: je 0x67151d
  if (zf) goto L_0067151d;
  // 0x671511: jmp 0x6716bb
  goto L_006716bb;
L_00671516:;
  // 0x671516: mov dword ptr [ebp - 0x48], 1
  W32((uint32_t)(ebp+0xffffffb8u),0x1u);
L_0067151d:;
  // 0x67151d: mov byte ptr [ebp - 0x41], 0x48
  W8((uint32_t)(ebp+0xffffffbfu),0x48u);
  // 0x671521: jmp 0x6716bb
  goto L_006716bb;
L_00671526:;
  // 0x671526: push 0x6a910c
  { uint32_t v=0x6a910cu; esp-=4; W32(esp,v); }
  // 0x67152b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67152c: call 0x675e30
  esp-=4; W32(esp,0x671531u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671531: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671532: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671533: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671535: jne 0x67153d
  if ((fr!=0)) goto L_0067153d;
  // 0x671537: lea eax, [ebx + 3]
  eax=(uint32_t)((uint32_t)(ebx+0x3u));
L_0067153a:;
  // 0x67153a: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
L_0067153d:;
  // 0x67153d: mov byte ptr [ebp - 0x41], 0x70
  W8((uint32_t)(ebp+0xffffffbfu),0x70u);
  // 0x671541: jmp 0x6716bb
  goto L_006716bb;
L_00671546:;
  // 0x671546: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x671548: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67154b: je 0x671707
  if ((fr==0)) goto L_00671707;
  // 0x671551: jmp 0x67158b
  goto L_0067158b;
L_00671553:;
  // 0x671553: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671556: je 0x671707
  if ((fa==fb)) goto L_00671707;
  // 0x67155c: cmp al, 0x27
  { uint32_t a=(eax&0xffu), b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67155e: je 0x671596
  if ((fa==fb)) goto L_00671596;
  // 0x671560: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x671563: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x671566: mov edx, dword ptr [edx + 0x48]
  edx=(uint32_t)(R32((uint32_t)(edx+0x48u)));
  // 0x671569: test byte ptr [edx + ecx*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(edx+ecx*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67156e: je 0x671580
  if ((fr==0)) goto L_00671580;
  // 0x671570: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x671572: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671575: jbe 0x671580
  if ((fa<=fb)) goto L_00671580;
  // 0x671577: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x671579: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x67157b: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x67157d: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67157e: dec dword ptr [edi]
  { uint32_t a=R32((uint32_t)(edi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_00671580:;
  // 0x671580: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x671582: mov cl, byte ptr [ebx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x671584: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x671586: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x671588: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x671589: dec dword ptr [edi]
  { uint32_t a=R32((uint32_t)(edi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_0067158b:;
  // 0x67158b: mov al, byte ptr [ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x67158d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67158f: jne 0x671553
  if ((fr!=0)) goto L_00671553;
  // 0x671591: jmp 0x671707
  goto L_00671707;
L_00671596:;
  // 0x671596: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x671597: jmp 0x671707
  goto L_00671707;
L_0067159c:;
  // 0x67159c: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67159e: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67159f: je 0x6715c0
  if (zf) goto L_006715c0;
  // 0x6715a1: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715a2: je 0x6715c7
  if (zf) goto L_006715c7;
  // 0x6715a4: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715a5: je 0x6715b7
  if (zf) goto L_006715b7;
  // 0x6715a7: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715a8: jne 0x6716bb
  if (!zf) goto L_006716bb;
  // 0x6715ae: mov byte ptr [ebp - 0x41], 0x41
  W8((uint32_t)(ebp+0xffffffbfu),0x41u);
  // 0x6715b2: jmp 0x6716bb
  goto L_006716bb;
L_006715b7:;
  // 0x6715b7: mov byte ptr [ebp - 0x41], 0x61
  W8((uint32_t)(ebp+0xffffffbfu),0x61u);
  // 0x6715bb: jmp 0x6716bb
  goto L_006716bb;
L_006715c0:;
  // 0x6715c0: mov dword ptr [ebp - 0x48], 1
  W32((uint32_t)(ebp+0xffffffb8u),0x1u);
L_006715c7:;
  // 0x6715c7: mov byte ptr [ebp - 0x41], 0x64
  W8((uint32_t)(ebp+0xffffffbfu),0x64u);
  // 0x6715cb: jmp 0x6716bb
  goto L_006716bb;
L_006715d0:;
  // 0x6715d0: sub ecx, 0x68
  { uint32_t a=ecx, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6715d3: je 0x6716a6
  if ((fa==fb)) goto L_006716a6;
  // 0x6715d9: sub ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6715dc: je 0x67168f
  if ((fa==fb)) goto L_0067168f;
  // 0x6715e2: sub ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6715e5: je 0x671678
  if ((fa==fb)) goto L_00671678;
  // 0x6715eb: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715ec: je 0x671617
  if (zf) goto L_00671617;
  // 0x6715ee: sub ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6715f1: jne 0x6716bb
  if ((fa!=fb)) goto L_006716bb;
  // 0x6715f7: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6715f9: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715fa: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715fb: je 0x67160e
  if (zf) goto L_0067160e;
  // 0x6715fd: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715fe: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6715ff: jne 0x6716bb
  if (!zf) goto L_006716bb;
  // 0x671605: mov byte ptr [ebp - 0x41], 0x59
  W8((uint32_t)(ebp+0xffffffbfu),0x59u);
  // 0x671609: jmp 0x6716bb
  goto L_006716bb;
L_0067160e:;
  // 0x67160e: mov byte ptr [ebp - 0x41], 0x79
  W8((uint32_t)(ebp+0xffffffbfu),0x79u);
  // 0x671612: jmp 0x6716bb
  goto L_006716bb;
L_00671617:;
  // 0x671617: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67161a: cmp dword ptr [eax + 8], 0xb
  { uint32_t a=R32((uint32_t)(eax+0x8u)), b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67161e: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x671621: jg 0x67162b
  if (((int32_t)fa>(int32_t)fb)) goto L_0067162b;
  // 0x671623: mov eax, dword ptr [eax + 0x98]
  eax=(uint32_t)(R32((uint32_t)(eax+0x98u)));
  // 0x671629: jmp 0x671631
  goto L_00671631;
L_0067162b:;
  // 0x67162b: mov eax, dword ptr [eax + 0x9c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x9cu)));
L_00671631:;
  // 0x671631: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671633: jle 0x671670
  if (((fr==0||((fr>>31)&1u)))) goto L_00671670;
L_00671635:;
  // 0x671635: cmp dword ptr [edi], 0
  { uint32_t a=R32((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671638: jbe 0x671670
  if ((fa<=fb)) goto L_00671670;
  // 0x67163a: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x67163c: movzx edx, cl
  edx=(uint32_t)((ecx&0xffu));
  // 0x67163f: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x671642: mov ebx, dword ptr [ebx + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x48u)));
  // 0x671645: test byte ptr [ebx + edx*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(ebx+edx*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67164a: je 0x67165c
  if ((fr==0)) goto L_0067165c;
  // 0x67164c: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x67164e: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671651: jbe 0x67165c
  if ((fa<=fb)) goto L_0067165c;
  // 0x671653: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x671655: mov byte ptr [edx], cl
  W8((uint32_t)(edx),(ecx&0xffu));
  // 0x671657: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x671659: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67165a: dec dword ptr [edi]
  { uint32_t a=R32((uint32_t)(edi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_0067165c:;
  // 0x67165c: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67165e: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x671660: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x671662: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x671664: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671665: dec dword ptr [edi]
  { uint32_t a=R32((uint32_t)(edi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
  // 0x671667: dec dword ptr [ebp - 0x4c]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffb4u),r); }
  // 0x67166a: cmp dword ptr [ebp - 0x4c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffb4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67166e: jg 0x671635
  if (((int32_t)fa>(int32_t)fb)) goto L_00671635;
L_00671670:;
  // 0x671670: mov ebx, dword ptr [ebp - 0x40]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x671673: jmp 0x671707
  goto L_00671707;
L_00671678:;
  // 0x671678: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67167a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67167b: je 0x671682
  if (zf) goto L_00671682;
  // 0x67167d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67167e: je 0x671689
  if (zf) goto L_00671689;
  // 0x671680: jmp 0x6716bb
  goto L_006716bb;
L_00671682:;
  // 0x671682: mov dword ptr [ebp - 0x48], 1
  W32((uint32_t)(ebp+0xffffffb8u),0x1u);
L_00671689:;
  // 0x671689: mov byte ptr [ebp - 0x41], 0x53
  W8((uint32_t)(ebp+0xffffffbfu),0x53u);
  // 0x67168d: jmp 0x6716bb
  goto L_006716bb;
L_0067168f:;
  // 0x67168f: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x671691: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x671692: je 0x671699
  if (zf) goto L_00671699;
  // 0x671694: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x671695: je 0x6716a0
  if (zf) goto L_006716a0;
  // 0x671697: jmp 0x6716bb
  goto L_006716bb;
L_00671699:;
  // 0x671699: mov dword ptr [ebp - 0x48], 1
  W32((uint32_t)(ebp+0xffffffb8u),0x1u);
L_006716a0:;
  // 0x6716a0: mov byte ptr [ebp - 0x41], 0x4d
  W8((uint32_t)(ebp+0xffffffbfu),0x4du);
  // 0x6716a4: jmp 0x6716bb
  goto L_006716bb;
L_006716a6:;
  // 0x6716a6: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6716a8: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6716a9: je 0x6716b0
  if (zf) goto L_006716b0;
  // 0x6716ab: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6716ac: je 0x6716b7
  if (zf) goto L_006716b7;
  // 0x6716ae: jmp 0x6716bb
  goto L_006716bb;
L_006716b0:;
  // 0x6716b0: mov dword ptr [ebp - 0x48], 1
  W32((uint32_t)(ebp+0xffffffb8u),0x1u);
L_006716b7:;
  // 0x6716b7: mov byte ptr [ebp - 0x41], 0x49
  W8((uint32_t)(ebp+0xffffffbfu),0x49u);
L_006716bb:;
  // 0x6716bb: mov al, byte ptr [ebp - 0x41]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffbfu)))&0xffu);
  // 0x6716be: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6716c0: je 0x6716dc
  if ((fr==0)) goto L_006716dc;
  // 0x6716c2: push dword ptr [ebp - 0x48]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffb8u)); esp-=4; W32(esp,v); }
  // 0x6716c5: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x6716c8: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6716cb: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x6716cd: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6716cf: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6716d2: call 0x6710c8
  esp-=4; W32(esp,0x6716d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006710c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6716d7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6716da: jmp 0x671670
  goto L_00671670;
L_006716dc:;
  // 0x6716dc: mov al, byte ptr [ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x6716de: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x6716e1: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6716e4: mov edx, dword ptr [edx + 0x48]
  edx=(uint32_t)(R32((uint32_t)(edx+0x48u)));
  // 0x6716e7: test byte ptr [edx + ecx*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(edx+ecx*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6716ec: je 0x6716fc
  if ((fr==0)) goto L_006716fc;
  // 0x6716ee: cmp dword ptr [edi], 1
  { uint32_t a=R32((uint32_t)(edi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6716f1: jbe 0x6716fc
  if ((fa<=fb)) goto L_006716fc;
  // 0x6716f3: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6716f5: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x6716f7: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x6716f9: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6716fa: dec dword ptr [edi]
  { uint32_t a=R32((uint32_t)(edi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_006716fc:;
  // 0x6716fc: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6716fe: mov cl, byte ptr [ebx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x671700: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x671702: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x671704: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x671705: dec dword ptr [edi]
  { uint32_t a=R32((uint32_t)(edi)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi),r); }
L_00671707:;
  // 0x671707: mov cl, byte ptr [ebx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x671709: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67170b: jne 0x671470
  if ((fr!=0)) goto L_00671470;
L_00671711:;
  // 0x671711: lea esp, [ebp - 0x58]
  esp=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x671714: call 0x6695fb
  esp-=4; W32(esp,0x671719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671719: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067171a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67171a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67171b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x67171d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67171e: mov edi, dword ptr [ebp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x671721: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671723: jne 0x67172b
  if ((fr!=0)) goto L_0067172b;
  // 0x671725: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x671728: mov edi, dword ptr [eax + 0x4c]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
L_0067172b:;
  // 0x67172b: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x67172e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671730: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x671733: jbe 0x6717b9
  if ((fr==0)) goto L_006717b9;
  // 0x671739: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67173a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67173b: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
L_0067173e:;
  // 0x67173e: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x671740: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x671742: je 0x6717a3
  if ((fr==0)) goto L_006717a3;
  // 0x671744: cmp al, 0x25
  { uint32_t a=(eax&0xffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671746: je 0x67177a
  if ((fa==fb)) goto L_0067177a;
  // 0x671748: mov edx, dword ptr [0x72a040]
  edx=(uint32_t)(R32((uint32_t)(0x72a040u)));
  // 0x67174e: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x671751: test byte ptr [edx + ecx*2 + 1], 0x80
  { uint32_t r=R8((uint32_t)(edx+ecx*2u+0x1u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x671756: je 0x67176a
  if ((fr==0)) goto L_0067176a;
  // 0x671758: cmp dword ptr [ebp + 0x1c], 1
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67175c: jbe 0x67176a
  if ((fa<=fb)) goto L_0067176a;
  // 0x67175e: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x671761: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x671763: inc dword ptr [ebp + 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x671766: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x671767: dec dword ptr [ebp + 0x1c]
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x1cu),r); }
L_0067176a:;
  // 0x67176a: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x67176c: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x67176f: mov byte ptr [ecx], al
  W8((uint32_t)(ecx),(eax&0xffu));
  // 0x671771: inc dword ptr [ebp + 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x671774: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x671775: dec dword ptr [ebp + 0x1c]
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x1cu),r); }
  // 0x671778: jmp 0x67179d
  goto L_0067179d;
L_0067177a:;
  // 0x67177a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67177b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67177d: cmp byte ptr [esi], 0x23
  { uint32_t a=R8((uint32_t)(esi)), b=0x23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671780: jne 0x671784
  if ((fa!=fb)) goto L_00671784;
  // 0x671782: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671783: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00671784:;
  // 0x671784: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x671787: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671788: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x67178a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67178b: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x67178e: lea ebx, [ebp + 0x1c]
  ebx=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x671791: lea ecx, [ebp + 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x671794: call 0x6710c8
  esp-=4; W32(esp,0x671799u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006710c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671799: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67179c: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0067179d:;
  // 0x67179d: cmp dword ptr [ebp + 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6717a1: ja 0x67173e
  if ((fa>fb)) goto L_0067173e;
L_006717a3:;
  // 0x6717a3: cmp dword ptr [ebp + 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6717a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6717a8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6717a9: jbe 0x6717b9
  if ((fa<=fb)) goto L_006717b9;
  // 0x6717ab: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6717ae: and byte ptr [eax], 0
  { uint32_t r=R8((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x6717b1: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6717b4: sub eax, dword ptr [ebp + 0x1c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6717b7: jmp 0x6717bb
  goto L_006717bb;
L_006717b9:;
  // 0x6717b9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006717bb:;
  // 0x6717bb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6717bc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6717bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006717be(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6717be: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6717bf: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6717c1: call 0x667a7f
  esp-=4; W32(esp,0x6717c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6717c6: mov eax, dword ptr [eax + 0x64]
  eax=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x6717c9: cmp eax, dword ptr [0x72952c]
  { uint32_t a=eax, b=R32((uint32_t)(0x72952cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6717cf: je 0x6717d6
  if ((fa==fb)) goto L_006717d6;
  // 0x6717d1: call 0x66649c
  esp-=4; W32(esp,0x6717d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066649c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006717d6:;
  // 0x6717d6: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x6717d9: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6717dc: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6717df: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6717e2: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6717e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6717e6: call 0x67171a
  esp-=4; W32(esp,0x6717ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067171a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6717eb: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6717ee: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6717ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00671811(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x671811: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x671812: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x671814: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x671815: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x671816: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671818: movzx eax, word ptr [0x70e9ac2]
  eax=(uint32_t)(R16((uint32_t)(0x70e9ac2u)));
  // 0x67181f: movzx ecx, word ptr [0x70e9ac4]
  ecx=(uint32_t)(R16((uint32_t)(0x70e9ac4u)));
  // 0x671826: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x671829: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x67182c: jne 0x671833
  if ((fr!=0)) goto L_00671833;
  // 0x67182e: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671831: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x671832: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00671833:;
  // 0x671833: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671834: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x671835: lea ecx, [esi + 4]
  ecx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x671838: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x671839: push 0x31
  { uint32_t v=0x31u; esp-=4; W32(esp,v); }
  // 0x67183b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67183d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67183e: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67183f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671840: call 0x675e7e
  esp-=4; W32(esp,0x671845u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671845: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x671847: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x67184a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67184b: push 0x32
  { uint32_t v=0x32u; esp-=4; W32(esp,v); }
  // 0x67184d: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671850: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671851: call 0x675e7e
  esp-=4; W32(esp,0x671856u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671856: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671858: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x67185b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67185c: push 0x33
  { uint32_t v=0x33u; esp-=4; W32(esp,v); }
  // 0x67185e: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671861: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671862: call 0x675e7e
  esp-=4; W32(esp,0x671867u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671867: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671869: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x67186c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67186d: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x67186f: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671872: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671873: call 0x675e7e
  esp-=4; W32(esp,0x671878u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671878: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67187b: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67187d: lea eax, [esi + 0x14]
  eax=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x671880: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671881: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x671883: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671886: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671887: call 0x675e7e
  esp-=4; W32(esp,0x67188cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67188c: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67188e: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x671891: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671892: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x671894: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671897: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671898: call 0x675e7e
  esp-=4; W32(esp,0x67189du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67189d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67189e: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x6718a0: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6718a3: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6718a5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6718a6: call 0x675e7e
  esp-=4; W32(esp,0x6718abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6718ab: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6718ad: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x6718b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6718b1: push 0x2a
  { uint32_t v=0x2au; esp-=4; W32(esp,v); }
  // 0x6718b3: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6718b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6718b7: call 0x675e7e
  esp-=4; W32(esp,0x6718bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6718bc: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6718bf: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6718c1: lea eax, [esi + 0x24]
  eax=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x6718c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6718c5: push 0x2b
  { uint32_t v=0x2bu; esp-=4; W32(esp,v); }
  // 0x6718c7: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6718ca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6718cb: call 0x675e7e
  esp-=4; W32(esp,0x6718d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6718d0: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6718d2: lea eax, [esi + 0x28]
  eax=(uint32_t)((uint32_t)(esi+0x28u));
  // 0x6718d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6718d6: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x6718d8: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6718db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6718dc: call 0x675e7e
  esp-=4; W32(esp,0x6718e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6718e1: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6718e3: lea eax, [esi + 0x2c]
  eax=(uint32_t)((uint32_t)(esi+0x2cu));
  // 0x6718e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6718e7: push 0x2d
  { uint32_t v=0x2du; esp-=4; W32(esp,v); }
  // 0x6718e9: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6718ec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6718ed: call 0x675e7e
  esp-=4; W32(esp,0x6718f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6718f2: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6718f4: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x6718f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6718f8: push 0x2e
  { uint32_t v=0x2eu; esp-=4; W32(esp,v); }
  // 0x6718fa: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6718fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6718fe: call 0x675e7e
  esp-=4; W32(esp,0x671903u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671903: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x671906: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671908: lea eax, [esi + 0x34]
  eax=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x67190b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67190c: push 0x2f
  { uint32_t v=0x2fu; esp-=4; W32(esp,v); }
  // 0x67190e: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671911: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671912: call 0x675e7e
  esp-=4; W32(esp,0x671917u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671917: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671919: lea eax, [esi + 0x1c]
  eax=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x67191c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67191d: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x67191f: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671922: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671923: call 0x675e7e
  esp-=4; W32(esp,0x671928u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671928: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67192a: lea eax, [esi + 0x38]
  eax=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x67192d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67192e: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x671930: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671933: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671934: call 0x675e7e
  esp-=4; W32(esp,0x671939u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671939: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67193b: lea eax, [esi + 0x3c]
  eax=(uint32_t)((uint32_t)(esi+0x3cu));
  // 0x67193e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67193f: push 0x45
  { uint32_t v=0x45u; esp-=4; W32(esp,v); }
  // 0x671941: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671944: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671945: call 0x675e7e
  esp-=4; W32(esp,0x67194au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67194a: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67194d: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67194f: lea eax, [esi + 0x40]
  eax=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x671952: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671953: push 0x46
  { uint32_t v=0x46u; esp-=4; W32(esp,v); }
  // 0x671955: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671958: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671959: call 0x675e7e
  esp-=4; W32(esp,0x67195eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67195e: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671960: lea eax, [esi + 0x44]
  eax=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x671963: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671964: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x671966: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671969: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67196a: call 0x675e7e
  esp-=4; W32(esp,0x67196fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67196f: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671971: lea eax, [esi + 0x48]
  eax=(uint32_t)((uint32_t)(esi+0x48u));
  // 0x671974: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671975: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x671977: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x67197a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67197b: call 0x675e7e
  esp-=4; W32(esp,0x671980u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671980: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671982: lea eax, [esi + 0x4c]
  eax=(uint32_t)((uint32_t)(esi+0x4cu));
  // 0x671985: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671986: push 0x49
  { uint32_t v=0x49u; esp-=4; W32(esp,v); }
  // 0x671988: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x67198b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67198c: call 0x675e7e
  esp-=4; W32(esp,0x671991u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671991: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x671994: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671996: lea eax, [esi + 0x50]
  eax=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x671999: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67199a: push 0x4a
  { uint32_t v=0x4au; esp-=4; W32(esp,v); }
  // 0x67199c: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x67199f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6719a0: call 0x675e7e
  esp-=4; W32(esp,0x6719a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6719a5: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6719a7: lea eax, [esi + 0x54]
  eax=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x6719aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6719ab: push 0x4b
  { uint32_t v=0x4bu; esp-=4; W32(esp,v); }
  // 0x6719ad: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6719b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6719b1: call 0x675e7e
  esp-=4; W32(esp,0x6719b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6719b6: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6719b8: lea eax, [esi + 0x58]
  eax=(uint32_t)((uint32_t)(esi+0x58u));
  // 0x6719bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6719bc: push 0x4c
  { uint32_t v=0x4cu; esp-=4; W32(esp,v); }
  // 0x6719be: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6719c1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6719c2: call 0x675e7e
  esp-=4; W32(esp,0x6719c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6719c7: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6719c9: lea eax, [esi + 0x5c]
  eax=(uint32_t)((uint32_t)(esi+0x5cu));
  // 0x6719cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6719cd: push 0x4d
  { uint32_t v=0x4du; esp-=4; W32(esp,v); }
  // 0x6719cf: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6719d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6719d3: call 0x675e7e
  esp-=4; W32(esp,0x6719d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6719d8: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6719db: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6719dd: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x6719e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6719e1: push 0x4e
  { uint32_t v=0x4eu; esp-=4; W32(esp,v); }
  // 0x6719e3: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6719e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6719e7: call 0x675e7e
  esp-=4; W32(esp,0x6719ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6719ec: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6719ee: lea eax, [esi + 0x64]
  eax=(uint32_t)((uint32_t)(esi+0x64u));
  // 0x6719f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6719f2: push 0x4f
  { uint32_t v=0x4fu; esp-=4; W32(esp,v); }
  // 0x6719f4: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x6719f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6719f8: call 0x675e7e
  esp-=4; W32(esp,0x6719fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6719fd: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6719ff: lea eax, [esi + 0x68]
  eax=(uint32_t)((uint32_t)(esi+0x68u));
  // 0x671a02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671a03: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x671a05: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671a08: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671a09: call 0x675e7e
  esp-=4; W32(esp,0x671a0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671a0e: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671a10: lea eax, [esi + 0x6c]
  eax=(uint32_t)((uint32_t)(esi+0x6cu));
  // 0x671a13: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671a14: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x671a16: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671a19: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671a1a: call 0x675e7e
  esp-=4; W32(esp,0x671a1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671a1f: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x671a22: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671a24: lea eax, [esi + 0x70]
  eax=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x671a27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671a28: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x671a2a: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671a2d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671a2e: call 0x675e7e
  esp-=4; W32(esp,0x671a33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671a33: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671a35: lea eax, [esi + 0x74]
  eax=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x671a38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671a39: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x671a3b: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671a3e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671a3f: call 0x675e7e
  esp-=4; W32(esp,0x671a44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671a44: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671a46: lea eax, [esi + 0x78]
  eax=(uint32_t)((uint32_t)(esi+0x78u));
  // 0x671a49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671a4a: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x671a4c: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671a4f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671a50: call 0x675e7e
  esp-=4; W32(esp,0x671a55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671a55: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671a57: lea eax, [esi + 0x7c]
  eax=(uint32_t)((uint32_t)(esi+0x7cu));
  // 0x671a5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671a5b: push 0x3d
  { uint32_t v=0x3du; esp-=4; W32(esp,v); }
  // 0x671a5d: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671a60: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671a61: call 0x675e7e
  esp-=4; W32(esp,0x671a66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671a66: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x671a69: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671a6b: lea eax, [esi + 0x80]
  eax=(uint32_t)((uint32_t)(esi+0x80u));
  // 0x671a71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671a72: push 0x3e
  { uint32_t v=0x3eu; esp-=4; W32(esp,v); }
  // 0x671a74: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671a77: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671a78: call 0x675e7e
  esp-=4; W32(esp,0x671a7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671a7d: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671a7f: lea eax, [esi + 0x84]
  eax=(uint32_t)((uint32_t)(esi+0x84u));
  // 0x671a85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671a86: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x671a88: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671a8b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671a8c: call 0x675e7e
  esp-=4; W32(esp,0x671a91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671a91: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671a93: lea eax, [esi + 0x88]
  eax=(uint32_t)((uint32_t)(esi+0x88u));
  // 0x671a99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671a9a: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x671a9c: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671a9f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671aa0: call 0x675e7e
  esp-=4; W32(esp,0x671aa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671aa5: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671aa7: lea eax, [esi + 0x8c]
  eax=(uint32_t)((uint32_t)(esi+0x8cu));
  // 0x671aad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671aae: push 0x41
  { uint32_t v=0x41u; esp-=4; W32(esp,v); }
  // 0x671ab0: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671ab3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671ab4: call 0x675e7e
  esp-=4; W32(esp,0x671ab9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671ab9: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x671abc: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671abe: lea eax, [esi + 0x90]
  eax=(uint32_t)((uint32_t)(esi+0x90u));
  // 0x671ac4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671ac5: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x671ac7: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671aca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671acb: call 0x675e7e
  esp-=4; W32(esp,0x671ad0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671ad0: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671ad2: lea eax, [esi + 0x94]
  eax=(uint32_t)((uint32_t)(esi+0x94u));
  // 0x671ad8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671ad9: push 0x43
  { uint32_t v=0x43u; esp-=4; W32(esp,v); }
  // 0x671adb: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671ade: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671adf: call 0x675e7e
  esp-=4; W32(esp,0x671ae4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671ae4: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671ae6: lea eax, [esi + 0x98]
  eax=(uint32_t)((uint32_t)(esi+0x98u));
  // 0x671aec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671aed: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x671aef: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671af2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671af3: call 0x675e7e
  esp-=4; W32(esp,0x671af8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671af8: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671afa: lea eax, [esi + 0x9c]
  eax=(uint32_t)((uint32_t)(esi+0x9cu));
  // 0x671b00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671b01: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x671b03: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x671b06: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671b07: call 0x675e7e
  esp-=4; W32(esp,0x671b0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671b0c: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x671b0f: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671b11: lea eax, [esi + 0xa0]
  eax=(uint32_t)((uint32_t)(esi+0xa0u));
  // 0x671b17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671b18: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x671b1a: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x671b1d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671b1e: call 0x675e7e
  esp-=4; W32(esp,0x671b23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671b23: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671b25: lea eax, [esi + 0xa4]
  eax=(uint32_t)((uint32_t)(esi+0xa4u));
  // 0x671b2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671b2c: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x671b2e: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x671b31: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671b32: call 0x675e7e
  esp-=4; W32(esp,0x671b37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671b37: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671b39: lea eax, [esi + 0xa8]
  eax=(uint32_t)((uint32_t)(esi+0xa8u));
  // 0x671b3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671b40: push 0x1003
  { uint32_t v=0x1003u; esp-=4; W32(esp,v); }
  // 0x671b45: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x671b48: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671b49: call 0x675e7e
  esp-=4; W32(esp,0x671b4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671b4e: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x671b51: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671b53: lea eax, [esi + 0xb0]
  eax=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x671b59: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671b5a: push 0x1009
  { uint32_t v=0x1009u; esp-=4; W32(esp,v); }
  // 0x671b5f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671b60: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x671b62: call 0x675e7e
  esp-=4; W32(esp,0x671b67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671b67: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x671b6a: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x671b6c: mov dword ptr [esi + 0xac], ebx
  W32((uint32_t)(esi+0xacu),ebx);
  // 0x671b72: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x671b74: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x671b75: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x671b76: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x671b77: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00671b78(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x671b78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671b79: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x671b7d: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671b7f: je 0x671d06
  if ((fr==0)) goto L_00671d06;
  // 0x671b85: push dword ptr [esi + 4]
  { uint32_t v=R32((uint32_t)(esi+0x4u)); esp-=4; W32(esp,v); }
  // 0x671b88: call 0x662832
  esp-=4; W32(esp,0x671b8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671b8d: push dword ptr [esi + 8]
  { uint32_t v=R32((uint32_t)(esi+0x8u)); esp-=4; W32(esp,v); }
  // 0x671b90: call 0x662832
  esp-=4; W32(esp,0x671b95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671b95: push dword ptr [esi + 0xc]
  { uint32_t v=R32((uint32_t)(esi+0xcu)); esp-=4; W32(esp,v); }
  // 0x671b98: call 0x662832
  esp-=4; W32(esp,0x671b9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671b9d: push dword ptr [esi + 0x10]
  { uint32_t v=R32((uint32_t)(esi+0x10u)); esp-=4; W32(esp,v); }
  // 0x671ba0: call 0x662832
  esp-=4; W32(esp,0x671ba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671ba5: push dword ptr [esi + 0x14]
  { uint32_t v=R32((uint32_t)(esi+0x14u)); esp-=4; W32(esp,v); }
  // 0x671ba8: call 0x662832
  esp-=4; W32(esp,0x671badu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671bad: push dword ptr [esi + 0x18]
  { uint32_t v=R32((uint32_t)(esi+0x18u)); esp-=4; W32(esp,v); }
  // 0x671bb0: call 0x662832
  esp-=4; W32(esp,0x671bb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671bb5: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x671bb7: call 0x662832
  esp-=4; W32(esp,0x671bbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671bbc: push dword ptr [esi + 0x20]
  { uint32_t v=R32((uint32_t)(esi+0x20u)); esp-=4; W32(esp,v); }
  // 0x671bbf: call 0x662832
  esp-=4; W32(esp,0x671bc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671bc4: push dword ptr [esi + 0x24]
  { uint32_t v=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,v); }
  // 0x671bc7: call 0x662832
  esp-=4; W32(esp,0x671bccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671bcc: push dword ptr [esi + 0x28]
  { uint32_t v=R32((uint32_t)(esi+0x28u)); esp-=4; W32(esp,v); }
  // 0x671bcf: call 0x662832
  esp-=4; W32(esp,0x671bd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671bd4: push dword ptr [esi + 0x2c]
  { uint32_t v=R32((uint32_t)(esi+0x2cu)); esp-=4; W32(esp,v); }
  // 0x671bd7: call 0x662832
  esp-=4; W32(esp,0x671bdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671bdc: push dword ptr [esi + 0x30]
  { uint32_t v=R32((uint32_t)(esi+0x30u)); esp-=4; W32(esp,v); }
  // 0x671bdf: call 0x662832
  esp-=4; W32(esp,0x671be4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671be4: push dword ptr [esi + 0x34]
  { uint32_t v=R32((uint32_t)(esi+0x34u)); esp-=4; W32(esp,v); }
  // 0x671be7: call 0x662832
  esp-=4; W32(esp,0x671becu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671bec: push dword ptr [esi + 0x1c]
  { uint32_t v=R32((uint32_t)(esi+0x1cu)); esp-=4; W32(esp,v); }
  // 0x671bef: call 0x662832
  esp-=4; W32(esp,0x671bf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671bf4: push dword ptr [esi + 0x38]
  { uint32_t v=R32((uint32_t)(esi+0x38u)); esp-=4; W32(esp,v); }
  // 0x671bf7: call 0x662832
  esp-=4; W32(esp,0x671bfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671bfc: push dword ptr [esi + 0x3c]
  { uint32_t v=R32((uint32_t)(esi+0x3cu)); esp-=4; W32(esp,v); }
  // 0x671bff: call 0x662832
  esp-=4; W32(esp,0x671c04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c04: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x671c07: push dword ptr [esi + 0x40]
  { uint32_t v=R32((uint32_t)(esi+0x40u)); esp-=4; W32(esp,v); }
  // 0x671c0a: call 0x662832
  esp-=4; W32(esp,0x671c0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c0f: push dword ptr [esi + 0x44]
  { uint32_t v=R32((uint32_t)(esi+0x44u)); esp-=4; W32(esp,v); }
  // 0x671c12: call 0x662832
  esp-=4; W32(esp,0x671c17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c17: push dword ptr [esi + 0x48]
  { uint32_t v=R32((uint32_t)(esi+0x48u)); esp-=4; W32(esp,v); }
  // 0x671c1a: call 0x662832
  esp-=4; W32(esp,0x671c1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c1f: push dword ptr [esi + 0x4c]
  { uint32_t v=R32((uint32_t)(esi+0x4cu)); esp-=4; W32(esp,v); }
  // 0x671c22: call 0x662832
  esp-=4; W32(esp,0x671c27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c27: push dword ptr [esi + 0x50]
  { uint32_t v=R32((uint32_t)(esi+0x50u)); esp-=4; W32(esp,v); }
  // 0x671c2a: call 0x662832
  esp-=4; W32(esp,0x671c2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c2f: push dword ptr [esi + 0x54]
  { uint32_t v=R32((uint32_t)(esi+0x54u)); esp-=4; W32(esp,v); }
  // 0x671c32: call 0x662832
  esp-=4; W32(esp,0x671c37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c37: push dword ptr [esi + 0x58]
  { uint32_t v=R32((uint32_t)(esi+0x58u)); esp-=4; W32(esp,v); }
  // 0x671c3a: call 0x662832
  esp-=4; W32(esp,0x671c3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c3f: push dword ptr [esi + 0x5c]
  { uint32_t v=R32((uint32_t)(esi+0x5cu)); esp-=4; W32(esp,v); }
  // 0x671c42: call 0x662832
  esp-=4; W32(esp,0x671c47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c47: push dword ptr [esi + 0x60]
  { uint32_t v=R32((uint32_t)(esi+0x60u)); esp-=4; W32(esp,v); }
  // 0x671c4a: call 0x662832
  esp-=4; W32(esp,0x671c4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c4f: push dword ptr [esi + 0x64]
  { uint32_t v=R32((uint32_t)(esi+0x64u)); esp-=4; W32(esp,v); }
  // 0x671c52: call 0x662832
  esp-=4; W32(esp,0x671c57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c57: push dword ptr [esi + 0x68]
  { uint32_t v=R32((uint32_t)(esi+0x68u)); esp-=4; W32(esp,v); }
  // 0x671c5a: call 0x662832
  esp-=4; W32(esp,0x671c5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c5f: push dword ptr [esi + 0x6c]
  { uint32_t v=R32((uint32_t)(esi+0x6cu)); esp-=4; W32(esp,v); }
  // 0x671c62: call 0x662832
  esp-=4; W32(esp,0x671c67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c67: push dword ptr [esi + 0x70]
  { uint32_t v=R32((uint32_t)(esi+0x70u)); esp-=4; W32(esp,v); }
  // 0x671c6a: call 0x662832
  esp-=4; W32(esp,0x671c6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c6f: push dword ptr [esi + 0x74]
  { uint32_t v=R32((uint32_t)(esi+0x74u)); esp-=4; W32(esp,v); }
  // 0x671c72: call 0x662832
  esp-=4; W32(esp,0x671c77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c77: push dword ptr [esi + 0x78]
  { uint32_t v=R32((uint32_t)(esi+0x78u)); esp-=4; W32(esp,v); }
  // 0x671c7a: call 0x662832
  esp-=4; W32(esp,0x671c7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c7f: push dword ptr [esi + 0x7c]
  { uint32_t v=R32((uint32_t)(esi+0x7cu)); esp-=4; W32(esp,v); }
  // 0x671c82: call 0x662832
  esp-=4; W32(esp,0x671c87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c87: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x671c8a: push dword ptr [esi + 0x80]
  { uint32_t v=R32((uint32_t)(esi+0x80u)); esp-=4; W32(esp,v); }
  // 0x671c90: call 0x662832
  esp-=4; W32(esp,0x671c95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671c95: push dword ptr [esi + 0x84]
  { uint32_t v=R32((uint32_t)(esi+0x84u)); esp-=4; W32(esp,v); }
  // 0x671c9b: call 0x662832
  esp-=4; W32(esp,0x671ca0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671ca0: push dword ptr [esi + 0x88]
  { uint32_t v=R32((uint32_t)(esi+0x88u)); esp-=4; W32(esp,v); }
  // 0x671ca6: call 0x662832
  esp-=4; W32(esp,0x671cabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671cab: push dword ptr [esi + 0x8c]
  { uint32_t v=R32((uint32_t)(esi+0x8cu)); esp-=4; W32(esp,v); }
  // 0x671cb1: call 0x662832
  esp-=4; W32(esp,0x671cb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671cb6: push dword ptr [esi + 0x90]
  { uint32_t v=R32((uint32_t)(esi+0x90u)); esp-=4; W32(esp,v); }
  // 0x671cbc: call 0x662832
  esp-=4; W32(esp,0x671cc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671cc1: push dword ptr [esi + 0x94]
  { uint32_t v=R32((uint32_t)(esi+0x94u)); esp-=4; W32(esp,v); }
  // 0x671cc7: call 0x662832
  esp-=4; W32(esp,0x671cccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671ccc: push dword ptr [esi + 0x98]
  { uint32_t v=R32((uint32_t)(esi+0x98u)); esp-=4; W32(esp,v); }
  // 0x671cd2: call 0x662832
  esp-=4; W32(esp,0x671cd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671cd7: push dword ptr [esi + 0x9c]
  { uint32_t v=R32((uint32_t)(esi+0x9cu)); esp-=4; W32(esp,v); }
  // 0x671cdd: call 0x662832
  esp-=4; W32(esp,0x671ce2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671ce2: push dword ptr [esi + 0xa0]
  { uint32_t v=R32((uint32_t)(esi+0xa0u)); esp-=4; W32(esp,v); }
  // 0x671ce8: call 0x662832
  esp-=4; W32(esp,0x671cedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671ced: push dword ptr [esi + 0xa4]
  { uint32_t v=R32((uint32_t)(esi+0xa4u)); esp-=4; W32(esp,v); }
  // 0x671cf3: call 0x662832
  esp-=4; W32(esp,0x671cf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671cf8: push dword ptr [esi + 0xa8]
  { uint32_t v=R32((uint32_t)(esi+0xa8u)); esp-=4; W32(esp,v); }
  // 0x671cfe: call 0x662832
  esp-=4; W32(esp,0x671d03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671d03: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00671d06:;
  // 0x671d06: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x671d07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00671d08(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x671d08: cmp dword ptr [0x70e9a94], 0
  { uint32_t a=R32((uint32_t)(0x70e9a94u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671d0f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671d10: je 0x671d52
  if ((fa==fb)) goto L_00671d52;
  // 0x671d12: push 0xb8
  { uint32_t v=0xb8u; esp-=4; W32(esp,v); }
  // 0x671d17: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x671d19: call 0x663daf
  esp-=4; W32(esp,0x671d1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671d1e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x671d20: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671d22: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671d23: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671d24: jne 0x671d2b
  if ((fr!=0)) goto L_00671d2b;
L_00671d26:;
  // 0x671d26: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671d28: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671d29: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x671d2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00671d2b:;
  // 0x671d2b: call 0x671811
  esp-=4; W32(esp,0x671d30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00671811(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671d30: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671d32: je 0x671d44
  if ((fr==0)) goto L_00671d44;
  // 0x671d34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671d35: call 0x671b78
  esp-=4; W32(esp,0x671d3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00671b78(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671d3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671d3b: call 0x662832
  esp-=4; W32(esp,0x671d40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671d40: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671d41: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671d42: jmp 0x671d26
  goto L_00671d26;
L_00671d44:;
  // 0x671d44: mov dword ptr [0x72a170], esi
  W32((uint32_t)(0x72a170u),esi);
  // 0x671d4a: mov dword ptr [0x70e9a54], esi
  W32((uint32_t)(0x70e9a54u),esi);
  // 0x671d50: jmp 0x671d63
  goto L_00671d63;
L_00671d52:;
  // 0x671d52: and dword ptr [0x70e9a54], 0
  { uint32_t r=R32((uint32_t)(0x70e9a54u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a54u),r); }
  // 0x671d59: mov dword ptr [0x72a170], 0x72a178
  W32((uint32_t)(0x72a170u),0x72a178u);
L_00671d63:;
  // 0x671d63: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671d65: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x671d66: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00671d9a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x671d9a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671d9b: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x671d9f: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671da1: je 0x671df7
  if ((fr==0)) goto L_00671df7;
  // 0x671da3: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x671da5: mov ecx, dword ptr [0x72a264]
  ecx=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x671dab: cmp eax, dword ptr [ecx]
  { uint32_t a=eax, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671dad: je 0x671dbe
  if ((fa==fb)) goto L_00671dbe;
  // 0x671daf: cmp eax, dword ptr [0x72a234]
  { uint32_t a=eax, b=R32((uint32_t)(0x72a234u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671db5: je 0x671dbe
  if ((fa==fb)) goto L_00671dbe;
  // 0x671db7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671db8: call 0x662832
  esp-=4; W32(esp,0x671dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671dbd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00671dbe:;
  // 0x671dbe: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x671dc1: mov ecx, dword ptr [0x72a264]
  ecx=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x671dc7: cmp eax, dword ptr [ecx + 4]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671dca: je 0x671ddb
  if ((fa==fb)) goto L_00671ddb;
  // 0x671dcc: cmp eax, dword ptr [0x72a238]
  { uint32_t a=eax, b=R32((uint32_t)(0x72a238u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671dd2: je 0x671ddb
  if ((fa==fb)) goto L_00671ddb;
  // 0x671dd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671dd5: call 0x662832
  esp-=4; W32(esp,0x671ddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671dda: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00671ddb:;
  // 0x671ddb: mov esi, dword ptr [esi + 8]
  esi=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x671dde: mov eax, dword ptr [0x72a264]
  eax=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x671de3: cmp esi, dword ptr [eax + 8]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671de6: je 0x671df7
  if ((fa==fb)) goto L_00671df7;
  // 0x671de8: cmp esi, dword ptr [0x72a23c]
  { uint32_t a=esi, b=R32((uint32_t)(0x72a23cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671dee: je 0x671df7
  if ((fa==fb)) goto L_00671df7;
  // 0x671df0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671df1: call 0x662832
  esp-=4; W32(esp,0x671df6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671df6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00671df7:;
  // 0x671df7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x671df8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00671df9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x671df9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x671dfa: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x671dfc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x671dfd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x671dfe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671dff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671e00: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x671e02: cmp dword ptr [0x70e9a90], esi
  { uint32_t a=R32((uint32_t)(0x70e9a90u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671e08: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x671e09: jne 0x671e5a
  if ((fa!=fb)) goto L_00671e5a;
  // 0x671e0b: cmp dword ptr [0x70e9a8c], esi
  { uint32_t a=R32((uint32_t)(0x70e9a8cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671e11: jne 0x671e5a
  if ((fa!=fb)) goto L_00671e5a;
  // 0x671e13: mov eax, dword ptr [0x71788e0]
  eax=(uint32_t)(R32((uint32_t)(0x71788e0u)));
  // 0x671e18: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671e1a: je 0x671e3e
  if ((fa==fb)) goto L_00671e3e;
  // 0x671e1c: cmp dword ptr [eax], esi
  { uint32_t a=R32((uint32_t)(eax)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671e1e: jne 0x671e3e
  if ((fa!=fb)) goto L_00671e3e;
  // 0x671e20: mov ecx, dword ptr [0x72952c]
  ecx=(uint32_t)(R32((uint32_t)(0x72952cu)));
  // 0x671e26: cmp eax, dword ptr [ecx + 0x2c]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x2cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671e29: je 0x671e3e
  if ((fa==fb)) goto L_00671e3e;
  // 0x671e2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671e2c: call 0x662832
  esp-=4; W32(esp,0x671e31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671e31: push dword ptr [0x70e9a58]
  { uint32_t v=R32((uint32_t)(0x70e9a58u)); esp-=4; W32(esp,v); }
  // 0x671e37: call 0x662832
  esp-=4; W32(esp,0x671e3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671e3c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671e3d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00671e3e:;
  // 0x671e3e: mov dword ptr [0x71788e4], esi
  W32((uint32_t)(0x71788e4u),esi);
  // 0x671e44: mov dword ptr [0x71788e0], esi
  W32((uint32_t)(0x71788e0u),esi);
  // 0x671e4a: mov ebx, 0x72a234
  ebx=(uint32_t)(0x72a234u);
  // 0x671e4f: mov dword ptr [0x70e9a58], esi
  W32((uint32_t)(0x70e9a58u),esi);
  // 0x671e55: jmp 0x671fa6
  goto L_00671fa6;
L_00671e5a:;
  // 0x671e5a: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x671e5c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x671e5e: call 0x663daf
  esp-=4; W32(esp,0x671e63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671e63: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x671e65: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671e67: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671e68: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671e69: je 0x671e90
  if ((fa==fb)) goto L_00671e90;
  // 0x671e6b: mov esi, dword ptr [0x72a264]
  esi=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x671e71: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x671e73: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671e74: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x671e76: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x671e78: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x671e7a: call 0x662f9b
  esp-=4; W32(esp,0x671e7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671e7f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x671e81: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671e83: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671e84: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x671e87: jne 0x671e98
  if ((fa!=fb)) goto L_00671e98;
  // 0x671e89: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671e8a: call 0x662832
  esp-=4; W32(esp,0x671e8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671e8f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00671e90:;
  // 0x671e90: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671e92: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671e93: jmp 0x671fc1
  goto L_00671fc1;
L_00671e98:;
  // 0x671e98: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x671e9a: cmp dword ptr [0x70e9a90], esi
  { uint32_t a=R32((uint32_t)(0x70e9a90u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671ea0: je 0x671f4f
  if ((fa==fb)) goto L_00671f4f;
  // 0x671ea6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x671ea8: call 0x662f9b
  esp-=4; W32(esp,0x671eadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671ead: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671eaf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671eb0: mov dword ptr [0x71788e4], eax
  W32((uint32_t)(0x71788e4u),eax);
  // 0x671eb5: jne 0x671ebc
  if ((fa!=fb)) goto L_00671ebc;
  // 0x671eb7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x671eb9: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x671eba: jmp 0x671f04
  goto L_00671f04;
L_00671ebc:;
  // 0x671ebc: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x671ebe: movzx esi, word ptr [0x70e9abe]
  esi=(uint32_t)(R16((uint32_t)(0x70e9abeu)));
  // 0x671ec5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671ec6: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x671ec8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671ec9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x671ecb: call 0x675e7e
  esp-=4; W32(esp,0x671ed0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671ed0: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x671ed3: lea eax, [ebx + 4]
  eax=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x671ed6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671ed7: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x671ed9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671eda: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x671edc: call 0x675e7e
  esp-=4; W32(esp,0x671ee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671ee1: or dword ptr [ebp - 4], eax
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x671ee4: lea edi, [ebx + 8]
  edi=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x671ee7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x671ee8: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x671eea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671eeb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x671eed: call 0x675e7e
  esp-=4; W32(esp,0x671ef2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671ef2: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x671ef5: or eax, dword ptr [ebp - 4]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xfffffffcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x671ef8: je 0x671f1b
  if ((fr==0)) goto L_00671f1b;
  // 0x671efa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671efb: call 0x671d9a
  esp-=4; W32(esp,0x671f00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00671d9a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671f00: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671f01: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00671f04:;
  // 0x671f04: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x671f05: call 0x662832
  esp-=4; W32(esp,0x671f0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671f0a: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x671f0d: call 0x662832
  esp-=4; W32(esp,0x671f12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671f12: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671f13: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671f14: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x671f16: jmp 0x671fc1
  goto L_00671fc1;
L_00671f1b:;
  // 0x671f1b: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x671f1d: jmp 0x671f31
  goto L_00671f31;
L_00671f1f:;
  // 0x671f1f: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x671f21: cmp cl, 0x30
  { uint32_t a=(ecx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671f24: jl 0x671f38
  if (((int8_t)fa<(int8_t)fb)) goto L_00671f38;
  // 0x671f26: cmp cl, 0x39
  { uint32_t a=(ecx&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671f29: jg 0x671f38
  if (((int8_t)fa>(int8_t)fb)) goto L_00671f38;
  // 0x671f2b: sub cl, 0x30
  { uint32_t a=(ecx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x671f2e: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
L_00671f30:;
  // 0x671f30: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00671f31:;
  // 0x671f31: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671f34: jne 0x671f1f
  if ((fa!=fb)) goto L_00671f1f;
  // 0x671f36: jmp 0x671f6c
  goto L_00671f6c;
L_00671f38:;
  // 0x671f38: cmp cl, 0x3b
  { uint32_t a=(ecx&0xffu), b=0x3bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671f3b: jne 0x671f30
  if ((fa!=fb)) goto L_00671f30;
  // 0x671f3d: mov esi, eax
  esi=(uint32_t)(eax);
L_00671f3f:;
  // 0x671f3f: lea edi, [esi + 1]
  edi=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x671f42: mov cl, byte ptr [edi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x671f44: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x671f46: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x671f48: cmp byte ptr [esi], 0
  { uint32_t a=R8((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671f4b: jne 0x671f3f
  if ((fa!=fb)) goto L_00671f3f;
  // 0x671f4d: jmp 0x671f31
  goto L_00671f31;
L_00671f4f:;
  // 0x671f4f: mov eax, dword ptr [0x72a234]
  eax=(uint32_t)(R32((uint32_t)(0x72a234u)));
  // 0x671f54: mov dword ptr [0x71788e4], esi
  W32((uint32_t)(0x71788e4u),esi);
  // 0x671f5a: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x671f5c: mov eax, dword ptr [0x72a238]
  eax=(uint32_t)(R32((uint32_t)(0x72a238u)));
  // 0x671f61: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x671f64: mov eax, dword ptr [0x72a23c]
  eax=(uint32_t)(R32((uint32_t)(0x72a23cu)));
  // 0x671f69: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
L_00671f6c:;
  // 0x671f6c: mov eax, dword ptr [0x71788e0]
  eax=(uint32_t)(R32((uint32_t)(0x71788e0u)));
  // 0x671f71: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x671f73: je 0x671f98
  if ((fr==0)) goto L_00671f98;
  // 0x671f75: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671f78: jne 0x671f98
  if ((fa!=fb)) goto L_00671f98;
  // 0x671f7a: mov ecx, dword ptr [0x72952c]
  ecx=(uint32_t)(R32((uint32_t)(0x72952cu)));
  // 0x671f80: cmp eax, dword ptr [ecx + 0x2c]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x2cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x671f83: je 0x671f98
  if ((fa==fb)) goto L_00671f98;
  // 0x671f85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x671f86: call 0x662832
  esp-=4; W32(esp,0x671f8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671f8b: push dword ptr [0x70e9a58]
  { uint32_t v=R32((uint32_t)(0x70e9a58u)); esp-=4; W32(esp,v); }
  // 0x671f91: call 0x662832
  esp-=4; W32(esp,0x671f96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x671f96: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x671f97: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00671f98:;
  // 0x671f98: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x671f9b: mov dword ptr [0x71788e0], eax
  W32((uint32_t)(0x71788e0u),eax);
  // 0x671fa0: mov dword ptr [0x70e9a58], ebx
  W32((uint32_t)(0x70e9a58u),ebx);
L_00671fa6:;
  // 0x671fa6: mov dword ptr [0x72a264], ebx
  W32((uint32_t)(0x72a264u),ebx);
  // 0x671fac: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x671fae: mov al, byte ptr [eax]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x671fb0: mov byte ptr [0x72a034], al
  W8((uint32_t)(0x72a034u),(eax&0xffu));
  // 0x671fb5: mov dword ptr [0x72a038], 1
  W32((uint32_t)(0x72a038u),0x1u);
  // 0x671fbf: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00671fc1:;
  // 0x671fc1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x671fc2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x671fc3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x671fc4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x671fc5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00671ff9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x671ff9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x671ffa: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x671ffe: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672000: je 0x6720d0
  if ((fr==0)) goto L_006720d0;
  // 0x672006: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x672009: mov ecx, dword ptr [0x72a264]
  ecx=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x67200f: cmp eax, dword ptr [ecx + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672012: je 0x672023
  if ((fa==fb)) goto L_00672023;
  // 0x672014: cmp eax, dword ptr [0x72a240]
  { uint32_t a=eax, b=R32((uint32_t)(0x72a240u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67201a: je 0x672023
  if ((fa==fb)) goto L_00672023;
  // 0x67201c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67201d: call 0x662832
  esp-=4; W32(esp,0x672022u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672022: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00672023:;
  // 0x672023: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x672026: mov ecx, dword ptr [0x72a264]
  ecx=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x67202c: cmp eax, dword ptr [ecx + 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67202f: je 0x672040
  if ((fa==fb)) goto L_00672040;
  // 0x672031: cmp eax, dword ptr [0x72a244]
  { uint32_t a=eax, b=R32((uint32_t)(0x72a244u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672037: je 0x672040
  if ((fa==fb)) goto L_00672040;
  // 0x672039: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67203a: call 0x662832
  esp-=4; W32(esp,0x67203fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67203f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00672040:;
  // 0x672040: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x672043: mov ecx, dword ptr [0x72a264]
  ecx=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x672049: cmp eax, dword ptr [ecx + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67204c: je 0x67205d
  if ((fa==fb)) goto L_0067205d;
  // 0x67204e: cmp eax, dword ptr [0x72a248]
  { uint32_t a=eax, b=R32((uint32_t)(0x72a248u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672054: je 0x67205d
  if ((fa==fb)) goto L_0067205d;
  // 0x672056: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672057: call 0x662832
  esp-=4; W32(esp,0x67205cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67205c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0067205d:;
  // 0x67205d: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x672060: mov ecx, dword ptr [0x72a264]
  ecx=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x672066: cmp eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672069: je 0x67207a
  if ((fa==fb)) goto L_0067207a;
  // 0x67206b: cmp eax, dword ptr [0x72a24c]
  { uint32_t a=eax, b=R32((uint32_t)(0x72a24cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672071: je 0x67207a
  if ((fa==fb)) goto L_0067207a;
  // 0x672073: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672074: call 0x662832
  esp-=4; W32(esp,0x672079u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672079: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0067207a:;
  // 0x67207a: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x67207d: mov ecx, dword ptr [0x72a264]
  ecx=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x672083: cmp eax, dword ptr [ecx + 0x1c]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672086: je 0x672097
  if ((fa==fb)) goto L_00672097;
  // 0x672088: cmp eax, dword ptr [0x72a250]
  { uint32_t a=eax, b=R32((uint32_t)(0x72a250u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67208e: je 0x672097
  if ((fa==fb)) goto L_00672097;
  // 0x672090: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672091: call 0x662832
  esp-=4; W32(esp,0x672096u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672096: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00672097:;
  // 0x672097: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x67209a: mov ecx, dword ptr [0x72a264]
  ecx=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x6720a0: cmp eax, dword ptr [ecx + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6720a3: je 0x6720b4
  if ((fa==fb)) goto L_006720b4;
  // 0x6720a5: cmp eax, dword ptr [0x72a254]
  { uint32_t a=eax, b=R32((uint32_t)(0x72a254u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6720ab: je 0x6720b4
  if ((fa==fb)) goto L_006720b4;
  // 0x6720ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6720ae: call 0x662832
  esp-=4; W32(esp,0x6720b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6720b3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006720b4:;
  // 0x6720b4: mov esi, dword ptr [esi + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x6720b7: mov eax, dword ptr [0x72a264]
  eax=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x6720bc: cmp esi, dword ptr [eax + 0x24]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x24u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6720bf: je 0x6720d0
  if ((fa==fb)) goto L_006720d0;
  // 0x6720c1: cmp esi, dword ptr [0x72a258]
  { uint32_t a=esi, b=R32((uint32_t)(0x72a258u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6720c7: je 0x6720d0
  if ((fa==fb)) goto L_006720d0;
  // 0x6720c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6720ca: call 0x662832
  esp-=4; W32(esp,0x6720cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6720cf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006720d0:;
  // 0x6720d0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6720d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006720d2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6720d2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6720d3: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6720d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6720d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6720d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6720d8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6720da: cmp dword ptr [0x70e9a8c], esi
  { uint32_t a=R32((uint32_t)(0x70e9a8cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6720e0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6720e1: jne 0x67210c
  if ((fa!=fb)) goto L_0067210c;
  // 0x6720e3: cmp dword ptr [0x70e9a90], esi
  { uint32_t a=R32((uint32_t)(0x70e9a90u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6720e9: jne 0x67210c
  if ((fa!=fb)) goto L_0067210c;
  // 0x6720eb: mov dword ptr [0x71788dc], esi
  W32((uint32_t)(0x71788dcu),esi);
  // 0x6720f1: mov dword ptr [0x71788e0], esi
  W32((uint32_t)(0x71788e0u),esi);
  // 0x6720f7: mov dword ptr [0x72a264], 0x72a234
  W32((uint32_t)(0x72a264u),0x72a234u);
  // 0x672101: mov dword ptr [0x70e9a58], esi
  W32((uint32_t)(0x70e9a58u),esi);
  // 0x672107: jmp 0x67230a
  goto L_0067230a;
L_0067210c:;
  // 0x67210c: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x67210e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x672110: call 0x663daf
  esp-=4; W32(esp,0x672115u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672115: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x672117: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672119: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67211a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67211b: je 0x67228a
  if ((fa==fb)) goto L_0067228a;
  // 0x672121: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x672123: call 0x662f9b
  esp-=4; W32(esp,0x672128u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672128: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x67212a: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67212c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67212d: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x672130: jne 0x67213e
  if ((fa!=fb)) goto L_0067213e;
  // 0x672132: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x672133: call 0x662832
  esp-=4; W32(esp,0x672138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00672138:;
  // 0x672138: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672139: jmp 0x67228a
  goto L_0067228a;
L_0067213e:;
  // 0x67213e: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x672140: cmp dword ptr [0x70e9a8c], esi
  { uint32_t a=R32((uint32_t)(0x70e9a8cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672146: je 0x6722c4
  if ((fa==fb)) goto L_006722c4;
  // 0x67214c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x67214e: call 0x662f9b
  esp-=4; W32(esp,0x672153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672153: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672155: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672156: mov dword ptr [0x71788dc], eax
  W32((uint32_t)(0x71788dcu),eax);
  // 0x67215b: jne 0x67216c
  if ((fa!=fb)) goto L_0067216c;
  // 0x67215d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67215e: call 0x662832
  esp-=4; W32(esp,0x672163u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672163: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x672164: call 0x662832
  esp-=4; W32(esp,0x672169u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672169: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67216a: jmp 0x672138
  goto L_00672138;
L_0067216c:;
  // 0x67216c: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x67216e: movzx esi, word ptr [0x70e9ab8]
  esi=(uint32_t)(R16((uint32_t)(0x70e9ab8u)));
  // 0x672175: lea eax, [ebx + 0xc]
  eax=(uint32_t)((uint32_t)(ebx+0xcu));
  // 0x672178: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672179: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x67217b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67217c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67217e: call 0x675e7e
  esp-=4; W32(esp,0x672183u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672183: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x672185: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x672188: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672189: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x67218b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67218c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67218e: call 0x675e7e
  esp-=4; W32(esp,0x672193u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672193: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x672195: lea eax, [ebx + 0x14]
  eax=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x672198: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672199: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x67219b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67219c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67219e: call 0x675e7e
  esp-=4; W32(esp,0x6721a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6721a3: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6721a5: lea eax, [ebx + 0x18]
  eax=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x6721a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6721a9: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x6721ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6721ac: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6721ae: call 0x675e7e
  esp-=4; W32(esp,0x6721b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6721b3: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6721b6: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6721b8: lea eax, [ebx + 0x1c]
  eax=(uint32_t)((uint32_t)(ebx+0x1cu));
  // 0x6721bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6721bc: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x6721be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6721bf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6721c1: call 0x675e7e
  esp-=4; W32(esp,0x6721c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6721c6: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6721c8: lea eax, [ebx + 0x20]
  eax=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x6721cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6721cc: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x6721ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6721cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6721d1: call 0x675e7e
  esp-=4; W32(esp,0x6721d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6721d6: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6721d8: lea eax, [ebx + 0x24]
  eax=(uint32_t)((uint32_t)(ebx+0x24u));
  // 0x6721db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6721dc: push 0x51
  { uint32_t v=0x51u; esp-=4; W32(esp,v); }
  // 0x6721de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6721df: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6721e1: call 0x675e7e
  esp-=4; W32(esp,0x6721e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6721e6: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6721e8: lea eax, [ebx + 0x28]
  eax=(uint32_t)((uint32_t)(ebx+0x28u));
  // 0x6721eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6721ec: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x6721ee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6721ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6721f1: call 0x675e7e
  esp-=4; W32(esp,0x6721f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6721f6: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6721f9: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6721fb: lea eax, [ebx + 0x29]
  eax=(uint32_t)((uint32_t)(ebx+0x29u));
  // 0x6721fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6721ff: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x672201: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672202: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x672204: call 0x675e7e
  esp-=4; W32(esp,0x672209u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672209: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67220b: lea eax, [ebx + 0x2a]
  eax=(uint32_t)((uint32_t)(ebx+0x2au));
  // 0x67220e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67220f: push 0x54
  { uint32_t v=0x54u; esp-=4; W32(esp,v); }
  // 0x672211: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672212: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x672214: call 0x675e7e
  esp-=4; W32(esp,0x672219u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672219: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67221b: lea eax, [ebx + 0x2b]
  eax=(uint32_t)((uint32_t)(ebx+0x2bu));
  // 0x67221e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67221f: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x672221: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672222: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x672224: call 0x675e7e
  esp-=4; W32(esp,0x672229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672229: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67222b: lea eax, [ebx + 0x2c]
  eax=(uint32_t)((uint32_t)(ebx+0x2cu));
  // 0x67222e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67222f: push 0x56
  { uint32_t v=0x56u; esp-=4; W32(esp,v); }
  // 0x672231: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672232: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x672234: call 0x675e7e
  esp-=4; W32(esp,0x672239u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672239: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67223c: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67223e: lea eax, [ebx + 0x2d]
  eax=(uint32_t)((uint32_t)(ebx+0x2du));
  // 0x672241: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672242: push 0x57
  { uint32_t v=0x57u; esp-=4; W32(esp,v); }
  // 0x672244: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672245: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x672247: call 0x675e7e
  esp-=4; W32(esp,0x67224cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67224c: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67224e: lea eax, [ebx + 0x2e]
  eax=(uint32_t)((uint32_t)(ebx+0x2eu));
  // 0x672251: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672252: push 0x52
  { uint32_t v=0x52u; esp-=4; W32(esp,v); }
  // 0x672254: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672255: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x672257: call 0x675e7e
  esp-=4; W32(esp,0x67225cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67225c: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67225e: lea eax, [ebx + 0x2f]
  eax=(uint32_t)((uint32_t)(ebx+0x2fu));
  // 0x672261: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672262: push 0x53
  { uint32_t v=0x53u; esp-=4; W32(esp,v); }
  // 0x672264: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672265: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x672267: call 0x675e7e
  esp-=4; W32(esp,0x67226cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67226c: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67226f: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672271: je 0x67228f
  if ((fr==0)) goto L_0067228f;
  // 0x672273: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x672274: call 0x671ff9
  esp-=4; W32(esp,0x672279u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00671ff9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672279: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67227a: call 0x662832
  esp-=4; W32(esp,0x67227fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67227f: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x672282: call 0x662832
  esp-=4; W32(esp,0x672287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672287: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0067228a:;
  // 0x67228a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67228c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67228d: jmp 0x67230c
  goto L_0067230c;
L_0067228f:;
  // 0x67228f: mov eax, dword ptr [ebx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x672292: jmp 0x6722a6
  goto L_006722a6;
L_00672294:;
  // 0x672294: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x672296: cmp cl, 0x30
  { uint32_t a=(ecx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672299: jl 0x6722ad
  if (((int8_t)fa<(int8_t)fb)) goto L_006722ad;
  // 0x67229b: cmp cl, 0x39
  { uint32_t a=(ecx&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67229e: jg 0x6722ad
  if (((int8_t)fa>(int8_t)fb)) goto L_006722ad;
  // 0x6722a0: sub cl, 0x30
  { uint32_t a=(ecx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6722a3: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
L_006722a5:;
  // 0x6722a5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006722a6:;
  // 0x6722a6: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6722a9: jne 0x672294
  if ((fa!=fb)) goto L_00672294;
  // 0x6722ab: jmp 0x6722d7
  goto L_006722d7;
L_006722ad:;
  // 0x6722ad: cmp cl, 0x3b
  { uint32_t a=(ecx&0xffu), b=0x3bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6722b0: jne 0x6722a5
  if ((fa!=fb)) goto L_006722a5;
  // 0x6722b2: mov esi, eax
  esi=(uint32_t)(eax);
L_006722b4:;
  // 0x6722b4: lea edi, [esi + 1]
  edi=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x6722b7: mov cl, byte ptr [edi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x6722b9: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x6722bb: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x6722bd: cmp byte ptr [esi], 0
  { uint32_t a=R8((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6722c0: jne 0x6722b4
  if ((fa!=fb)) goto L_006722b4;
  // 0x6722c2: jmp 0x6722a6
  goto L_006722a6;
L_006722c4:;
  // 0x6722c4: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x6722c6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6722c7: mov esi, 0x72a234
  esi=(uint32_t)(0x72a234u);
  // 0x6722cc: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x6722ce: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6722d0: and dword ptr [0x71788dc], 0
  { uint32_t r=R32((uint32_t)(0x71788dcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x71788dcu),r); }
L_006722d7:;
  // 0x6722d7: mov eax, dword ptr [0x72a264]
  eax=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x6722dc: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6722de: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x6722e0: mov eax, dword ptr [0x72a264]
  eax=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x6722e5: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6722e8: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x6722eb: mov eax, dword ptr [0x72a264]
  eax=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x6722f0: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x6722f3: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x6722f6: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6722f9: mov dword ptr [0x72a264], ebx
  W32((uint32_t)(0x72a264u),ebx);
  // 0x6722ff: mov dword ptr [0x71788e0], eax
  W32((uint32_t)(0x71788e0u),eax);
  // 0x672304: mov dword ptr [0x70e9a58], ebx
  W32((uint32_t)(0x70e9a58u),ebx);
L_0067230a:;
  // 0x67230a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067230c:;
  // 0x67230c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67230d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67230e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67230f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x672310: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00672311(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x672311: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x672312: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x672314: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x672317: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x67231c: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67231f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x672320: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x672322: cmp dword ptr [0x70e9a88], ebx
  { uint32_t a=R32((uint32_t)(0x70e9a88u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672328: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x67232b: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x67232e: je 0x6724ae
  if ((fa==fb)) goto L_006724ae;
  // 0x672334: cmp dword ptr [0x70e9a98], ebx
  { uint32_t a=R32((uint32_t)(0x70e9a98u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67233a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67233b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67233c: jne 0x672361
  if ((fa!=fb)) goto L_00672361;
  // 0x67233e: movzx eax, word ptr [0x70e9ab0]
  eax=(uint32_t)(R16((uint32_t)(0x70e9ab0u)));
  // 0x672345: push 0x70e9a98
  { uint32_t v=0x70e9a98u; esp-=4; W32(esp,v); }
  // 0x67234a: push 0x1004
  { uint32_t v=0x1004u; esp-=4; W32(esp,v); }
  // 0x67234f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672350: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x672351: call 0x675e7e
  esp-=4; W32(esp,0x672356u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675e7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672356: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x672359: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67235b: jne 0x672496
  if ((fr!=0)) goto L_00672496;
L_00672361:;
  // 0x672361: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x672363: call 0x662f9b
  esp-=4; W32(esp,0x672368u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672368: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x67236a: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
  // 0x67236d: mov dword ptr [esp], 0x202
  W32((uint32_t)(esp),0x202u);
  // 0x672374: call 0x662f9b
  esp-=4; W32(esp,0x672379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672379: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x67237b: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x67237e: mov dword ptr [esp], 0x101
  W32((uint32_t)(esp),0x101u);
  // 0x672385: call 0x662f9b
  esp-=4; W32(esp,0x67238au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67238a: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67238c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67238d: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x672390: je 0x672499
  if ((fa==fb)) goto L_00672499;
  // 0x672396: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672398: je 0x672499
  if ((fa==fb)) goto L_00672499;
  // 0x67239e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6723a0: je 0x672499
  if ((fa==fb)) goto L_00672499;
  // 0x6723a6: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x6723a8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006723aa:;
  // 0x6723aa: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6723ad: mov byte ptr [eax + ecx], al
  W8((uint32_t)(eax+ecx),(eax&0xffu));
  // 0x6723b0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6723b1: cmp eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6723b6: jl 0x6723aa
  if (((int32_t)fa<(int32_t)fb)) goto L_006723aa;
  // 0x6723b8: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x6723bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6723bc: push dword ptr [0x70e9a98]
  { uint32_t v=R32((uint32_t)(0x70e9a98u)); esp-=4; W32(esp,v); }
  // 0x6723c2: call dword ptr [0x68a0ec]
  esp-=4; W32(esp,0x6723c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCPInfo(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6723c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6723ca: je 0x672499
  if ((fr==0)) goto L_00672499;
  // 0x6723d0: cmp dword ptr [ebp - 0x24], 5
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6723d4: ja 0x672499
  if ((fa>fb)) goto L_00672499;
  // 0x6723da: movzx eax, word ptr [ebp - 0x24]
  eax=(uint32_t)(R16((uint32_t)(ebp+0xffffffdcu)));
  // 0x6723de: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6723e1: mov dword ptr [0x72a030], eax
  W32((uint32_t)(0x72a030u),eax);
  // 0x6723e6: jle 0x672414
  if (((int32_t)fa<=(int32_t)fb)) goto L_00672414;
  // 0x6723e8: cmp byte ptr [ebp - 0x1e], bl
  { uint32_t a=R8((uint32_t)(ebp+0xffffffe2u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6723eb: je 0x672414
  if ((fa==fb)) goto L_00672414;
  // 0x6723ed: lea eax, [ebp - 0x1d]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe3u));
L_006723f0:;
  // 0x6723f0: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x6723f2: cmp dl, bl
  { uint32_t a=(edx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6723f4: je 0x672414
  if ((fa==fb)) goto L_00672414;
  // 0x6723f6: movzx ecx, byte ptr [eax - 1]
  ecx=(uint32_t)(R8((uint32_t)(eax+0xffffffffu)));
  // 0x6723fa: movzx edx, dl
  edx=(uint32_t)((edx&0xffu));
  // 0x6723fd: jmp 0x672409
  goto L_00672409;
L_006723ff:;
  // 0x6723ff: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x672402: mov byte ptr [ecx + edx], bl
  W8((uint32_t)(ecx+edx),(ebx&0xffu));
  // 0x672405: movzx edx, byte ptr [eax]
  edx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x672408: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00672409:;
  // 0x672409: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67240b: jle 0x6723ff
  if (((int32_t)fa<=(int32_t)fb)) goto L_006723ff;
  // 0x67240d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67240e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67240f: cmp byte ptr [eax - 1], bl
  { uint32_t a=R8((uint32_t)(eax+0xffffffffu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672412: jne 0x6723f0
  if ((fa!=fb)) goto L_006723f0;
L_00672414:;
  // 0x672414: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x672415: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x672416: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x672417: lea esi, [edi + 2]
  esi=(uint32_t)((uint32_t)(edi+0x2u));
  // 0x67241a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67241b: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x672420: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x672423: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x672425: call 0x672f48
  esp-=4; W32(esp,0x67242au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672f48(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67242a: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67242d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67242f: je 0x672499
  if ((fr==0)) goto L_00672499;
  // 0x672431: mov word ptr [edi], bx
  W16((uint32_t)(edi),(ebx&0xffffu));
  // 0x672434: cmp dword ptr [0x72a030], 1
  { uint32_t a=R32((uint32_t)(0x72a030u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67243b: jle 0x672473
  if (((int32_t)fa<=(int32_t)fb)) goto L_00672473;
  // 0x67243d: cmp byte ptr [ebp - 0x1e], bl
  { uint32_t a=R8((uint32_t)(ebp+0xffffffe2u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672440: je 0x672473
  if ((fa==fb)) goto L_00672473;
  // 0x672442: lea eax, [ebp - 0x1d]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe3u));
L_00672445:;
  // 0x672445: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x672447: cmp dl, bl
  { uint32_t a=(edx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672449: je 0x672473
  if ((fa==fb)) goto L_00672473;
  // 0x67244b: movzx ecx, byte ptr [eax - 1]
  ecx=(uint32_t)(R8((uint32_t)(eax+0xffffffffu)));
  // 0x67244f: movzx edx, dl
  edx=(uint32_t)((edx&0xffu));
  // 0x672452: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672454: jg 0x67246c
  if (((int32_t)fa>(int32_t)fb)) goto L_0067246c;
  // 0x672456: lea edx, [edi + ecx*2 + 2]
  edx=(uint32_t)((uint32_t)(edi+ecx*2u+0x2u));
L_0067245a:;
  // 0x67245a: mov word ptr [edx], 0x8000
  W16((uint32_t)(edx),0x8000u);
  // 0x67245f: movzx edi, byte ptr [eax]
  edi=(uint32_t)(R8((uint32_t)(eax)));
  // 0x672462: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x672463: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x672464: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x672465: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672467: jle 0x67245a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0067245a;
  // 0x672469: mov edi, dword ptr [ebp - 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
L_0067246c:;
  // 0x67246c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67246d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67246e: cmp byte ptr [eax - 1], bl
  { uint32_t a=R8((uint32_t)(eax+0xffffffffu)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672471: jne 0x672445
  if ((fa!=fb)) goto L_00672445;
L_00672473:;
  // 0x672473: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x672476: mov dword ptr [0x72a040], esi
  W32((uint32_t)(0x72a040u),esi);
  // 0x67247c: mov dword ptr [0x71788d8], eax
  W32((uint32_t)(0x71788d8u),eax);
  // 0x672481: mov dword ptr [0x71788d4], edi
  W32((uint32_t)(0x71788d4u),edi);
L_00672487:;
  // 0x672487: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x67248a: call 0x662832
  esp-=4; W32(esp,0x67248fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67248f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672490: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x672491: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x672493: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x672494: jmp 0x6724c6
  goto L_006724c6;
L_00672496:;
  // 0x672496: mov edi, dword ptr [ebp - 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
L_00672499:;
  // 0x672499: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x67249c: call 0x662832
  esp-=4; W32(esp,0x6724a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6724a1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6724a2: call 0x662832
  esp-=4; W32(esp,0x6724a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6724a7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6724a8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6724aa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6724ab: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6724ac: jmp 0x672487
  goto L_00672487;
L_006724ae:;
  // 0x6724ae: mov dword ptr [0x72a040], 0x6a8b42
  W32((uint32_t)(0x72a040u),0x6a8b42u);
  // 0x6724b8: mov dword ptr [0x71788d8], ebx
  W32((uint32_t)(0x71788d8u),ebx);
  // 0x6724be: mov dword ptr [0x71788d4], ebx
  W32((uint32_t)(0x71788d4u),ebx);
  // 0x6724c4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006724c6:;
  // 0x6724c6: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6724c9: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6724cc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6724cd: call 0x662ce6
  esp-=4; W32(esp,0x6724d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6724d2: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6724d3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006724d4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6724d4: mov eax, dword ptr [0x72a030]
  eax=(uint32_t)(R32((uint32_t)(0x72a030u)));
  // 0x6724d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006724da(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6724da: call 0x667a7f
  esp-=4; W32(esp,0x6724dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6724df: mov eax, dword ptr [eax + 0x64]
  eax=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x6724e2: cmp eax, dword ptr [0x72952c]
  { uint32_t a=eax, b=R32((uint32_t)(0x72952cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6724e8: je 0x6724ef
  if ((fa==fb)) goto L_006724ef;
  // 0x6724ea: call 0x66649c
  esp-=4; W32(esp,0x6724efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066649c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006724ef:;
  // 0x6724ef: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6724f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067250c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67250c: call 0x667a7f
  esp-=4; W32(esp,0x672511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672511: mov eax, dword ptr [eax + 0x64]
  eax=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x672514: cmp eax, dword ptr [0x72952c]
  { uint32_t a=eax, b=R32((uint32_t)(0x72952cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67251a: je 0x672521
  if ((fa==fb)) goto L_00672521;
  // 0x67251c: call 0x66649c
  esp-=4; W32(esp,0x672521u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066649c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00672521:;
  // 0x672521: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672524: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00672525(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x672525: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672527: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00672530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x672530: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x672531: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x672533: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672534: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672536: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672537: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672538: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672539: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67253a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67253b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67253c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67253d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67253e: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x672541: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00672544:;
  // 0x672544: mov al, byte ptr [edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x672546: or al, al
  { uint32_t r=(eax&0xffu)|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x672548: je 0x672553
  if ((fr==0)) goto L_00672553;
  // 0x67254a: add edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67254d: bts dword ptr [esp], eax
  { uint32_t ea=((uint32_t)(esp)+(uint32_t)(((int32_t)eax>>5)*4)), b=eax&31u; cf=(R32(ea)>>b)&1u; W32(ea, R32(ea)|(1u<<b)); }
  // 0x672551: jmp 0x672544
  goto L_00672544;
L_00672553:;
  // 0x672553: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x672556: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x672559: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_0067255c:;
  // 0x67255c: add ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67255f: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x672561: or al, al
  { uint32_t r=(eax&0xffu)|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x672563: je 0x67256e
  if ((fr==0)) goto L_0067256e;
  // 0x672565: add esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x672568: bt dword ptr [esp], eax
  { uint32_t ea=((uint32_t)(esp)+(uint32_t)(((int32_t)eax>>5)*4)), b=eax&31u; cf=(R32(ea)>>b)&1u;  }
  // 0x67256c: jae 0x67255c
  if (!cf) goto L_0067255c;
L_0067256e:;
  // 0x67256e: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x672570: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x672573: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x672574: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x672575: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00672576(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x672576: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x672577: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x672579: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67257b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67257c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x67257e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67257f: cmp dword ptr [ebp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672582: jl 0x6725ca
  if (((int32_t)fa<(int32_t)fb)) goto L_006725ca;
  // 0x672584: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672585: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00672586:;
  // 0x672586: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672588: je 0x6725c8
  if ((fr==0)) goto L_006725c8;
  // 0x67258a: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x67258d: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67258f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x672590: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672592: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x672594: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x672597: sar esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x672599: lea edi, [eax + esi*8]
  edi=(uint32_t)((uint32_t)(eax+esi*8u));
  // 0x67259c: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x67259e: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6725a1: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x6725a3: call 0x6753c8
  esp-=4; W32(esp,0x6725a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6725a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6725aa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6725ab: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6725ac: jne 0x6725b8
  if ((fr!=0)) goto L_006725b8;
  // 0x6725ae: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6725b1: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6725b4: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x6725b6: jmp 0x6725c3
  goto L_006725c3;
L_006725b8:;
  // 0x6725b8: jge 0x6725c0
  if ((sf==of)) goto L_006725c0;
  // 0x6725ba: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6725bb: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
  // 0x6725be: jmp 0x6725c3
  goto L_006725c3;
L_006725c0:;
  // 0x6725c0: lea ebx, [esi + 1]
  ebx=(uint32_t)((uint32_t)(esi+0x1u));
L_006725c3:;
  // 0x6725c3: cmp ebx, dword ptr [ebp + 0xc]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6725c6: jle 0x672586
  if (((int32_t)fa<=(int32_t)fb)) goto L_00672586;
L_006725c8:;
  // 0x6725c8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6725c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_006725ca:;
  // 0x6725ca: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6725cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6725ce: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x6725d1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6725d2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6725d4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6725d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006725d6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6725d6: or word ptr [0x70e9a5c], 0x104
  { uint32_t r=R16((uint32_t)(0x70e9a5cu))|0x104u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x70e9a5cu),r); }
  // 0x6725df: call dword ptr [0x68a0dc]
  esp-=4; W32(esp,0x6725e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetUserDefaultLCID(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6725e5: mov dword ptr [0x70e9a64], eax
  W32((uint32_t)(0x70e9a64u),eax);
  // 0x6725ea: mov dword ptr [0x70e9a60], eax
  W32((uint32_t)(0x70e9a60u),eax);
  // 0x6725ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006725f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6725f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6725f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6725f3: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6725f6: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x6725fb: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6725fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6725ff: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x672601: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672603: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x672606: je 0x672639
  if ((fr==0)) goto L_00672639;
  // 0x672608: cmp byte ptr [esi], 0
  { uint32_t a=R8((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67260b: je 0x672639
  if ((fa==fb)) goto L_00672639;
  // 0x67260d: push 0x6a9f24
  { uint32_t v=0x6a9f24u; esp-=4; W32(esp,v); }
  // 0x672612: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672613: call 0x668040
  esp-=4; W32(esp,0x672618u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672618: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67261a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67261b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67261c: je 0x672639
  if ((fr==0)) goto L_00672639;
  // 0x67261e: push 0x6a9f20
  { uint32_t v=0x6a9f20u; esp-=4; W32(esp,v); }
  // 0x672623: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672624: call 0x668040
  esp-=4; W32(esp,0x672629u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672629: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67262b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67262c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67262d: jne 0x672657
  if ((fr!=0)) goto L_00672657;
  // 0x67262f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x672631: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x672634: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672635: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x672637: jmp 0x672644
  goto L_00672644;
L_00672639:;
  // 0x672639: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x67263b: lea eax, [ebp - 0xc]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
  // 0x67263e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67263f: push 0x1004
  { uint32_t v=0x1004u; esp-=4; W32(esp,v); }
L_00672644:;
  // 0x672644: push dword ptr [0x70e9a64]
  { uint32_t v=R32((uint32_t)(0x70e9a64u)); esp-=4; W32(esp,v); }
  // 0x67264a: call dword ptr [0x70e9a7c]
  { uint32_t t=R32((uint32_t)(0x70e9a7cu)); esp-=4; W32(esp,0x672650u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x672650: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672652: je 0x67265e
  if ((fr==0)) goto L_0067265e;
  // 0x672654: lea esi, [ebp - 0xc]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffff4u));
L_00672657:;
  // 0x672657: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672658: call 0x664360
  esp-=4; W32(esp,0x67265du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00664360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67265d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0067265e:;
  // 0x67265e: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x672661: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x672664: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x672665: call 0x662ce6
  esp-=4; W32(esp,0x67266au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67266a: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x67266b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067266c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67266c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0067266e:;
  // 0x67266e: mov cx, word ptr [esp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x672673: cmp cx, word ptr [eax + 0x6a9744]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(eax+0x6a9744u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67267a: je 0x672687
  if ((fa==fb)) goto L_00672687;
  // 0x67267c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67267d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67267e: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672681: jb 0x67266e
  if ((fa<fb)) goto L_0067266e;
  // 0x672683: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672685: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672686: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00672687:;
  // 0x672687: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672689: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067268a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67268a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67268b: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x67268d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67268e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67268f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x672690: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x672692: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x672694: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00672695:;
  // 0x672695: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x672698: lea eax, [edi + esi]
  eax=(uint32_t)((uint32_t)(edi+esi));
  // 0x67269b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x67269c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67269e: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6726a0: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6726a2: imul ecx, ecx, 0x2c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6726a5: mov ecx, dword ptr [ecx + 0x6a9128]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x6a9128u)));
  // 0x6726ab: cmp dword ptr [ebp + 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6726ae: je 0x6726d5
  if ((fa==fb)) goto L_006726d5;
  // 0x6726b0: jae 0x6726b7
  if ((fa>=fb)) goto L_006726b7;
  // 0x6726b2: lea edi, [eax - 1]
  edi=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x6726b5: jmp 0x6726ba
  goto L_006726ba;
L_006726b7:;
  // 0x6726b7: lea esi, [eax + 1]
  esi=(uint32_t)((uint32_t)(eax+0x1u));
L_006726ba:;
  // 0x6726ba: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6726bc: jle 0x672695
  if (((int32_t)fa<=(int32_t)fb)) goto L_00672695;
L_006726be:;
  // 0x6726be: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6726bf: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6726c2: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6726c5: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6726c8: call dword ptr [0x68a0a0]
  esp-=4; W32(esp,0x6726ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLocaleInfoA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006726ce:;
  // 0x6726ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6726cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6726d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6726d1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6726d2: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006726d5:;
  // 0x6726d5: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6726d8: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6726d9: je 0x672736
  if (zf) goto L_00672736;
  // 0x6726db: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6726dc: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6726dd: je 0x67272c
  if (zf) goto L_0067272c;
  // 0x6726df: sub ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6726e2: je 0x672722
  if ((fa==fb)) goto L_00672722;
  // 0x6726e4: sub ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6726e7: je 0x672718
  if ((fa==fb)) goto L_00672718;
  // 0x6726e9: sub ecx, 0xff6
  { uint32_t a=ecx, b=0xff6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6726ef: je 0x67270d
  if ((fa==fb)) goto L_0067270d;
  // 0x6726f1: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6726f2: je 0x672702
  if (zf) goto L_00672702;
  // 0x6726f4: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6726f5: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6726f6: jne 0x6726be
  if (!zf) goto L_006726be;
  // 0x6726f8: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6726fb: add eax, 0x6a914c
  { uint32_t a=eax, b=0x6a914cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672700: jmp 0x67273e
  goto L_0067273e;
L_00672702:;
  // 0x672702: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x672705: mov eax, dword ptr [eax + 0x6a913c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x6a913cu)));
  // 0x67270b: jmp 0x67273e
  goto L_0067273e;
L_0067270d:;
  // 0x67270d: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x672710: mov eax, dword ptr [eax + 0x6a9134]
  eax=(uint32_t)(R32((uint32_t)(eax+0x6a9134u)));
  // 0x672716: jmp 0x67273e
  goto L_0067273e;
L_00672718:;
  // 0x672718: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x67271b: add eax, 0x6a9144
  { uint32_t a=eax, b=0x6a9144u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672720: jmp 0x67273e
  goto L_0067273e;
L_00672722:;
  // 0x672722: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x672725: add eax, 0x6a9140
  { uint32_t a=eax, b=0x6a9140u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67272a: jmp 0x67273e
  goto L_0067273e;
L_0067272c:;
  // 0x67272c: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x67272f: add eax, 0x6a9138
  { uint32_t a=eax, b=0x6a9138u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672734: jmp 0x67273e
  goto L_0067273e;
L_00672736:;
  // 0x672736: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x672739: add eax, 0x6a912c
  { uint32_t a=eax, b=0x6a912cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0067273e:;
  // 0x67273e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672740: je 0x6726be
  if ((fr==0)) goto L_006726be;
  // 0x672746: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672749: jl 0x6726be
  if (((int32_t)fa<(int32_t)fb)) goto L_006726be;
  // 0x67274f: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x672752: lea ecx, [ebx - 1]
  ecx=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x672755: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x672756: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672757: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672758: call 0x6644d0
  esp-=4; W32(esp,0x67275du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67275d: and byte ptr [esi + ebx - 1], 0
  { uint32_t r=R8((uint32_t)(esi+ebx+0xffffffffu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+ebx+0xffffffffu),r); }
  // 0x672762: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672764: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x672767: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672768: jmp 0x6726ce
  goto L_006726ce;
}

void F_0067276d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67276d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67276f: jmp 0x67279b
  goto L_0067279b;
L_00672771:;
  // 0x672771: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x672772: cmp cl, 0x61
  { uint32_t a=(ecx&0xffu), b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672775: jl 0x672781
  if (((int8_t)fa<(int8_t)fb)) goto L_00672781;
  // 0x672777: cmp cl, 0x66
  { uint32_t a=(ecx&0xffu), b=0x66u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67277a: jg 0x672781
  if (((int8_t)fa>(int8_t)fb)) goto L_00672781;
  // 0x67277c: add cl, 0xd9
  { uint32_t a=(ecx&0xffu), b=0xd9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67277f: jmp 0x67278e
  goto L_0067278e;
L_00672781:;
  // 0x672781: cmp cl, 0x41
  { uint32_t a=(ecx&0xffu), b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672784: jl 0x67278e
  if (((int8_t)fa<(int8_t)fb)) goto L_0067278e;
  // 0x672786: cmp cl, 0x46
  { uint32_t a=(ecx&0xffu), b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672789: jg 0x67278e
  if (((int8_t)fa>(int8_t)fb)) goto L_0067278e;
  // 0x67278b: add cl, 0xf9
  { uint32_t a=(ecx&0xffu), b=0xf9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_0067278e:;
  // 0x67278e: add eax, 0xffffffd
  { uint32_t a=eax, b=0xffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672793: movsx ecx, cl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ecx&0xffu));
  // 0x672796: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x672799: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0067279b:;
  // 0x67279b: mov cl, byte ptr [edx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x67279d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67279f: jne 0x672771
  if ((fr!=0)) goto L_00672771;
  // 0x6727a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006727a2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6727a2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006727a4:;
  // 0x6727a4: mov cl, byte ptr [edx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x6727a6: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6727a7: cmp cl, 0x41
  { uint32_t a=(ecx&0xffu), b=0x41u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6727aa: jl 0x6727b1
  if (((int8_t)fa<(int8_t)fb)) goto L_006727b1;
  // 0x6727ac: cmp cl, 0x5a
  { uint32_t a=(ecx&0xffu), b=0x5au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6727af: jle 0x6727bb
  if (((int8_t)fa<=(int8_t)fb)) goto L_006727bb;
L_006727b1:;
  // 0x6727b1: cmp cl, 0x61
  { uint32_t a=(ecx&0xffu), b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6727b4: jl 0x6727be
  if (((int8_t)fa<(int8_t)fb)) goto L_006727be;
  // 0x6727b6: cmp cl, 0x7a
  { uint32_t a=(ecx&0xffu), b=0x7au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6727b9: jg 0x6727be
  if (((int8_t)fa>(int8_t)fb)) goto L_006727be;
L_006727bb:;
  // 0x6727bb: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6727bc: jmp 0x6727a4
  goto L_006727a4;
L_006727be:;
  // 0x6727be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006727bf(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6727bf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6727c0: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6727c2: sub esp, 0x7c
  { uint32_t a=esp, b=0x7cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6727c5: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x6727ca: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6727cd: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6727d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6727d1: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6727d4: call 0x67276d
  esp-=4; W32(esp,0x6727d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067276d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6727d9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6727db: push 0x78
  { uint32_t v=0x78u; esp-=4; W32(esp,v); }
  // 0x6727dd: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x6727e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6727e1: mov eax, dword ptr [0x70e9a6c]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a6cu)));
  // 0x6727e6: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6727e8: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6727ea: and eax, 0xfffff005
  { uint32_t r=eax&0xfffff005u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6727ef: add eax, 0x1002
  { uint32_t a=eax, b=0x1002u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6727f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6727f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6727f6: call dword ptr [0x70e9a7c]
  { uint32_t t=R32((uint32_t)(0x70e9a7cu)); esp-=4; W32(esp,0x6727fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6727fc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6727fe: jne 0x672809
  if ((fr!=0)) goto L_00672809;
  // 0x672800: and dword ptr [0x70e9a5c], eax
  { uint32_t r=R32((uint32_t)(0x70e9a5cu))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a5cu),r); }
  // 0x672806: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672807: jmp 0x672849
  goto L_00672849;
L_00672809:;
  // 0x672809: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x67280c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67280d: push dword ptr [0x70e9a70]
  { uint32_t v=R32((uint32_t)(0x70e9a70u)); esp-=4; W32(esp,v); }
  // 0x672813: call 0x6753c8
  esp-=4; W32(esp,0x672818u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672818: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67281a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67281b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x67281c: jne 0x67283c
  if ((fr!=0)) goto L_0067283c;
  // 0x67281e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67281f: call 0x67266c
  esp-=4; W32(esp,0x672824u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067266c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672824: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672826: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672827: je 0x67283c
  if ((fr==0)) goto L_0067283c;
  // 0x672829: or dword ptr [0x70e9a5c], 4
  { uint32_t r=R32((uint32_t)(0x70e9a5cu))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a5cu),r); }
  // 0x672830: mov dword ptr [0x70e9a64], esi
  W32((uint32_t)(0x70e9a64u),esi);
  // 0x672836: mov dword ptr [0x70e9a60], esi
  W32((uint32_t)(0x70e9a60u),esi);
L_0067283c:;
  // 0x67283c: mov eax, dword ptr [0x70e9a5c]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a5cu)));
  // 0x672841: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x672844: not eax
  eax=(uint32_t)(~eax);
  // 0x672846: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00672849:;
  // 0x672849: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x67284c: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67284f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x672850: call 0x662ce6
  esp-=4; W32(esp,0x672855u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672855: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x672856: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00672859(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x672859: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x67285a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x67285c: sub esp, 0x7c
  { uint32_t a=esp, b=0x7cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67285f: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x672864: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672867: push 0x78
  { uint32_t v=0x78u; esp-=4; W32(esp,v); }
  // 0x672869: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x67286c: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x67286f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672870: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x672873: and eax, 0x3ff
  { uint32_t r=eax&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672878: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67287a: or eax, 0x400
  { uint32_t r=eax|0x400u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67287f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672880: call dword ptr [0x70e9a7c]
  { uint32_t t=R32((uint32_t)(0x70e9a7cu)); esp-=4; W32(esp,0x672886u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x672886: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672888: je 0x6728bc
  if ((fr==0)) goto L_006728bc;
  // 0x67288a: lea edx, [ebp - 0x7c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x67288d: call 0x67276d
  esp-=4; W32(esp,0x672892u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067276d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672892: cmp dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672895: je 0x6728c0
  if ((fa==fb)) goto L_006728c0;
  // 0x672897: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67289b: je 0x6728c0
  if ((fa==fb)) goto L_006728c0;
  // 0x67289d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67289e: push dword ptr [0x70e9a78]
  { uint32_t v=R32((uint32_t)(0x70e9a78u)); esp-=4; W32(esp,v); }
  // 0x6728a4: call 0x667e30
  esp-=4; W32(esp,0x6728a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6728a9: mov edx, dword ptr [0x70e9a78]
  edx=(uint32_t)(R32((uint32_t)(0x70e9a78u)));
  // 0x6728af: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6728b0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6728b2: call 0x6727a2
  esp-=4; W32(esp,0x6728b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006727a2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6728b7: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6728b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6728ba: jne 0x6728c0
  if ((fa!=fb)) goto L_006728c0;
L_006728bc:;
  // 0x6728bc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6728be: jmp 0x6728c3
  goto L_006728c3;
L_006728c0:;
  // 0x6728c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6728c2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006728c3:;
  // 0x6728c3: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6728c6: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6728c9: call 0x662ce6
  esp-=4; W32(esp,0x6728ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6728ce: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6728cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006728d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6728d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6728d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6728d3: sub esp, 0x7c
  { uint32_t a=esp, b=0x7cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6728d6: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x6728db: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6728de: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6728e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6728e2: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6728e5: call 0x67276d
  esp-=4; W32(esp,0x6728eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067276d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6728ea: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6728ec: push 0x78
  { uint32_t v=0x78u; esp-=4; W32(esp,v); }
  // 0x6728ee: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x6728f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6728f2: mov eax, dword ptr [0x70e9a6c]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a6cu)));
  // 0x6728f7: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6728f9: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6728fb: and eax, 0xfffff005
  { uint32_t r=eax&0xfffff005u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672900: add eax, 0x1002
  { uint32_t a=eax, b=0x1002u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672905: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672906: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672907: call dword ptr [0x70e9a7c]
  { uint32_t t=R32((uint32_t)(0x70e9a7cu)); esp-=4; W32(esp,0x67290du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67290d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67290f: jne 0x67291d
  if ((fr!=0)) goto L_0067291d;
  // 0x672911: and dword ptr [0x70e9a5c], eax
  { uint32_t r=R32((uint32_t)(0x70e9a5cu))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a5cu),r); }
  // 0x672917: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672918: jmp 0x672ae0
  goto L_00672ae0;
L_0067291d:;
  // 0x67291d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67291e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67291f: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x672922: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672923: push dword ptr [0x70e9a70]
  { uint32_t v=R32((uint32_t)(0x70e9a70u)); esp-=4; W32(esp,v); }
  // 0x672929: call 0x6753c8
  esp-=4; W32(esp,0x67292eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67292e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672930: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672931: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672932: mov ebx, 0xfffff002
  ebx=(uint32_t)(0xfffff002u);
  // 0x672937: mov edi, 0x1001
  edi=(uint32_t)(0x1001u);
  // 0x67293c: jne 0x672a09
  if ((fr!=0)) goto L_00672a09;
  // 0x672942: push 0x78
  { uint32_t v=0x78u; esp-=4; W32(esp,v); }
  // 0x672944: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x672947: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672948: mov eax, dword ptr [0x70e9a68]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a68u)));
  // 0x67294d: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67294f: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672951: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672953: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672955: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672956: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672957: call dword ptr [0x70e9a7c]
  { uint32_t t=R32((uint32_t)(0x70e9a7cu)); esp-=4; W32(esp,0x67295du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x67295d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67295f: jne 0x672970
  if ((fr!=0)) goto L_00672970;
L_00672961:;
  // 0x672961: and dword ptr [0x70e9a5c], 0
  { uint32_t r=R32((uint32_t)(0x70e9a5cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a5cu),r); }
  // 0x672968: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67296a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67296b: jmp 0x672ade
  goto L_00672ade;
L_00672970:;
  // 0x672970: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x672973: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672974: push dword ptr [0x70e9a78]
  { uint32_t v=R32((uint32_t)(0x70e9a78u)); esp-=4; W32(esp,v); }
  // 0x67297a: call 0x6753c8
  esp-=4; W32(esp,0x67297fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67297f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672981: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672982: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672983: jne 0x672996
  if ((fr!=0)) goto L_00672996;
  // 0x672985: or word ptr [0x70e9a5c], 0x304
  { uint32_t r=R16((uint32_t)(0x70e9a5cu))|0x304u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x70e9a5cu),r); }
  // 0x67298e: mov dword ptr [0x70e9a60], esi
  W32((uint32_t)(0x70e9a60u),esi);
  // 0x672994: jmp 0x672a03
  goto L_00672a03;
L_00672996:;
  // 0x672996: test byte ptr [0x70e9a5c], 2
  { uint32_t r=R8((uint32_t)(0x70e9a5cu))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x67299d: jne 0x672a09
  if ((fr!=0)) goto L_00672a09;
  // 0x67299f: mov eax, dword ptr [0x70e9a74]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a74u)));
  // 0x6729a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6729a6: je 0x6729e8
  if ((fr==0)) goto L_006729e8;
  // 0x6729a8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6729a9: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x6729ac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6729ad: push dword ptr [0x70e9a78]
  { uint32_t v=R32((uint32_t)(0x70e9a78u)); esp-=4; W32(esp,v); }
  // 0x6729b3: call 0x675faf
  esp-=4; W32(esp,0x6729b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675faf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6729b8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6729bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6729bd: jne 0x6729e8
  if ((fr!=0)) goto L_006729e8;
  // 0x6729bf: push dword ptr [0x70e9a78]
  { uint32_t v=R32((uint32_t)(0x70e9a78u)); esp-=4; W32(esp,v); }
  // 0x6729c5: or dword ptr [0x70e9a5c], 2
  { uint32_t r=R32((uint32_t)(0x70e9a5cu))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a5cu),r); }
  // 0x6729cc: mov dword ptr [0x70e9a64], esi
  W32((uint32_t)(0x70e9a64u),esi);
  // 0x6729d2: call 0x667e30
  esp-=4; W32(esp,0x6729d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6729d7: cmp eax, dword ptr [0x70e9a74]
  { uint32_t a=eax, b=R32((uint32_t)(0x70e9a74u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6729dd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6729de: jne 0x672a09
  if ((fa!=fb)) goto L_00672a09;
  // 0x6729e0: mov dword ptr [0x70e9a60], esi
  W32((uint32_t)(0x70e9a60u),esi);
  // 0x6729e6: jmp 0x672a09
  goto L_00672a09;
L_006729e8:;
  // 0x6729e8: test byte ptr [0x70e9a5c], 1
  { uint32_t r=R8((uint32_t)(0x70e9a5cu))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6729ef: jne 0x672a09
  if ((fr!=0)) goto L_00672a09;
  // 0x6729f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6729f2: call 0x67266c
  esp-=4; W32(esp,0x6729f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067266c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6729f7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6729f9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6729fa: je 0x672a09
  if ((fr==0)) goto L_00672a09;
  // 0x6729fc: or dword ptr [0x70e9a5c], 1
  { uint32_t r=R32((uint32_t)(0x70e9a5cu))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a5cu),r); }
L_00672a03:;
  // 0x672a03: mov dword ptr [0x70e9a64], esi
  W32((uint32_t)(0x70e9a64u),esi);
L_00672a09:;
  // 0x672a09: mov ecx, dword ptr [0x70e9a5c]
  ecx=(uint32_t)(R32((uint32_t)(0x70e9a5cu)));
  // 0x672a0f: mov eax, 0x300
  eax=(uint32_t)(0x300u);
  // 0x672a14: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x672a16: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672a18: je 0x672ad1
  if ((fa==fb)) goto L_00672ad1;
  // 0x672a1e: push 0x78
  { uint32_t v=0x78u; esp-=4; W32(esp,v); }
  // 0x672a20: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x672a23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672a24: mov eax, dword ptr [0x70e9a68]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a68u)));
  // 0x672a29: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672a2b: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672a2d: and eax, ebx
  { uint32_t r=eax&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672a2f: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672a31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672a32: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672a33: call dword ptr [0x70e9a7c]
  { uint32_t t=R32((uint32_t)(0x70e9a7cu)); esp-=4; W32(esp,0x672a39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x672a39: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672a3b: je 0x672961
  if ((fr==0)) goto L_00672961;
  // 0x672a41: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x672a44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672a45: push dword ptr [0x70e9a78]
  { uint32_t v=R32((uint32_t)(0x70e9a78u)); esp-=4; W32(esp,v); }
  // 0x672a4b: call 0x6753c8
  esp-=4; W32(esp,0x672a50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672a50: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672a51: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x672a53: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672a55: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672a56: jne 0x672a87
  if ((fr!=0)) goto L_00672a87;
  // 0x672a58: or byte ptr [0x70e9a5d], 2
  { uint32_t r=R8((uint32_t)(0x70e9a5du))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x70e9a5du),r); }
  // 0x672a5f: cmp dword ptr [0x70e9a68], edi
  { uint32_t a=R32((uint32_t)(0x70e9a68u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672a65: jne 0x672abc
  if ((fa!=fb)) goto L_00672abc;
  // 0x672a67: cmp dword ptr [0x70e9a74], edi
  { uint32_t a=R32((uint32_t)(0x70e9a74u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672a6d: je 0x672abc
  if ((fa==fb)) goto L_00672abc;
  // 0x672a6f: push dword ptr [0x70e9a78]
  { uint32_t v=R32((uint32_t)(0x70e9a78u)); esp-=4; W32(esp,v); }
  // 0x672a75: call 0x667e30
  esp-=4; W32(esp,0x672a7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672a7a: cmp eax, dword ptr [0x70e9a74]
  { uint32_t a=eax, b=R32((uint32_t)(0x70e9a74u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672a80: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672a81: jne 0x672abc
  if ((fa!=fb)) goto L_00672abc;
  // 0x672a83: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x672a85: jmp 0x672ab0
  goto L_00672ab0;
L_00672a87:;
  // 0x672a87: cmp dword ptr [0x70e9a68], edi
  { uint32_t a=R32((uint32_t)(0x70e9a68u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672a8d: jne 0x672ad1
  if ((fa!=fb)) goto L_00672ad1;
  // 0x672a8f: mov eax, dword ptr [0x70e9a74]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a74u)));
  // 0x672a94: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672a96: je 0x672ad1
  if ((fa==fb)) goto L_00672ad1;
  // 0x672a98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672a99: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x672a9c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672a9d: push dword ptr [0x70e9a78]
  { uint32_t v=R32((uint32_t)(0x70e9a78u)); esp-=4; W32(esp,v); }
  // 0x672aa3: call 0x675faf
  esp-=4; W32(esp,0x672aa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675faf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672aa8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x672aab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672aad: jne 0x672ad1
  if ((fr!=0)) goto L_00672ad1;
  // 0x672aaf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00672ab0:;
  // 0x672ab0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672ab1: call 0x672859
  esp-=4; W32(esp,0x672ab6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672859(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672ab6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672ab8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672ab9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672aba: je 0x672ad1
  if ((fr==0)) goto L_00672ad1;
L_00672abc:;
  // 0x672abc: or byte ptr [0x70e9a5d], 1
  { uint32_t r=R8((uint32_t)(0x70e9a5du))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x70e9a5du),r); }
  // 0x672ac3: cmp dword ptr [0x70e9a60], edi
  { uint32_t a=R32((uint32_t)(0x70e9a60u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672ac9: jne 0x672ad1
  if ((fa!=fb)) goto L_00672ad1;
  // 0x672acb: mov dword ptr [0x70e9a60], esi
  W32((uint32_t)(0x70e9a60u),esi);
L_00672ad1:;
  // 0x672ad1: mov eax, dword ptr [0x70e9a5c]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a5cu)));
  // 0x672ad6: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x672ad9: not eax
  eax=(uint32_t)(~eax);
  // 0x672adb: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00672ade:;
  // 0x672ade: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x672adf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00672ae0:;
  // 0x672ae0: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x672ae3: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x672ae6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x672ae7: call 0x662ce6
  esp-=4; W32(esp,0x672aecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672aec: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x672aed: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00672af0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x672af0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x672af1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x672af3: sub esp, 0x7c
  { uint32_t a=esp, b=0x7cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x672af6: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x672afb: xor eax, dword ptr [ebp + 4]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672afe: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x672b01: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672b02: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x672b05: call 0x67276d
  esp-=4; W32(esp,0x672b0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067276d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672b0a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x672b0c: push 0x78
  { uint32_t v=0x78u; esp-=4; W32(esp,v); }
  // 0x672b0e: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x672b11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672b12: mov eax, dword ptr [0x70e9a68]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a68u)));
  // 0x672b17: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672b19: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672b1b: and eax, 0xfffff002
  { uint32_t r=eax&0xfffff002u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672b20: add eax, 0x1001
  { uint32_t a=eax, b=0x1001u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672b25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672b26: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672b27: call dword ptr [0x70e9a7c]
  { uint32_t t=R32((uint32_t)(0x70e9a7cu)); esp-=4; W32(esp,0x672b2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x672b2d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672b2f: jne 0x672b3a
  if ((fr!=0)) goto L_00672b3a;
  // 0x672b31: and dword ptr [0x70e9a5c], eax
  { uint32_t r=R32((uint32_t)(0x70e9a5cu))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a5cu),r); }
  // 0x672b37: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672b38: jmp 0x672bb1
  goto L_00672bb1;
L_00672b3a:;
  // 0x672b3a: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x672b3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672b3e: push dword ptr [0x70e9a78]
  { uint32_t v=R32((uint32_t)(0x70e9a78u)); esp-=4; W32(esp,v); }
  // 0x672b44: call 0x6753c8
  esp-=4; W32(esp,0x672b49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006753c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672b49: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672b4b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672b4c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672b4d: jne 0x672b5b
  if ((fr!=0)) goto L_00672b5b;
  // 0x672b4f: cmp dword ptr [0x70e9a68], eax
  { uint32_t a=R32((uint32_t)(0x70e9a68u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672b55: jne 0x672b91
  if ((fa!=fb)) goto L_00672b91;
  // 0x672b57: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x672b59: jmp 0x672b85
  goto L_00672b85;
L_00672b5b:;
  // 0x672b5b: cmp dword ptr [0x70e9a68], 0
  { uint32_t a=R32((uint32_t)(0x70e9a68u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672b62: jne 0x672ba4
  if ((fa!=fb)) goto L_00672ba4;
  // 0x672b64: mov eax, dword ptr [0x70e9a74]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a74u)));
  // 0x672b69: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672b6b: je 0x672ba4
  if ((fr==0)) goto L_00672ba4;
  // 0x672b6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672b6e: lea eax, [ebp - 0x7c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff84u));
  // 0x672b71: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672b72: push dword ptr [0x70e9a78]
  { uint32_t v=R32((uint32_t)(0x70e9a78u)); esp-=4; W32(esp,v); }
  // 0x672b78: call 0x675faf
  esp-=4; W32(esp,0x672b7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00675faf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672b7d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x672b80: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672b82: jne 0x672ba4
  if ((fr!=0)) goto L_00672ba4;
  // 0x672b84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_00672b85:;
  // 0x672b85: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672b86: call 0x672859
  esp-=4; W32(esp,0x672b8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672859(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672b8b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672b8d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672b8e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672b8f: je 0x672ba4
  if ((fr==0)) goto L_00672ba4;
L_00672b91:;
  // 0x672b91: or dword ptr [0x70e9a5c], 4
  { uint32_t r=R32((uint32_t)(0x70e9a5cu))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a5cu),r); }
  // 0x672b98: mov dword ptr [0x70e9a64], esi
  W32((uint32_t)(0x70e9a64u),esi);
  // 0x672b9e: mov dword ptr [0x70e9a60], esi
  W32((uint32_t)(0x70e9a60u),esi);
L_00672ba4:;
  // 0x672ba4: mov eax, dword ptr [0x70e9a5c]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a5cu)));
  // 0x672ba9: shr eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x672bac: not eax
  eax=(uint32_t)(~eax);
  // 0x672bae: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00672bb1:;
  // 0x672bb1: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x672bb4: xor ecx, dword ptr [ebp + 4]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x672bb7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x672bb8: call 0x662ce6
  esp-=4; W32(esp,0x672bbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672bbd: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x672bbe: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00672bc1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x672bc1: push dword ptr [0x70e9a70]
  { uint32_t v=R32((uint32_t)(0x70e9a70u)); esp-=4; W32(esp,v); }
  // 0x672bc7: call 0x667e30
  esp-=4; W32(esp,0x672bccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672bcc: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672bcf: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672bd1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672bd2: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672bd4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x672bd6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672bd7: push 0x6727bf
  { uint32_t v=0x6727bfu; esp-=4; W32(esp,v); }
  // 0x672bdc: mov dword ptr [0x70e9a6c], eax
  W32((uint32_t)(0x70e9a6cu),eax);
  // 0x672be1: call dword ptr [0x68a0d8]
  esp-=4; W32(esp,0x672be7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnumSystemLocalesA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672be7: test byte ptr [0x70e9a5c], 4
  { uint32_t r=R8((uint32_t)(0x70e9a5cu))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x672bee: jne 0x672bf7
  if ((fr!=0)) goto L_00672bf7;
  // 0x672bf0: and dword ptr [0x70e9a5c], 0
  { uint32_t r=R32((uint32_t)(0x70e9a5cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a5cu),r); }
L_00672bf7:;
  // 0x672bf7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00672bf8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x672bf8: push dword ptr [0x70e9a78]
  { uint32_t v=R32((uint32_t)(0x70e9a78u)); esp-=4; W32(esp,v); }
  // 0x672bfe: call 0x667e30
  esp-=4; W32(esp,0x672c03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672c03: push dword ptr [0x70e9a70]
  { uint32_t v=R32((uint32_t)(0x70e9a70u)); esp-=4; W32(esp,v); }
  // 0x672c09: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672c0c: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672c0e: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672c10: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672c11: mov dword ptr [0x70e9a68], eax
  W32((uint32_t)(0x70e9a68u),eax);
  // 0x672c16: call 0x667e30
  esp-=4; W32(esp,0x672c1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672c1b: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672c1e: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672c20: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672c22: and dword ptr [0x70e9a60], 0
  { uint32_t r=R32((uint32_t)(0x70e9a60u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a60u),r); }
  // 0x672c29: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672c2a: cmp dword ptr [0x70e9a68], 0
  { uint32_t a=R32((uint32_t)(0x70e9a68u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672c31: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672c32: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672c33: mov dword ptr [0x70e9a6c], eax
  W32((uint32_t)(0x70e9a6cu),eax);
  // 0x672c38: je 0x672c46
  if ((fa==fb)) goto L_00672c46;
  // 0x672c3a: mov dword ptr [0x70e9a74], 2
  W32((uint32_t)(0x70e9a74u),0x2u);
  // 0x672c44: jmp 0x672c56
  goto L_00672c56;
L_00672c46:;
  // 0x672c46: mov edx, dword ptr [0x70e9a78]
  edx=(uint32_t)(R32((uint32_t)(0x70e9a78u)));
  // 0x672c4c: call 0x6727a2
  esp-=4; W32(esp,0x672c51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006727a2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672c51: mov dword ptr [0x70e9a74], eax
  W32((uint32_t)(0x70e9a74u),eax);
L_00672c56:;
  // 0x672c56: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x672c58: push 0x6728d0
  { uint32_t v=0x6728d0u; esp-=4; W32(esp,v); }
  // 0x672c5d: call dword ptr [0x68a0d8]
  esp-=4; W32(esp,0x672c63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnumSystemLocalesA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672c63: mov eax, dword ptr [0x70e9a5c]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a5cu)));
  // 0x672c68: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x672c6b: je 0x672c76
  if ((fr==0)) goto L_00672c76;
  // 0x672c6d: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x672c70: je 0x672c76
  if ((fr==0)) goto L_00672c76;
  // 0x672c72: test al, 7
  { uint32_t r=(eax&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x672c74: jne 0x672c7d
  if ((fr!=0)) goto L_00672c7d;
L_00672c76:;
  // 0x672c76: and dword ptr [0x70e9a5c], 0
  { uint32_t r=R32((uint32_t)(0x70e9a5cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a5cu),r); }
L_00672c7d:;
  // 0x672c7d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00672c7e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x672c7e: push dword ptr [0x70e9a78]
  { uint32_t v=R32((uint32_t)(0x70e9a78u)); esp-=4; W32(esp,v); }
  // 0x672c84: call 0x667e30
  esp-=4; W32(esp,0x672c89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672c89: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672c8c: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672c8e: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672c90: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672c91: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672c92: mov dword ptr [0x70e9a68], eax
  W32((uint32_t)(0x70e9a68u),eax);
  // 0x672c97: je 0x672ca5
  if (zf) goto L_00672ca5;
  // 0x672c99: mov dword ptr [0x70e9a74], 2
  W32((uint32_t)(0x70e9a74u),0x2u);
  // 0x672ca3: jmp 0x672cb5
  goto L_00672cb5;
L_00672ca5:;
  // 0x672ca5: mov edx, dword ptr [0x70e9a78]
  edx=(uint32_t)(R32((uint32_t)(0x70e9a78u)));
  // 0x672cab: call 0x6727a2
  esp-=4; W32(esp,0x672cb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006727a2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672cb0: mov dword ptr [0x70e9a74], eax
  W32((uint32_t)(0x70e9a74u),eax);
L_00672cb5:;
  // 0x672cb5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x672cb7: push 0x672af0
  { uint32_t v=0x672af0u; esp-=4; W32(esp,v); }
  // 0x672cbc: call dword ptr [0x68a0d8]
  esp-=4; W32(esp,0x672cc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnumSystemLocalesA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672cc2: test byte ptr [0x70e9a5c], 4
  { uint32_t r=R8((uint32_t)(0x70e9a5cu))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x672cc9: jne 0x672cd2
  if ((fr!=0)) goto L_00672cd2;
  // 0x672ccb: and dword ptr [0x70e9a5c], 0
  { uint32_t r=R32((uint32_t)(0x70e9a5cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x70e9a5cu),r); }
L_00672cd2:;
  // 0x672cd2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00672cd3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x672cd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x672cd4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x672cd6: cmp dword ptr [0x70e9a7c], ebx
  { uint32_t a=R32((uint32_t)(0x70e9a7cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672cdc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672cdd: jne 0x672cfe
  if ((fa!=fb)) goto L_00672cfe;
  // 0x672cdf: cmp dword ptr [0x70e9784], 2
  { uint32_t a=R32((uint32_t)(0x70e9784u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672ce6: jne 0x672cf4
  if ((fa!=fb)) goto L_00672cf4;
  // 0x672ce8: mov eax, dword ptr [0x68a0a0]
  eax=(uint32_t)(R32((uint32_t)(0x68a0a0u)));
  // 0x672ced: mov dword ptr [0x70e9a7c], eax
  W32((uint32_t)(0x70e9a7cu),eax);
  // 0x672cf2: jmp 0x672cfe
  goto L_00672cfe;
L_00672cf4:;
  // 0x672cf4: mov dword ptr [0x70e9a7c], 0x67268a
  W32((uint32_t)(0x70e9a7cu),0x67268au);
L_00672cfe:;
  // 0x672cfe: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x672d02: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672d04: je 0x672dad
  if ((fa==fb)) goto L_00672dad;
  // 0x672d0a: lea eax, [esi + 0x40]
  eax=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x672d0d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672d0f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x672d11: mov dword ptr [0x70e9a78], ecx
  W32((uint32_t)(0x70e9a78u),ecx);
  // 0x672d17: mov dword ptr [0x70e9a70], eax
  W32((uint32_t)(0x70e9a70u),eax);
  // 0x672d1c: je 0x672d41
  if ((fa==fb)) goto L_00672d41;
  // 0x672d1e: cmp byte ptr [eax], bl
  { uint32_t a=R8((uint32_t)(eax)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672d20: je 0x672d41
  if ((fa==fb)) goto L_00672d41;
  // 0x672d22: push 0x70e9a70
  { uint32_t v=0x70e9a70u; esp-=4; W32(esp,v); }
  // 0x672d27: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x672d29: push 0x6a9758
  { uint32_t v=0x6a9758u; esp-=4; W32(esp,v); }
  // 0x672d2e: call 0x672576
  esp-=4; W32(esp,0x672d33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672576(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672d33: mov ecx, dword ptr [0x70e9a78]
  ecx=(uint32_t)(R32((uint32_t)(0x70e9a78u)));
  // 0x672d39: mov eax, dword ptr [0x70e9a70]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a70u)));
  // 0x672d3e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00672d41:;
  // 0x672d41: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672d43: mov dword ptr [0x70e9a5c], ebx
  W32((uint32_t)(0x70e9a5cu),ebx);
  // 0x672d49: je 0x672d9e
  if ((fa==fb)) goto L_00672d9e;
  // 0x672d4b: cmp byte ptr [ecx], bl
  { uint32_t a=R8((uint32_t)(ecx)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672d4d: je 0x672d9e
  if ((fa==fb)) goto L_00672d9e;
  // 0x672d4f: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672d51: je 0x672d5e
  if ((fa==fb)) goto L_00672d5e;
  // 0x672d53: cmp byte ptr [eax], bl
  { uint32_t a=R8((uint32_t)(eax)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672d55: je 0x672d5e
  if ((fa==fb)) goto L_00672d5e;
  // 0x672d57: call 0x672bf8
  esp-=4; W32(esp,0x672d5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672bf8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672d5c: jmp 0x672d63
  goto L_00672d63;
L_00672d5e:;
  // 0x672d5e: call 0x672c7e
  esp-=4; W32(esp,0x672d63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672c7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00672d63:;
  // 0x672d63: cmp dword ptr [0x70e9a5c], ebx
  { uint32_t a=R32((uint32_t)(0x70e9a5cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672d69: jne 0x672dc1
  if ((fa!=fb)) goto L_00672dc1;
  // 0x672d6b: push 0x70e9a78
  { uint32_t v=0x70e9a78u; esp-=4; W32(esp,v); }
  // 0x672d70: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x672d72: push 0x6a9908
  { uint32_t v=0x6a9908u; esp-=4; W32(esp,v); }
  // 0x672d77: call 0x672576
  esp-=4; W32(esp,0x672d7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672576(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672d7c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x672d7f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672d81: je 0x672db2
  if ((fr==0)) goto L_00672db2;
  // 0x672d83: mov eax, dword ptr [0x70e9a70]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a70u)));
  // 0x672d88: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672d8a: je 0x672d97
  if ((fa==fb)) goto L_00672d97;
  // 0x672d8c: cmp byte ptr [eax], bl
  { uint32_t a=R8((uint32_t)(eax)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672d8e: je 0x672d97
  if ((fa==fb)) goto L_00672d97;
  // 0x672d90: call 0x672bf8
  esp-=4; W32(esp,0x672d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672bf8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672d95: jmp 0x672db2
  goto L_00672db2;
L_00672d97:;
  // 0x672d97: call 0x672c7e
  esp-=4; W32(esp,0x672d9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672c7e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672d9c: jmp 0x672db2
  goto L_00672db2;
L_00672d9e:;
  // 0x672d9e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672da0: je 0x672dad
  if ((fa==fb)) goto L_00672dad;
  // 0x672da2: cmp byte ptr [eax], bl
  { uint32_t a=R8((uint32_t)(eax)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672da4: je 0x672dad
  if ((fa==fb)) goto L_00672dad;
  // 0x672da6: call 0x672bc1
  esp-=4; W32(esp,0x672dabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672bc1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672dab: jmp 0x672db2
  goto L_00672db2;
L_00672dad:;
  // 0x672dad: call 0x6725d6
  esp-=4; W32(esp,0x672db2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006725d6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00672db2:;
  // 0x672db2: cmp dword ptr [0x70e9a5c], ebx
  { uint32_t a=R32((uint32_t)(0x70e9a5cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672db8: jne 0x672dc1
  if ((fa!=fb)) goto L_00672dc1;
  // 0x672dba: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672dbc: jmp 0x672e85
  goto L_00672e85;
L_00672dc1:;
  // 0x672dc1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x672dc2: lea ecx, [esi + 0x80]
  ecx=(uint32_t)((uint32_t)(esi+0x80u));
  // 0x672dc8: call 0x6725f0
  esp-=4; W32(esp,0x672dcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006725f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672dcd: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x672dcf: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672dd1: je 0x672e82
  if ((fa==fb)) goto L_00672e82;
  // 0x672dd7: movzx eax, di
  eax=(uint32_t)((edi&0xffffu));
  // 0x672dda: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672ddb: call dword ptr [0x68a0d0]
  esp-=4; W32(esp,0x672de1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_IsValidCodePage(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672de1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672de3: je 0x672e82
  if ((fr==0)) goto L_00672e82;
  // 0x672de9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x672deb: push dword ptr [0x70e9a60]
  { uint32_t v=R32((uint32_t)(0x70e9a60u)); esp-=4; W32(esp,v); }
  // 0x672df1: call dword ptr [0x68a0d4]
  esp-=4; W32(esp,0x672df7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_IsValidLocale(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672df7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672df9: je 0x672e82
  if ((fr==0)) goto L_00672e82;
  // 0x672dff: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x672e03: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672e05: mov ecx, dword ptr [0x70e9a60]
  ecx=(uint32_t)(R32((uint32_t)(0x70e9a60u)));
  // 0x672e0b: je 0x672e1f
  if ((fa==fb)) goto L_00672e1f;
  // 0x672e0d: mov dx, word ptr [0x70e9a64]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x70e9a64u)))&0xffffu);
  // 0x672e14: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
  // 0x672e17: mov word ptr [eax + 2], dx
  W16((uint32_t)(eax+0x2u),(edx&0xffffu));
  // 0x672e1b: mov word ptr [eax + 4], di
  W16((uint32_t)(eax+0x4u),(edi&0xffffu));
L_00672e1f:;
  // 0x672e1f: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x672e23: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672e25: je 0x672e7d
  if ((fa==fb)) goto L_00672e7d;
  // 0x672e27: cmp word ptr [eax], 0x814
  { uint32_t a=R16((uint32_t)(eax)), b=0x814u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672e2c: jne 0x672e3d
  if ((fa!=fb)) goto L_00672e3d;
  // 0x672e2e: push 0x6a9f28
  { uint32_t v=0x6a9f28u; esp-=4; W32(esp,v); }
  // 0x672e33: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672e34: call 0x667d30
  esp-=4; W32(esp,0x672e39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672e39: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672e3a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x672e3b: jmp 0x672e50
  goto L_00672e50;
L_00672e3d:;
  // 0x672e3d: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x672e3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672e40: push 0x1001
  { uint32_t v=0x1001u; esp-=4; W32(esp,v); }
  // 0x672e45: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x672e46: call dword ptr [0x70e9a7c]
  { uint32_t t=R32((uint32_t)(0x70e9a7cu)); esp-=4; W32(esp,0x672e4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x672e4c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672e4e: je 0x672e82
  if ((fr==0)) goto L_00672e82;
L_00672e50:;
  // 0x672e50: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x672e52: lea eax, [esi + 0x40]
  eax=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x672e55: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672e56: push 0x1002
  { uint32_t v=0x1002u; esp-=4; W32(esp,v); }
  // 0x672e5b: push dword ptr [0x70e9a64]
  { uint32_t v=R32((uint32_t)(0x70e9a64u)); esp-=4; W32(esp,v); }
  // 0x672e61: call dword ptr [0x70e9a7c]
  { uint32_t t=R32((uint32_t)(0x70e9a7cu)); esp-=4; W32(esp,0x672e67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x672e67: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672e69: je 0x672e82
  if ((fr==0)) goto L_00672e82;
  // 0x672e6b: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x672e6d: add esi, 0x80
  { uint32_t a=esi, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x672e73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672e74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x672e75: call 0x67606c
  esp-=4; W32(esp,0x672e7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067606c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672e7a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00672e7d:;
  // 0x672e7d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672e7f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672e80: jmp 0x672e84
  goto L_00672e84;
L_00672e82:;
  // 0x672e82: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00672e84:;
  // 0x672e84: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00672e85:;
  // 0x672e85: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x672e86: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x672e87: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00672e90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x672e90: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x672e94: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672e96: je 0x672ee2
  if ((fr==0)) goto L_00672ee2;
  // 0x672e98: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x672e9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672e9d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x672e9e: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x672ea0: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x672ea4: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x672ea6: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x672ea9: je 0x672ee3
  if ((fr==0)) goto L_00672ee3;
  // 0x672eab: test eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672eb0: je 0x672ec3
  if ((fr==0)) goto L_00672ec3;
  // 0x672eb2: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x672eb4: cmp cl, byte ptr [edi]
  { uint32_t a=(ecx&0xffu), b=R8((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672eb6: jne 0x672f10
  if ((fa!=fb)) goto L_00672f10;
  // 0x672eb8: add esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x672ebb: add edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x672ebe: sub eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672ec1: je 0x672ee0
  if ((fa==fb)) goto L_00672ee0;
L_00672ec3:;
  // 0x672ec3: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x672ec5: mov dl, byte ptr [edi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x672ec7: cmp cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672ec9: jne 0x672f10
  if ((fa!=fb)) goto L_00672f10;
  // 0x672ecb: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x672ece: mov dl, byte ptr [edi + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x672ed1: cmp cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672ed3: jne 0x672f10
  if ((fa!=fb)) goto L_00672f10;
  // 0x672ed5: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x672ed8: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x672edb: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672ede: jne 0x672ec3
  if ((fa!=fb)) goto L_00672ec3;
L_00672ee0:;
  // 0x672ee0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x672ee1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00672ee2:;
  // 0x672ee2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00672ee3:;
  // 0x672ee3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x672ee5: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672ee8: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x672eeb: je 0x672f18
  if (zf) goto L_00672f18;
  // 0x672eed: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x672eef: je 0x672f18
  if (zf) goto L_00672f18;
  // 0x672ef1: mov ecx, dword ptr [esi - 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x672ef4: mov edx, dword ptr [edi - 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x672ef7: cmp cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672ef9: jne 0x672f0b
  if ((fa!=fb)) goto L_00672f0b;
  // 0x672efb: cmp ch, dh
  { uint32_t a=((ecx>>8)&0xffu), b=((edx>>8)&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672efd: jne 0x672f0b
  if ((fa!=fb)) goto L_00672f0b;
  // 0x672eff: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x672f02: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x672f05: cmp cl, dl
  { uint32_t a=(ecx&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672f07: jne 0x672f0b
  if ((fa!=fb)) goto L_00672f0b;
  // 0x672f09: cmp ch, dh
  { uint32_t a=((ecx>>8)&0xffu), b=((edx>>8)&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00672f0b:;
  // 0x672f0b: mov eax, 0
  eax=(uint32_t)(0x0u);
L_00672f10:;
  // 0x672f10: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672f12: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x672f13: sbb eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672f16: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x672f17: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00672f18:;
  // 0x672f18: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672f1a: je 0x672ee0
  if ((fr==0)) goto L_00672ee0;
  // 0x672f1c: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x672f1e: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x672f20: cmp dl, cl
  { uint32_t a=(edx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672f22: jne 0x672f0b
  if ((fa!=fb)) goto L_00672f0b;
  // 0x672f24: sub eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672f27: je 0x672f45
  if ((fa==fb)) goto L_00672f45;
  // 0x672f29: cmp dh, ch
  { uint32_t a=((edx>>8)&0xffu), b=((ecx>>8)&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672f2b: jne 0x672f0b
  if ((fa!=fb)) goto L_00672f0b;
  // 0x672f2d: sub eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672f30: je 0x672f45
  if ((fa==fb)) goto L_00672f45;
  // 0x672f32: and ecx, 0xff0000
  { uint32_t r=ecx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x672f38: and edx, 0xff0000
  { uint32_t r=edx&0xff0000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x672f3e: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672f40: jne 0x672f0b
  if ((fa!=fb)) goto L_00672f0b;
  // 0x672f42: sub eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00672f45:;
  // 0x672f45: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x672f46: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x672f47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00672f48(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x672f48: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x672f4a: push 0x6a9f40
  { uint32_t v=0x6a9f40u; esp-=4; W32(esp,v); }
  // 0x672f4f: call 0x6695c0
  esp-=4; W32(esp,0x672f54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672f54: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x672f56: cmp dword ptr [0x70e9aa0], esi
  { uint32_t a=R32((uint32_t)(0x70e9aa0u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672f5c: jne 0x672f93
  if ((fa!=fb)) goto L_00672f93;
  // 0x672f5e: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x672f61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672f62: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x672f64: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x672f65: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x672f66: push 0x6a9f3c
  { uint32_t v=0x6a9f3cu; esp-=4; W32(esp,v); }
  // 0x672f6b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x672f6c: call dword ptr [0x68a0c8]
  esp-=4; W32(esp,0x672f72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetStringTypeW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672f72: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672f74: je 0x672f7e
  if ((fr==0)) goto L_00672f7e;
  // 0x672f76: mov dword ptr [0x70e9aa0], edi
  W32((uint32_t)(0x70e9aa0u),edi);
  // 0x672f7c: jmp 0x672f93
  goto L_00672f93;
L_00672f7e:;
  // 0x672f7e: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x672f84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672f84: cmp eax, 0x78
  { uint32_t a=eax, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672f87: jne 0x672f93
  if ((fa!=fb)) goto L_00672f93;
  // 0x672f89: mov dword ptr [0x70e9aa0], 2
  W32((uint32_t)(0x70e9aa0u),0x2u);
L_00672f93:;
  // 0x672f93: mov eax, dword ptr [0x70e9aa0]
  eax=(uint32_t)(R32((uint32_t)(0x70e9aa0u)));
  // 0x672f98: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672f9b: je 0x67308b
  if ((fa==fb)) goto L_0067308b;
  // 0x672fa1: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672fa3: je 0x67308b
  if ((fa==fb)) goto L_0067308b;
  // 0x672fa9: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672fac: jne 0x6730b1
  if ((fa!=fb)) goto L_006730b1;
  // 0x672fb2: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x672fb5: mov dword ptr [ebp - 0x24], esi
  W32((uint32_t)(ebp+0xffffffdcu),esi);
  // 0x672fb8: cmp dword ptr [ebp + 0x18], esi
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672fbb: jne 0x672fc5
  if ((fa!=fb)) goto L_00672fc5;
  // 0x672fbd: mov eax, dword ptr [0x70e9a98]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a98u)));
  // 0x672fc2: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
L_00672fc5:;
  // 0x672fc5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672fc6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x672fc7: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x672fca: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x672fcd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x672fcf: cmp dword ptr [ebp + 0x20], esi
  { uint32_t a=R32((uint32_t)(ebp+0x20u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x672fd2: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x672fd5: lea eax, [eax*8 + 1]
  eax=(uint32_t)((uint32_t)(eax*8u+0x1u));
  // 0x672fdc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x672fdd: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x672fe0: call dword ptr [0x68a16c]
  esp-=4; W32(esp,0x672fe6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MultiByteToWideChar(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x672fe6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x672fe8: mov dword ptr [ebp - 0x28], edi
  W32((uint32_t)(ebp+0xffffffd8u),edi);
  // 0x672feb: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x672fed: je 0x6730b1
  if ((fr==0)) goto L_006730b1;
  // 0x672ff3: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x672ff7: lea ebx, [edi + edi]
  ebx=(uint32_t)((uint32_t)(edi+edi));
  // 0x672ffa: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x672ffc: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x672fff: and eax, 0xfffffffc
  { uint32_t r=eax&0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673002: call 0x663d50
  esp-=4; W32(esp,0x673007u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673007: mov dword ptr [ebp - 0x18], esp
  W32((uint32_t)(ebp+0xffffffe8u),esp);
  // 0x67300a: mov esi, esp
  esi=(uint32_t)(esp);
  // 0x67300c: mov dword ptr [ebp - 0x2c], esi
  W32((uint32_t)(ebp+0xffffffd4u),esi);
  // 0x67300f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x673010: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x673012: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673013: call 0x66e150
  esp-=4; W32(esp,0x673018u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673018: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67301b: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x67301f: jmp 0x673036
  goto L_00673036;
L_00673036:;
  // 0x673036: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673038: jne 0x673051
  if ((fr!=0)) goto L_00673051;
  // 0x67303a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67303b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x67303d: call 0x663daf
  esp-=4; W32(esp,0x673042u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673042: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673043: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673044: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x673046: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673048: je 0x6730b1
  if ((fr==0)) goto L_006730b1;
  // 0x67304a: mov dword ptr [ebp - 0x24], 1
  W32((uint32_t)(ebp+0xffffffdcu),0x1u);
L_00673051:;
  // 0x673051: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673052: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673053: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x673056: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673059: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67305b: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x67305e: call dword ptr [0x68a16c]
  esp-=4; W32(esp,0x673064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MultiByteToWideChar(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673064: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673066: je 0x673079
  if ((fr==0)) goto L_00673079;
  // 0x673068: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x67306b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67306c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67306d: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x673070: call dword ptr [0x68a0c8]
  esp-=4; W32(esp,0x673076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetStringTypeW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673076: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
L_00673079:;
  // 0x673079: cmp dword ptr [ebp - 0x24], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67307d: je 0x673086
  if ((fa==fb)) goto L_00673086;
  // 0x67307f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673080: call 0x662832
  esp-=4; W32(esp,0x673085u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673085: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00673086:;
  // 0x673086: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x673089: jmp 0x6730f9
  goto L_006730f9;
L_0067308b:;
  // 0x67308b: mov ebx, dword ptr [ebp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x67308e: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x673090: jne 0x673098
  if ((fa!=fb)) goto L_00673098;
  // 0x673092: mov ebx, dword ptr [0x70e9a88]
  ebx=(uint32_t)(R32((uint32_t)(0x70e9a88u)));
L_00673098:;
  // 0x673098: mov edi, dword ptr [ebp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x67309b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67309d: jne 0x6730a5
  if ((fr!=0)) goto L_006730a5;
  // 0x67309f: mov edi, dword ptr [0x70e9a98]
  edi=(uint32_t)(R32((uint32_t)(0x70e9a98u)));
L_006730a5:;
  // 0x6730a5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6730a6: call 0x676190
  esp-=4; W32(esp,0x6730abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6730ab: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6730ac: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6730af: jne 0x6730b5
  if ((fa!=fb)) goto L_006730b5;
L_006730b1:;
  // 0x6730b1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6730b3: jmp 0x6730f9
  goto L_006730f9;
L_006730b5:;
  // 0x6730b5: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6730b7: je 0x6730d7
  if ((fa==fb)) goto L_006730d7;
  // 0x6730b9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6730bb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6730bd: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x6730c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6730c1: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6730c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6730c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6730c6: call 0x6761d9
  esp-=4; W32(esp,0x6730cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006761d9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6730cb: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6730ce: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6730d0: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6730d2: je 0x6730b1
  if ((fr==0)) goto L_006730b1;
  // 0x6730d4: mov dword ptr [ebp + 0xc], esi
  W32((uint32_t)(ebp+0xcu),esi);
L_006730d7:;
  // 0x6730d7: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6730da: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6730dd: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6730e0: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6730e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6730e4: call dword ptr [0x68a0cc]
  esp-=4; W32(esp,0x6730eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetStringTypeA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6730ea: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6730ec: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6730ee: je 0x6730f7
  if ((fr==0)) goto L_006730f7;
  // 0x6730f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6730f1: call 0x662832
  esp-=4; W32(esp,0x6730f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6730f6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006730f7:;
  // 0x6730f7: mov eax, edi
  eax=(uint32_t)(edi);
L_006730f9:;
  // 0x6730f9: lea esp, [ebp - 0x38]
  esp=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x6730fc: call 0x6695fb
  esp-=4; W32(esp,0x673101u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673101: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673021(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673021: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673023: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673024: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673025(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673025: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x673028: call 0x673dd4
  esp-=4; W32(esp,0x67302du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673dd4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67302d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67302f: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x673033: mov edi, dword ptr [ebp - 0x28]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x673036: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673038: jne 0x673051
  if ((fr!=0)) goto L_00673051;
  // 0x67303a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x67303b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x67303d: call 0x663daf
  esp-=4; W32(esp,0x673042u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663daf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673042: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673043: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x673044: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x673046: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673048: je 0x6730b1
  if ((fr==0)) goto L_006730b1;
  // 0x67304a: mov dword ptr [ebp - 0x24], 1
  W32((uint32_t)(ebp+0xffffffdcu),0x1u);
L_00673051:;
  // 0x673051: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x673052: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673053: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x673056: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673059: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x67305b: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x67305e: call dword ptr [0x68a16c]
  esp-=4; W32(esp,0x673064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_MultiByteToWideChar(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673064: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673066: je 0x673079
  if ((fr==0)) goto L_00673079;
  // 0x673068: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x67306b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67306c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67306d: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x673070: call dword ptr [0x68a0c8]
  esp-=4; W32(esp,0x673076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetStringTypeW(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673076: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
L_00673079:;
  // 0x673079: cmp dword ptr [ebp - 0x24], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67307d: je 0x673086
  if ((fa==fb)) goto L_00673086;
  // 0x67307f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673080: call 0x662832
  esp-=4; W32(esp,0x673085u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673085: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00673086:;
  // 0x673086: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x673089: jmp 0x6730f9
  goto L_006730f9;
L_006730b1:;
  // 0x6730b1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6730b3: jmp 0x6730f9
  goto L_006730f9;
L_006730f9:;
  // 0x6730f9: lea esp, [ebp - 0x38]
  esp=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x6730fc: call 0x6695fb
  esp-=4; W32(esp,0x673101u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673101: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673110: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x673111: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x673113: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673114: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x673116: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673117: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673118: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x673119: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67311a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67311b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67311c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67311d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67311e: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x673121: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00673124:;
  // 0x673124: mov al, byte ptr [edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x673126: or al, al
  { uint32_t r=(eax&0xffu)|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x673128: je 0x673133
  if ((fr==0)) goto L_00673133;
  // 0x67312a: add edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67312d: bts dword ptr [esp], eax
  { uint32_t ea=((uint32_t)(esp)+(uint32_t)(((int32_t)eax>>5)*4)), b=eax&31u; cf=(R32(ea)>>b)&1u; W32(ea, R32(ea)|(1u<<b)); }
  // 0x673131: jmp 0x673124
  goto L_00673124;
L_00673133:;
  // 0x673133: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x673136: mov edi, edi
  edi=(uint32_t)(edi);
L_00673138:;
  // 0x673138: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x67313a: or al, al
  { uint32_t r=(eax&0xffu)|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x67313c: je 0x67314a
  if ((fr==0)) goto L_0067314a;
  // 0x67313e: add esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x673141: bt dword ptr [esp], eax
  { uint32_t ea=((uint32_t)(esp)+(uint32_t)(((int32_t)eax>>5)*4)), b=eax&31u; cf=(R32(ea)>>b)&1u;  }
  // 0x673145: jae 0x673138
  if (!cf) goto L_00673138;
  // 0x673147: lea eax, [esi - 1]
  eax=(uint32_t)((uint32_t)(esi+0xffffffffu));
L_0067314a:;
  // 0x67314a: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67314d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67314e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x67314f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673150(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673150: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673151: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673155: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x673157: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x67315b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67315c: call dword ptr [0x68a0c4]
  esp-=4; W32(esp,0x673162u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_IsBadReadPtr(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673162: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673164: je 0x673168
  if ((fr==0)) goto L_00673168;
  // 0x673166: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00673168:;
  // 0x673168: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67316a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67316b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0067316c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x67316c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67316d: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673171: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x673173: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x673177: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x673178: call dword ptr [0x68a278]
  esp-=4; W32(esp,0x67317eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_IsBadWritePtr(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67317e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673180: je 0x673184
  if ((fr==0)) goto L_00673184;
  // 0x673182: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00673184:;
  // 0x673184: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x673186: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x673187: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00673188(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x673188: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x673189: push dword ptr [esp + 8]
  { uint32_t v=R32((uint32_t)(esp+0x8u)); esp-=4; W32(esp,v); }
  // 0x67318d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x67318f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x673190: call dword ptr [0x68a0c0]
  esp-=4; W32(esp,0x673196u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_IsBadCodePtr(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x673196: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x673198: je 0x67319c
  if ((fr==0)) goto L_0067319c;
  // 0x67319a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0067319c:;
  // 0x67319c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x67319e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67319f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006731a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6731a0: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x6731a2: call 0x66a14e
  esp-=4; W32(esp,0x6731a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066a14e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6731a7: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x6731a9: call 0x676620
  esp-=4; W32(esp,0x6731aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00676620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6731ae: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6731af: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6731b0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x6731b2: call 0x666dda
  esp-=4; W32(esp,0x6731b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666dda(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6731b7: int3 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x6731b7u, "int3");
}
