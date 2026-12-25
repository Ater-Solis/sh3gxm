#include "x86rt.h"
#include "x86_funcs.h"

void F_004b6a20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6a20: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6a23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b6a24: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b6a25: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b6a26: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b6a2a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b6a2c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b6a2d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b6a2e: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x4b6a32: mov word ptr [edi + 0x156], bx
  W16((uint32_t)(edi+0x156u),(ebx&0xffffu));
  // 0x4b6a39: call 0x4ace40
  esp-=4; W32(esp,0x4b6a3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ace40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b6a3e: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4b6a40: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4b6a43: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6a46: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6a48: je 0x4b6be8
  if ((fa==fb)) goto L_004b6be8;
  // 0x4b6a4e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b6a4f: nop 
L_004b6a50:;
  // 0x4b6a50: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6a51: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6a54: ja 0x4b6bca
  if ((fa>fb)) goto L_004b6bca;
  // 0x4b6a5a: jmp dword ptr [eax*4 + 0x4b6c18]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b6c18u)); switch (t) { case 0x4b6a61u: goto L_004b6a61; case 0x4b6a8cu: goto L_004b6a8c; case 0x4b6ac6u: goto L_004b6ac6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b6a61:;
  // 0x4b6a61: mov eax, dword ptr [ebp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x4b6a64: mov dword ptr [edi + 0x17c], eax
  W32((uint32_t)(edi+0x17cu),eax);
  // 0x4b6a6a: mov dword ptr [0x712c598], 0
  W32((uint32_t)(0x712c598u),0x0u);
  // 0x4b6a74: mov cl, byte ptr [ebp + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x8u)))&0xffu);
  // 0x4b6a77: mov byte ptr [edi + 0x168], cl
  W8((uint32_t)(edi+0x168u),(ecx&0xffu));
L_004b6a7d:;
  // 0x4b6a7d: mov dword ptr [0xba8394], 0
  W32((uint32_t)(0xba8394u),0x0u);
  // 0x4b6a87: jmp 0x4b6bca
  goto L_004b6bca;
L_004b6a8c:;
  // 0x4b6a8c: mov dl, byte ptr [ebp + 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x8u)))&0xffu);
  // 0x4b6a8f: mov byte ptr [edi + 0x168], dl
  W8((uint32_t)(edi+0x168u),(edx&0xffu));
  // 0x4b6a95: mov eax, dword ptr [ebp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x4b6a98: cmp word ptr [eax + 2], bx
  { uint32_t a=R16((uint32_t)(eax+0x2u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6a9c: je 0x4b6a7d
  if ((fa==fb)) goto L_004b6a7d;
  // 0x4b6a9e: mov al, byte ptr [0x712c667]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c667u)))&0xffu);
  // 0x4b6aa3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b6aa5: jne 0x4b6a7d
  if ((fr!=0)) goto L_004b6a7d;
  // 0x4b6aa7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6aa9: mov al, byte ptr [ebp + 0x2e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x2eu)))&0xffu);
  // 0x4b6aac: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6ab1: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b6ab4: fld dword ptr [ecx*8 + 0x6ce174]
  y1=((double)rt_f32(R32((uint32_t)(ecx*8u+0x6ce174u))));
  // 0x4b6abb: fstp dword ptr [0xba8394]
  W32((uint32_t)(0xba8394u), rt_u32f((float)y1)); (void)0;
  // 0x4b6ac1: jmp 0x4b6bca
  goto L_004b6bca;
L_004b6ac6:;
  // 0x4b6ac6: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b6aca: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b6acb: cmp word ptr [edi + 0x156], bx
  { uint32_t a=R16((uint32_t)(edi+0x156u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6ad2: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4b6ad7: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4b6adb: je 0x4b6adf
  if ((fa==fb)) goto L_004b6adf;
  // 0x4b6add: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004b6adf:;
  // 0x4b6adf: cmp word ptr [edi + 0x16e], bx
  { uint32_t a=R16((uint32_t)(edi+0x16eu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6ae6: je 0x4b6b14
  if ((fa==fb)) goto L_004b6b14;
  // 0x4b6ae8: mov eax, dword ptr [edi + 0x17c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x17cu)));
  // 0x4b6aee: cmp eax, dword ptr [ebp + 0x34]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x34u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6af1: jne 0x4b6b12
  if ((fa!=fb)) goto L_004b6b12;
  // 0x4b6af3: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6af5: je 0x4b6b12
  if ((fa==fb)) goto L_004b6b12;
  // 0x4b6af7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b6af9: mov dl, byte ptr [ebp + 0x2e]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x2eu)))&0xffu);
  // 0x4b6afc: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b6b02: cmp word ptr [edi + 0x154], dx
  { uint32_t a=R16((uint32_t)(edi+0x154u)), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6b09: jne 0x4b6b12
  if ((fa!=fb)) goto L_004b6b12;
  // 0x4b6b0b: cmp word ptr [ebp + 0x2c], 2
  { uint32_t a=R16((uint32_t)(ebp+0x2cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6b10: je 0x4b6b14
  if ((fa==fb)) goto L_004b6b14;
L_004b6b12:;
  // 0x4b6b12: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004b6b14:;
  // 0x4b6b14: mov al, byte ptr [0x712c666]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c666u)))&0xffu);
  // 0x4b6b19: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b6b1b: je 0x4b6b1f
  if ((fr==0)) goto L_004b6b1f;
  // 0x4b6b1d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004b6b1f:;
  // 0x4b6b1f: mov ax, word ptr [ebp + 0x2c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x2cu)))&0xffffu);
  // 0x4b6b23: cmp ax, 8
  { uint32_t a=(eax&0xffffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6b27: je 0x4b6b31
  if ((fa==fb)) goto L_004b6b31;
  // 0x4b6b29: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6b2b: je 0x4b6bca
  if ((fa==fb)) goto L_004b6bca;
L_004b6b31:;
  // 0x4b6b31: mov word ptr [edi + 0x156], ax
  W16((uint32_t)(edi+0x156u),(eax&0xffffu));
  // 0x4b6b38: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4b6b3a: lea esi, [esp + 0x14]
  esi=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b6b3e: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4b6b42: call 0x4b53d0
  esp-=4; W32(esp,0x4b6b47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b53d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b6b47: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b6b4b: fadd dword ptr [edi + 0x15c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x15cu))); y1=y1+v; }
  // 0x4b6b51: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b6b55: mov dword ptr [edi + 0x174], ebx
  W32((uint32_t)(edi+0x174u),ebx);
  // 0x4b6b5b: mov dword ptr [edi + 0x160], eax
  W32((uint32_t)(edi+0x160u),eax);
  // 0x4b6b61: fstp dword ptr [edi + 0x15c]
  W32((uint32_t)(edi+0x15cu), rt_u32f((float)y1)); (void)0;
  // 0x4b6b67: lea ecx, [ebp + 0xc]
  ecx=(uint32_t)((uint32_t)(ebp+0xcu));
  // 0x4b6b6a: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b6b6c: lea edx, [edi + 0x134]
  edx=(uint32_t)((uint32_t)(edi+0x134u));
  // 0x4b6b72: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4b6b74: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b6b77: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4b6b7a: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b6b7d: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4b6b80: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b6b83: lea esi, [ebp + 0x1c]
  esi=(uint32_t)((uint32_t)(ebp+0x1cu));
  // 0x4b6b86: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b6b87: lea ebx, [edi + 0x144]
  ebx=(uint32_t)((uint32_t)(edi+0x144u));
  // 0x4b6b8d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b6b8e: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4b6b91: call 0x62a5f0
  esp-=4; W32(esp,0x4b6b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b6b96: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4b6b99: mov dword ptr [ebx + 0xc], edx
  W32((uint32_t)(ebx+0xcu),edx);
  // 0x4b6b9c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6b9e: mov al, byte ptr [ebp + 0x2e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x2eu)))&0xffu);
  // 0x4b6ba1: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6ba6: mov word ptr [edi + 0x154], ax
  W16((uint32_t)(edi+0x154u),(eax&0xffffu));
  // 0x4b6bad: mov ecx, dword ptr [ebp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x4b6bb0: inc word ptr [edi + 0x16e]
  { uint32_t r=(R16((uint32_t)(edi+0x16eu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x16eu),r); }
  // 0x4b6bb7: mov dword ptr [edi + 0x17c], ecx
  W32((uint32_t)(edi+0x17cu),ecx);
  // 0x4b6bbd: mov dx, word ptr [ebp + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x8u)))&0xffffu);
  // 0x4b6bc1: mov word ptr [edi + 0x16c], dx
  W16((uint32_t)(edi+0x16cu),(edx&0xffffu));
  // 0x4b6bc8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_004b6bca:;
  // 0x4b6bca: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b6bcb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b6bcc: call 0x4ace40
  esp-=4; W32(esp,0x4b6bd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ace40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b6bd1: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4b6bd3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4b6bd6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6bd9: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6bdb: jne 0x4b6a50
  if ((fa!=fb)) goto L_004b6a50;
  // 0x4b6be1: cmp dword ptr [esp + 0x10], ebx
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6be5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b6be6: jne 0x4b6c10
  if ((fa!=fb)) goto L_004b6c10;
L_004b6be8:;
  // 0x4b6be8: fld dword ptr [edi + 0x15c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x15cu))));
  // 0x4b6bee: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b6bf4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b6bf6: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b6bf9: jp 0x4b6c10
  if (pf) goto L_004b6c10;
  // 0x4b6bfb: mov word ptr [edi + 0x16c], bx
  W16((uint32_t)(edi+0x16cu),(ebx&0xffffu));
  // 0x4b6c02: mov word ptr [edi + 0x154], bx
  W16((uint32_t)(edi+0x154u),(ebx&0xffffu));
  // 0x4b6c09: mov word ptr [edi + 0x16e], bx
  W16((uint32_t)(edi+0x16eu),(ebx&0xffffu));
L_004b6c10:;
  // 0x4b6c10: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b6c11: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b6c12: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b6c13: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6c16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b6c30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6c30: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b6c31: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b6c35: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x4b6c37: mov dl, byte ptr [eax + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x4b6c3a: mov dword ptr [esp], 0
  W32((uint32_t)(esp),0x0u);
  // 0x4b6c42: mov byte ptr [esp], cl
  W8((uint32_t)(esp),(ecx&0xffu));
  // 0x4b6c46: mov byte ptr [esp + 1], dl
  W8((uint32_t)(esp+0x1u),(edx&0xffu));
  // 0x4b6c4a: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4b6c4e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b6c50: and ecx, 0xffff8000
  { uint32_t r=ecx&0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b6c56: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4b6c58: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b6c5b: and eax, 0x7c00
  { uint32_t r=eax&0x7c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6c60: and edx, 0x3ff
  { uint32_t r=edx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b6c66: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b6c68: add eax, 0x1c000
  { uint32_t a=eax, b=0x1c000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b6c6d: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b6c70: shl eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b6c73: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b6c75: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x4b6c79: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4b6c7d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4b6c7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004b6cb0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6cb0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4b6cb4: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x4b6cb8: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b6cbc: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x4b6cc0: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4b6cc2: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4b6cc6: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x4b6cca: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b6cce: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y3=y3-v; }
  // 0x4b6cd2: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x4b6cd4: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4b6cd6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004b6ce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6ce0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6ce2: mov dword ptr [0x711fca0], eax
  W32((uint32_t)(0x711fca0u),eax);
  // 0x4b6ce7: mov dword ptr [0xba9608], eax
  W32((uint32_t)(0xba9608u),eax);
  // 0x4b6cec: mov byte ptr [0xba974e], al
  W8((uint32_t)(0xba974eu),(eax&0xffu));
  // 0x4b6cf1: mov byte ptr [0xba9757], al
  W8((uint32_t)(0xba9757u),(eax&0xffu));
  // 0x4b6cf6: mov byte ptr [0xba976c], al
  W8((uint32_t)(0xba976cu),(eax&0xffu));
  // 0x4b6cfb: mov byte ptr [0xba9756], al
  W8((uint32_t)(0xba9756u),(eax&0xffu));
  // 0x4b6d00: mov byte ptr [0xba960e], al
  W8((uint32_t)(0xba960eu),(eax&0xffu));
  // 0x4b6d05: mov dword ptr [0xba9770], eax
  W32((uint32_t)(0xba9770u),eax);
  // 0x4b6d0a: jmp 0x4bb070
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb070(c); return;
}

void F_004b6d60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6d60: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b6d61: mov ecx, 0x40
  ecx=(uint32_t)(0x40u);
  // 0x4b6d66: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6d69: mov edi, 0xba9610
  edi=(uint32_t)(0xba9610u);
  // 0x4b6d6e: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4b6d70: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b6d71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b6d80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6d80: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4b6d84: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b6d86: jmp 0x4b6d90
  goto L_004b6d90;
L_004b6d90:;
  // 0x4b6d90: mov eax, dword ptr [ecx*4 + 0xba9610]
  eax=(uint32_t)(R32((uint32_t)(ecx*4u+0xba9610u)));
  // 0x4b6d97: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6d99: je 0x4b6db3
  if ((fa==fb)) goto L_004b6db3;
  // 0x4b6d9b: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6d9e: je 0x4b6da7
  if ((fa==fb)) goto L_004b6da7;
  // 0x4b6da0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b6da1: cmp ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6da4: jl 0x4b6d90
  if (((int32_t)fa<(int32_t)fb)) goto L_004b6d90;
  // 0x4b6da6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b6da7:;
  // 0x4b6da7: cmp ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6daa: jge 0x4b6db3
  if (((int32_t)fa>=(int32_t)fb)) goto L_004b6db3;
  // 0x4b6dac: mov dword ptr [ecx*4 + 0xba9610], edx
  W32((uint32_t)(ecx*4u+0xba9610u),edx);
L_004b6db3:;
  // 0x4b6db3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b6dc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6dc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b6dc1: call 0x464950
  esp-=4; W32(esp,0x4b6dc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b6dc6: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b6dca: movsx ecx, word ptr [esi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x4b6dce: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6dd0: je 0x4b6dd6
  if ((fa==fb)) goto L_004b6dd6;
  // 0x4b6dd2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6dd4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b6dd5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b6dd6:;
  // 0x4b6dd6: call 0x60c370
  esp-=4; W32(esp,0x4b6ddbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b6ddb: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x4b6dde: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4b6de0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6de1: je 0x4b6e40
  if (zf) goto L_004b6e40;
  // 0x4b6de3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6de4: je 0x4b6e2a
  if (zf) goto L_004b6e2a;
  // 0x4b6de6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6de7: je 0x4b6e14
  if (zf) goto L_004b6e14;
  // 0x4b6de9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6deb: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6dee: mov ax, word ptr [esi + 0xc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xcu)))&0xffffu);
  // 0x4b6df2: jle 0x4b6e04
  if (((int32_t)fa<=(int32_t)fb)) goto L_004b6e04;
  // 0x4b6df4: and eax, 0x8000
  { uint32_t r=eax&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6df9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b6dfb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6dfd: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4b6e00: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b6e01: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4b6e03: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b6e04:;
  // 0x4b6e04: and eax, 0x800
  { uint32_t r=eax&0x800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6e09: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b6e0b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6e0d: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4b6e10: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b6e11: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4b6e13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b6e14:;
  // 0x4b6e14: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6e16: mov ax, word ptr [esi + 0xc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xcu)))&0xffffu);
  // 0x4b6e1a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b6e1c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b6e1d: and eax, 0x4000
  { uint32_t r=eax&0x4000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6e22: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6e24: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4b6e27: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4b6e29: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b6e2a:;
  // 0x4b6e2a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6e2c: mov ax, word ptr [esi + 0xc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xcu)))&0xffffu);
  // 0x4b6e30: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b6e32: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b6e33: and eax, 0x2000
  { uint32_t r=eax&0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6e38: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6e3a: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4b6e3d: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4b6e3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b6e40:;
  // 0x4b6e40: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6e42: mov ax, word ptr [esi + 0xc]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xcu)))&0xffffu);
  // 0x4b6e46: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b6e48: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b6e49: and eax, 0x1000
  { uint32_t r=eax&0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6e4e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6e50: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x4b6e53: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4b6e55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b6e60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b6e60: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b6e61: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6e64: mov ecx, 0x40
  ecx=(uint32_t)(0x40u);
  // 0x4b6e69: mov edi, 0xba9610
  edi=(uint32_t)(0xba9610u);
  // 0x4b6e6e: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x4b6e70: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b6e75: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6e77: je 0x4b703b
  if ((fr==0)) goto L_004b703b;
  // 0x4b6e7d: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b6e80: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6e82: je 0x4b703b
  if ((fr==0)) goto L_004b703b;
  // 0x4b6e88: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b6e8a: cmp word ptr [eax + 0x10], di
  { uint32_t a=R16((uint32_t)(eax+0x10u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6e8e: je 0x4b703b
  if ((fa==fb)) goto L_004b703b;
  // 0x4b6e94: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b6e95: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b6e96: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b6e97: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b6e99: mov ebp, 0xba9610
  ebp=(uint32_t)(0xba9610u);
  // 0x4b6e9e: mov ebx, 0x100
  ebx=(uint32_t)(0x100u);
L_004b6ea3:;
  // 0x4b6ea3: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b6ea5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b6ea6: call 0x4b6dc0
  esp-=4; W32(esp,0x4b6eabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b6dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b6eab: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b6eb1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b6eb4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6eb6: je 0x4b7025
  if ((fr==0)) goto L_004b7025;
  // 0x4b6ebc: mov edx, dword ptr [ecx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b6ebf: mov ax, word ptr [edx + esi + 0xe]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+esi+0xeu)))&0xffffu);
  // 0x4b6ec4: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4b6ec7: je 0x4b701f
  if ((fr==0)) goto L_004b701f;
  // 0x4b6ecd: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4b6ed0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b6ed1: cmp eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b6ed4: ja 0x4b701f
  if ((fa>fb)) goto L_004b701f;
  // 0x4b6eda: jmp dword ptr [eax*4 + 0x4b7040]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b7040u)); switch (t) { case 0x4b6ee1u: goto L_004b6ee1; case 0x4b6ef2u: goto L_004b6ef2; case 0x4b6effu: goto L_004b6eff; case 0x4b6f0cu: goto L_004b6f0c; case 0x4b6f19u: goto L_004b6f19; case 0x4b6f2bu: goto L_004b6f2b; case 0x4b6f37u: goto L_004b6f37; case 0x4b6f46u: goto L_004b6f46; case 0x4b6f5bu: goto L_004b6f5b; case 0x4b6f70u: goto L_004b6f70; case 0x4b6f7fu: goto L_004b6f7f; case 0x4b6f8eu: goto L_004b6f8e; case 0x4b6fa0u: goto L_004b6fa0; case 0x4b6facu: goto L_004b6fac; case 0x4b6fc2u: goto L_004b6fc2; case 0x4b6fd8u: goto L_004b6fd8; case 0x4b6fe4u: goto L_004b6fe4; case 0x4b6ff0u: goto L_004b6ff0; case 0x4b6ffeu: goto L_004b6ffe; case 0x4b7007u: goto L_004b7007; case 0x4b7013u: goto L_004b7013; case 0x4b7025u: goto L_004b7025; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b6ee1:;
  // 0x4b6ee1: test dword ptr [0x715d0bc], ebx
  { uint32_t r=R32((uint32_t)(0x715d0bcu))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6ee7: jne 0x4b701f
  if ((fr!=0)) goto L_004b701f;
  // 0x4b6eed: jmp 0x4b7025
  goto L_004b7025;
L_004b6ef2:;
  // 0x4b6ef2: mov eax, dword ptr [0x715d1f4]
  eax=(uint32_t)(R32((uint32_t)(0x715d1f4u)));
  // 0x4b6ef7: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b6efa: jmp 0x4b701d
  goto L_004b701d;
L_004b6eff:;
  // 0x4b6eff: mov eax, dword ptr [0x715d1f4]
  eax=(uint32_t)(R32((uint32_t)(0x715d1f4u)));
  // 0x4b6f04: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b6f07: jmp 0x4b701d
  goto L_004b701d;
L_004b6f0c:;
  // 0x4b6f0c: mov eax, dword ptr [0x715d1f4]
  eax=(uint32_t)(R32((uint32_t)(0x715d1f4u)));
  // 0x4b6f11: test ah, 0x40
  { uint32_t r=((eax>>8)&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b6f14: jmp 0x4b701d
  goto L_004b701d;
L_004b6f19:;
  // 0x4b6f19: mov eax, dword ptr [0x715d1f4]
  eax=(uint32_t)(R32((uint32_t)(0x715d1f4u)));
  // 0x4b6f1e: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b6f20: js 0x4b7025
  if ((((fr>>7)&1u))) goto L_004b7025;
  // 0x4b6f26: jmp 0x4b701f
  goto L_004b701f;
L_004b6f2b:;
  // 0x4b6f2b: test byte ptr [0x715d1f6], 1
  { uint32_t r=R8((uint32_t)(0x715d1f6u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b6f32: jmp 0x4b701d
  goto L_004b701d;
L_004b6f37:;
  // 0x4b6f37: test dword ptr [0x715d1f4], 0x20000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6f41: jmp 0x4b701d
  goto L_004b701d;
L_004b6f46:;
  // 0x4b6f46: test dword ptr [0x715d1f4], 0x20000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6f50: je 0x4b7025
  if ((fr==0)) goto L_004b7025;
  // 0x4b6f56: jmp 0x4b701f
  goto L_004b701f;
L_004b6f5b:;
  // 0x4b6f5b: test dword ptr [0x715d1f4], 0x40000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6f65: je 0x4b7025
  if ((fr==0)) goto L_004b7025;
  // 0x4b6f6b: jmp 0x4b701f
  goto L_004b701f;
L_004b6f70:;
  // 0x4b6f70: test dword ptr [0x715d1f4], 0x40000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6f7a: jmp 0x4b701d
  goto L_004b701d;
L_004b6f7f:;
  // 0x4b6f7f: test dword ptr [0x715d1f4], 0x80000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x80000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6f89: jmp 0x4b701d
  goto L_004b701d;
L_004b6f8e:;
  // 0x4b6f8e: test dword ptr [0x715d1f4], 0x100000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6f98: je 0x4b7025
  if ((fr==0)) goto L_004b7025;
  // 0x4b6f9e: jmp 0x4b701f
  goto L_004b701f;
L_004b6fa0:;
  // 0x4b6fa0: test dword ptr [0x715d1f4], 0x100000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x100000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6faa: jmp 0x4b701d
  goto L_004b701d;
L_004b6fac:;
  // 0x4b6fac: test dword ptr [0x715d1f4], 0x200000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
L_004b6fb6:;
  // 0x4b6fb6: je 0x4b7025
  if (zf) goto L_004b7025;
L_004b6fb8:;
  // 0x4b6fb8: test dword ptr [0x715d0bc], ebx
  { uint32_t r=R32((uint32_t)(0x715d0bcu))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
L_004b6fbe:;
  // 0x4b6fbe: je 0x4b7025
  if (zf) goto L_004b7025;
  // 0x4b6fc0: jmp 0x4b701f
  goto L_004b701f;
L_004b6fc2:;
  // 0x4b6fc2: test dword ptr [0x715d1f4], 0x400000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x400000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6fcc: jne 0x4b7025
  if ((fr!=0)) goto L_004b7025;
  // 0x4b6fce: test dword ptr [0x715d0bc], ebx
  { uint32_t r=R32((uint32_t)(0x715d0bcu))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6fd4: je 0x4b7025
  if ((fr==0)) goto L_004b7025;
  // 0x4b6fd6: jmp 0x4b701f
  goto L_004b701f;
L_004b6fd8:;
  // 0x4b6fd8: test dword ptr [0x715d1f4], 0x800000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6fe2: jmp 0x4b6fb6
  goto L_004b6fb6;
L_004b6fe4:;
  // 0x4b6fe4: test dword ptr [0x715d1f4], 0x800000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6fee: jmp 0x4b6fbe
  goto L_004b6fbe;
L_004b6ff0:;
  // 0x4b6ff0: test dword ptr [0x715d1f4], 0x800000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b6ffa: jne 0x4b7025
  if ((fr!=0)) goto L_004b7025;
  // 0x4b6ffc: jmp 0x4b6fb8
  goto L_004b6fb8;
L_004b6ffe:;
  // 0x4b6ffe: test byte ptr [0x715d1f7], 1
  { uint32_t r=R8((uint32_t)(0x715d1f7u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7005: jmp 0x4b6fbe
  goto L_004b6fbe;
L_004b7007:;
  // 0x4b7007: test dword ptr [0x715d1f4], 0x2000000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b7011: jmp 0x4b6fbe
  goto L_004b6fbe;
L_004b7013:;
  // 0x4b7013: test dword ptr [0x715d1f4], 0x4000000
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
L_004b701d:;
  // 0x4b701d: jne 0x4b7025
  if (!zf) goto L_004b7025;
L_004b701f:;
  // 0x4b701f: mov dword ptr [ebp], edi
  W32((uint32_t)(ebp),edi);
  // 0x4b7022: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_004b7025:;
  // 0x4b7025: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b7028: add esi, 0x12
  { uint32_t a=esi, b=0x12u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b702b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b702c: cmp word ptr [esi + eax + 0x10], 0
  { uint32_t a=R16((uint32_t)(esi+eax+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b7032: jne 0x4b6ea3
  if ((fa!=fb)) goto L_004b6ea3;
  // 0x4b7038: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b7039: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b703a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004b703b:;
  // 0x4b703b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b703c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b70a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b70a0: call 0x4670b0
  esp-=4; W32(esp,0x4b70a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004670b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b70a5: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b70a8: je 0x4b70fa
  if ((fa==fb)) goto L_004b70fa;
  // 0x4b70aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b70ab: mov esi, 0xba9610
  esi=(uint32_t)(0xba9610u);
L_004b70b0:;
  // 0x4b70b0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b70b2: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b70b5: je 0x4b70f9
  if ((fa==fb)) goto L_004b70f9;
  // 0x4b70b7: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b70bd: mov edx, dword ptr [ecx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b70c0: lea eax, [eax + eax*8]
  eax=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x4b70c3: movsx ecx, word ptr [edx + eax*2 + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+eax*2u+0x10u)));
  // 0x4b70c8: lea eax, [edx + eax*2]
  eax=(uint32_t)((uint32_t)(edx+eax*2u));
  // 0x4b70cb: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4b70cd: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b70d0: mov edx, dword ptr [edx*4 + 0x715d060]
  edx=(uint32_t)(R32((uint32_t)(edx*4u+0x715d060u)));
  // 0x4b70d7: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b70da: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b70dc: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b70df: jne 0x4b70ee
  if ((fr!=0)) goto L_004b70ee;
  // 0x4b70e1: movzx eax, word ptr [eax + 6]
  eax=(uint32_t)(R16((uint32_t)(eax+0x6u)));
  // 0x4b70e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b70e6: call 0x4ba9c0
  esp-=4; W32(esp,0x4b70ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b70eb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b70ee:;
  // 0x4b70ee: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b70f1: cmp esi, 0xba9710
  { uint32_t a=esi, b=0xba9710u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b70f7: jl 0x4b70b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004b70b0;
L_004b70f9:;
  // 0x4b70f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004b70fa:;
  // 0x4b70fa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b7100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b7100: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4b7104: mov dword ptr [0xba9608], eax
  W32((uint32_t)(0xba9608u),eax);
  // 0x4b7109: and dword ptr [0x715d1f4], 0xdfffffff
  { uint32_t r=R32((uint32_t)(0x715d1f4u))&0xdfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d1f4u),r); }
  // 0x4b7113: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b7130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b7130: call 0x60c590
  esp-=4; W32(esp,0x4b7135u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b7135: cmp byte ptr [0xba960e], al
  { uint32_t a=R8((uint32_t)(0xba960eu)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b713b: je 0x4b71c8
  if ((fa==fb)) goto L_004b71c8;
  // 0x4b7141: mov eax, dword ptr [0x691d9c]
  eax=(uint32_t)(R32((uint32_t)(0x691d9cu)));
  // 0x4b7146: mov cl, byte ptr [0x691da0]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x691da0u)))&0xffu);
  // 0x4b714c: mov dword ptr [0xba9718], eax
  W32((uint32_t)(0xba9718u),eax);
  // 0x4b7151: mov byte ptr [0xba971c], cl
  W8((uint32_t)(0xba971cu),(ecx&0xffu));
  // 0x4b7157: call 0x60c590
  esp-=4; W32(esp,0x4b715cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b715c: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x4b715f: mov eax, dword ptr [edx*4 + 0x6cf730]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x6cf730u)));
  // 0x4b7166: mov edx, eax
  edx=(uint32_t)(eax);
L_004b7168:;
  // 0x4b7168: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x4b716a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b716b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b716d: jne 0x4b7168
  if ((fr!=0)) goto L_004b7168;
  // 0x4b716f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b7170: mov edi, 0xba9718
  edi=(uint32_t)(0xba9718u);
  // 0x4b7175: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b7177: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_004b7178:;
  // 0x4b7178: mov cl, byte ptr [edi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x4b717b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b717c: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b717e: jne 0x4b7178
  if ((fr!=0)) goto L_004b7178;
  // 0x4b7180: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b7181: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b7183: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b7186: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4b7188: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4b718a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b718c: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b718f: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x4b7191: mov edi, 0xba9718
  edi=(uint32_t)(0xba9718u);
  // 0x4b7196: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b7197: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004b7198:;
  // 0x4b7198: mov al, byte ptr [edi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x1u)))&0xffu);
  // 0x4b719b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b719c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b719e: jne 0x4b7198
  if ((fr!=0)) goto L_004b7198;
  // 0x4b71a0: mov eax, dword ptr [0x691d94]
  eax=(uint32_t)(R32((uint32_t)(0x691d94u)));
  // 0x4b71a5: mov cl, byte ptr [0x691d98]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x691d98u)))&0xffu);
  // 0x4b71ab: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x4b71ad: push 0xba9718
  { uint32_t v=0xba9718u; esp-=4; W32(esp,v); }
  // 0x4b71b2: mov byte ptr [edi + 4], cl
  W8((uint32_t)(edi+0x4u),(ecx&0xffu));
  // 0x4b71b5: call 0x402390
  esp-=4; W32(esp,0x4b71bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00402390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b71ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b71bd: call 0x60c590
  esp-=4; W32(esp,0x4b71c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b71c2: mov byte ptr [0xba960e], al
  W8((uint32_t)(0xba960eu),(eax&0xffu));
  // 0x4b71c7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004b71c8:;
  // 0x4b71c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b71d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b71d0: call 0x60c590
  esp-=4; W32(esp,0x4b71d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b71d5: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b71db: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4b71de: cmp ecx, dword ptr [eax*4 + 0x6cf7d0]
  { uint32_t a=ecx, b=R32((uint32_t)(eax*4u+0x6cf7d0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b71e5: je 0x4b7200
  if ((fa==fb)) goto L_004b7200;
  // 0x4b71e7: call 0x60c590
  esp-=4; W32(esp,0x4b71ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b71ec: movzx edx, al
  edx=(uint32_t)((eax&0xffu));
  // 0x4b71ef: mov eax, dword ptr [edx*4 + 0x6cf7d0]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x6cf7d0u)));
  // 0x4b71f6: mov dword ptr [0x711fca0], eax
  W32((uint32_t)(0x711fca0u),eax);
  // 0x4b71fb: jmp 0x58ec60
  goto L_0058ec60;
L_004b7200:;
  // 0x4b7200: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ec60:;
  // 0x58ec60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b7210(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b7210: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b7215: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b7220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b7220: mov byte ptr [0xba9756], 1
  W8((uint32_t)(0xba9756u),0x1u);
  // 0x4b7227: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b7230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b7230: mov byte ptr [0xba9756], 0
  W8((uint32_t)(0xba9756u),0x0u);
  // 0x4b7237: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b7240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b7240: movzx eax, byte ptr [0xba9756]
  eax=(uint32_t)(R8((uint32_t)(0xba9756u)));
  // 0x4b7247: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b7290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b7290: mov eax, 0xba94d0
  eax=(uint32_t)(0xba94d0u);
  // 0x4b7295: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b72a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b72a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b72a1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b72a2: call 0x464950
  esp-=4; W32(esp,0x4b72a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b72a7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4b72a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b72aa: call 0x464b40
  esp-=4; W32(esp,0x4b72afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b72af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b72b0: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b72b2: call 0x4651d0
  esp-=4; W32(esp,0x4b72b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004651d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b72b7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b72ba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b72bc: je 0x4b72cc
  if ((fr==0)) goto L_004b72cc;
  // 0x4b72be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b72bf: call 0x465150
  esp-=4; W32(esp,0x4b72c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b72c4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b72c7: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b72ca: jne 0x4b72de
  if ((fa!=fb)) goto L_004b72de;
L_004b72cc:;
  // 0x4b72cc: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b72cf: je 0x4b72de
  if ((fa==fb)) goto L_004b72de;
  // 0x4b72d1: cmp esi, 0x1a
  { uint32_t a=esi, b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b72d4: je 0x4b72e6
  if ((fa==fb)) goto L_004b72e6;
  // 0x4b72d6: cmp esi, 0xb6
  { uint32_t a=esi, b=0xb6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b72dc: jne 0x4b72ef
  if ((fa!=fb)) goto L_004b72ef;
L_004b72de:;
  // 0x4b72de: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b72df: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b72e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b72e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b72e6:;
  // 0x4b72e6: mov al, byte ptr [0x715d074]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d074u)))&0xffu);
  // 0x4b72eb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b72ed: jns 0x4b72de
  if ((!((fr>>7)&1u))) goto L_004b72de;
L_004b72ef:;
  // 0x4b72ef: call 0x465120
  esp-=4; W32(esp,0x4b72f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b72f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b72f6: jne 0x4b72de
  if ((fr!=0)) goto L_004b72de;
  // 0x4b72f8: call 0x496b90
  esp-=4; W32(esp,0x4b72fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b72fd: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b72ff: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b7301: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b7302: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b7304: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b7305: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b7310(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b7310: call 0x4964f0
  esp-=4; W32(esp,0x4b7315u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004964f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b7315: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b7317: je 0x4b7337
  if ((fr==0)) goto L_004b7337;
  // 0x4b7319: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b731e: mov ecx, dword ptr [eax + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x4b7321: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b7323: je 0x4b7337
  if ((fr==0)) goto L_004b7337;
  // 0x4b7325: call 0x60bc10
  esp-=4; W32(esp,0x4b732au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b732a: fcomp dword ptr [0x691da4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691da4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b7330: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b7332: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7335: jne 0x4b733a
  if ((fr!=0)) goto L_004b733a;
L_004b7337:;
  // 0x4b7337: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b7339: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b733a:;
  // 0x4b733a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b733b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b733c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b733e: mov edi, edi
  edi=(uint32_t)(edi);
L_004b7340:;
  // 0x4b7340: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b7346: mov edx, dword ptr [ecx + 0x24]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x24u)));
  // 0x4b7349: fld dword ptr [edx + esi]
  y1=((double)rt_f32(R32((uint32_t)(edx+esi))));
  // 0x4b734c: lea ecx, [edx + esi]
  ecx=(uint32_t)((uint32_t)(edx+esi));
  // 0x4b734f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b7355: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b7357: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b735a: jp 0x4b736c
  if (pf) goto L_004b736c;
  // 0x4b735c: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4b735f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b7365: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b7367: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b736a: jnp 0x4b7391
  if (!pf) goto L_004b7391;
L_004b736c:;
  // 0x4b736c: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b736f: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b7371: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b7372: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b7373: call 0x464940
  esp-=4; W32(esp,0x4b7378u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b7378: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b7379: call 0x4652c0
  esp-=4; W32(esp,0x4b737eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004652c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b737e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7381: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b7383: call 0x464950
  esp-=4; W32(esp,0x4b7388u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b7388: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b738a: je 0x4b7396
  if ((fa==fb)) goto L_004b7396;
  // 0x4b738c: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b738f: jmp 0x4b7340
  goto L_004b7340;
L_004b7391:;
  // 0x4b7391: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b7392: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b7394: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b7395: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b7396:;
  // 0x4b7396: call 0x464950
  esp-=4; W32(esp,0x4b739bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b739b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b739c: call 0x4370e0
  esp-=4; W32(esp,0x4b73a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004370e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b73a1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b73a4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b73a5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b73aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b73ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b73b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b73b0: mov ax, word ptr [esp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x4b73b5: mov word ptr [0xba960c], ax
  W16((uint32_t)(0xba960cu),(eax&0xffffu));
  // 0x4b73bb: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4b73bd: mov byte ptr [0xba974e], al
  W8((uint32_t)(0xba974eu),(eax&0xffu));
  // 0x4b73c2: mov word ptr [0xba9604], 0
  W16((uint32_t)(0xba9604u),0x0u);
  // 0x4b73cb: mov byte ptr [0xba9757], al
  W8((uint32_t)(0xba9757u),(eax&0xffu));
  // 0x4b73d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b7400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b7400: mov eax, dword ptr [0xba9600]
  eax=(uint32_t)(R32((uint32_t)(0xba9600u)));
  // 0x4b7405: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b74b0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b74b0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b74b3: call 0x464950
  esp-=4; W32(esp,0x4b74b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b74b8: sub eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b74bb: je 0x4b74f0
  if ((fa==fb)) goto L_004b74f0;
  // 0x4b74bd: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b74c0: je 0x4b74d7
  if ((fa==fb)) goto L_004b74d7;
  // 0x4b74c2: sub eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b74c5: je 0x4b74f0
  if ((fa==fb)) goto L_004b74f0;
  // 0x4b74c7: call 0x4b72a0
  esp-=4; W32(esp,0x4b74ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b74cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b74ce: jne 0x4b74f0
  if ((fr!=0)) goto L_004b74f0;
  // 0x4b74d0: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b74d3: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b74d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b74d7:;
  // 0x4b74d7: mov al, byte ptr [0x715d074]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d074u)))&0xffu);
  // 0x4b74dc: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b74de: jns 0x4b74f0
  if ((!((fr>>7)&1u))) goto L_004b74f0;
  // 0x4b74e0: call 0x496b90
  esp-=4; W32(esp,0x4b74e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b74e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b74e7: jne 0x4b74f0
  if ((fr!=0)) goto L_004b74f0;
  // 0x4b74e9: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b74ec: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b74ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b74f0:;
  // 0x4b74f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b74f1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b74f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b74f3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b74f4: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4b74f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b74f9: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b74fd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b74fe: call 0x450ca0
  esp-=4; W32(esp,0x4b7503u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b7503: mov ebp, dword ptr [esp + 0x28]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b7507: mov edx, dword ptr [0x711fca0]
  edx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b750d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7510: mov edi, 0xba9610
  edi=(uint32_t)(0xba9610u);
L_004b7515:;
  // 0x4b7515: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b7517: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b751a: je 0x4b75ef
  if ((fa==fb)) goto L_004b75ef;
  // 0x4b7520: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4b7523: lea eax, [esi + esi*8]
  eax=(uint32_t)((uint32_t)(esi+esi*8u));
  // 0x4b7526: lea eax, [ecx + eax*2]
  eax=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x4b7529: movsx ecx, word ptr [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x10u)));
  // 0x4b752d: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4b752f: sar ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b7532: mov ebx, dword ptr [ebx*4 + 0x715d060]
  ebx=(uint32_t)(R32((uint32_t)(ebx*4u+0x715d060u)));
  // 0x4b7539: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b753c: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b753e: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7541: jne 0x4b75e0
  if ((fr!=0)) goto L_004b75e0;
  // 0x4b7547: mov cx, word ptr [eax + 8]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x8u)))&0xffffu);
  // 0x4b754b: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4b754e: je 0x4b755c
  if ((fr==0)) goto L_004b755c;
  // 0x4b7550: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x4b7553: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b7556: lea eax, [eax + ebp - 0x10]
  eax=(uint32_t)((uint32_t)(eax+ebp+0xfffffff0u));
  // 0x4b755a: jmp 0x4b7567
  goto L_004b7567;
L_004b755c:;
  // 0x4b755c: movzx ecx, word ptr [eax + 6]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x6u)));
  // 0x4b7560: shl ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b7563: lea eax, [ecx + ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ecx+ebp+0xfffffff0u));
L_004b7567:;
  // 0x4b7567: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b7569: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4b756d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b7570: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4b7574: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4b7578: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b757b: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b757e: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4b7582: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4b7586: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x4b7589: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4b758d: fcom dword ptr [0x6906b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906b8u))); rt_fcom(c, y1, v);  }
  // 0x4b7593: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b7595: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7598: jnp 0x4b75de
  if (!pf) goto L_004b75de;
  // 0x4b759a: fcomp dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b75a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b75a2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b75a5: je 0x4b75e0
  if ((fr==0)) goto L_004b75e0;
  // 0x4b75a7: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b75ab: fsub dword ptr [ecx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x20u))); y1=y1-v; }
  // 0x4b75ae: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b75b2: fsub dword ptr [ecx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x28u))); y2=y2-v; }
  // 0x4b75b5: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4b75b7: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4b75b9: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4b75bb: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4b75bd: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4b75bf: fcomp dword ptr [0x691da8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691da8u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4b75c5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4b75c7: fstp st(0)
  y2=y2; (void)0;
  // 0x4b75c9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b75cc: fstp st(0)
  y1=y1; (void)0;
  // 0x4b75ce: je 0x4b75e0
  if ((fr==0)) goto L_004b75e0;
  // 0x4b75d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b75d1: lea eax, [esi + 0x400]
  eax=(uint32_t)((uint32_t)(esi+0x400u));
  // 0x4b75d7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b75d8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b75d9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b75da: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b75dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b75de:;
  // 0x4b75de: fstp st(0)
  y1=y1; (void)0;
L_004b75e0:;
  // 0x4b75e0: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b75e3: cmp edi, 0xba9710
  { uint32_t a=edi, b=0xba9710u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b75e9: jl 0x4b7515
  if (((int32_t)fa<(int32_t)fb)) goto L_004b7515;
L_004b75ef:;
  // 0x4b75ef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b75f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b75f1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b75f2: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b75f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b75f6: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b75f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b7600(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b7600: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7603: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b7604: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4b7606: movzx eax, byte ptr [esi]
  eax=(uint32_t)(R8((uint32_t)(esi)));
  // 0x4b7609: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x4b760c: mov dl, byte ptr [esi + 2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x4b760f: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b7610: mov byte ptr [esp + 4], cl
  W8((uint32_t)(esp+0x4u),(ecx&0xffu));
  // 0x4b7614: mov cl, byte ptr [esi + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x4b7617: mov byte ptr [esp + 5], dl
  W8((uint32_t)(esp+0x5u),(edx&0xffu));
  // 0x4b761b: mov dl, byte ptr [esi + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x4b761e: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b7621: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b7624: mov byte ptr [esp + 6], cl
  W8((uint32_t)(esp+0x6u),(ecx&0xffu));
  // 0x4b7628: mov byte ptr [esp + 7], dl
  W8((uint32_t)(esp+0x7u),(edx&0xffu));
  // 0x4b762c: jne 0x4b7657
  if ((fa!=fb)) goto L_004b7657;
  // 0x4b762e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b762f: call 0x4b6c30
  esp-=4; W32(esp,0x4b7634u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7634: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4b7637: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b763a: fcom dword ptr [0x6906b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906b8u))); rt_fcom(c, y1, v);  }
  // 0x4b7640: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b7642: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7645: jnp 0x4b76a5
  if (!pf) goto L_004b76a5;
  // 0x4b7647: fcomp dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b764d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b764f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7652: je 0x4b76a7
  if ((fr==0)) goto L_004b76a7;
  // 0x4b7654: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_004b7657:;
  // 0x4b7657: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x4b7659: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4b765d: fsub dword ptr [edi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x20u))); y1=y1-v; }
  // 0x4b7660: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x4b7663: mov dl, byte ptr [esi + 2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x4b7666: mov byte ptr [esp + 8], al
  W8((uint32_t)(esp+0x8u),(eax&0xffu));
  // 0x4b766a: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x4b766d: mov byte ptr [esp + 0xb], al
  W8((uint32_t)(esp+0xbu),(eax&0xffu));
  // 0x4b7671: mov byte ptr [esp + 9], cl
  W8((uint32_t)(esp+0x9u),(ecx&0xffu));
  // 0x4b7675: mov byte ptr [esp + 0xa], dl
  W8((uint32_t)(esp+0xau),(edx&0xffu));
  // 0x4b7679: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4b767d: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y2=y2-v; }
  // 0x4b7680: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4b7682: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4b7684: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4b7686: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b7688: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4b768a: fcomp dword ptr [0x691da8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691da8u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4b7690: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4b7692: fstp st(0)
  y2=y2; (void)0;
  // 0x4b7694: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7697: fstp st(0)
  y1=y1; (void)0;
  // 0x4b7699: je 0x4b76a7
  if ((fr==0)) goto L_004b76a7;
  // 0x4b769b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b76a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b76a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b76a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b76a5:;
  // 0x4b76a5: fstp st(0)
  y1=y1; (void)0;
L_004b76a7:;
  // 0x4b76a7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b76a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b76aa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b76ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b76b0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b76b0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4b76b4: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x4b76b8: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b76bc: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4b76c0: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4b76c4: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b76c8: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4b76cc: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x4b76d0: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4b76d4: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b76d8: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4b76dc: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4b76e0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4b76e4: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b76e8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b76ea: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b76ed: jne 0x4b76f5
  if ((fr!=0)) goto L_004b76f5;
  // 0x4b76ef: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4b76f3: jmp 0x4b76f9
  goto L_004b76f9;
L_004b76f5:;
  // 0x4b76f5: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
L_004b76f9:;
  // 0x4b76f9: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b76ff: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4b7703: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b7705: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7708: jp 0x4b7712
  if (pf) goto L_004b7712;
  // 0x4b770a: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b7710: jmp 0x4b7716
  goto L_004b7716;
L_004b7712:;
  // 0x4b7712: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
L_004b7716:;
  // 0x4b7716: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b7718: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4b771a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b771c: fstp st(0)
  y1=y1; (void)0;
  // 0x4b771e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7721: jnp 0x4b78a0
  if (!pf) goto L_004b78a0;
  // 0x4b7727: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4b772b: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b772f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b7731: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7734: jp 0x4b773c
  if (pf) goto L_004b773c;
  // 0x4b7736: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4b773a: jmp 0x4b7740
  goto L_004b7740;
L_004b773c:;
  // 0x4b773c: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
L_004b7740:;
  // 0x4b7740: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b7746: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4b774a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b774c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b774f: jne 0x4b7759
  if ((fr!=0)) goto L_004b7759;
  // 0x4b7751: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b7757: jmp 0x4b775d
  goto L_004b775d;
L_004b7759:;
  // 0x4b7759: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
L_004b775d:;
  // 0x4b775d: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b775f: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4b7761: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b7763: fstp st(0)
  y1=y1; (void)0;
  // 0x4b7765: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7768: je 0x4b78a0
  if ((fr==0)) goto L_004b78a0;
  // 0x4b776e: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4b7772: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b7776: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b7778: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b777b: jne 0x4b7783
  if ((fr!=0)) goto L_004b7783;
  // 0x4b777d: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4b7781: jmp 0x4b7787
  goto L_004b7787;
L_004b7783:;
  // 0x4b7783: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
L_004b7787:;
  // 0x4b7787: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b778d: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4b7791: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b7793: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7796: jp 0x4b77a0
  if (pf) goto L_004b77a0;
  // 0x4b7798: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b779e: jmp 0x4b77a4
  goto L_004b77a4;
L_004b77a0:;
  // 0x4b77a0: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
L_004b77a4:;
  // 0x4b77a4: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b77a6: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4b77a8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b77aa: fstp st(0)
  y1=y1; (void)0;
  // 0x4b77ac: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b77af: jnp 0x4b78a0
  if (!pf) goto L_004b78a0;
  // 0x4b77b5: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4b77b9: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b77bd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b77bf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b77c2: jp 0x4b77ca
  if (pf) goto L_004b77ca;
  // 0x4b77c4: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4b77c8: jmp 0x4b77ce
  goto L_004b77ce;
L_004b77ca:;
  // 0x4b77ca: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
L_004b77ce:;
  // 0x4b77ce: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b77d4: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4b77d8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b77da: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b77dd: jne 0x4b77e7
  if ((fr!=0)) goto L_004b77e7;
  // 0x4b77df: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4b77e5: jmp 0x4b77eb
  goto L_004b77eb;
L_004b77e7:;
  // 0x4b77e7: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
L_004b77eb:;
  // 0x4b77eb: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b77ed: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4b77ef: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b77f1: fstp st(0)
  y1=y1; (void)0;
  // 0x4b77f3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b77f6: je 0x4b78a0
  if ((fr==0)) goto L_004b78a0;
  // 0x4b77fc: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4b7800: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4b7804: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4b7808: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4b780c: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4b780e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b7814: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b7816: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7819: jnp 0x4b78a0
  if (!pf) goto L_004b78a0;
  // 0x4b781f: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4b7823: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4b7827: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b782b: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4b782f: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4b7831: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b7837: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b7839: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b783c: je 0x4b78a0
  if ((fr==0)) goto L_004b78a0;
  // 0x4b783e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b7842: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x4b7846: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4b784a: fchs 
  y2=-y2;
  // 0x4b784c: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4b784e: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4b7852: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2-v; }
  // 0x4b7856: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4b785a: fchs 
  y3=-y3;
  // 0x4b785c: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x4b785e: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x4b7860: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b7866: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b7868: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b786b: je 0x4b78a0
  if ((fr==0)) goto L_004b78a0;
  // 0x4b786d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b7871: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b7875: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b7879: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b787a: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b787e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b787f: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b7883: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b7884: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b7888: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b7889: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b788a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b788b: call 0x4b6cb0
  esp-=4; W32(esp,0x4b7890u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7890: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b7896: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7899: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b789b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b789e: jp 0x4b78a3
  if (pf) goto L_004b78a3;
L_004b78a0:;
  // 0x4b78a0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b78a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b78a3:;
  // 0x4b78a3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b78a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b78b0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b78b0: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b78b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b78b4: mov ebx, dword ptr [esp + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b78b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b78b9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4b78bb: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x4b78be: mov cl, byte ptr [esi + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x4b78c1: mov dl, byte ptr [esi + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x4b78c4: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b78c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b78c6: movzx edi, byte ptr [esi - 1]
  edi=(uint32_t)(R8((uint32_t)(esi+0xffffffffu)));
  // 0x4b78ca: mov byte ptr [esp + 0xc], al
  W8((uint32_t)(esp+0xcu),(eax&0xffu));
  // 0x4b78ce: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x4b78d1: mov byte ptr [esp + 0xd], cl
  W8((uint32_t)(esp+0xdu),(ecx&0xffu));
  // 0x4b78d5: mov byte ptr [esp + 0xe], dl
  W8((uint32_t)(esp+0xeu),(edx&0xffu));
  // 0x4b78d9: mov byte ptr [esp + 0xf], al
  W8((uint32_t)(esp+0xfu),(eax&0xffu));
  // 0x4b78dd: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b78e1: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b78e4: cmp edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b78e7: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4b78eb: jge 0x4b7923
  if (((int32_t)fa>=(int32_t)fb)) goto L_004b7923;
  // 0x4b78ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b78ee: call 0x4b6c30
  esp-=4; W32(esp,0x4b78f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b78f3: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x4b78f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b78f9: fcom dword ptr [0x6906b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906b8u))); rt_fcom(c, y1, v);  }
  // 0x4b78ff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b7901: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7904: jnp 0x4b7918
  if (!pf) goto L_004b7918;
  // 0x4b7906: fcomp dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b790c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b790e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7911: je 0x4b791a
  if ((fr==0)) goto L_004b791a;
  // 0x4b7913: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b7916: jmp 0x4b7926
  goto L_004b7926;
L_004b7918:;
  // 0x4b7918: fstp st(0)
  y1=y1; (void)0;
L_004b791a:;
  // 0x4b791a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b791b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b791c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b791e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b791f: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7922: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b7923:;
  // 0x4b7923: sub edi, 0xf
  { uint32_t a=edi, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_004b7926:;
  // 0x4b7926: mov dl, byte ptr [esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x4b7928: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x4b792b: mov cl, byte ptr [esi + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x4b792e: mov byte ptr [esp + 0x10], dl
  W8((uint32_t)(esp+0x10u),(edx&0xffu));
  // 0x4b7932: mov dl, byte ptr [esi + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x4b7935: mov byte ptr [esp + 0x11], al
  W8((uint32_t)(esp+0x11u),(eax&0xffu));
  // 0x4b7939: mov byte ptr [esp + 0x12], cl
  W8((uint32_t)(esp+0x12u),(ecx&0xffu));
  // 0x4b793d: mov byte ptr [esp + 0x13], dl
  W8((uint32_t)(esp+0x13u),(edx&0xffu));
  // 0x4b7941: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b7945: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b7948: cmp edi, 0xd
  { uint32_t a=edi, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b794b: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4b794f: jne 0x4b79bd
  if ((fa!=fb)) goto L_004b79bd;
  // 0x4b7951: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b7952: call 0x4b6c30
  esp-=4; W32(esp,0x4b7957u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7957: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x4b795b: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b795e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b795f: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4b7963: call 0x4b6c30
  esp-=4; W32(esp,0x4b7968u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7968: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x4b796c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b796f: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4b7973: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4b7975: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b7979: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b797b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b797e: jnp 0x4b791a
  if (!pf) goto L_004b791a;
  // 0x4b7980: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4b7983: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b7987: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b7989: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b798c: jnp 0x4b791a
  if (!pf) goto L_004b791a;
  // 0x4b798e: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4b7990: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b7994: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b7996: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7999: je 0x4b791a
  if ((fr==0)) goto L_004b791a;
  // 0x4b799f: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4b79a2: fcomp dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b79a6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b79a8: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b79ab: je 0x4b791a
  if ((fr==0)) goto L_004b791a;
  // 0x4b79b1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b79b2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b79b3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b79b8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b79b9: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b79bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b79bd:;
  // 0x4b79bd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b79bf: cmp edi, 0xe
  { uint32_t a=edi, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b79c2: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4b79c5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b79c6: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b79c8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b79ca: lea ecx, [ecx + ecx + 4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx+0x4u));
  // 0x4b79ce: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4b79d0: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b79d3: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x4b79d7: jl 0x4b7b53
  if (((int32_t)fa<(int32_t)fb)) goto L_004b7b53;
  // 0x4b79dd: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_004b79e0:;
  // 0x4b79e0: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x4b79e2: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4b79e6: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x4b79ea: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x4b79ed: mov byte ptr [esp + 0x11], cl
  W8((uint32_t)(esp+0x11u),(ecx&0xffu));
  // 0x4b79f1: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b79f5: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4b79f7: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4b79f9: and ecx, 0x7c00
  { uint32_t r=ecx&0x7c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b79ff: add ecx, 0x1c000
  { uint32_t a=ecx, b=0x1c000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b7a05: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b7a08: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b7a0e: and edi, 0xffff8000
  { uint32_t r=edi&0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b7a14: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b7a17: or edi, ebx
  { uint32_t r=edi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b7a19: shl edi, 0xd
  { uint32_t n=0xdu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b7a1c: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b7a1e: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4b7a22: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b7a26: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4b7a2a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b7a2c: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b7a2f: fadd dword ptr [esp + ecx*4 + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ecx*4u+0x1cu))); y1=y1+v; }
  // 0x4b7a33: lea edi, [esp + ecx*4 + 0x1c]
  edi=(uint32_t)((uint32_t)(esp+ecx*4u+0x1cu));
  // 0x4b7a37: mov cl, byte ptr [esi + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x4b7a3a: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x4b7a3e: mov cl, byte ptr [esi + 3]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x4b7a41: fstp dword ptr [esp + eax*4 + 0x24]
  W32((uint32_t)(esp+eax*4u+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4b7a45: mov byte ptr [esp + 0x11], cl
  W8((uint32_t)(esp+0x11u),(ecx&0xffu));
  // 0x4b7a49: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b7a4d: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4b7a4f: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x4b7a51: and ecx, 0x7c00
  { uint32_t r=ecx&0x7c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b7a57: and ebx, 0xffff8000
  { uint32_t r=ebx&0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b7a5d: add ecx, 0x1c000
  { uint32_t a=ecx, b=0x1c000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b7a63: shl ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b7a66: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b7a69: and ebp, 0x3ff
  { uint32_t r=ebp&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b7a6f: or ebx, ebp
  { uint32_t r=ebx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b7a71: shl ebx, 0xd
  { uint32_t n=0xdu, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b7a74: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b7a76: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b7a7a: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b7a7e: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4b7a80: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b7a83: fadd dword ptr [esp + ecx*4 + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ecx*4u+0x1cu))); y1=y1+v; }
  // 0x4b7a87: lea ecx, [esp + ecx*4 + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+ecx*4u+0x1cu));
  // 0x4b7a8b: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4b7a8f: mov cl, byte ptr [esi + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x4u)))&0xffu);
  // 0x4b7a92: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4b7a9a: fstp dword ptr [esp + eax*4 + 0x28]
  W32((uint32_t)(esp+eax*4u+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4b7a9e: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x4b7aa2: mov cl, byte ptr [esi + 5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x5u)))&0xffu);
  // 0x4b7aa5: mov byte ptr [esp + 0x11], cl
  W8((uint32_t)(esp+0x11u),(ecx&0xffu));
  // 0x4b7aa9: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b7aad: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4b7aaf: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x4b7ab1: and ebx, 0xffff8000
  { uint32_t r=ebx&0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b7ab7: and ecx, 0x7c00
  { uint32_t r=ecx&0x7c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b7abd: shl ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b7ac0: and ebp, 0x3ff
  { uint32_t r=ebp&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b7ac6: or ebx, ebp
  { uint32_t r=ebx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b7ac8: add ecx, 0x1c000
  { uint32_t a=ecx, b=0x1c000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b7ace: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b7ad1: shl ebx, 0xd
  { uint32_t n=0xdu, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b7ad4: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b7ad6: mov cl, byte ptr [esi + 6]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x6u)))&0xffu);
  // 0x4b7ad9: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b7add: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b7ae1: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b7ae3: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x4b7ae5: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4b7ae9: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x4b7aed: mov cl, byte ptr [esi + 7]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x7u)))&0xffu);
  // 0x4b7af0: mov byte ptr [esp + 0x11], cl
  W8((uint32_t)(esp+0x11u),(ecx&0xffu));
  // 0x4b7af4: fstp dword ptr [esp + eax*4 + 0x2c]
  W32((uint32_t)(esp+eax*4u+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4b7af8: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b7afc: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4b7afe: and edi, 0xffff8000
  { uint32_t r=edi&0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b7b04: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b7b07: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4b7b09: and ecx, 0x7c00
  { uint32_t r=ecx&0x7c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b7b0f: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b7b15: or edi, ebx
  { uint32_t r=edi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b7b17: add ecx, 0x1c000
  { uint32_t a=ecx, b=0x1c000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b7b1d: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b7b20: shl edi, 0xd
  { uint32_t n=0xdu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b7b23: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b7b25: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b7b29: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4b7b2d: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b7b31: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b7b35: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x4b7b37: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b7b3a: lea ecx, [edx + 4]
  ecx=(uint32_t)((uint32_t)(edx+0x4u));
  // 0x4b7b3d: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b7b40: fstp dword ptr [esp + eax*4 + 0x20]
  W32((uint32_t)(esp+eax*4u+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4b7b44: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b7b47: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b7b49: jl 0x4b79e0
  if (((int32_t)fa<(int32_t)fb)) goto L_004b79e0;
  // 0x4b7b4f: mov ebx, dword ptr [esp + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
L_004b7b53:;
  // 0x4b7b53: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b7b55: jge 0x4b7bb6
  if (((int32_t)fa>=(int32_t)fb)) goto L_004b7bb6;
L_004b7b57:;
  // 0x4b7b57: mov dl, byte ptr [esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x4b7b59: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x4b7b5c: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4b7b60: mov byte ptr [esp + 0x10], dl
  W8((uint32_t)(esp+0x10u),(edx&0xffu));
  // 0x4b7b64: mov byte ptr [esp + 0x11], cl
  W8((uint32_t)(esp+0x11u),(ecx&0xffu));
  // 0x4b7b68: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b7b6c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4b7b6e: and edx, 0xffff8000
  { uint32_t r=edx&0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b7b74: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4b7b76: and ecx, 0x7c00
  { uint32_t r=ecx&0x7c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b7b7c: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b7b7f: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b7b85: add ecx, 0x1c000
  { uint32_t a=ecx, b=0x1c000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b7b8b: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b7b8d: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b7b90: shl edx, 0xd
  { uint32_t n=0xdu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b7b93: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b7b95: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b7b97: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4b7b9b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b7b9f: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b7ba2: fadd dword ptr [esp + ecx*4 + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ecx*4u+0x1cu))); y1=y1+v; }
  // 0x4b7ba6: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b7ba9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b7baa: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b7bac: fstp dword ptr [esp + eax*4 + 0x20]
  W32((uint32_t)(esp+eax*4u+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4b7bb0: jl 0x4b7b57
  if (((int32_t)fa<(int32_t)fb)) goto L_004b7b57;
  // 0x4b7bb2: mov ebx, dword ptr [esp + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
L_004b7bb6:;
  // 0x4b7bb6: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b7bb8: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b7bbc: fstp dword ptr [esp + eax*4 + 0x24]
  W32((uint32_t)(esp+eax*4u+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4b7bc0: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4b7bc4: fstp dword ptr [esp + eax*4 + 0x28]
  W32((uint32_t)(esp+eax*4u+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4b7bc8: jl 0x4b7c0b
  if (((int32_t)fa<(int32_t)fb)) goto L_004b7c0b;
  // 0x4b7bca: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004b7bd0:;
  // 0x4b7bd0: fld dword ptr [esp + ebp*4 + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+ebp*4u+0x20u))));
  // 0x4b7bd4: fld dword ptr [esp + ebp*4 + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+ebp*4u+0x1cu))));
  // 0x4b7bd8: fld dword ptr [esp + ebp*4 + 0x28]
  y3=((double)rt_f32(R32((uint32_t)(esp+ebp*4u+0x28u))));
  // 0x4b7bdc: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x4b7bde: fld dword ptr [ebx]
  y4=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4b7be0: fsub st(2)
  { double v=y2; y4=y4-v; }
  // 0x4b7be2: fmulp st(1)
  y3=y3*y4; (void)0;
  // 0x4b7be4: fld dword ptr [esp + ebp*4 + 0x24]
  y4=((double)rt_f32(R32((uint32_t)(esp+ebp*4u+0x24u))));
  // 0x4b7be8: fsub st(2)
  { double v=y2; y4=y4-v; }
  // 0x4b7bea: fld dword ptr [ebx + 8]
  y5=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4b7bed: fsub st(4)
  { double v=y1; y5=y5-v; }
  // 0x4b7bef: fmulp st(1)
  y4=y4*y5; (void)0;
  // 0x4b7bf1: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4b7bf3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4b7bf9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4b7bfb: fstp st(0)
  y2=y2; (void)0;
  // 0x4b7bfd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b7c00: fstp st(0)
  y1=y1; (void)0;
  // 0x4b7c02: jnp 0x4b7c18
  if (!pf) goto L_004b7c18;
  // 0x4b7c04: add ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4b7c07: cmp ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b7c09: jle 0x4b7bd0
  if (((int32_t)fa<=(int32_t)fb)) goto L_004b7bd0;
L_004b7c0b:;
  // 0x4b7c0b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b7c0c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b7c0d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b7c0e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b7c13: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b7c14: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7c17: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b7c18:;
  // 0x4b7c18: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b7c19: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b7c1a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b7c1b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b7c1d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b7c1e: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7c21: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b7c30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b7c30: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7c33: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b7c34: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b7c35: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b7c39: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b7c3b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b7c3c: jne 0x4b7c67
  if ((fr!=0)) goto L_004b7c67;
  // 0x4b7c3e: movzx edx, byte ptr [0x6cf6d0]
  edx=(uint32_t)(R8((uint32_t)(0x6cf6d0u)));
  // 0x4b7c45: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b7c48: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b7c4d: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b7c4f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b7c51: mov esi, dword ptr [edx + ecx*4]
  esi=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x4b7c54: mov cl, byte ptr [0x6cf6d1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6d1u)))&0xffu);
  // 0x4b7c5a: shr esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4b7c5c: movzx ecx, word ptr [0x6cf6d2]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6d2u)));
  // 0x4b7c63: and esi, ecx
  { uint32_t r=esi&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b7c65: jmp 0x4b7c8e
  goto L_004b7c8e;
L_004b7c67:;
  // 0x4b7c67: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b7c6a: movzx eax, byte ptr [0x6cf6f4]
  eax=(uint32_t)(R8((uint32_t)(0x6cf6f4u)));
  // 0x4b7c71: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b7c73: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b7c78: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b7c7a: mov esi, dword ptr [ecx + edx*4]
  esi=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x4b7c7d: mov cl, byte ptr [0x6cf6f5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6f5u)))&0xffu);
  // 0x4b7c83: movzx edx, word ptr [0x6cf6f6]
  edx=(uint32_t)(R16((uint32_t)(0x6cf6f6u)));
  // 0x4b7c8a: shr esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4b7c8c: and esi, edx
  { uint32_t r=esi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004b7c8e:;
  // 0x4b7c8e: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b7c91: movzx ebx, byte ptr [esi + ecx]
  ebx=(uint32_t)(R8((uint32_t)(esi+ecx)));
  // 0x4b7c95: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b7c97: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x4b7c9a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b7c9b: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b7c9e: ja 0x4b7db1
  if ((fa>fb)) goto L_004b7db1;
  // 0x4b7ca4: movzx eax, byte ptr [eax + 0x4b7ef8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x4b7ef8u)));
  // 0x4b7cab: jmp dword ptr [eax*4 + 0x4b7ef0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b7ef0u)); switch (t) { case 0x4b7cb2u: goto L_004b7cb2; case 0x4b7db1u: goto L_004b7db1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b7cb2:;
  // 0x4b7cb2: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x4b7cb4: mov dl, byte ptr [esi + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x4b7cb7: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x4b7cba: mov byte ptr [esp + 0x34], cl
  W8((uint32_t)(esp+0x34u),(ecx&0xffu));
  // 0x4b7cbe: mov cl, byte ptr [esi + 3]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x4b7cc1: mov byte ptr [esp + 0x35], dl
  W8((uint32_t)(esp+0x35u),(edx&0xffu));
  // 0x4b7cc5: mov byte ptr [esp + 0x36], al
  W8((uint32_t)(esp+0x36u),(eax&0xffu));
  // 0x4b7cc9: mov byte ptr [esp + 0x37], cl
  W8((uint32_t)(esp+0x37u),(ecx&0xffu));
  // 0x4b7ccd: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b7cd1: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b7cd4: cmp ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b7cd7: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x4b7cd9: jge 0x4b7cec
  if (((int32_t)fa>=(int32_t)fb)) goto L_004b7cec;
  // 0x4b7cdb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b7cdc: call 0x4b6c30
  esp-=4; W32(esp,0x4b7ce1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7ce1: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b7ce4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7ce7: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b7cea: jmp 0x4b7cf3
  goto L_004b7cf3;
L_004b7cec:;
  // 0x4b7cec: mov dword ptr [edi + 4], 0
  W32((uint32_t)(edi+0x4u),0x0u);
L_004b7cf3:;
  // 0x4b7cf3: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x4b7cf5: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x4b7cf8: mov dl, byte ptr [esi + 2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x4b7cfb: mov byte ptr [esp + 0xc], al
  W8((uint32_t)(esp+0xcu),(eax&0xffu));
  // 0x4b7cff: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x4b7d02: mov byte ptr [esp + 0xf], al
  W8((uint32_t)(esp+0xfu),(eax&0xffu));
  // 0x4b7d06: mov byte ptr [esp + 0xd], cl
  W8((uint32_t)(esp+0xdu),(ecx&0xffu));
  // 0x4b7d0a: mov byte ptr [esp + 0xe], dl
  W8((uint32_t)(esp+0xeu),(edx&0xffu));
  // 0x4b7d0e: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b7d12: lea eax, [ebx - 2]
  eax=(uint32_t)((uint32_t)(ebx+0xfffffffeu));
  // 0x4b7d15: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b7d18: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b7d1b: mov dword ptr [edi + 8], ecx
  W32((uint32_t)(edi+0x8u),ecx);
  // 0x4b7d1e: ja 0x4b7dba
  if ((fa>fb)) goto L_004b7dba;
  // 0x4b7d24: movzx edx, byte ptr [eax + 0x4b7f28]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4b7f28u)));
  // 0x4b7d2b: jmp dword ptr [edx*4 + 0x4b7f10]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4b7f10u)); switch (t) { case 0x4b7d32u: goto L_004b7d32; case 0x4b7d47u: goto L_004b7d47; case 0x4b7d5cu: goto L_004b7d5c; case 0x4b7d70u: goto L_004b7d70; case 0x4b7d84u: goto L_004b7d84; case 0x4b7dbau: goto L_004b7dba; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b7d32:;
  // 0x4b7d32: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b7d33: call 0x4b6c30
  esp-=4; W32(esp,0x4b7d38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7d38: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b7d3e: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v-y1; }
  // 0x4b7d42: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b7d45: jmp 0x4b7db7
  goto L_004b7db7;
L_004b7d47:;
  // 0x4b7d47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b7d48: call 0x4b6c30
  esp-=4; W32(esp,0x4b7d4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7d4d: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b7d53: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x4b7d57: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b7d5a: jmp 0x4b7db7
  goto L_004b7db7;
L_004b7d5c:;
  // 0x4b7d5c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b7d5d: call 0x4b6c30
  esp-=4; W32(esp,0x4b7d62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7d62: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b7d68: fsubr dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=v-y1; }
  // 0x4b7d6c: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4b7d6e: jmp 0x4b7db7
  goto L_004b7db7;
L_004b7d70:;
  // 0x4b7d70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b7d71: call 0x4b6c30
  esp-=4; W32(esp,0x4b7d76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7d76: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b7d7c: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1+v; }
  // 0x4b7d80: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4b7d82: jmp 0x4b7db7
  goto L_004b7db7;
L_004b7d84:;
  // 0x4b7d84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b7d85: call 0x4b6c30
  esp-=4; W32(esp,0x4b7d8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7d8a: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b7d90: lea eax, [esi + 2]
  eax=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x4b7d93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b7d94: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1+v; }
  // 0x4b7d98: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4b7d9a: call 0x4b6c30
  esp-=4; W32(esp,0x4b7d9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7d9f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4b7da5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7da8: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x4b7dac: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b7daf: jmp 0x4b7dba
  goto L_004b7dba;
L_004b7db1:;
  // 0x4b7db1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b7db2: call 0x472fe0
  esp-=4; W32(esp,0x4b7db7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004b7db7:;
  // 0x4b7db7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b7dba:;
  // 0x4b7dba: cmp ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b7dbd: jne 0x4b7ee9
  if ((fa!=fb)) goto L_004b7ee9;
  // 0x4b7dc3: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4b7dc6: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b7dc8: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4b7dcb: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4b7dcf: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4b7dd3: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4b7dd6: lea eax, [ebx - 2]
  eax=(uint32_t)((uint32_t)(ebx+0xfffffffeu));
  // 0x4b7dd9: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b7ddc: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4b7de0: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4b7de4: ja 0x4b7eb7
  if ((fa>fb)) goto L_004b7eb7;
  // 0x4b7dea: movzx edx, byte ptr [eax + 0x4b7f54]
  edx=(uint32_t)(R8((uint32_t)(eax+0x4b7f54u)));
  // 0x4b7df1: jmp dword ptr [edx*4 + 0x4b7f3c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4b7f3cu)); switch (t) { case 0x4b7df8u: goto L_004b7df8; case 0x4b7e13u: goto L_004b7e13; case 0x4b7e2eu: goto L_004b7e2e; case 0x4b7e46u: goto L_004b7e46; case 0x4b7e5eu: goto L_004b7e5e; case 0x4b7eb7u: goto L_004b7eb7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b7df8:;
  // 0x4b7df8: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b7dfc: mov dword ptr [esp + 0x24], 0x3fc90fdb
  W32((uint32_t)(esp+0x24u),0x3fc90fdbu);
  // 0x4b7e04: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x4b7e0a: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4b7e0e: jmp 0x4b7ec4
  goto L_004b7ec4;
L_004b7e13:;
  // 0x4b7e13: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b7e17: mov dword ptr [esp + 0x24], 0xbfc90fdb
  W32((uint32_t)(esp+0x24u),0xbfc90fdbu);
  // 0x4b7e1f: fsub dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1-v; }
  // 0x4b7e25: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4b7e29: jmp 0x4b7ec4
  goto L_004b7ec4;
L_004b7e2e:;
  // 0x4b7e2e: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b7e32: mov dword ptr [esp + 0x24], 0x40490fdb
  W32((uint32_t)(esp+0x24u),0x40490fdbu);
  // 0x4b7e3a: fsub dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1-v; }
  // 0x4b7e40: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b7e44: jmp 0x4b7ec4
  goto L_004b7ec4;
L_004b7e46:;
  // 0x4b7e46: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4b7e4a: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4b7e52: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x4b7e58: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b7e5c: jmp 0x4b7ec4
  goto L_004b7ec4;
L_004b7e5e:;
  // 0x4b7e5e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b7e5f: call 0x4b6c30
  esp-=4; W32(esp,0x4b7e64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7e64: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4b7e67: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b7e6a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b7e6b: call 0x4b6c30
  esp-=4; W32(esp,0x4b7e70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7e70: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4b7e73: call 0x60baf0
  esp-=4; W32(esp,0x4b7e78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7e78: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x4b7e7e: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4b7e82: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b7e86: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b7e87: call 0x60bb60
  esp-=4; W32(esp,0x4b7e8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7e8c: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1*v; }
  // 0x4b7e92: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b7e96: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b7e97: fadd dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1+v; }
  // 0x4b7e9b: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4b7e9f: call 0x60bb70
  esp-=4; W32(esp,0x4b7ea4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b7ea4: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1*v; }
  // 0x4b7eaa: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7ead: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x4b7eb1: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b7eb5: jmp 0x4b7ec4
  goto L_004b7ec4;
L_004b7eb7:;
  // 0x4b7eb7: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4b7ebb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b7ebc: call 0x473000
  esp-=4; W32(esp,0x4b7ec1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b7ec1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b7ec4:;
  // 0x4b7ec4: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b7ec8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b7ec9: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b7ecd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b7ece: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4b7ed6: call 0x495b00
  esp-=4; W32(esp,0x4b7edbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00495b00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b7edb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7ede: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b7edf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b7ee0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b7ee1: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7ee4: jmp 0x465370
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465370(c); return;
L_004b7ee9:;
  // 0x4b7ee9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b7eea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b7eeb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b7eec: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7eef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b7f70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b7f70: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7f73: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x4b7f75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b7f76: call 0x60bb20
  esp-=4; W32(esp,0x4b7f7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b7f7b: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4b7f7f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b7f80: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4b7f84: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b7f85: call 0x450ca0
  esp-=4; W32(esp,0x4b7f8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b7f8a: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b7f8f: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b7f92: lea edx, [edi + edi*8]
  edx=(uint32_t)((uint32_t)(edi+edi*8u));
  // 0x4b7f95: lea edx, [ecx + edx*2]
  edx=(uint32_t)((uint32_t)(ecx+edx*2u));
  // 0x4b7f98: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b7f9a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b7f9c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b7f9e: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4b7fa1: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4b7fa4: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4b7fa7: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4b7faa: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4b7fad: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4b7fb0: mov dx, word ptr [edx + 0x10]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+0x10u)))&0xffffu);
  // 0x4b7fb4: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b7fb8: mov word ptr [eax + 0x10], dx
  W16((uint32_t)(eax+0x10u),(edx&0xffffu));
  // 0x4b7fbc: mov ax, word ptr [esi + 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x8u)))&0xffffu);
  // 0x4b7fc0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b7fc3: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4b7fc6: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4b7fc9: jne 0x4b7fcf
  if ((fr!=0)) goto L_004b7fcf;
  // 0x4b7fcb: movzx eax, word ptr [esi + 6]
  eax=(uint32_t)(R16((uint32_t)(esi+0x6u)));
L_004b7fcf:;
  // 0x4b7fcf: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b7fd2: lea edx, [eax + ecx - 0x10]
  edx=(uint32_t)((uint32_t)(eax+ecx+0xfffffff0u));
  // 0x4b7fd6: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b7fd8: lea eax, [esi + 0x14]
  eax=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x4b7fdb: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b7fdd: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4b7fe0: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4b7fe3: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4b7fe6: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4b7fe9: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4b7fec: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4b7fef: movzx eax, word ptr [esi]
  eax=(uint32_t)(R16((uint32_t)(esi)));
  // 0x4b7ff2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b7ff3: call 0x4bad10
  esp-=4; W32(esp,0x4b7ff8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bad10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b7ff8: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4b7ffc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b7ffd: mov dword ptr [esi + 0x28], eax
  W32((uint32_t)(esi+0x28u),eax);
  // 0x4b8000: call 0x472fe0
  esp-=4; W32(esp,0x4b8005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8005: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4b8009: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b800c: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x4b8012: fcomp dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b8015: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b8017: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b801a: jp 0x4b802b
  if (pf) goto L_004b802b;
  // 0x4b801c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b8021: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x4b8024: mov dword ptr [esi + 0x24], eax
  W32((uint32_t)(esi+0x24u),eax);
  // 0x4b8027: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b802a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b802b:;
  // 0x4b802b: mov dword ptr [esi + 0x2c], 0
  W32((uint32_t)(esi+0x2cu),0x0u);
  // 0x4b8032: mov dword ptr [esi + 0x24], 1
  W32((uint32_t)(esi+0x24u),0x1u);
  // 0x4b8039: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b803c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b8040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b8040: mov eax, dword ptr [0x715d0d0]
  eax=(uint32_t)(R32((uint32_t)(0x715d0d0u)));
  // 0x4b8045: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b8046: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b8048: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b804b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b804c: jne 0x4b8062
  if ((fr!=0)) goto L_004b8062;
  // 0x4b804e: mov esi, 0xba95d0
  esi=(uint32_t)(0xba95d0u);
  // 0x4b8053: call 0x4b7f70
  esp-=4; W32(esp,0x4b8058u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7f70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b8058: or dword ptr [0x715d0d0], 0x1000
  { uint32_t r=R32((uint32_t)(0x715d0d0u))|0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d0d0u),r); }
L_004b8062:;
  // 0x4b8062: mov eax, dword ptr [0xba95f4]
  eax=(uint32_t)(R32((uint32_t)(0xba95f4u)));
  // 0x4b8067: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b8068: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b806b: mov esi, 3
  esi=(uint32_t)(0x3u);
  // 0x4b8070: mov dword ptr [0xba9600], esi
  W32((uint32_t)(0xba9600u),esi);
  // 0x4b8076: ja 0x4b818a
  if ((fa>fb)) goto L_004b818a;
  // 0x4b807c: jmp dword ptr [eax*4 + 0x4b81b0]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b81b0u)); switch (t) { case 0x4b8083u: goto L_004b8083; case 0x4b80a3u: goto L_004b80a3; case 0x4b80eau: goto L_004b80ea; case 0x4b814eu: goto L_004b814e; case 0x4b816au: goto L_004b816a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004b8083:;
  // 0x4b8083: cmp dword ptr [0xba95fc], ebx
  { uint32_t a=R32((uint32_t)(0xba95fcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8089: je 0x4b808f
  if ((fa==fb)) goto L_004b808f;
  // 0x4b808b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4b808d: jmp 0x4b8091
  goto L_004b8091;
L_004b808f:;
  // 0x4b808f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_004b8091:;
  // 0x4b8091: call 0x496240
  esp-=4; W32(esp,0x4b8096u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b8096: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8099: mov dword ptr [0xba95f4], 2
  W32((uint32_t)(0xba95f4u),0x2u);
L_004b80a3:;
  // 0x4b80a3: cmp dword ptr [0xba95fc], ebx
  { uint32_t a=R32((uint32_t)(0xba95fcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b80a9: je 0x4b80b8
  if ((fa==fb)) goto L_004b80b8;
  // 0x4b80ab: call 0x496440
  esp-=4; W32(esp,0x4b80b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b80b0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b80b2: je 0x4b817b
  if ((fr==0)) goto L_004b817b;
L_004b80b8:;
  // 0x4b80b8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b80b9: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4b80be: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4b80c0: call 0x46cd50
  esp-=4; W32(esp,0x4b80c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b80c5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b80c7: mov ax, word ptr [0xba95f8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0xba95f8u)))&0xffffu);
  // 0x4b80cd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b80d0: mov dword ptr [0xba95f4], esi
  W32((uint32_t)(0xba95f4u),esi);
  // 0x4b80d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b80d7: call 0x4968f0
  esp-=4; W32(esp,0x4b80dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b80dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b80dd: call 0x5fe770
  esp-=4; W32(esp,0x4b80e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b80e2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b80e5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b80e6: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b80e8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b80e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b80ea:;
  // 0x4b80ea: call 0x5fa510
  esp-=4; W32(esp,0x4b80efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b80ef: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b80f2: jne 0x4b80fc
  if ((fa!=fb)) goto L_004b80fc;
  // 0x4b80f4: cmp byte ptr [0xba9756], bl
  { uint32_t a=R8((uint32_t)(0xba9756u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b80fa: je 0x4b817b
  if ((fa==fb)) goto L_004b817b;
L_004b80fc:;
  // 0x4b80fc: mov byte ptr [0xba9756], bl
  W8((uint32_t)(0xba9756u),(ebx&0xffu));
  // 0x4b8102: call 0x5faad0
  esp-=4; W32(esp,0x4b8107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b8107: movsx ecx, word ptr [0xba95e0]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xba95e0u)));
  // 0x4b810e: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4b8110: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b8113: mov esi, dword ptr [edx*4 + 0x715d060]
  esi=(uint32_t)(R32((uint32_t)(edx*4u+0x715d060u)));
  // 0x4b811a: lea eax, [edx*4 + 0x715d060]
  eax=(uint32_t)((uint32_t)(edx*4u+0x715d060u));
  // 0x4b8121: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b8124: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4b8129: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b812b: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b812d: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x4b812f: movzx eax, word ptr [0xba95d0]
  eax=(uint32_t)(R16((uint32_t)(0xba95d0u)));
  // 0x4b8136: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b8137: call 0x4972b0
  esp-=4; W32(esp,0x4b813cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004972b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b813c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b813f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b8140: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b8142: mov dword ptr [0xba95f4], 4
  W32((uint32_t)(0xba95f4u),0x4u);
  // 0x4b814c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b814d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b814e:;
  // 0x4b814e: cmp dword ptr [0xba95fc], ebx
  { uint32_t a=R32((uint32_t)(0xba95fcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8154: je 0x4b8160
  if ((fa==fb)) goto L_004b8160;
  // 0x4b8156: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4b8158: call 0x496240
  esp-=4; W32(esp,0x4b815du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b815d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b8160:;
  // 0x4b8160: mov dword ptr [0xba95f4], 5
  W32((uint32_t)(0xba95f4u),0x5u);
L_004b816a:;
  // 0x4b816a: cmp dword ptr [0xba95fc], ebx
  { uint32_t a=R32((uint32_t)(0xba95fcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8170: je 0x4b8180
  if ((fa==fb)) goto L_004b8180;
  // 0x4b8172: call 0x496440
  esp-=4; W32(esp,0x4b8177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b8177: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8179: jne 0x4b8180
  if ((fr!=0)) goto L_004b8180;
L_004b817b:;
  // 0x4b817b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b817c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b817e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b817f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b8180:;
  // 0x4b8180: mov dword ptr [0xba95f4], 6
  W32((uint32_t)(0xba95f4u),0x6u);
L_004b818a:;
  // 0x4b818a: mov edx, dword ptr [0x715d0d0]
  edx=(uint32_t)(R32((uint32_t)(0x715d0d0u)));
  // 0x4b8190: and edx, 0xffffefff
  { uint32_t r=edx&0xffffefffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b8196: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b8197: mov dword ptr [0x715d0d0], edx
  W32((uint32_t)(0x715d0d0u),edx);
  // 0x4b819d: call 0x496240
  esp-=4; W32(esp,0x4b81a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b81a2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b81a5: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4b81aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b81ab: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b81ad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b81ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b81d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b81d0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b81d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b81d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b81d5: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b81d9: push 0x480
  { uint32_t v=0x480u; esp-=4; W32(esp,v); }
  // 0x4b81de: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b81e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b81e1: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b81e5: call 0x60bb20
  esp-=4; W32(esp,0x4b81eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b81ea: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b81ef: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b81f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b81f4: je 0x4b8455
  if ((fr==0)) goto L_004b8455;
  // 0x4b81fa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b81fb: call 0x4649f0
  esp-=4; W32(esp,0x4b8200u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b8200: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8203: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8205: jne 0x4b8455
  if ((fr!=0)) goto L_004b8455;
  // 0x4b820b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b820c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b820d: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b8211: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b8212: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b8216: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b8217: call 0x450ca0
  esp-=4; W32(esp,0x4b821cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b821c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b821f: call 0x464950
  esp-=4; W32(esp,0x4b8224u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b8224: mov edx, dword ptr [0x711fca0]
  edx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b822a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b822c: mov eax, dword ptr [edx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4b822f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8231: je 0x4b8378
  if ((fr==0)) goto L_004b8378;
  // 0x4b8237: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b8239: add ebp, 0x14
  { uint32_t a=ebp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4b823c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b8240:;
  // 0x4b8240: cmp byte ptr [esi + eax], 0
  { uint32_t a=R8((uint32_t)(esi+eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8244: je 0x4b8374
  if ((fa==fb)) goto L_004b8374;
  // 0x4b824a: movsx eax, word ptr [esi + eax + 4]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+eax+0x4u)));
  // 0x4b824f: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8251: jne 0x4b8360
  if ((fa!=fb)) goto L_004b8360;
  // 0x4b8257: cmp edi, 0x1a
  { uint32_t a=edi, b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b825a: je 0x4b8269
  if ((fa==fb)) goto L_004b8269;
  // 0x4b825c: call 0x4b72a0
  esp-=4; W32(esp,0x4b8261u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b8261: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8263: je 0x4b8360
  if ((fr==0)) goto L_004b8360;
L_004b8269:;
  // 0x4b8269: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b826f: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x4b8272: mov ax, word ptr [edx + esi + 6]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+esi+0x6u)))&0xffffu);
  // 0x4b8277: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b8279: test ah, ah
  { uint32_t r=((eax>>8)&0xffu)&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b827b: jns 0x4b82a5
  if ((!((fr>>7)&1u))) goto L_004b82a5;
  // 0x4b827d: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4b8280: je 0x4b82cb
  if ((fr==0)) goto L_004b82cb;
  // 0x4b8282: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x4b8285: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4b8287: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b828a: and eax, 0xfffffbff
  { uint32_t r=eax&0xfffffbffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b828f: mov eax, dword ptr [eax*4 + 0x715d060]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x715d060u)));
  // 0x4b8296: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b8299: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b829b: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b829d: jne 0x4b8360
  if ((fr!=0)) goto L_004b8360;
  // 0x4b82a3: jmp 0x4b82cb
  goto L_004b82cb;
L_004b82a5:;
  // 0x4b82a5: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4b82a8: je 0x4b82cb
  if ((fr==0)) goto L_004b82cb;
  // 0x4b82aa: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x4b82ad: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4b82af: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b82b2: and eax, 0xfffffbff
  { uint32_t r=eax&0xfffffbffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b82b7: mov eax, dword ptr [eax*4 + 0x715d060]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x715d060u)));
  // 0x4b82be: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b82c1: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b82c3: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b82c5: je 0x4b8360
  if ((fr==0)) goto L_004b8360;
L_004b82cb:;
  // 0x4b82cb: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b82d1: mov ecx, dword ptr [ecx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x4b82d4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b82d6: je 0x4b82ec
  if ((fr==0)) goto L_004b82ec;
  // 0x4b82d8: mov al, byte ptr [edx + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x3u)))&0xffu);
  // 0x4b82db: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b82dd: je 0x4b82ec
  if ((fr==0)) goto L_004b82ec;
  // 0x4b82df: movsx edx, al
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x4b82e2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b82e3: call ecx
  { uint32_t t=ecx; esp-=4; W32(esp,0x4b82e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4b82e5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b82e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b82ea: jne 0x4b8360
  if ((fr!=0)) goto L_004b8360;
L_004b82ec:;
  // 0x4b82ec: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b82f1: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x4b82f4: mov dl, byte ptr [esi + ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ecx)))&0xffu);
  // 0x4b82f7: mov byte ptr [ebp - 0x14], dl
  W8((uint32_t)(ebp+0xffffffecu),(edx&0xffu));
  // 0x4b82fa: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b82ff: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x4b8302: movsx edx, byte ptr [ecx + esi + 1]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ecx+esi+0x1u)));
  // 0x4b8307: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b830b: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b830e: lea ecx, [edx + eax - 0x10]
  ecx=(uint32_t)((uint32_t)(edx+eax+0xfffffff0u));
  // 0x4b8312: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b8314: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x4b8317: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4b8319: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b831c: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4b831f: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b8322: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4b8325: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b8328: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4b832b: mov edx, dword ptr [0x711fca0]
  edx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b8331: mov eax, dword ptr [edx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x4b8334: movsx ecx, byte ptr [eax + esi + 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax+esi+0x2u)));
  // 0x4b8339: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b833d: shl ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b8340: lea eax, [ecx + edx - 0x10]
  eax=(uint32_t)((uint32_t)(ecx+edx+0xfffffff0u));
  // 0x4b8344: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b8346: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x4b8348: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4b834a: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b834d: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4b8350: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b8353: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4b8356: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b8359: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b835a: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4b835d: add ebp, 0x24
  { uint32_t a=ebp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_004b8360:;
  // 0x4b8360: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b8366: mov eax, dword ptr [ecx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x4b8369: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b836c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b836e: jne 0x4b8240
  if ((fr!=0)) goto L_004b8240;
L_004b8374:;
  // 0x4b8374: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
L_004b8378:;
  // 0x4b8378: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b837c: lea edx, [ebx + ebx*8]
  edx=(uint32_t)((uint32_t)(ebx+ebx*8u));
  // 0x4b837f: mov ebp, 0xba9610
  ebp=(uint32_t)(0xba9610u);
  // 0x4b8384: lea edi, [eax + edx*4 + 0x14]
  edi=(uint32_t)((uint32_t)(eax+edx*4u+0x14u));
  // 0x4b8388: jmp 0x4b8390
  goto L_004b8390;
L_004b8390:;
  // 0x4b8390: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b8393: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8396: je 0x4b844b
  if ((fa==fb)) goto L_004b844b;
  // 0x4b839c: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b83a2: mov edx, dword ptr [ecx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b83a5: lea esi, [eax + eax*8]
  esi=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x4b83a8: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4b83aa: movsx ecx, word ptr [edx + esi + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+esi+0x10u)));
  // 0x4b83af: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4b83b1: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b83b4: mov edx, dword ptr [eax*4 + 0x715d060]
  edx=(uint32_t)(R32((uint32_t)(eax*4u+0x715d060u)));
  // 0x4b83bb: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b83be: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b83c0: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b83c3: jne 0x4b843c
  if ((fr!=0)) goto L_004b843c;
  // 0x4b83c5: call 0x4b72a0
  esp-=4; W32(esp,0x4b83cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b83ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b83cc: je 0x4b843c
  if ((fr==0)) goto L_004b843c;
  // 0x4b83ce: mov byte ptr [edi - 0x14], 3
  W8((uint32_t)(edi+0xffffffecu),0x3u);
  // 0x4b83d2: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b83d7: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b83da: movzx edx, word ptr [ecx + esi + 8]
  edx=(uint32_t)(R16((uint32_t)(ecx+esi+0x8u)));
  // 0x4b83df: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b83e3: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b83e6: lea ecx, [edx + eax - 0x10]
  ecx=(uint32_t)((uint32_t)(edx+eax+0xfffffff0u));
  // 0x4b83ea: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b83ec: lea edx, [edi - 0x10]
  edx=(uint32_t)((uint32_t)(edi+0xfffffff0u));
  // 0x4b83ef: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x4b83f1: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b83f4: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x4b83f7: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b83fa: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x4b83fd: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b8400: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b8404: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4b8407: mov edx, dword ptr [0x711fca0]
  edx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b840d: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4b8410: movzx edx, word ptr [ecx + esi + 0xa]
  edx=(uint32_t)(R16((uint32_t)(ecx+esi+0xau)));
  // 0x4b8415: shl edx, 6
  { uint32_t n=0x6u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b8418: lea eax, [edx + eax - 0x10]
  eax=(uint32_t)((uint32_t)(edx+eax+0xfffffff0u));
  // 0x4b841c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b841e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b8420: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4b8422: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b8425: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4b8428: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b842b: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4b842e: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b8431: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b8432: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4b8435: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b8439: add edi, 0x24
  { uint32_t a=edi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_004b843c:;
  // 0x4b843c: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4b843f: cmp ebp, 0xba9710
  { uint32_t a=ebp, b=0xba9710u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8445: jl 0x4b8390
  if (((int32_t)fa<(int32_t)fb)) goto L_004b8390;
L_004b844b:;
  // 0x4b844b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b844c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b844d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b844e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b8450: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b8451: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8454: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004b8455:;
  // 0x4b8455: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b8456: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b8458: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b8459: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b845c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b8460(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b8460: lea eax, [esp - 0x10]
  eax=(uint32_t)((uint32_t)(esp+0xfffffff0u));
  // 0x4b8464: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8467: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b8468: call 0x472fe0
  esp-=4; W32(esp,0x4b846du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b846d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4b8471: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8474: call 0x662c40
  esp-=4; W32(esp,0x4b8479u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8479: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4b847d: mov dword ptr [0x6cf874], eax
  W32((uint32_t)(0x6cf874u),eax);
  // 0x4b8482: call 0x662c40
  esp-=4; W32(esp,0x4b8487u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8487: mov dword ptr [0x6cf878], eax
  W32((uint32_t)(0x6cf878u),eax);
  // 0x4b848c: call 0x4973a0
  esp-=4; W32(esp,0x4b8491u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004973a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8491: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b8494: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8497: ja 0x4b8501
  if ((fa>fb)) goto L_004b8501;
  // 0x4b8499: movzx ecx, byte ptr [eax + 0x4b852c]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4b852cu)));
  // 0x4b84a0: jmp dword ptr [ecx*4 + 0x4b8514]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4b8514u)); switch (t) { case 0x4b84a7u: goto L_004b84a7; case 0x4b84b9u: goto L_004b84b9; case 0x4b84cbu: goto L_004b84cb; case 0x4b84ddu: goto L_004b84dd; case 0x4b84efu: goto L_004b84ef; case 0x4b8501u: goto L_004b8501; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b84a7:;
  // 0x4b84a7: mov word ptr [0x6cf884], 2
  W16((uint32_t)(0x6cf884u),0x2u);
  // 0x4b84b0: mov eax, 0x6cf870
  eax=(uint32_t)(0x6cf870u);
  // 0x4b84b5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b84b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b84b9:;
  // 0x4b84b9: mov word ptr [0x6cf884], 3
  W16((uint32_t)(0x6cf884u),0x3u);
  // 0x4b84c2: mov eax, 0x6cf870
  eax=(uint32_t)(0x6cf870u);
  // 0x4b84c7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b84ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b84cb:;
  // 0x4b84cb: mov word ptr [0x6cf884], 4
  W16((uint32_t)(0x6cf884u),0x4u);
  // 0x4b84d4: mov eax, 0x6cf870
  eax=(uint32_t)(0x6cf870u);
  // 0x4b84d9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b84dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b84dd:;
  // 0x4b84dd: mov word ptr [0x6cf884], 5
  W16((uint32_t)(0x6cf884u),0x5u);
  // 0x4b84e6: mov eax, 0x6cf870
  eax=(uint32_t)(0x6cf870u);
  // 0x4b84eb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b84ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b84ef:;
  // 0x4b84ef: mov word ptr [0x6cf884], 6
  W16((uint32_t)(0x6cf884u),0x6u);
  // 0x4b84f8: mov eax, 0x6cf870
  eax=(uint32_t)(0x6cf870u);
  // 0x4b84fd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8500: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b8501:;
  // 0x4b8501: mov word ptr [0x6cf884], 1
  W16((uint32_t)(0x6cf884u),0x1u);
  // 0x4b850a: mov eax, 0x6cf870
  eax=(uint32_t)(0x6cf870u);
  // 0x4b850f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8512: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b8540(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b8540: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8543: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b8544: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b8546: call 0x5f1b50
  esp-=4; W32(esp,0x4b854bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b854b: call 0x5f1bc0
  esp-=4; W32(esp,0x4b8550u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8550: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b8552: je 0x4b8742
  if ((fa==fb)) goto L_004b8742;
  // 0x4b8558: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b8559: je 0x4b8620
  if (zf) goto L_004b8620;
  // 0x4b855f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b8560: jne 0x4b8765
  if (!zf) goto L_004b8765;
  // 0x4b8566: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4b856a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b856b: call 0x472fe0
  esp-=4; W32(esp,0x4b8570u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8570: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4b8574: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x4b857a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b857b: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4b857f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b8580: push 0x6cf8b0
  { uint32_t v=0x6cf8b0u; esp-=4; W32(esp,v); }
  // 0x4b8585: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b8589: push 0x6cf8a0
  { uint32_t v=0x6cf8a0u; esp-=4; W32(esp,v); }
  // 0x4b858e: call 0x443b40
  esp-=4; W32(esp,0x4b8593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8593: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8596: call 0x60d8e0
  esp-=4; W32(esp,0x4b859bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b859b: fadd dword ptr [0xba9748]
  { double v=(double)rt_f32(R32((uint32_t)(0xba9748u))); y1=y1+v; }
  // 0x4b85a1: fst dword ptr [0xba9748]
  W32((uint32_t)(0xba9748u), rt_u32f((float)y1));
  // 0x4b85a7: fcomp dword ptr [0x691dac]
  { double v=(double)rt_f32(R32((uint32_t)(0x691dacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b85ad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b85af: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b85b2: jne 0x4b85c3
  if ((fr!=0)) goto L_004b85c3;
  // 0x4b85b4: push 0x40000000
  { uint32_t v=0x40000000u; esp-=4; W32(esp,v); }
  // 0x4b85b9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4b85bb: call 0x4644d0
  esp-=4; W32(esp,0x4b85c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b85c0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b85c3:;
  // 0x4b85c3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b85c5: call 0x41b7c0
  esp-=4; W32(esp,0x4b85cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b7c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b85ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b85cd: call 0x496520
  esp-=4; W32(esp,0x4b85d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b85d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b85d4: jne 0x4b85ec
  if ((fr!=0)) goto L_004b85ec;
  // 0x4b85d6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4b85d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b85da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b85db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b85dc: call 0x5fe970
  esp-=4; W32(esp,0x4b85e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b85e1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b85e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b85e6: je 0x4b8765
  if ((fr==0)) goto L_004b8765;
L_004b85ec:;
  // 0x4b85ec: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4b85ee: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b85f0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b85f2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b85f4: call 0x5fe970
  esp-=4; W32(esp,0x4b85f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b85f9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b85fc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b85fe: je 0x4b860a
  if ((fr==0)) goto L_004b860a;
  // 0x4b8600: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4b8602: call 0x46b4b0
  esp-=4; W32(esp,0x4b8607u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b4b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8607: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b860a:;
  // 0x4b860a: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4b860f: call 0x435a80
  esp-=4; W32(esp,0x4b8614u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00435a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8614: call 0x5f1b60
  esp-=4; W32(esp,0x4b8619u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8619: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b861b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b861c: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b861f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b8620:;
  // 0x4b8620: call 0x46b540
  esp-=4; W32(esp,0x4b8625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8625: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8627: je 0x4b8765
  if ((fr==0)) goto L_004b8765;
  // 0x4b862d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b862e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b862f: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4b8631: call 0x60b300
  esp-=4; W32(esp,0x4b8636u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8636: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8639: call 0x46b3f0
  esp-=4; W32(esp,0x4b863eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b863e: mov edx, dword ptr [0x711fca0]
  edx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b8644: mov eax, dword ptr [edx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(edx+0x24u)));
  // 0x4b8647: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b864a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b864c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b864d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b864e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b8650: call 0x464940
  esp-=4; W32(esp,0x4b8655u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8655: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b8656: call 0x4652c0
  esp-=4; W32(esp,0x4b865bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004652c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b865b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b865e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b8660: call 0x464950
  esp-=4; W32(esp,0x4b8665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8665: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8667: je 0x4b86a1
  if ((fa==fb)) goto L_004b86a1;
  // 0x4b8669: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b866b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b866c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b8670:;
  // 0x4b8670: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b8675: mov ecx, dword ptr [eax + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x4b8678: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b867b: mov edx, dword ptr [ecx + edi + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+edi+0x8u)));
  // 0x4b867f: lea eax, [ecx + edi]
  eax=(uint32_t)((uint32_t)(ecx+edi));
  // 0x4b8682: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b8684: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b8685: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b8686: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b8687: call 0x464940
  esp-=4; W32(esp,0x4b868cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b868c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b868d: call 0x4652c0
  esp-=4; W32(esp,0x4b8692u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004652c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8692: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8695: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4b8697: call 0x464950
  esp-=4; W32(esp,0x4b869cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b869c: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b869e: jne 0x4b8670
  if ((fa!=fb)) goto L_004b8670;
  // 0x4b86a0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004b86a1:;
  // 0x4b86a1: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b86a7: mov eax, dword ptr [ecx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x24u)));
  // 0x4b86aa: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4b86ad: mov edx, dword ptr [eax + esi]
  edx=(uint32_t)(R32((uint32_t)(eax+esi)));
  // 0x4b86b0: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b86b2: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4b86b6: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b86b9: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4b86bd: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b86c0: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4b86c4: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b86c7: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4b86cb: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4b86cd: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4b86d1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b86d2: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4b86da: call 0x60bb20
  esp-=4; W32(esp,0x4b86dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b86df: mov edx, dword ptr [0x711fca0]
  edx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b86e5: mov eax, dword ptr [edx + 0x24]
  eax=(uint32_t)(R32((uint32_t)(edx+0x24u)));
  // 0x4b86e8: fld dword ptr [eax + esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+esi+0xcu))));
  // 0x4b86ec: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b86f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b86f1: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4b86f5: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4b86f9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b86fa: call 0x4966c0
  esp-=4; W32(esp,0x4b86ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004966c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b86ff: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4b8701: call 0x496240
  esp-=4; W32(esp,0x4b8706u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8706: call 0x4c3ea0
  esp-=4; W32(esp,0x4b870bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c3ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b870b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b870d: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x4b870f: call 0x497ad0
  esp-=4; W32(esp,0x4b8714u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8714: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4b8716: mov dword ptr [0xba9748], 0
  W32((uint32_t)(0xba9748u),0x0u);
  // 0x4b8720: call 0x5f1b70
  esp-=4; W32(esp,0x4b8725u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8725: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x4b872a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4b872c: call 0x4644d0
  esp-=4; W32(esp,0x4b8731u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8731: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8734: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b8735: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b8736: call 0x5f1b60
  esp-=4; W32(esp,0x4b873bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b873b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b873d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b873e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8741: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b8742:;
  // 0x4b8742: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b8744: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4b8746: call 0x4644d0
  esp-=4; W32(esp,0x4b874bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b874b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4b874d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b874f: call 0x46c2d0
  esp-=4; W32(esp,0x4b8754u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c2d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8754: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4b8756: call 0x60b360
  esp-=4; W32(esp,0x4b875bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b875b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b875d: call 0x5f1b70
  esp-=4; W32(esp,0x4b8762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8762: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b8765:;
  // 0x4b8765: call 0x5f1b60
  esp-=4; W32(esp,0x4b876au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b876a: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b876c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b876d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8770: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b8780(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b8780: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8783: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b8784: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b8785: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4b8787: movzx ebx, byte ptr [esi]
  ebx=(uint32_t)(R8((uint32_t)(esi)));
  // 0x4b878a: mov al, byte ptr [esi + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x4b878d: mov cl, byte ptr [esi + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x4b8790: mov dl, byte ptr [esi + 3]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x4b8793: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b8794: mov byte ptr [esp + 0xc], al
  W8((uint32_t)(esp+0xcu),(eax&0xffu));
  // 0x4b8798: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x4b879b: mov byte ptr [esp + 0xd], cl
  W8((uint32_t)(esp+0xdu),(ecx&0xffu));
  // 0x4b879f: mov byte ptr [esp + 0xe], dl
  W8((uint32_t)(esp+0xeu),(edx&0xffu));
  // 0x4b87a3: mov byte ptr [esp + 0xf], al
  W8((uint32_t)(esp+0xfu),(eax&0xffu));
  // 0x4b87a7: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b87ab: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b87ae: cmp ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b87b1: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4b87b9: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b87bd: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4b87c1: jge 0x4b8809
  if (((int32_t)fa>=(int32_t)fb)) goto L_004b8809;
  // 0x4b87c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b87c4: call 0x4b6c30
  esp-=4; W32(esp,0x4b87c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b87c9: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4b87cd: fsub dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1-v; }
  // 0x4b87d0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b87d3: fcom dword ptr [0x6906b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906b8u))); rt_fcom(c, y1, v);  }
  // 0x4b87d9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b87db: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b87de: jnp 0x4b87ff
  if (!pf) goto L_004b87ff;
  // 0x4b87e0: fcomp dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b87e6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b87e8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b87eb: je 0x4b8801
  if ((fr==0)) goto L_004b8801;
  // 0x4b87ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b87ee: call 0x4b6c30
  esp-=4; W32(esp,0x4b87f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b87f3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b87f7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b87fa: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b87fd: jmp 0x4b8810
  goto L_004b8810;
L_004b87ff:;
  // 0x4b87ff: fstp st(0)
  y1=y1; (void)0;
L_004b8801:;
  // 0x4b8801: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b8802: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b8804: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b8805: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8808: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b8809:;
  // 0x4b8809: sub ebx, 0xf
  { uint32_t a=ebx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b880c: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
L_004b8810:;
  // 0x4b8810: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x4b8812: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x4b8815: mov dl, byte ptr [esi + 2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x4b8818: mov byte ptr [esp + 8], al
  W8((uint32_t)(esp+0x8u),(eax&0xffu));
  // 0x4b881c: mov al, byte ptr [esi + 3]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x4b881f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b8820: mov byte ptr [esp + 0xd], cl
  W8((uint32_t)(esp+0xdu),(ecx&0xffu));
  // 0x4b8824: mov byte ptr [esp + 0xe], dl
  W8((uint32_t)(esp+0xeu),(edx&0xffu));
  // 0x4b8828: mov byte ptr [esp + 0xf], al
  W8((uint32_t)(esp+0xfu),(eax&0xffu));
  // 0x4b882c: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b8830: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b8833: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b8835: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8838: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b8839: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x4b883d: jl 0x4b88c6
  if (((int32_t)fa<(int32_t)fb)) goto L_004b88c6;
  // 0x4b8843: cmp ebx, 5
  { uint32_t a=ebx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8846: jg 0x4b88c6
  if (((int32_t)fa>(int32_t)fb)) goto L_004b88c6;
  // 0x4b8848: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b884c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4b884e: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4b8852: lea eax, [ebx - 2]
  eax=(uint32_t)((uint32_t)(ebx+0xfffffffeu));
  // 0x4b8855: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8858: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x4b885d: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4b8861: ja 0x4b8ab2
  if ((fa>fb)) goto L_004b8ab2;
  // 0x4b8867: jmp dword ptr [eax*4 + 0x4b8b60]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b8b60u)); switch (t) { case 0x4b886eu: goto L_004b886e; case 0x4b8884u: goto L_004b8884; case 0x4b889au: goto L_004b889a; case 0x4b88b0u: goto L_004b88b0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b886e:;
  // 0x4b886e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b886f: call 0x4b6c30
  esp-=4; W32(esp,0x4b8874u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b8874: fsubr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=v-y1; }
  // 0x4b8878: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b887b: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4b887f: jmp 0x4b8ab2
  goto L_004b8ab2;
L_004b8884:;
  // 0x4b8884: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b8885: call 0x4b6c30
  esp-=4; W32(esp,0x4b888au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b888a: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x4b888e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8891: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4b8895: jmp 0x4b8ab2
  goto L_004b8ab2;
L_004b889a:;
  // 0x4b889a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b889b: call 0x4b6c30
  esp-=4; W32(esp,0x4b88a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b88a0: fsubr dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=v-y1; }
  // 0x4b88a4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b88a7: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4b88ab: jmp 0x4b8ab2
  goto L_004b8ab2;
L_004b88b0:;
  // 0x4b88b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b88b1: call 0x4b6c30
  esp-=4; W32(esp,0x4b88b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b88b6: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x4b88ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b88bd: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4b88c1: jmp 0x4b8ab2
  goto L_004b8ab2;
L_004b88c6:;
  // 0x4b88c6: lea edi, [ebx + ebx - 0xa]
  edi=(uint32_t)((uint32_t)(ebx+ebx+0xfffffff6u));
  // 0x4b88ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b88cc: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b88cf: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x4b88d3: jl 0x4b8a4f
  if (((int32_t)fa<(int32_t)fb)) goto L_004b8a4f;
  // 0x4b88d9: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_004b88dc:;
  // 0x4b88dc: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x4b88de: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4b88e2: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x4b88e6: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x4b88e9: mov byte ptr [esp + 0x11], cl
  W8((uint32_t)(esp+0x11u),(ecx&0xffu));
  // 0x4b88ed: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b88f1: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4b88f3: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4b88f5: and ecx, 0x7c00
  { uint32_t r=ecx&0x7c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b88fb: add ecx, 0x1c000
  { uint32_t a=ecx, b=0x1c000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b8901: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b8904: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b890a: and edi, 0xffff8000
  { uint32_t r=edi&0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b8910: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b8913: or edi, ebx
  { uint32_t r=edi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b8915: shl edi, 0xd
  { uint32_t n=0xdu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b8918: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b891a: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4b891e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b8922: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4b8926: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b8928: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b892b: fadd dword ptr [esp + ecx*4 + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ecx*4u+0x24u))); y1=y1+v; }
  // 0x4b892f: lea edi, [esp + ecx*4 + 0x24]
  edi=(uint32_t)((uint32_t)(esp+ecx*4u+0x24u));
  // 0x4b8933: mov cl, byte ptr [esi + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x4b8936: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x4b893a: mov cl, byte ptr [esi + 3]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu);
  // 0x4b893d: fstp dword ptr [esp + eax*4 + 0x2c]
  W32((uint32_t)(esp+eax*4u+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4b8941: mov byte ptr [esp + 0x11], cl
  W8((uint32_t)(esp+0x11u),(ecx&0xffu));
  // 0x4b8945: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b8949: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4b894b: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x4b894d: and ecx, 0x7c00
  { uint32_t r=ecx&0x7c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b8953: and ebx, 0xffff8000
  { uint32_t r=ebx&0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b8959: add ecx, 0x1c000
  { uint32_t a=ecx, b=0x1c000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b895f: shl ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b8962: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b8965: and ebp, 0x3ff
  { uint32_t r=ebp&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b896b: or ebx, ebp
  { uint32_t r=ebx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b896d: shl ebx, 0xd
  { uint32_t n=0xdu, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b8970: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b8972: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b8976: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b897a: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x4b897c: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b897f: fadd dword ptr [esp + ecx*4 + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ecx*4u+0x24u))); y1=y1+v; }
  // 0x4b8983: lea ecx, [esp + ecx*4 + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+ecx*4u+0x24u));
  // 0x4b8987: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4b898b: mov cl, byte ptr [esi + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x4u)))&0xffu);
  // 0x4b898e: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4b8996: fstp dword ptr [esp + eax*4 + 0x30]
  W32((uint32_t)(esp+eax*4u+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4b899a: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x4b899e: mov cl, byte ptr [esi + 5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x5u)))&0xffu);
  // 0x4b89a1: mov byte ptr [esp + 0x11], cl
  W8((uint32_t)(esp+0x11u),(ecx&0xffu));
  // 0x4b89a5: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b89a9: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4b89ab: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x4b89ad: and ebx, 0xffff8000
  { uint32_t r=ebx&0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b89b3: and ecx, 0x7c00
  { uint32_t r=ecx&0x7c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b89b9: shl ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b89bc: and ebp, 0x3ff
  { uint32_t r=ebp&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b89c2: or ebx, ebp
  { uint32_t r=ebx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b89c4: add ecx, 0x1c000
  { uint32_t a=ecx, b=0x1c000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b89ca: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b89cd: shl ebx, 0xd
  { uint32_t n=0xdu, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b89d0: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b89d2: mov cl, byte ptr [esi + 6]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x6u)))&0xffu);
  // 0x4b89d5: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4b89d9: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b89dd: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b89df: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x4b89e1: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4b89e5: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x4b89e9: mov cl, byte ptr [esi + 7]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x7u)))&0xffu);
  // 0x4b89ec: mov byte ptr [esp + 0x11], cl
  W8((uint32_t)(esp+0x11u),(ecx&0xffu));
  // 0x4b89f0: fstp dword ptr [esp + eax*4 + 0x34]
  W32((uint32_t)(esp+eax*4u+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4b89f4: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b89f8: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4b89fa: and edi, 0xffff8000
  { uint32_t r=edi&0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b8a00: shl edi, 3
  { uint32_t n=0x3u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b8a03: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4b8a05: and ecx, 0x7c00
  { uint32_t r=ecx&0x7c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b8a0b: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b8a11: or edi, ebx
  { uint32_t r=edi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b8a13: add ecx, 0x1c000
  { uint32_t a=ecx, b=0x1c000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b8a19: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b8a1c: shl edi, 0xd
  { uint32_t n=0xdu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b8a1f: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b8a21: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b8a25: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4b8a29: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b8a2d: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b8a31: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x4b8a33: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b8a36: lea ecx, [edx + 4]
  ecx=(uint32_t)((uint32_t)(edx+0x4u));
  // 0x4b8a39: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b8a3c: fstp dword ptr [esp + eax*4 + 0x28]
  W32((uint32_t)(esp+eax*4u+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4b8a40: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b8a43: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8a45: jl 0x4b88dc
  if (((int32_t)fa<(int32_t)fb)) goto L_004b88dc;
  // 0x4b8a4b: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_004b8a4f:;
  // 0x4b8a4f: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8a51: jge 0x4b8ab2
  if (((int32_t)fa>=(int32_t)fb)) goto L_004b8ab2;
L_004b8a53:;
  // 0x4b8a53: mov dl, byte ptr [esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x4b8a55: mov cl, byte ptr [esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x4b8a58: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4b8a5c: mov byte ptr [esp + 0x10], dl
  W8((uint32_t)(esp+0x10u),(edx&0xffu));
  // 0x4b8a60: mov byte ptr [esp + 0x11], cl
  W8((uint32_t)(esp+0x11u),(ecx&0xffu));
  // 0x4b8a64: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b8a68: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4b8a6a: and edx, 0xffff8000
  { uint32_t r=edx&0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b8a70: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4b8a72: and ecx, 0x7c00
  { uint32_t r=ecx&0x7c00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b8a78: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b8a7b: and ebx, 0x3ff
  { uint32_t r=ebx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b8a81: add ecx, 0x1c000
  { uint32_t a=ecx, b=0x1c000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b8a87: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b8a89: shl ecx, 0xd
  { uint32_t n=0xdu, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b8a8c: shl edx, 0xd
  { uint32_t n=0xdu, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b8a8f: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b8a91: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b8a93: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4b8a97: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b8a9b: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b8a9e: fadd dword ptr [esp + ecx*4 + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+ecx*4u+0x24u))); y1=y1+v; }
  // 0x4b8aa2: add esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b8aa5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b8aa6: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8aa8: fstp dword ptr [esp + eax*4 + 0x28]
  W32((uint32_t)(esp+eax*4u+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4b8aac: jl 0x4b8a53
  if (((int32_t)fa<(int32_t)fb)) goto L_004b8a53;
  // 0x4b8aae: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_004b8ab2:;
  // 0x4b8ab2: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8ab4: jle 0x4b8af0
  if (((int32_t)fa<=(int32_t)fb)) goto L_004b8af0;
L_004b8ab6:;
  // 0x4b8ab6: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4b8aba: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b8abd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b8abf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b8ac0: mov edx, dword ptr [eax + 0x38]
  edx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x4b8ac3: mov eax, dword ptr [eax + 0x30]
  eax=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x4b8ac6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b8ac7: mov ecx, dword ptr [esp + ebp*4 + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+ebp*4u+0x38u)));
  // 0x4b8acb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b8acc: mov edx, dword ptr [esp + ebp*4 + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+ebp*4u+0x38u)));
  // 0x4b8ad0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b8ad1: mov eax, dword ptr [esp + ebp*4 + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+ebp*4u+0x38u)));
  // 0x4b8ad5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b8ad6: mov ecx, dword ptr [esp + ebp*4 + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+ebp*4u+0x38u)));
  // 0x4b8ada: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b8adb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b8adc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b8add: call 0x4b76b0
  esp-=4; W32(esp,0x4b8ae2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b76b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8ae2: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8ae5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8ae7: jne 0x4b8afa
  if ((fr!=0)) goto L_004b8afa;
  // 0x4b8ae9: add ebp, 2
  { uint32_t a=ebp, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4b8aec: cmp ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8aee: jl 0x4b8ab6
  if (((int32_t)fa<(int32_t)fb)) goto L_004b8ab6;
L_004b8af0:;
  // 0x4b8af0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b8af1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b8af2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b8af3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b8af5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b8af6: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8af9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b8afa:;
  // 0x4b8afa: cmp ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8afd: fld dword ptr [esp + ebp*4 + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+ebp*4u+0x24u))));
  // 0x4b8b01: fstp dword ptr [0xba94d0]
  W32((uint32_t)(0xba94d0u), rt_u32f((float)y1)); (void)0;
  // 0x4b8b07: fld dword ptr [esp + ebp*4 + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+ebp*4u+0x28u))));
  // 0x4b8b0b: fstp dword ptr [0xba94d8]
  W32((uint32_t)(0xba94d8u), rt_u32f((float)y1)); (void)0;
  // 0x4b8b11: fld dword ptr [esp + ebp*4 + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+ebp*4u+0x2cu))));
  // 0x4b8b15: fstp dword ptr [0xba94e0]
  W32((uint32_t)(0xba94e0u), rt_u32f((float)y1)); (void)0;
  // 0x4b8b1b: fld dword ptr [esp + ebp*4 + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+ebp*4u+0x30u))));
  // 0x4b8b1f: fstp dword ptr [0xba94e8]
  W32((uint32_t)(0xba94e8u), rt_u32f((float)y1)); (void)0;
  // 0x4b8b25: jge 0x4b8b33
  if (((int32_t)fa>=(int32_t)fb)) goto L_004b8b33;
  // 0x4b8b27: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b8b2b: mov dword ptr [0xba94d4], edx
  W32((uint32_t)(0xba94d4u),edx);
  // 0x4b8b31: jmp 0x4b8b3d
  goto L_004b8b3d;
L_004b8b33:;
  // 0x4b8b33: mov dword ptr [0xba94d4], 0
  W32((uint32_t)(0xba94d4u),0x0u);
L_004b8b3d:;
  // 0x4b8b3d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b8b3e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b8b3f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b8b40: mov dword ptr [0xba94dc], 0
  W32((uint32_t)(0xba94dcu),0x0u);
  // 0x4b8b4a: mov dword ptr [0xba94ec], 0
  W32((uint32_t)(0xba94ecu),0x0u);
  // 0x4b8b54: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b8b59: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b8b5a: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8b5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b8b70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b8b70: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8b73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b8b74: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b8b78: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b8b79: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b8b7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b8b7b: call 0x5f1b50
  esp-=4; W32(esp,0x4b8b80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8b80: mov al, byte ptr [0xba974e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xba974eu)))&0xffu);
  // 0x4b8b85: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b8b87: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x4b8b8f: mov dword ptr [0xba9600], 1
  W32((uint32_t)(0xba9600u),0x1u);
  // 0x4b8b99: je 0x4b8bb0
  if ((fr==0)) goto L_004b8bb0;
  // 0x4b8b9b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4b8b9d: call 0x5f1b70
  esp-=4; W32(esp,0x4b8ba2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8ba2: mov byte ptr [0xba974e], 0
  W8((uint32_t)(0xba974eu),0x0u);
L_004b8ba9:;
  // 0x4b8ba9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8bac: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b8bb0:;
  // 0x4b8bb0: call 0x5f1bc0
  esp-=4; W32(esp,0x4b8bb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8bb5: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8bb8: ja 0x4b8bb0
  if ((fa>fb)) goto L_004b8bb0;
  // 0x4b8bba: jmp dword ptr [eax*4 + 0x4b97ac]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b97acu)); switch (t) { case 0x4b8bb0u: goto L_004b8bb0; case 0x4b8bc1u: goto L_004b8bc1; case 0x4b8c27u: goto L_004b8c27; case 0x4b8d39u: goto L_004b8d39; case 0x4b8e32u: goto L_004b8e32; case 0x4b8ecfu: goto L_004b8ecf; case 0x4b90b6u: goto L_004b90b6; case 0x4b9103u: goto L_004b9103; case 0x4b9152u: goto L_004b9152; case 0x4b9193u: goto L_004b9193; case 0x4b91c8u: goto L_004b91c8; case 0x4b93c2u: goto L_004b93c2; case 0x4b964fu: goto L_004b964f; case 0x4b96a0u: goto L_004b96a0; case 0x4b96feu: goto L_004b96fe; case 0x4b9748u: goto L_004b9748; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b8bc1:;
  // 0x4b8bc1: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b8bc7: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b8bc9: movzx ecx, byte ptr [0x6cf700]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf700u)));
  // 0x4b8bd0: lea eax, [ebx + ebx*4]
  eax=(uint32_t)((uint32_t)(ebx+ebx*4u));
  // 0x4b8bd3: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b8bd5: mov esi, dword ptr [edx + ecx*4]
  esi=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x4b8bd8: mov cl, byte ptr [0x6cf701]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf701u)))&0xffu);
  // 0x4b8bde: shr esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4b8be0: movzx ecx, byte ptr [0x6cf710]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf710u)));
  // 0x4b8be7: and si, word ptr [0x6cf702]
  { uint32_t r=(esi&0xffffu)&R16((uint32_t)(0x6cf702u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4b8bee: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b8bf0: mov edx, dword ptr [edx + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x4b8bf3: mov cl, byte ptr [0x6cf711]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf711u)))&0xffu);
  // 0x4b8bf9: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b8bfb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b8bfd: mov byte ptr [0xba974e], 0
  W8((uint32_t)(0xba974eu),0x0u);
  // 0x4b8c04: mov byte ptr [0xba9757], 0
  W8((uint32_t)(0xba9757u),0x0u);
  // 0x4b8c0b: and dx, word ptr [0x6cf712]
  { uint32_t r=(edx&0xffffu)&R16((uint32_t)(0x6cf712u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4b8c12: mov word ptr [0xba974c], si
  W16((uint32_t)(0xba974cu),(esi&0xffffu));
  // 0x4b8c19: mov word ptr [0xba9754], dx
  W16((uint32_t)(0xba9754u),(edx&0xffffu));
  // 0x4b8c20: call 0x5f1b70
  esp-=4; W32(esp,0x4b8c25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8c25: jmp 0x4b8ba9
  goto L_004b8ba9;
L_004b8c27:;
  // 0x4b8c27: movzx eax, byte ptr [0x6cf6f4]
  eax=(uint32_t)(R8((uint32_t)(0x6cf6f4u)));
  // 0x4b8c2e: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b8c34: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b8c36: mov cl, byte ptr [0x6cf6f5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6f5u)))&0xffu);
  // 0x4b8c3c: lea esi, [ebx + ebx*4]
  esi=(uint32_t)((uint32_t)(ebx+ebx*4u));
  // 0x4b8c3f: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b8c41: mov eax, dword ptr [edx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x4b8c44: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b8c46: movzx ecx, word ptr [0x6cf6f6]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6f6u)));
  // 0x4b8c4d: test ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8c4f: je 0x4b8d2d
  if ((fr==0)) goto L_004b8d2d;
  // 0x4b8c55: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4b8c57: call 0x5f1b70
  esp-=4; W32(esp,0x4b8c5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8c5c: movzx edx, byte ptr [0x6cf708]
  edx=(uint32_t)(R8((uint32_t)(0x6cf708u)));
  // 0x4b8c63: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b8c68: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b8c6a: movzx eax, word ptr [0x6cf70a]
  eax=(uint32_t)(R16((uint32_t)(0x6cf70au)));
  // 0x4b8c71: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b8c73: mov edx, dword ptr [ecx + edx*4]
  edx=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x4b8c76: mov cl, byte ptr [0x6cf709]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf709u)))&0xffu);
  // 0x4b8c7c: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b8c7e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8c81: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b8c83: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8c86: je 0x4b8bb0
  if ((fa==fb)) goto L_004b8bb0;
  // 0x4b8c8c: movsx eax, word ptr [0xba974c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xba974cu)));
  // 0x4b8c93: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b8c94: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b8c96: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b8c98: je 0x4b8cfd
  if (zf) goto L_004b8cfd;
  // 0x4b8c9a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b8c9b: je 0x4b8ccd
  if (zf) goto L_004b8ccd;
  // 0x4b8c9d: call 0x5ff1c0
  esp-=4; W32(esp,0x4b8ca2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8ca2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8ca5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8ca7: mov dword ptr [esp + 0x14], 0x3f4ccccd
  W32((uint32_t)(esp+0x14u),0x3f4ccccdu);
  // 0x4b8caf: jne 0x4b8cb9
  if ((fr!=0)) goto L_004b8cb9;
  // 0x4b8cb1: mov dword ptr [esp + 0x14], 0x3f99999a
  W32((uint32_t)(esp+0x14u),0x3f99999au);
L_004b8cb9:;
  // 0x4b8cb9: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b8cbd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b8cbe: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4b8cc0: call 0x4644d0
  esp-=4; W32(esp,0x4b8cc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8cc5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8cc8: jmp 0x4b8bb0
  goto L_004b8bb0;
L_004b8ccd:;
  // 0x4b8ccd: call 0x5ff1c0
  esp-=4; W32(esp,0x4b8cd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8cd2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8cd5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8cd7: mov dword ptr [esp + 0x10], 0x3f4ccccd
  W32((uint32_t)(esp+0x10u),0x3f4ccccdu);
  // 0x4b8cdf: jne 0x4b8ce9
  if ((fr!=0)) goto L_004b8ce9;
  // 0x4b8ce1: mov dword ptr [esp + 0x10], 0x3f99999a
  W32((uint32_t)(esp+0x10u),0x3f99999au);
L_004b8ce9:;
  // 0x4b8ce9: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b8ced: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b8cee: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4b8cf0: call 0x4644d0
  esp-=4; W32(esp,0x4b8cf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8cf5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8cf8: jmp 0x4b8bb0
  goto L_004b8bb0;
L_004b8cfd:;
  // 0x4b8cfd: call 0x5ff1c0
  esp-=4; W32(esp,0x4b8d02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8d02: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8d05: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8d07: mov dword ptr [esp + 0x1c], 0x3f4ccccd
  W32((uint32_t)(esp+0x1cu),0x3f4ccccdu);
  // 0x4b8d0f: jne 0x4b8d19
  if ((fr!=0)) goto L_004b8d19;
  // 0x4b8d11: mov dword ptr [esp + 0x1c], 0x3f99999a
  W32((uint32_t)(esp+0x1cu),0x3f99999au);
L_004b8d19:;
  // 0x4b8d19: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b8d1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b8d1e: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4b8d20: call 0x4644d0
  esp-=4; W32(esp,0x4b8d25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8d25: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8d28: jmp 0x4b8bb0
  goto L_004b8bb0;
L_004b8d2d:;
  // 0x4b8d2d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4b8d2f: call 0x5f1b70
  esp-=4; W32(esp,0x4b8d34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8d34: jmp 0x4b8ba9
  goto L_004b8ba9;
L_004b8d39:;
  // 0x4b8d39: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x4b8d3e: cmp word ptr [0xba9750], si
  { uint32_t a=R16((uint32_t)(0xba9750u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8d45: je 0x4b8d59
  if ((fa==fb)) goto L_004b8d59;
  // 0x4b8d47: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4b8d49: call 0x464480
  esp-=4; W32(esp,0x4b8d4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8d4e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8d51: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8d53: je 0x4b9768
  if ((fr==0)) goto L_004b9768;
L_004b8d59:;
  // 0x4b8d59: cmp word ptr [0xba9714], si
  { uint32_t a=R16((uint32_t)(0xba9714u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b8d60: je 0x4b8deb
  if ((fa==fb)) goto L_004b8deb;
  // 0x4b8d66: movsx eax, word ptr [0xba974c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xba974cu)));
  // 0x4b8d6d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b8d6e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b8d6f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b8d71: je 0x4b8dc0
  if (zf) goto L_004b8dc0;
  // 0x4b8d73: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b8d74: je 0x4b8d9b
  if (zf) goto L_004b8d9b;
  // 0x4b8d76: call 0x5ff1c0
  esp-=4; W32(esp,0x4b8d7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8d7b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8d7e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8d80: mov dword ptr [esp + 0x20], 0x3f4ccccd
  W32((uint32_t)(esp+0x20u),0x3f4ccccdu);
  // 0x4b8d88: jne 0x4b8d92
  if ((fr!=0)) goto L_004b8d92;
  // 0x4b8d8a: mov dword ptr [esp + 0x20], 0x3f99999a
  W32((uint32_t)(esp+0x20u),0x3f99999au);
L_004b8d92:;
  // 0x4b8d92: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b8d96: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b8d97: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4b8d99: jmp 0x4b8de3
  goto L_004b8de3;
L_004b8d9b:;
  // 0x4b8d9b: call 0x5ff1c0
  esp-=4; W32(esp,0x4b8da0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8da0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8da3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8da5: mov dword ptr [esp + 0x24], 0x3f4ccccd
  W32((uint32_t)(esp+0x24u),0x3f4ccccdu);
  // 0x4b8dad: jne 0x4b8db7
  if ((fr!=0)) goto L_004b8db7;
  // 0x4b8daf: mov dword ptr [esp + 0x24], 0x3f99999a
  W32((uint32_t)(esp+0x24u),0x3f99999au);
L_004b8db7:;
  // 0x4b8db7: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b8dbb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b8dbc: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4b8dbe: jmp 0x4b8de3
  goto L_004b8de3;
L_004b8dc0:;
  // 0x4b8dc0: call 0x5ff1c0
  esp-=4; W32(esp,0x4b8dc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8dc5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b8dc8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8dca: mov dword ptr [esp + 0x28], 0x3f4ccccd
  W32((uint32_t)(esp+0x28u),0x3f4ccccdu);
  // 0x4b8dd2: jne 0x4b8ddc
  if ((fr!=0)) goto L_004b8ddc;
  // 0x4b8dd4: mov dword ptr [esp + 0x28], 0x3f99999a
  W32((uint32_t)(esp+0x28u),0x3f99999au);
L_004b8ddc:;
  // 0x4b8ddc: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b8de0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b8de1: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
L_004b8de3:;
  // 0x4b8de3: call 0x4644d0
  esp-=4; W32(esp,0x4b8de8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8de8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b8deb:;
  // 0x4b8deb: movsx ecx, word ptr [0xba9604]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xba9604u)));
  // 0x4b8df2: mov ax, word ptr [ecx*4 + 0x710b22]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx*4u+0x710b22u)))&0xffffu);
  // 0x4b8dfa: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4b8dfd: je 0x4b8e1d
  if ((fr==0)) goto L_004b8e1d;
  // 0x4b8dff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b8e01: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b8e02: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4b8e07: push 0xba9758
  { uint32_t v=0xba9758u; esp-=4; W32(esp,v); }
  // 0x4b8e0c: movsx edx, ax
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4b8e0f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4b8e14: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b8e15: call 0x46cdf0
  esp-=4; W32(esp,0x4b8e1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8e1a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b8e1d:;
  // 0x4b8e1d: mov al, byte ptr [0xba9757]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xba9757u)))&0xffu);
  // 0x4b8e22: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b8e24: je 0x4b8e3b
  if ((fr==0)) goto L_004b8e3b;
  // 0x4b8e26: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4b8e28: call 0x5f1b70
  esp-=4; W32(esp,0x4b8e2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8e2d: jmp 0x4b8ba9
  goto L_004b8ba9;
L_004b8e32:;
  // 0x4b8e32: call 0x4ba4d0
  esp-=4; W32(esp,0x4b8e37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8e37: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8e39: je 0x4b8e47
  if ((fr==0)) goto L_004b8e47;
L_004b8e3b:;
  // 0x4b8e3b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4b8e3d: call 0x5f1b70
  esp-=4; W32(esp,0x4b8e42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8e42: jmp 0x4b8ba9
  goto L_004b8ba9;
L_004b8e47:;
  // 0x4b8e47: movzx eax, byte ptr [0x6cf6f0]
  eax=(uint32_t)(R8((uint32_t)(0x6cf6f0u)));
  // 0x4b8e4e: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b8e54: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b8e56: mov cl, byte ptr [0x6cf6f1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6f1u)))&0xffu);
  // 0x4b8e5c: lea esi, [ebx + ebx*4]
  esi=(uint32_t)((uint32_t)(ebx+ebx*4u));
  // 0x4b8e5f: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b8e61: mov eax, dword ptr [edx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x4b8e64: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b8e66: movzx ecx, word ptr [0x6cf6f2]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6f2u)));
  // 0x4b8e6d: test ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8e6f: je 0x4b8ec3
  if ((fr==0)) goto L_004b8ec3;
  // 0x4b8e71: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b8e73: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b8e75: mov edi, 0xba9738
  edi=(uint32_t)(0xba9738u);
  // 0x4b8e7a: call 0x4b7c30
  esp-=4; W32(esp,0x4b8e7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b7c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8e7f: movzx edx, byte ptr [0x6cf6f0]
  edx=(uint32_t)(R8((uint32_t)(0x6cf6f0u)));
  // 0x4b8e86: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b8e8b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b8e8d: movzx eax, word ptr [0x6cf6f2]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6f2u)));
  // 0x4b8e94: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b8e96: mov edx, dword ptr [ecx + edx*4]
  edx=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x4b8e99: mov cl, byte ptr [0x6cf6f1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6f1u)))&0xffu);
  // 0x4b8e9f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b8ea1: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b8ea3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b8ea5: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4b8eaa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b8eab: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b8ead: movsx ecx, word ptr [edx*2 + 0x710b80]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx*2u+0x710b80u)));
  // 0x4b8eb5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4b8eba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b8ebb: call 0x46cdf0
  esp-=4; W32(esp,0x4b8ec0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8ec0: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b8ec3:;
  // 0x4b8ec3: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4b8ec5: call 0x5f1b70
  esp-=4; W32(esp,0x4b8ecau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8eca: jmp 0x4b8ba9
  goto L_004b8ba9;
L_004b8ecf:;
  // 0x4b8ecf: movzx ecx, byte ptr [0x6cf720]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf720u)));
  // 0x4b8ed6: mov edx, dword ptr [0x711fca0]
  edx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b8edc: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b8ede: lea esi, [ebx + ebx*4]
  esi=(uint32_t)((uint32_t)(ebx+ebx*4u));
  // 0x4b8ee1: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b8ee3: mov edx, dword ptr [eax + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(eax+ecx*4u)));
  // 0x4b8ee6: mov cl, byte ptr [0x6cf721]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf721u)))&0xffu);
  // 0x4b8eec: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b8eee: movzx ecx, word ptr [0x6cf722]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf722u)));
  // 0x4b8ef5: test ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8ef7: je 0x4b8f21
  if ((fr==0)) goto L_004b8f21;
  // 0x4b8ef9: movzx edx, byte ptr [0x6cf724]
  edx=(uint32_t)(R8((uint32_t)(0x6cf724u)));
  // 0x4b8f00: mov cl, byte ptr [0x6cf725]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf725u)))&0xffu);
  // 0x4b8f06: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b8f08: mov eax, dword ptr [eax + edx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x4b8f0b: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b8f0d: movzx ecx, word ptr [0x6cf726]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf726u)));
  // 0x4b8f14: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b8f16: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b8f18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b8f19: call 0x599af0
  esp-=4; W32(esp,0x4b8f1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b8f1e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b8f21:;
  // 0x4b8f21: movzx eax, byte ptr [0x6cf6e4]
  eax=(uint32_t)(R8((uint32_t)(0x6cf6e4u)));
  // 0x4b8f28: mov edx, dword ptr [0x711fca0]
  edx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b8f2e: mov ebp, dword ptr [edx]
  ebp=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b8f30: mov cl, byte ptr [0x6cf6e5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6e5u)))&0xffu);
  // 0x4b8f36: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b8f38: mov edx, dword ptr [ebp + eax*4]
  edx=(uint32_t)(R32((uint32_t)(ebp+eax*4u)));
  // 0x4b8f3c: movzx eax, word ptr [0x6cf6e6]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6e6u)));
  // 0x4b8f43: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b8f45: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b8f47: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b8f49: je 0x4b8fc1
  if ((fr==0)) goto L_004b8fc1;
  // 0x4b8f4b: movzx ecx, byte ptr [0x6cf728]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf728u)));
  // 0x4b8f52: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b8f54: mov ebx, dword ptr [ebp + ecx*4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+ecx*4u)));
  // 0x4b8f58: mov cl, byte ptr [0x6cf729]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf729u)))&0xffu);
  // 0x4b8f5e: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b8f60: movzx ecx, word ptr [0x6cf72a]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf72au)));
  // 0x4b8f67: test ecx, ebx
  { uint32_t r=ecx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8f69: je 0x4b8fbd
  if ((fr==0)) goto L_004b8fbd;
  // 0x4b8f6b: movzx ecx, byte ptr [0x6cf6e0]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6e0u)));
  // 0x4b8f72: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b8f74: mov ebx, dword ptr [ebp + ecx*4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+ecx*4u)));
  // 0x4b8f78: mov cl, byte ptr [0x6cf6e1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6e1u)))&0xffu);
  // 0x4b8f7e: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b8f80: movzx ecx, word ptr [0x6cf6e2]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6e2u)));
  // 0x4b8f87: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b8f8a: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b8f8d: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b8f8f: test ecx, ebx
  { uint32_t r=ecx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b8f91: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b8f95: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4b8f9a: lea eax, [eax*4 + 0x715d060]
  eax=(uint32_t)((uint32_t)(eax*4u+0x715d060u));
  // 0x4b8fa1: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b8fa3: je 0x4b8fae
  if ((fr==0)) goto L_004b8fae;
  // 0x4b8fa5: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b8fa8: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b8faa: or dword ptr [eax], edx
  { uint32_t r=R32((uint32_t)(eax))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x4b8fac: jmp 0x4b8fc1
  goto L_004b8fc1;
L_004b8fae:;
  // 0x4b8fae: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b8fb1: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b8fb3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b8fb5: not edx
  edx=(uint32_t)(~edx);
  // 0x4b8fb7: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b8fb9: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b8fbb: jmp 0x4b8fc1
  goto L_004b8fc1;
L_004b8fbd:;
  // 0x4b8fbd: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_004b8fc1:;
  // 0x4b8fc1: movzx ecx, byte ptr [0x6cf6ec]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6ecu)));
  // 0x4b8fc8: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b8fcd: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b8fcf: movzx eax, word ptr [0x6cf6ee]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6eeu)));
  // 0x4b8fd6: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b8fd8: mov edx, dword ptr [ebp + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx*4u)));
  // 0x4b8fdc: mov cl, byte ptr [0x6cf6ed]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6edu)))&0xffu);
  // 0x4b8fe2: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b8fe4: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b8fe6: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b8fe8: je 0x4b905a
  if ((fr==0)) goto L_004b905a;
  // 0x4b8fea: mov ecx, dword ptr [0x6cf72c]
  ecx=(uint32_t)(R32((uint32_t)(0x6cf72cu)));
  // 0x4b8ff0: movzx ebx, cl
  ebx=(uint32_t)((ecx&0xffu));
  // 0x4b8ff3: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b8ff5: mov ebx, dword ptr [ebp + ebx*4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+ebx*4u)));
  // 0x4b8ff9: mov cl, ch
  ecx=(ecx&0xffffff00u)|((uint32_t)(((ecx>>8)&0xffu))&0xffu);
  // 0x4b8ffb: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b8ffd: movzx ecx, word ptr [0x6cf72e]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf72eu)));
  // 0x4b9004: test ecx, ebx
  { uint32_t r=ecx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9006: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b900a: je 0x4b905a
  if ((fr==0)) goto L_004b905a;
  // 0x4b900c: movzx ecx, byte ptr [0x6cf6e8]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6e8u)));
  // 0x4b9013: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9015: mov esi, dword ptr [ebp + ecx*4]
  esi=(uint32_t)(R32((uint32_t)(ebp+ecx*4u)));
  // 0x4b9019: mov cl, byte ptr [0x6cf6e9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6e9u)))&0xffu);
  // 0x4b901f: shr esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4b9021: movzx ecx, word ptr [0x6cf6ea]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6eau)));
  // 0x4b9028: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b902b: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b902e: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9030: test ecx, esi
  { uint32_t r=ecx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9032: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4b9037: lea eax, [eax*4 + 0x715d060]
  eax=(uint32_t)((uint32_t)(eax*4u+0x715d060u));
  // 0x4b903e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b9040: je 0x4b904d
  if ((fr==0)) goto L_004b904d;
  // 0x4b9042: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9045: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9047: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b9049: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b904b: jmp 0x4b9058
  goto L_004b9058;
L_004b904d:;
  // 0x4b904d: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9050: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9052: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b9054: not edx
  edx=(uint32_t)(~edx);
  // 0x4b9056: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004b9058:;
  // 0x4b9058: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_004b905a:;
  // 0x4b905a: movsx eax, word ptr [0xba9754]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0xba9754u)));
  // 0x4b9061: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b9064: ja 0x4b8bb0
  if ((fa>fb)) goto L_004b8bb0;
  // 0x4b906a: jmp dword ptr [eax*4 + 0x4b97f4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4b97f4u)); switch (t) { case 0x4b9071u: goto L_004b9071; case 0x4b9084u: goto L_004b9084; case 0x4b9090u: goto L_004b9090; case 0x4b90a3u: goto L_004b90a3; case 0x4b9187u: goto L_004b9187; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004b9071:;
  // 0x4b9071: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4b9073: mov byte ptr [0xba9756], 0
  W8((uint32_t)(0xba9756u),0x0u);
  // 0x4b907a: call 0x5f1b70
  esp-=4; W32(esp,0x4b907fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b907f: jmp 0x4b8ba9
  goto L_004b8ba9;
L_004b9084:;
  // 0x4b9084: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4b9086: call 0x5f1b70
  esp-=4; W32(esp,0x4b908bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b908b: jmp 0x4b8ba9
  goto L_004b8ba9;
L_004b9090:;
  // 0x4b9090: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4b9092: mov byte ptr [0xba9756], 0
  W8((uint32_t)(0xba9756u),0x0u);
  // 0x4b9099: call 0x5f1b70
  esp-=4; W32(esp,0x4b909eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b909e: jmp 0x4b8ba9
  goto L_004b8ba9;
L_004b90a3:;
  // 0x4b90a3: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4b90a5: mov byte ptr [0xba9756], 0
  W8((uint32_t)(0xba9756u),0x0u);
  // 0x4b90ac: call 0x5f1b70
  esp-=4; W32(esp,0x4b90b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b90b1: jmp 0x4b8ba9
  goto L_004b8ba9;
L_004b90b6:;
  // 0x4b90b6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b90b8: call 0x496240
  esp-=4; W32(esp,0x4b90bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b90bd: movzx ecx, byte ptr [0x6cf718]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf718u)));
  // 0x4b90c4: mov edx, dword ptr [0x711fca0]
  edx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b90ca: lea eax, [ebx + ebx*4]
  eax=(uint32_t)((uint32_t)(ebx+ebx*4u));
  // 0x4b90cd: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b90cf: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b90d1: mov edx, dword ptr [ecx + eax*4]
  edx=(uint32_t)(R32((uint32_t)(ecx+eax*4u)));
  // 0x4b90d4: mov cl, byte ptr [0x6cf719]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf719u)))&0xffu);
  // 0x4b90da: movzx eax, word ptr [0x6cf71a]
  eax=(uint32_t)(R16((uint32_t)(0x6cf71au)));
  // 0x4b90e1: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b90e3: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b90e5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b90e6: call 0x58fcd0
  esp-=4; W32(esp,0x4b90ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058fcd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b90eb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b90ee: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b90f1: jne 0x4b96e6
  if ((fa!=fb)) goto L_004b96e6;
  // 0x4b90f7: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4b90f9: call 0x5f1b70
  esp-=4; W32(esp,0x4b90feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b90fe: jmp 0x4b8ba9
  goto L_004b8ba9;
L_004b9103:;
  // 0x4b9103: movzx edx, byte ptr [0x6cf718]
  edx=(uint32_t)(R8((uint32_t)(0x6cf718u)));
  // 0x4b910a: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b910f: lea ecx, [ebx + ebx*4]
  ecx=(uint32_t)((uint32_t)(ebx+ebx*4u));
  // 0x4b9112: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9114: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b9116: mov eax, dword ptr [edx + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x4b9119: mov cl, byte ptr [0x6cf719]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf719u)))&0xffu);
  // 0x4b911f: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9121: movzx ecx, word ptr [0x6cf71a]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf71au)));
  // 0x4b9128: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b912a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b912b: call 0x594da0
  esp-=4; W32(esp,0x4b9130u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00594da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9130: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b9132: call 0x58fec0
  esp-=4; W32(esp,0x4b9137u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058fec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9137: call 0x4962e0
  esp-=4; W32(esp,0x4b913cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004962e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b913c: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4b913e: call 0x5f1b70
  esp-=4; W32(esp,0x4b9143u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9143: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9146: mov byte ptr [0xba976c], 1
  W8((uint32_t)(0xba976cu),0x1u);
  // 0x4b914d: jmp 0x4b8bb0
  goto L_004b8bb0;
L_004b9152:;
  // 0x4b9152: movzx eax, byte ptr [0x6cf71c]
  eax=(uint32_t)(R8((uint32_t)(0x6cf71cu)));
  // 0x4b9159: lea edx, [ebx + ebx*4]
  edx=(uint32_t)((uint32_t)(ebx+ebx*4u));
  // 0x4b915c: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b915e: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b9163: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b9165: mov edx, dword ptr [ecx + edx*4]
  edx=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x4b9168: mov cl, byte ptr [0x6cf71d]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf71du)))&0xffu);
  // 0x4b916e: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b9171: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9173: movzx ecx, word ptr [0x6cf71e]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf71eu)));
  // 0x4b917a: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b917c: call dword ptr [eax + edx*4]
  { uint32_t t=R32((uint32_t)(eax+edx*4u)); esp-=4; W32(esp,0x4b917fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4b917f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9181: je 0x4b9768
  if ((fr==0)) goto L_004b9768;
L_004b9187:;
  // 0x4b9187: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4b9189: call 0x5f1b70
  esp-=4; W32(esp,0x4b918eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b918e: jmp 0x4b8ba9
  goto L_004b8ba9;
L_004b9193:;
  // 0x4b9193: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b9195: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b9197: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4b9199: call 0x4bafd0
  esp-=4; W32(esp,0x4b919eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bafd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b919e: mov ebp, dword ptr [0x715d1f4]
  ebp=(uint32_t)(R32((uint32_t)(0x715d1f4u)));
  // 0x4b91a4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b91a6: and ebp, 0xdfffffff
  { uint32_t r=ebp&0xdfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b91ac: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4b91ae: mov dword ptr [0x715d1f4], ebp
  W32((uint32_t)(0x715d1f4u),ebp);
  // 0x4b91b4: call 0x4644d0
  esp-=4; W32(esp,0x4b91b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b91b9: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4b91bb: call 0x5f1b70
  esp-=4; W32(esp,0x4b91c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b91c0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b91c3: jmp 0x4b8bb0
  goto L_004b8bb0;
L_004b91c8:;
  // 0x4b91c8: movzx edx, byte ptr [0x6cf6e4]
  edx=(uint32_t)(R8((uint32_t)(0x6cf6e4u)));
  // 0x4b91cf: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b91d5: mov ebp, dword ptr [ecx]
  ebp=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b91d7: mov cl, byte ptr [0x6cf6e5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6e5u)))&0xffu);
  // 0x4b91dd: movzx eax, word ptr [0x6cf6e6]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6e6u)));
  // 0x4b91e4: lea esi, [ebx + ebx*4]
  esi=(uint32_t)((uint32_t)(ebx+ebx*4u));
  // 0x4b91e7: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b91e9: mov edx, dword ptr [ebp + edx*4]
  edx=(uint32_t)(R32((uint32_t)(ebp+edx*4u)));
  // 0x4b91ed: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b91ef: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b91f1: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b91f3: je 0x4b926b
  if ((fr==0)) goto L_004b926b;
  // 0x4b91f5: movzx ecx, byte ptr [0x6cf728]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf728u)));
  // 0x4b91fc: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b91fe: mov ebx, dword ptr [ebp + ecx*4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+ecx*4u)));
  // 0x4b9202: mov cl, byte ptr [0x6cf729]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf729u)))&0xffu);
  // 0x4b9208: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b920a: movzx ecx, word ptr [0x6cf72a]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf72au)));
  // 0x4b9211: test ecx, ebx
  { uint32_t r=ecx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9213: jne 0x4b9267
  if ((fr!=0)) goto L_004b9267;
  // 0x4b9215: movzx ecx, byte ptr [0x6cf6e0]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6e0u)));
  // 0x4b921c: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b921e: mov ebx, dword ptr [ebp + ecx*4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+ecx*4u)));
  // 0x4b9222: mov cl, byte ptr [0x6cf6e1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6e1u)))&0xffu);
  // 0x4b9228: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b922a: movzx ecx, word ptr [0x6cf6e2]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6e2u)));
  // 0x4b9231: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9234: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9237: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9239: test ecx, ebx
  { uint32_t r=ecx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b923b: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b923f: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4b9244: lea eax, [eax*4 + 0x715d060]
  eax=(uint32_t)((uint32_t)(eax*4u+0x715d060u));
  // 0x4b924b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b924d: je 0x4b9258
  if ((fr==0)) goto L_004b9258;
  // 0x4b924f: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9252: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9254: or dword ptr [eax], edx
  { uint32_t r=R32((uint32_t)(eax))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x4b9256: jmp 0x4b926b
  goto L_004b926b;
L_004b9258:;
  // 0x4b9258: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b925b: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b925d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b925f: not edx
  edx=(uint32_t)(~edx);
  // 0x4b9261: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9263: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b9265: jmp 0x4b926b
  goto L_004b926b;
L_004b9267:;
  // 0x4b9267: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_004b926b:;
  // 0x4b926b: movzx ecx, byte ptr [0x6cf6ec]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6ecu)));
  // 0x4b9272: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b9277: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b9279: movzx eax, word ptr [0x6cf6ee]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6eeu)));
  // 0x4b9280: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9282: mov edx, dword ptr [ebp + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(ebp+ecx*4u)));
  // 0x4b9286: mov cl, byte ptr [0x6cf6ed]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6edu)))&0xffu);
  // 0x4b928c: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b928e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b9290: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b9292: je 0x4b9308
  if ((fr==0)) goto L_004b9308;
  // 0x4b9294: mov ecx, dword ptr [0x6cf72c]
  ecx=(uint32_t)(R32((uint32_t)(0x6cf72cu)));
  // 0x4b929a: movzx ebx, cl
  ebx=(uint32_t)((ecx&0xffu));
  // 0x4b929d: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b929f: mov ebx, dword ptr [ebp + ebx*4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+ebx*4u)));
  // 0x4b92a3: mov cl, ch
  ecx=(ecx&0xffffff00u)|((uint32_t)(((ecx>>8)&0xffu))&0xffu);
  // 0x4b92a5: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b92a7: movzx ecx, word ptr [0x6cf72e]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf72eu)));
  // 0x4b92ae: test ecx, ebx
  { uint32_t r=ecx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b92b0: jne 0x4b9304
  if ((fr!=0)) goto L_004b9304;
  // 0x4b92b2: movzx ecx, byte ptr [0x6cf6e8]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6e8u)));
  // 0x4b92b9: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b92bb: mov ebx, dword ptr [ebp + ecx*4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+ecx*4u)));
  // 0x4b92bf: mov cl, byte ptr [0x6cf6e9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6e9u)))&0xffu);
  // 0x4b92c5: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4b92c7: movzx ecx, word ptr [0x6cf6ea]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6eau)));
  // 0x4b92ce: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b92d1: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b92d4: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b92d6: test ecx, ebx
  { uint32_t r=ecx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b92d8: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b92dc: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4b92e1: lea eax, [eax*4 + 0x715d060]
  eax=(uint32_t)((uint32_t)(eax*4u+0x715d060u));
  // 0x4b92e8: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b92ea: je 0x4b92f5
  if ((fr==0)) goto L_004b92f5;
  // 0x4b92ec: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b92ef: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b92f1: or dword ptr [eax], edx
  { uint32_t r=R32((uint32_t)(eax))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x4b92f3: jmp 0x4b9308
  goto L_004b9308;
L_004b92f5:;
  // 0x4b92f5: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b92f8: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b92fa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b92fc: not edx
  edx=(uint32_t)(~edx);
  // 0x4b92fe: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9300: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b9302: jmp 0x4b9308
  goto L_004b9308;
L_004b9304:;
  // 0x4b9304: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
L_004b9308:;
  // 0x4b9308: movzx ecx, byte ptr [0x6cf720]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf720u)));
  // 0x4b930f: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b9314: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b9316: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9318: mov edx, dword ptr [eax + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(eax+ecx*4u)));
  // 0x4b931b: mov cl, byte ptr [0x6cf721]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf721u)))&0xffu);
  // 0x4b9321: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9323: movzx ecx, word ptr [0x6cf722]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf722u)));
  // 0x4b932a: test ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b932c: je 0x4b9384
  if ((fr==0)) goto L_004b9384;
  // 0x4b932e: movzx edx, byte ptr [0x6cf724]
  edx=(uint32_t)(R8((uint32_t)(0x6cf724u)));
  // 0x4b9335: mov cl, byte ptr [0x6cf725]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf725u)))&0xffu);
  // 0x4b933b: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b933d: mov eax, dword ptr [eax + edx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x4b9340: movzx edx, byte ptr [0x6cf726]
  edx=(uint32_t)(R8((uint32_t)(0x6cf726u)));
  // 0x4b9347: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9349: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x4b934c: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b934e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b934f: call 0x4972b0
  esp-=4; W32(esp,0x4b9354u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004972b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9354: movzx eax, byte ptr [0x6cf724]
  eax=(uint32_t)(R8((uint32_t)(0x6cf724u)));
  // 0x4b935b: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b9361: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b9363: mov cl, byte ptr [0x6cf725]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf725u)))&0xffu);
  // 0x4b9369: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b936b: mov eax, dword ptr [edx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x4b936e: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9370: movzx ecx, word ptr [0x6cf726]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf726u)));
  // 0x4b9377: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9379: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b937b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b937c: call 0x599af0
  esp-=4; W32(esp,0x4b9381u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9381: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b9384:;
  // 0x4b9384: test dword ptr [0x715d0cc], 0x800000
  { uint32_t r=R32((uint32_t)(0x715d0ccu))&0x800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b938e: je 0x4b93b6
  if ((fr==0)) goto L_004b93b6;
  // 0x4b9390: call 0x496100
  esp-=4; W32(esp,0x4b9395u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b9395: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b939b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b939d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b93a0: je 0x4b93ac
  if ((fr==0)) goto L_004b93ac;
  // 0x4b93a2: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4b93a4: call 0x496240
  esp-=4; W32(esp,0x4b93a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b93a9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b93ac:;
  // 0x4b93ac: and dword ptr [0x715d0cc], 0xff7fffff
  { uint32_t r=R32((uint32_t)(0x715d0ccu))&0xff7fffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d0ccu),r); }
L_004b93b6:;
  // 0x4b93b6: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4b93b8: call 0x5f1b70
  esp-=4; W32(esp,0x4b93bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b93bd: jmp 0x4b8ba9
  goto L_004b8ba9;
L_004b93c2:;
  // 0x4b93c2: call 0x467070
  esp-=4; W32(esp,0x4b93c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b93c7: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b93ca: jne 0x4b93d1
  if ((fa!=fb)) goto L_004b93d1;
  // 0x4b93cc: call 0x467040
  esp-=4; W32(esp,0x4b93d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004b93d1:;
  // 0x4b93d1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b93d3: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4b93d5: mov edi, 0xba9738
  edi=(uint32_t)(0xba9738u);
  // 0x4b93da: call 0x4b7c30
  esp-=4; W32(esp,0x4b93dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b7c30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b93df: movzx eax, byte ptr [0x6cf6f0]
  eax=(uint32_t)(R8((uint32_t)(0x6cf6f0u)));
  // 0x4b93e6: mov edx, dword ptr [0x711fca0]
  edx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b93ec: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b93ee: mov cl, byte ptr [0x6cf6f1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6f1u)))&0xffu);
  // 0x4b93f4: lea esi, [ebx + ebx*4]
  esi=(uint32_t)((uint32_t)(ebx+ebx*4u));
  // 0x4b93f7: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b93f9: mov eax, dword ptr [edx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x4b93fc: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b93fe: movzx ecx, byte ptr [0x6cf704]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf704u)));
  // 0x4b9405: and ax, word ptr [0x6cf6f2]
  { uint32_t r=(eax&0xffffu)&R16((uint32_t)(0x6cf6f2u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4b940c: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b940e: mov edi, dword ptr [edx + ecx*4]
  edi=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x4b9411: mov cl, byte ptr [0x6cf705]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf705u)))&0xffu);
  // 0x4b9417: shr edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b9419: movzx ecx, byte ptr [0x6cf708]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf708u)));
  // 0x4b9420: and di, word ptr [0x6cf706]
  { uint32_t r=(edi&0xffffu)&R16((uint32_t)(0x6cf706u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4b9427: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9429: mov edx, dword ptr [edx + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x4b942c: mov cl, byte ptr [0x6cf709]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf709u)))&0xffu);
  // 0x4b9432: mov word ptr [0xba9604], ax
  W16((uint32_t)(0xba9604u),(eax&0xffffu));
  // 0x4b9438: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b943a: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4b943d: and dx, word ptr [0x6cf70a]
  { uint32_t r=(edx&0xffffu)&R16((uint32_t)(0x6cf70au)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4b9444: mov ax, word ptr [eax*4 + 0x710b20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*4u+0x710b20u)))&0xffffu);
  // 0x4b944c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b944f: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4b9452: mov word ptr [0xba9714], di
  W16((uint32_t)(0xba9714u),(edi&0xffffu));
  // 0x4b9459: mov word ptr [0xba9750], dx
  W16((uint32_t)(0xba9750u),(edx&0xffffu));
  // 0x4b9460: je 0x4b9481
  if ((fr==0)) goto L_004b9481;
  // 0x4b9462: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4b9464: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b9466: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4b946b: push 0xba9738
  { uint32_t v=0xba9738u; esp-=4; W32(esp,v); }
  // 0x4b9470: movsx ecx, ax
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4b9473: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4b9478: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b9479: call 0x46cdf0
  esp-=4; W32(esp,0x4b947eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b947e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b9481:;
  // 0x4b9481: movzx ebp, byte ptr [0x6cf70c]
  ebp=(uint32_t)(R8((uint32_t)(0x6cf70cu)));
  // 0x4b9488: mov edx, dword ptr [0x711fca0]
  edx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b948e: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4b9490: movzx ecx, byte ptr [0x6cf70d]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf70du)));
  // 0x4b9497: add ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4b9499: shl ebp, 2
  { uint32_t n=0x2u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4b949c: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4b94a0: mov eax, dword ptr [eax + ebp]
  eax=(uint32_t)(R32((uint32_t)(eax+ebp)));
  // 0x4b94a3: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b94a5: movzx ecx, word ptr [0x6cf70e]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf70eu)));
  // 0x4b94ac: test ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b94ae: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x4b94b2: je 0x4b95e1
  if ((fr==0)) goto L_004b95e1;
  // 0x4b94b8: movzx edx, byte ptr [0x6cf6e4]
  edx=(uint32_t)(R8((uint32_t)(0x6cf6e4u)));
  // 0x4b94bf: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b94c3: mov cl, byte ptr [0x6cf6e5]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6e5u)))&0xffu);
  // 0x4b94c9: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b94cb: mov edx, dword ptr [eax + edx*4]
  edx=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x4b94ce: movzx eax, word ptr [0x6cf6e6]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6e6u)));
  // 0x4b94d5: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b94d7: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b94d9: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b94db: je 0x4b9533
  if ((fr==0)) goto L_004b9533;
  // 0x4b94dd: movzx ecx, byte ptr [0x6cf6e0]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6e0u)));
  // 0x4b94e4: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b94e8: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b94ea: mov ebp, dword ptr [ebp + ecx*4]
  ebp=(uint32_t)(R32((uint32_t)(ebp+ecx*4u)));
  // 0x4b94ee: mov cl, byte ptr [0x6cf6e1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6e1u)))&0xffu);
  // 0x4b94f4: shr ebp, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebp, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4b94f6: movzx ecx, word ptr [0x6cf6e2]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6e2u)));
  // 0x4b94fd: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9500: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9503: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9505: test ecx, ebp
  { uint32_t r=ecx&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9507: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b950b: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4b9510: lea eax, [eax*4 + 0x715d060]
  eax=(uint32_t)((uint32_t)(eax*4u+0x715d060u));
  // 0x4b9517: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b9519: je 0x4b9526
  if ((fr==0)) goto L_004b9526;
  // 0x4b951b: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b951e: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9520: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b9522: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9524: jmp 0x4b9531
  goto L_004b9531;
L_004b9526:;
  // 0x4b9526: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b9529: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b952b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b952d: not edx
  edx=(uint32_t)(~edx);
  // 0x4b952f: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004b9531:;
  // 0x4b9531: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_004b9533:;
  // 0x4b9533: movzx ecx, byte ptr [0x6cf6ec]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6ecu)));
  // 0x4b953a: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b953f: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b9541: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9543: mov edx, dword ptr [eax + ecx*4]
  edx=(uint32_t)(R32((uint32_t)(eax+ecx*4u)));
  // 0x4b9546: mov cl, byte ptr [0x6cf6ed]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6edu)))&0xffu);
  // 0x4b954c: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4b9550: movzx eax, word ptr [0x6cf6ee]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6eeu)));
  // 0x4b9557: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9559: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b955b: and edi, edx
  { uint32_t r=edi&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b955d: je 0x4b95b5
  if ((fr==0)) goto L_004b95b5;
  // 0x4b955f: movzx ecx, byte ptr [0x6cf6e8]
  ecx=(uint32_t)(R8((uint32_t)(0x6cf6e8u)));
  // 0x4b9566: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b956a: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b956c: mov ebp, dword ptr [ebp + ecx*4]
  ebp=(uint32_t)(R32((uint32_t)(ebp+ecx*4u)));
  // 0x4b9570: mov cl, byte ptr [0x6cf6e9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6e9u)))&0xffu);
  // 0x4b9576: shr ebp, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebp, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4b9578: movzx ecx, word ptr [0x6cf6ea]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6eau)));
  // 0x4b957f: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9582: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b9585: and eax, edx
  { uint32_t r=eax&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9587: test ecx, ebp
  { uint32_t r=ecx&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9589: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b958d: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4b9592: lea eax, [eax*4 + 0x715d060]
  eax=(uint32_t)((uint32_t)(eax*4u+0x715d060u));
  // 0x4b9599: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b959b: je 0x4b95a8
  if ((fr==0)) goto L_004b95a8;
  // 0x4b959d: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b95a0: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b95a2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b95a4: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b95a6: jmp 0x4b95b3
  goto L_004b95b3;
L_004b95a8:;
  // 0x4b95a8: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b95ab: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b95ad: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b95af: not edx
  edx=(uint32_t)(~edx);
  // 0x4b95b1: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004b95b3:;
  // 0x4b95b3: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_004b95b5:;
  // 0x4b95b5: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b95ba: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b95bc: movzx edi, byte ptr [0x6cf70d]
  edi=(uint32_t)(R8((uint32_t)(0x6cf70du)));
  // 0x4b95c3: mov edx, dword ptr [ecx + ebp]
  edx=(uint32_t)(R32((uint32_t)(ecx+ebp)));
  // 0x4b95c6: mov al, byte ptr [0x6cf70e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf70eu)))&0xffu);
  // 0x4b95cb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b95cd: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b95cf: and dl, al
  { uint32_t r=(edx&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4b95d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b95d2: call 0x60c580
  esp-=4; W32(esp,0x4b95d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b95d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b95da: mov byte ptr [0xba9757], 1
  W8((uint32_t)(0xba9757u),0x1u);
L_004b95e1:;
  // 0x4b95e1: movzx eax, byte ptr [0x6cf6f8]
  eax=(uint32_t)(R8((uint32_t)(0x6cf6f8u)));
  // 0x4b95e8: mov ecx, dword ptr [0x711fca0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b95ee: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b95f0: mov cl, byte ptr [0x6cf6f9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6f9u)))&0xffu);
  // 0x4b95f6: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b95f8: mov eax, dword ptr [edx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x4b95fb: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b95fd: movzx ecx, word ptr [0x6cf6fa]
  ecx=(uint32_t)(R16((uint32_t)(0x6cf6fau)));
  // 0x4b9604: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b9606: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b9607: mov dword ptr [0xba9710], ebx
  W32((uint32_t)(0xba9710u),ebx);
  // 0x4b960d: call 0x4bee40
  esp-=4; W32(esp,0x4b9612u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bee40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9612: movzx edx, byte ptr [0x6cf6fc]
  edx=(uint32_t)(R8((uint32_t)(0x6cf6fcu)));
  // 0x4b9619: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b961e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b9620: movzx eax, word ptr [0x6cf6fe]
  eax=(uint32_t)(R16((uint32_t)(0x6cf6feu)));
  // 0x4b9627: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b9629: mov edx, dword ptr [ecx + edx*4]
  edx=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x4b962c: mov cl, byte ptr [0x6cf6fd]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf6fdu)))&0xffu);
  // 0x4b9632: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b9634: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9637: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b9639: cmp edx, 1
  { uint32_t a=edx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b963c: jne 0x4b9643
  if ((fa!=fb)) goto L_004b9643;
  // 0x4b963e: call 0x58eda0
  esp-=4; W32(esp,0x4b9643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058eda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004b9643:;
  // 0x4b9643: mov byte ptr [0xba974e], 1
  W8((uint32_t)(0xba974eu),0x1u);
  // 0x4b964a: jmp 0x4b9768
  goto L_004b9768;
L_004b964f:;
  // 0x4b964f: movzx edx, byte ptr [0x6cf714]
  edx=(uint32_t)(R8((uint32_t)(0x6cf714u)));
  // 0x4b9656: mov eax, dword ptr [0x711fca0]
  eax=(uint32_t)(R32((uint32_t)(0x711fca0u)));
  // 0x4b965b: lea ecx, [ebx + ebx*4]
  ecx=(uint32_t)((uint32_t)(ebx+ebx*4u));
  // 0x4b965e: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b9660: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b9662: mov eax, dword ptr [edx + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x4b9665: mov cl, byte ptr [0x6cf715]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6cf715u)))&0xffu);
  // 0x4b966b: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b966d: and ax, word ptr [0x6cf716]
  { uint32_t r=(eax&0xffffu)&R16((uint32_t)(0x6cf716u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4b9674: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b9675: call 0x4968f0
  esp-=4; W32(esp,0x4b967au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b967a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b967b: call 0x5fe770
  esp-=4; W32(esp,0x4b9680u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9680: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4b9682: mov dword ptr [0xba9600], 2
  W32((uint32_t)(0xba9600u),0x2u);
  // 0x4b968c: call 0x496240
  esp-=4; W32(esp,0x4b9691u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9691: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4b9693: call 0x5f1b70
  esp-=4; W32(esp,0x4b9698u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9698: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b969b: jmp 0x4b9768
  goto L_004b9768;
L_004b96a0:;
  // 0x4b96a0: mov dword ptr [0xba9600], 2
  W32((uint32_t)(0xba9600u),0x2u);
  // 0x4b96aa: call 0x4db370
  esp-=4; W32(esp,0x4b96afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b96af: call 0x5fa510
  esp-=4; W32(esp,0x4b96b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b96b4: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b96b7: jne 0x4b96c6
  if ((fa!=fb)) goto L_004b96c6;
  // 0x4b96b9: mov al, byte ptr [0xba9756]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xba9756u)))&0xffu);
  // 0x4b96be: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b96c0: je 0x4b9768
  if ((fr==0)) goto L_004b9768;
L_004b96c6:;
  // 0x4b96c6: mov byte ptr [0xba9756], 0
  W8((uint32_t)(0xba9756u),0x0u);
  // 0x4b96cd: call 0x4962e0
  esp-=4; W32(esp,0x4b96d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004962e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b96d2: call 0x5faad0
  esp-=4; W32(esp,0x4b96d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b96d7: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4b96d9: call 0x5f1b70
  esp-=4; W32(esp,0x4b96deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b96de: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b96e1: jmp 0x4b9768
  goto L_004b9768;
L_004b96e6:;
  // 0x4b96e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b96e7: call 0x4968f0
  esp-=4; W32(esp,0x4b96ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b96ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b96ed: call 0x5fe770
  esp-=4; W32(esp,0x4b96f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b96f2: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4b96f4: call 0x5f1b70
  esp-=4; W32(esp,0x4b96f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b96f9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b96fc: jmp 0x4b9768
  goto L_004b9768;
L_004b96fe:;
  // 0x4b96fe: call 0x4db370
  esp-=4; W32(esp,0x4b9703u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9703: call 0x5fa510
  esp-=4; W32(esp,0x4b9708u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9708: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b970b: jne 0x4b9716
  if ((fa!=fb)) goto L_004b9716;
  // 0x4b970d: mov al, byte ptr [0xba9756]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xba9756u)))&0xffu);
  // 0x4b9712: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b9714: je 0x4b9768
  if ((fr==0)) goto L_004b9768;
L_004b9716:;
  // 0x4b9716: call 0x5faad0
  esp-=4; W32(esp,0x4b971bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b971b: mov al, byte ptr [0xba9756]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xba9756u)))&0xffu);
  // 0x4b9720: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b9722: je 0x4b973c
  if ((fr==0)) goto L_004b973c;
  // 0x4b9724: mov byte ptr [0xba9756], 0
  W8((uint32_t)(0xba9756u),0x0u);
  // 0x4b972b: call 0x4962e0
  esp-=4; W32(esp,0x4b9730u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004962e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9730: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4b9732: call 0x5f1b70
  esp-=4; W32(esp,0x4b9737u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9737: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b973a: jmp 0x4b9768
  goto L_004b9768;
L_004b973c:;
  // 0x4b973c: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4b973e: call 0x5f1b70
  esp-=4; W32(esp,0x4b9743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9743: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9746: jmp 0x4b9768
  goto L_004b9768;
L_004b9748:;
  // 0x4b9748: mov byte ptr [0xba974e], 0
  W8((uint32_t)(0xba974eu),0x0u);
  // 0x4b974f: mov byte ptr [0xba9757], 0
  W8((uint32_t)(0xba9757u),0x0u);
  // 0x4b9756: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x4b975e: mov dword ptr [0xba9600], 0
  W32((uint32_t)(0xba9600u),0x0u);
L_004b9768:;
  // 0x4b9768: call 0x5f1b60
  esp-=4; W32(esp,0x4b976du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b976d: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4b976f: call 0x60b330
  esp-=4; W32(esp,0x4b9774u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9774: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9777: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9779: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b977a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b977b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b977c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b977d: je 0x4b9789
  if ((fr==0)) goto L_004b9789;
  // 0x4b977f: mov dword ptr [0xba9600], 4
  W32((uint32_t)(0xba9600u),0x4u);
L_004b9789:;
  // 0x4b9789: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4b978b: call 0x60b330
  esp-=4; W32(esp,0x4b9790u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b9790: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b9793: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b9795: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4b9799: je 0x4b97a5
  if ((fr==0)) goto L_004b97a5;
  // 0x4b979b: mov dword ptr [0xba9600], 6
  W32((uint32_t)(0xba9600u),0x6u);
L_004b97a5:;
  // 0x4b97a5: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b97a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
