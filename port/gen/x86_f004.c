#include "x86rt.h"
#include "x86_funcs.h"

void F_0040e690(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40e690: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40e691: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40e695: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e697: jne 0x40e6a2
  if ((fr!=0)) goto L_0040e6a2;
  // 0x40e699: mov eax, 0x80004003
  eax=(uint32_t)(0x80004003u);
  // 0x40e69e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40e69f: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040e6a2:;
  // 0x40e6a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40e6a3: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40e6a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e6a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40e6a9: call 0x40df90
  esp-=4; W32(esp,0x40e6aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040df90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e6ae: lea edi, [eax + eax + 2]
  edi=(uint32_t)((uint32_t)(eax+eax+0x2u));
  // 0x40e6b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e6b3: call dword ptr [0x68a3d8]
  esp-=4; W32(esp,0x40e6b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_OLE32_CoTaskMemAlloc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e6b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e6bb: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x40e6bd: jne 0x40e6ca
  if ((fr!=0)) goto L_0040e6ca;
  // 0x40e6bf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40e6c0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40e6c1: mov eax, 0x8007000e
  eax=(uint32_t)(0x8007000eu);
  // 0x40e6c6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40e6c7: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040e6ca:;
  // 0x40e6ca: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40e6cc: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40e6ce: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x40e6d0: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x40e6d3: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x40e6d5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x40e6d7: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e6da: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x40e6dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40e6dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40e6de: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e6e0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40e6e1: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040e6f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40e6f0: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40e6f3: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x40e6f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40e6f8: mov ebx, dword ptr [esp + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x40e6fc: cmp ebx, -1
  { uint32_t a=ebx, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e6ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40e700: mov esi, dword ptr [esp + 0x48]
  esi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x40e704: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40e705: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x40e70d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x40e711: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x40e715: je 0x40e725
  if ((fa==fb)) goto L_0040e725;
  // 0x40e717: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e719: je 0x40e725
  if ((fr==0)) goto L_0040e725;
  // 0x40e71b: call dword ptr [0x68a180]
  esp-=4; W32(esp,0x40e721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetTickCount(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e721: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
L_0040e725:;
  // 0x40e725: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e727: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e729: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x40e72c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40e72e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40e730: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x40e734: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40e735: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40e736: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40e738: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40e739: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x40e73d: call dword ptr [0x68a13c]
  esp-=4; W32(esp,0x40e743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForMultipleObjects(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e743: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e745: jb 0x40e8ef
  if ((fa<fb)) goto L_0040e8ef;
  // 0x40e74b: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x40e74f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e751: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e753: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x40e756: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40e757: mov ebp, dword ptr [esp + 0x4c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x40e75b: lea eax, [eax*8 + 0x40]
  eax=(uint32_t)((uint32_t)(eax*8u+0x40u));
  // 0x40e762: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x40e766: jmp 0x40e770
  goto L_0040e770;
L_0040e768:;
  // 0x40e768: mov ebx, dword ptr [esp + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x40e76c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0040e770:;
  // 0x40e770: cmp ebx, 0xa
  { uint32_t a=ebx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e773: jbe 0x40e77a
  if ((fa<=fb)) goto L_0040e77a;
  // 0x40e775: mov ebx, 0xa
  ebx=(uint32_t)(0xau);
L_0040e77a:;
  // 0x40e77a: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x40e77e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40e77f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40e780: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40e782: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x40e786: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40e787: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40e788: call dword ptr [0x68a320]
  esp-=4; W32(esp,0x40e78eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_MsgWaitForMultipleObjects(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e78e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40e790: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e792: je 0x40e7ae
  if ((fa==fb)) goto L_0040e7ae;
  // 0x40e794: cmp edi, 0x102
  { uint32_t a=edi, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e79a: jne 0x40e87a
  if ((fa!=fb)) goto L_0040e87a;
  // 0x40e7a0: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x40e7a4: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e7a6: je 0x40e87a
  if ((fa==fb)) goto L_0040e87a;
  // 0x40e7ac: jmp 0x40e7b2
  goto L_0040e7b2;
L_0040e7ae:;
  // 0x40e7ae: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
L_0040e7b2:;
  // 0x40e7b2: mov ebx, dword ptr [esp + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x40e7b6: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e7b8: mov edi, dword ptr [0x68a2f8]
  edi=(uint32_t)(R32((uint32_t)(0x68a2f8u)));
  // 0x40e7be: je 0x40e7eb
  if ((fr==0)) goto L_0040e7eb;
  // 0x40e7c0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40e7c2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40e7c3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40e7c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40e7c5: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x40e7c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e7ca: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40e7ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40e7cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e7ce: je 0x40e7eb
  if ((fr==0)) goto L_0040e7eb;
L_0040e7d0:;
  // 0x40e7d0: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x40e7d4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40e7d5: call dword ptr [0x68a2f4]
  esp-=4; W32(esp,0x40e7dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_DispatchMessageA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e7db: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40e7dd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40e7de: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40e7df: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40e7e0: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x40e7e4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40e7e5: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40e7e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40e7e7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e7e9: jne 0x40e7d0
  if ((fr!=0)) goto L_0040e7d0;
L_0040e7eb:;
  // 0x40e7eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40e7ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40e7ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40e7f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40e7f3: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x40e7f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e7f8: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40e7fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40e7fa: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e7fd: je 0x40e829
  if ((fa==fb)) goto L_0040e829;
  // 0x40e7ff: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e801: je 0x40e829
  if ((fr==0)) goto L_0040e829;
  // 0x40e803: call dword ptr [0x68a180]
  esp-=4; W32(esp,0x40e809u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetTickCount(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e809: mov edi, dword ptr [esp + 0x40]
  edi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x40e80d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x40e80f: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40e811: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e813: jbe 0x40e81f
  if ((fa<=fb)) goto L_0040e81f;
  // 0x40e815: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x40e81d: jmp 0x40e825
  goto L_0040e825;
L_0040e81f:;
  // 0x40e81f: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40e821: mov dword ptr [esp + 0x44], esi
  W32((uint32_t)(esp+0x44u),esi);
L_0040e825:;
  // 0x40e825: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
L_0040e829:;
  // 0x40e829: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40e82d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e82f: jne 0x40e85c
  if ((fr!=0)) goto L_0040e85c;
  // 0x40e831: mov edi, dword ptr [0x68a17c]
  edi=(uint32_t)(R32((uint32_t)(0x68a17cu)));
  // 0x40e837: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40e839u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40e839: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e83a: call dword ptr [0x68a178]
  esp-=4; W32(esp,0x40e840u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetThreadPriority(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e840: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e843: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x40e847: jae 0x40e854
  if ((fa>=fb)) goto L_0040e854;
  // 0x40e849: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x40e84b: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40e84du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40e84d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e84e: call dword ptr [0x68a174]
  esp-=4; W32(esp,0x40e854u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetThreadPriority(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040e854:;
  // 0x40e854: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
L_0040e85c:;
  // 0x40e85c: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40e860: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40e862: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40e864: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x40e868: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40e869: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40e86a: call dword ptr [0x68a13c]
  esp-=4; W32(esp,0x40e870u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForMultipleObjects(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e870: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40e872: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40e874: jae 0x40e768
  if ((fa>=fb)) goto L_0040e768;
L_0040e87a:;
  // 0x40e87a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40e87e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e880: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40e881: je 0x40e8ed
  if ((fr==0)) goto L_0040e8ed;
  // 0x40e883: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x40e887: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40e888: call dword ptr [0x68a17c]
  esp-=4; W32(esp,0x40e88eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentThread(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e88e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e88f: call dword ptr [0x68a174]
  esp-=4; W32(esp,0x40e895u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetThreadPriority(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e895: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x40e897: call dword ptr [0x68a31c]
  esp-=4; W32(esp,0x40e89du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_GetQueueStatus(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e89d: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x40e8a0: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x40e8a2: je 0x40e8ed
  if ((fr==0)) goto L_0040e8ed;
  // 0x40e8a4: mov eax, dword ptr [0x72c0f8]
  eax=(uint32_t)(R32((uint32_t)(0x72c0f8u)));
  // 0x40e8a9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e8ab: jne 0x40e8c1
  if ((fr!=0)) goto L_0040e8c1;
  // 0x40e8ad: push 0x68e4b4
  { uint32_t v=0x68e4b4u; esp-=4; W32(esp,v); }
  // 0x40e8b2: call dword ptr [0x68a32c]
  esp-=4; W32(esp,0x40e8b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_RegisterWindowMessageA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e8b8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e8ba: mov dword ptr [0x72c0f8], eax
  W32((uint32_t)(0x72c0f8u),eax);
  // 0x40e8bf: je 0x40e8db
  if ((fr==0)) goto L_0040e8db;
L_0040e8c1:;
  // 0x40e8c1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40e8c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e8c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e8c5: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40e8c7: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x40e8cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e8cc: call dword ptr [0x68a2f8]
  esp-=4; W32(esp,0x40e8d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_PeekMessageA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e8d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e8d4: mov eax, dword ptr [0x72c0f8]
  eax=(uint32_t)(R32((uint32_t)(0x72c0f8u)));
  // 0x40e8d9: jne 0x40e8c1
  if ((fr!=0)) goto L_0040e8c1;
L_0040e8db:;
  // 0x40e8db: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40e8dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40e8df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e8e0: call dword ptr [0x68a150]
  esp-=4; W32(esp,0x40e8e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentThreadId(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e8e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e8e7: call dword ptr [0x68a318]
  esp-=4; W32(esp,0x40e8edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_USER32_PostThreadMessageA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040e8ed:;
  // 0x40e8ed: mov eax, edi
  eax=(uint32_t)(edi);
L_0040e8ef:;
  // 0x40e8ef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40e8f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40e8f1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40e8f2: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40e8f5: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040e910(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40e910: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x40e916u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e916: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40e918: je 0x40e927
  if ((fr==0)) goto L_0040e927;
  // 0x40e91a: jle 0x40e92c
  if (((fr==0||((fr>>31)&1u)))) goto L_0040e92c;
  // 0x40e91c: and eax, 0xffff
  { uint32_t r=eax&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e921: or eax, 0x80070000
  { uint32_t r=eax|0x80070000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40e926: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040e927:;
  // 0x40e927: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
L_0040e92c:;
  // 0x40e92c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040e960(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40e960: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40e964: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40e968: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40e96c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e96d: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40e971: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40e972: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40e976: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40e977: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40e978: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40e979: call dword ptr [0x68a3a0]
  esp-=4; W32(esp,0x40e97fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_WINMM_timeSetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40e97f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ea00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ea00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ea01: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ea02: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40ea04: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40ea06: lea ecx, [esi + 4]
  ecx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x40ea09: call 0x40dd60
  esp-=4; W32(esp,0x40ea0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dd60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ea0e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40ea10: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x40ea13: call 0x40dd60
  esp-=4; W32(esp,0x40ea18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dd60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ea18: mov edi, dword ptr [0x68a108]
  edi=(uint32_t)(R32((uint32_t)(0x68a108u)));
  // 0x40ea1e: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x40ea21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ea22: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40ea24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ea24: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x40ea27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40ea28: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40ea2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ea2a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40ea2b: mov dword ptr [esi + 0x14], 0
  W32((uint32_t)(esi+0x14u),0x0u);
  // 0x40ea32: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40ea34: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40ea35: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ea40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ea40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ea41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ea42: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40ea44: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40ea46: lea eax, [esi + 0x14]
  eax=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x40ea49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ea4a: call dword ptr [0x68a0a8]
  esp-=4; W32(esp,0x40ea50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InterlockedExchange(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ea50: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40ea52: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ea54: je 0x40ea66
  if ((fr==0)) goto L_0040ea66;
  // 0x40ea56: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40ea58: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ea59: call dword ptr [0x68a0f8]
  esp-=4; W32(esp,0x40ea5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForSingleObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ea5f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ea60: call dword ptr [0x68a060]
  esp-=4; W32(esp,0x40ea66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_CloseHandle(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0040ea66:;
  // 0x40ea66: mov edi, dword ptr [0x68a10c]
  edi=(uint32_t)(R32((uint32_t)(0x68a10cu)));
  // 0x40ea6c: lea ecx, [esi + 0x30]
  ecx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x40ea6f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40ea70: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40ea72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ea72: lea edx, [esi + 0x18]
  edx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x40ea75: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40ea76: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40ea78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ea78: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x40ea7b: call 0x40dd80
  esp-=4; W32(esp,0x40ea80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dd80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ea80: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40ea81: lea ecx, [esi + 4]
  ecx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x40ea84: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40ea85: jmp 0x40dd80
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dd80(c); return;
}

void F_0040eb20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40eb20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40eb21: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40eb22: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40eb24: lea edi, [esi + 0x18]
  edi=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x40eb27: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40eb28: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40eb2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40eb2e: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x40eb31: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40eb33: jne 0x40eb46
  if ((fr!=0)) goto L_0040eb46;
  // 0x40eb35: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40eb36: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40eb3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40eb3c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40eb3d: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x40eb42: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40eb43: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040eb46:;
  // 0x40eb46: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x40eb49: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40eb4d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40eb4e: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x40eb51: call dword ptr [0x68a134]
  esp-=4; W32(esp,0x40eb57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40eb57: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x40eb5a: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40eb5c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40eb5d: call dword ptr [0x68a0f8]
  esp-=4; W32(esp,0x40eb63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForSingleObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40eb63: mov esi, dword ptr [esi + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x40eb66: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40eb67: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40eb6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40eb6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40eb6e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40eb70: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40eb71: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040eb80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40eb80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40eb81: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40eb83: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x40eb86: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40eb88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40eb89: call dword ptr [0x68a0f8]
  esp-=4; W32(esp,0x40eb8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForSingleObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40eb8f: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x40eb92: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40eb93: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040eba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40eba0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40eba1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40eba3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x40eba6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40eba8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40eba9: call dword ptr [0x68a0f8]
  esp-=4; W32(esp,0x40ebafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForSingleObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ebaf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ebb1: je 0x40ebb9
  if ((fr==0)) goto L_0040ebb9;
  // 0x40ebb3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40ebb5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40ebb6: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040ebb9:;
  // 0x40ebb9: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40ebbd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ebbf: je 0x40ebc6
  if ((fr==0)) goto L_0040ebc6;
  // 0x40ebc1: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x40ebc4: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_0040ebc6:;
  // 0x40ebc6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40ebcb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40ebcc: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ec00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ec00: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40ec02: push 0x688cd6
  { uint32_t v=0x688cd6u; esp-=4; W32(esp,v); }
  // 0x40ec07: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40ec0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ec0e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40ec15: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40ec18: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40ec19: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ec1a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40ec1c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ec1d: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x40ec21: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x40ec24: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ec26: mov ebx, dword ptr [0x68a060]
  ebx=(uint32_t)(R32((uint32_t)(0x68a060u)));
  // 0x40ec2c: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x40ec34: je 0x40ec45
  if ((fr==0)) goto L_0040ec45;
  // 0x40ec36: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40ec38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ec39: call dword ptr [0x68a0f8]
  esp-=4; W32(esp,0x40ec3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForSingleObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ec3f: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x40ec42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ec43: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x40ec45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040ec45:;
  // 0x40ec45: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x40ec48: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ec4a: lea edi, [esi + 0xc]
  edi=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x40ec4d: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x40ec51: je 0x40ec70
  if ((fr==0)) goto L_0040ec70;
L_0040ec53:;
  // 0x40ec53: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x40ec57: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40ec58: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40ec5a: call 0x40f030
  esp-=4; W32(esp,0x40ec5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ec5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ec60: call 0x66205d
  esp-=4; W32(esp,0x40ec65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ec65: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40ec69: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40ec6c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ec6e: jne 0x40ec53
  if ((fr!=0)) goto L_0040ec53;
L_0040ec70:;
  // 0x40ec70: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40ec72: call 0x40eff0
  esp-=4; W32(esp,0x40ec77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040eff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ec77: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x40ec7a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ec7c: je 0x40ec81
  if ((fr==0)) goto L_0040ec81;
  // 0x40ec7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ec7f: call ebx
  { uint32_t t=ebx; esp-=4; W32(esp,0x40ec81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040ec81:;
  // 0x40ec81: add esi, 0x24
  { uint32_t a=esi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x40ec84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ec85: call dword ptr [0x68a10c]
  esp-=4; W32(esp,0x40ec8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_DeleteCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ec8b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40ec8d: mov dword ptr [esp + 0x1c], 0xffffffff
  W32((uint32_t)(esp+0x1cu),0xffffffffu);
  // 0x40ec95: call 0x40f580
  esp-=4; W32(esp,0x40ec9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ec9a: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40ec9e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40ec9f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40eca0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40eca1: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40eca8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40ecab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ed20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ed20: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40ed22: push 0x688ce8
  { uint32_t v=0x688ce8u; esp-=4; W32(esp,v); }
  // 0x40ed27: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40ed2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ed2e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40ed35: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40ed36: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40ed37: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40ed38: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ed39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ed3a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40ed3c: lea edi, [esi + 0x24]
  edi=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x40ed3f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ed40: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x40ed44: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40ed4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ed4a: lea ebp, [esi + 0xc]
  ebp=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x40ed4d: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x40ed4f: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x40ed57: call 0x40f5f0
  esp-=4; W32(esp,0x40ed5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ed5c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x40ed5e: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ed60: jne 0x40ed9c
  if ((fr!=0)) goto L_0040ed9c;
L_0040ed62:;
  // 0x40ed62: mov ecx, dword ptr [esi + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x40ed65: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40ed66: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ed67: mov dword ptr [esi + 0x40], ecx
  W32((uint32_t)(esi+0x40u),ecx);
  // 0x40ed6a: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40ed70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ed70: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x40ed73: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40ed75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ed76: call dword ptr [0x68a0f8]
  esp-=4; W32(esp,0x40ed7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForSingleObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ed7c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ed7d: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x40ed81: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x40ed87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ed87: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x40ed89: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x40ed91: call 0x40f5f0
  esp-=4; W32(esp,0x40ed96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ed96: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x40ed98: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ed9a: je 0x40ed62
  if ((fr==0)) goto L_0040ed62;
L_0040ed9c:;
  // 0x40ed9c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ed9d: mov dword ptr [esp + 0x20], 0xffffffff
  W32((uint32_t)(esp+0x20u),0xffffffffu);
  // 0x40eda5: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x40edabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40edab: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x40edaf: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x40edb1: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40edb3: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x40edb5: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x40edb8: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x40edbb: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x40edbe: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x40edc1: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x40edc4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40edc5: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x40edc8: call 0x66205d
  esp-=4; W32(esp,0x40edcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40edcd: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40edd1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40edd4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40edd5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40edd6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40edd7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40edd8: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40eddf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40ede2: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ee40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ee40: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40ee42: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ee50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ee50: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x40ee53: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ef00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ef00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ef01: mov esi, dword ptr [ecx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x40ef04: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ef06: je 0x40ef1a
  if ((fr==0)) goto L_0040ef1a;
L_0040ef08:;
  // 0x40ef08: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40ef0a: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x40ef0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ef0e: call 0x66205d
  esp-=4; W32(esp,0x40ef13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ef13: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40ef16: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ef18: jne 0x40ef08
  if ((fr!=0)) goto L_0040ef08;
L_0040ef1a:;
  // 0x40ef1a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40ef1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040efd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40efd0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x40efd2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40efd4: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x40efd6: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x40efd9: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x40efdc: mov dword ptr [eax + 0xc], 0xa
  W32((uint32_t)(eax+0xcu),0xau);
  // 0x40efe3: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x40efe6: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x40efe9: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040eff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40eff0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40eff1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40eff2: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x40eff4: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40eff6: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40eff8: je 0x40f012
  if ((fr==0)) goto L_0040f012;
  // 0x40effa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0040f000:;
  // 0x40f000: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40f002: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x40f005: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f006: call 0x66205d
  esp-=4; W32(esp,0x40f00bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f00b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40f00e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f010: jne 0x40f000
  if ((fr!=0)) goto L_0040f000;
L_0040f012:;
  // 0x40f012: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x40f019: mov dword ptr [edi + 4], 0
  W32((uint32_t)(edi+0x4u),0x0u);
  // 0x40f020: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x40f026: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f027: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f028: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f030(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f030: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40f034: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40f036: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f038: jne 0x40f03d
  if ((fr!=0)) goto L_0040f03d;
  // 0x40f03a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f03d:;
  // 0x40f03d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x40f040: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x40f042: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x40f045: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f050: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40f054: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f056: jne 0x40f05b
  if ((fr!=0)) goto L_0040f05b;
  // 0x40f058: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f05b:;
  // 0x40f05b: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x40f05e: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f070(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f070: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f071: call 0x40ee40
  esp-=4; W32(esp,0x40f076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ee40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f076: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x40f078: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f07a: je 0x40f099
  if ((fr==0)) goto L_0040f099;
  // 0x40f07c: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
L_0040f080:;
  // 0x40f080: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40f081: call 0x40f050
  esp-=4; W32(esp,0x40f086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f086: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40f088: je 0x40f09f
  if ((fa==fb)) goto L_0040f09f;
  // 0x40f08a: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f08c: jne 0x40f092
  if ((fr!=0)) goto L_0040f092;
  // 0x40f08e: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40f090: jmp 0x40f095
  goto L_0040f095;
L_0040f092:;
  // 0x40f092: mov edx, dword ptr [edx + 4]
  edx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
L_0040f095:;
  // 0x40f095: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f097: jne 0x40f080
  if ((fr!=0)) goto L_0040f080;
L_0040f099:;
  // 0x40f099: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40f09b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f09c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f09f:;
  // 0x40f09f: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x40f0a1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f0a2: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f0b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f0b0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40f0b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f0b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f0b7: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40f0b9: jne 0x40f0bf
  if ((fr!=0)) goto L_0040f0bf;
  // 0x40f0bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f0bc: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f0bf:;
  // 0x40f0bf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40f0c1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f0c3: jne 0x40f0cc
  if ((fr!=0)) goto L_0040f0cc;
  // 0x40f0c5: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x40f0c8: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x40f0ca: jmp 0x40f0d2
  goto L_0040f0d2;
L_0040f0cc:;
  // 0x40f0cc: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x40f0cf: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
L_0040f0d2:;
  // 0x40f0d2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x40f0d5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f0d7: jne 0x40f0e0
  if ((fr!=0)) goto L_0040f0e0;
  // 0x40f0d9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40f0db: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x40f0de: jmp 0x40f0e4
  goto L_0040f0e4;
L_0040f0e0:;
  // 0x40f0e0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40f0e2: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_0040f0e4:;
  // 0x40f0e4: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x40f0e7: cmp ecx, dword ptr [esi + 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40f0ea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40f0eb: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x40f0ee: jge 0x40f106
  if (((int32_t)fa>=(int32_t)fb)) goto L_0040f106;
  // 0x40f0f0: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x40f0f3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x40f0f6: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x40f0f9: inc dword ptr [esi + 0x10]
  { uint32_t r=(R32((uint32_t)(esi+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x10u),r); }
  // 0x40f0fc: dec dword ptr [esi + 8]
  { uint32_t a=R32((uint32_t)(esi+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
  // 0x40f0ff: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40f101: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f102: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f103: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f106:;
  // 0x40f106: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f107: call 0x66205d
  esp-=4; W32(esp,0x40f10cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f10c: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x40f10f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40f112: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40f113: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x40f116: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40f118: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f119: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f11a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f120: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f121: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40f123: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x40f126: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f128: je 0x40f13b
  if ((fr==0)) goto L_0040f13b;
  // 0x40f12a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x40f12d: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x40f130: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x40f133: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40f134: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f136: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x40f139: jne 0x40f14d
  if ((fr!=0)) goto L_0040f14d;
L_0040f13b:;
  // 0x40f13b: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x40f13d: call 0x662062
  esp-=4; W32(esp,0x40f142u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f142: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40f145: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f147: jne 0x40f14d
  if ((fr!=0)) goto L_0040f14d;
  // 0x40f149: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f14a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f14d:;
  // 0x40f14d: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40f151: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x40f154: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
  // 0x40f15b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x40f15e: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x40f160: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x40f163: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f165: jne 0x40f177
  if ((fr!=0)) goto L_0040f177;
  // 0x40f167: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x40f16a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40f16b: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x40f16d: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x40f170: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x40f173: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f174: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f177:;
  // 0x40f177: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x40f17a: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x40f17d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40f17e: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x40f181: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x40f184: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f185: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f190: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f191: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40f193: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x40f196: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f198: je 0x40f1ab
  if ((fr==0)) goto L_0040f1ab;
  // 0x40f19a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x40f19d: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x40f1a0: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x40f1a3: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40f1a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f1a6: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x40f1a9: jne 0x40f1bd
  if ((fr!=0)) goto L_0040f1bd;
L_0040f1ab:;
  // 0x40f1ab: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x40f1ad: call 0x662062
  esp-=4; W32(esp,0x40f1b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f1b2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40f1b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f1b7: jne 0x40f1bd
  if ((fr!=0)) goto L_0040f1bd;
  // 0x40f1b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f1ba: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f1bd:;
  // 0x40f1bd: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40f1c1: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x40f1c4: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x40f1ca: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40f1cc: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x40f1cf: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40f1d1: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f1d3: jne 0x40f1e5
  if ((fr!=0)) goto L_0040f1e5;
  // 0x40f1d5: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x40f1d8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40f1d9: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x40f1dc: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x40f1de: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x40f1e1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f1e2: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f1e5:;
  // 0x40f1e5: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x40f1e7: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x40f1ea: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40f1eb: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x40f1ed: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x40f1f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f1f1: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f200: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f201: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40f202: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40f206: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40f208: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40f20a: call 0x40ee40
  esp-=4; W32(esp,0x40f20fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ee40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f20f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f211: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x40f215: je 0x40f237
  if ((fr==0)) goto L_0040f237;
L_0040f217:;
  // 0x40f217: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x40f21b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f21c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40f21e: call 0x40f030
  esp-=4; W32(esp,0x40f223u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f223: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f224: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40f226: call 0x40f120
  esp-=4; W32(esp,0x40f22bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f22b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f22d: je 0x40f241
  if ((fr==0)) goto L_0040f241;
  // 0x40f22f: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40f233: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f235: jne 0x40f217
  if ((fr!=0)) goto L_0040f217;
L_0040f237:;
  // 0x40f237: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f238: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40f23d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f23e: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f241:;
  // 0x40f241: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f242: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40f244: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f245: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f250: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40f251: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f252: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40f253: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40f257: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x40f259: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40f25b: call 0x40ee50
  esp-=4; W32(esp,0x40f260u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f260: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40f262: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f264: je 0x40f289
  if ((fr==0)) goto L_0040f289;
L_0040f266:;
  // 0x40f266: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f267: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40f269: call 0x40f050
  esp-=4; W32(esp,0x40f26eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f26e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f26f: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x40f271: call 0x40f190
  esp-=4; W32(esp,0x40f276u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f276: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f278: je 0x40f294
  if ((fr==0)) goto L_0040f294;
  // 0x40f27a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f27c: jne 0x40f283
  if ((fr!=0)) goto L_0040f283;
  // 0x40f27e: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x40f281: jmp 0x40f285
  goto L_0040f285;
L_0040f283:;
  // 0x40f283: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
L_0040f285:;
  // 0x40f285: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f287: jne 0x40f266
  if ((fr!=0)) goto L_0040f266;
L_0040f289:;
  // 0x40f289: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f28a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f28b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40f290: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40f291: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f294:;
  // 0x40f294: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f295: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f296: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40f298: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40f299: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f2a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f2a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f2a1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40f2a2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40f2a6: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f2a8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40f2aa: jne 0x40f2bb
  if ((fr!=0)) goto L_0040f2bb;
  // 0x40f2ac: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40f2b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f2b1: call 0x40f190
  esp-=4; W32(esp,0x40f2b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f2b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f2b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f2b8: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f2bb:;
  // 0x40f2bb: cmp edi, dword ptr [esi + 4]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40f2be: jne 0x40f2d1
  if ((fa!=fb)) goto L_0040f2d1;
  // 0x40f2c0: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40f2c4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40f2c5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40f2c7: call 0x40f120
  esp-=4; W32(esp,0x40f2ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f2cc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f2cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f2ce: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f2d1:;
  // 0x40f2d1: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x40f2d4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f2d6: je 0x40f2e9
  if ((fr==0)) goto L_0040f2e9;
  // 0x40f2d8: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x40f2db: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x40f2de: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40f2df: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f2e1: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x40f2e4: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x40f2e7: jne 0x40f2fc
  if ((fr!=0)) goto L_0040f2fc;
L_0040f2e9:;
  // 0x40f2e9: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x40f2eb: call 0x662062
  esp-=4; W32(esp,0x40f2f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f2f0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40f2f3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f2f5: jne 0x40f2fc
  if ((fr!=0)) goto L_0040f2fc;
  // 0x40f2f7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f2f8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f2f9: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f2fc:;
  // 0x40f2fc: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40f300: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x40f303: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x40f306: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x40f308: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x40f30b: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x40f30d: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x40f310: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x40f313: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40f314: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f315: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x40f318: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f319: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f320: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40f321: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f322: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40f323: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40f327: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x40f329: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40f32b: call 0x40ee40
  esp-=4; W32(esp,0x40f330u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ee40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f330: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40f332: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f334: je 0x40f366
  if ((fr==0)) goto L_0040f366;
  // 0x40f336: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40f33a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0040f340:;
  // 0x40f340: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f341: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40f343: call 0x40f050
  esp-=4; W32(esp,0x40f348u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f348: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f349: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40f34a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x40f34c: call 0x40f2a0
  esp-=4; W32(esp,0x40f351u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f351: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x40f353: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f355: je 0x40f371
  if ((fr==0)) goto L_0040f371;
  // 0x40f357: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f359: jne 0x40f35f
  if ((fr!=0)) goto L_0040f35f;
  // 0x40f35b: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40f35d: jmp 0x40f362
  goto L_0040f362;
L_0040f35f:;
  // 0x40f35f: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
L_0040f362:;
  // 0x40f362: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f364: jne 0x40f340
  if ((fr!=0)) goto L_0040f340;
L_0040f366:;
  // 0x40f366: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f367: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f368: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40f36d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40f36e: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f371:;
  // 0x40f371: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f372: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f373: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40f375: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40f376: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f380(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f380: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f381: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40f382: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40f386: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f388: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40f38a: jne 0x40f39b
  if ((fr!=0)) goto L_0040f39b;
  // 0x40f38c: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40f390: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f391: call 0x40f120
  esp-=4; W32(esp,0x40f396u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f396: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f397: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f398: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f39b:;
  // 0x40f39b: cmp edi, dword ptr [esi]
  { uint32_t a=edi, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40f39d: jne 0x40f3b0
  if ((fa!=fb)) goto L_0040f3b0;
  // 0x40f39f: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40f3a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40f3a4: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x40f3a6: call 0x40f190
  esp-=4; W32(esp,0x40f3abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f3ab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f3ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f3ad: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f3b0:;
  // 0x40f3b0: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x40f3b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f3b5: je 0x40f3c8
  if ((fr==0)) goto L_0040f3c8;
  // 0x40f3b7: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x40f3ba: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x40f3bd: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40f3be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f3c0: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x40f3c3: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x40f3c6: jne 0x40f3db
  if ((fr!=0)) goto L_0040f3db;
L_0040f3c8:;
  // 0x40f3c8: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x40f3ca: call 0x662062
  esp-=4; W32(esp,0x40f3cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f3cf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40f3d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f3d4: jne 0x40f3db
  if ((fr!=0)) goto L_0040f3db;
  // 0x40f3d6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f3d7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f3d8: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f3db:;
  // 0x40f3db: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40f3df: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x40f3e2: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x40f3e4: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x40f3e6: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x40f3e9: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x40f3eb: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x40f3ee: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x40f3f1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x40f3f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f3f3: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x40f3f6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f3f7: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f400: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40f401: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f402: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40f403: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40f407: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x40f409: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40f40b: call 0x40ee50
  esp-=4; W32(esp,0x40f410u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f410: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40f412: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f414: je 0x40f446
  if ((fr==0)) goto L_0040f446;
  // 0x40f416: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40f41a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_0040f420:;
  // 0x40f420: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f421: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x40f423: call 0x40f050
  esp-=4; W32(esp,0x40f428u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f428: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f429: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40f42a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x40f42c: call 0x40f380
  esp-=4; W32(esp,0x40f431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f431: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x40f433: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f435: je 0x40f451
  if ((fr==0)) goto L_0040f451;
  // 0x40f437: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f439: jne 0x40f440
  if ((fr!=0)) goto L_0040f440;
  // 0x40f43b: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x40f43e: jmp 0x40f442
  goto L_0040f442;
L_0040f440:;
  // 0x40f440: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
L_0040f442:;
  // 0x40f442: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f444: jne 0x40f420
  if ((fr!=0)) goto L_0040f420;
L_0040f446:;
  // 0x40f446: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f447: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f448: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x40f44d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40f44e: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f451:;
  // 0x40f451: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f452: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f453: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40f455: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40f456: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f580: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x40f582: push 0x688d0b
  { uint32_t v=0x688d0bu; esp-=4; W32(esp,v); }
  // 0x40f587: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x40f58d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f58e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x40f595: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40f596: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f597: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x40f599: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x40f59d: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x40f5a5: call 0x40eff0
  esp-=4; W32(esp,0x40f5aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040eff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f5aa: mov esi, dword ptr [esi + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x40f5ad: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f5af: mov dword ptr [esp + 0x10], 0xffffffff
  W32((uint32_t)(esp+0x10u),0xffffffffu);
  // 0x40f5b7: je 0x40f5d2
  if ((fr==0)) goto L_0040f5d2;
  // 0x40f5b9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0040f5c0:;
  // 0x40f5c0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40f5c2: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x40f5c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f5c6: call 0x66205d
  esp-=4; W32(esp,0x40f5cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f5cb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40f5ce: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f5d0: jne 0x40f5c0
  if ((fr!=0)) goto L_0040f5c0;
L_0040f5d2:;
  // 0x40f5d2: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40f5d6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f5d7: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x40f5de: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x40f5e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f5f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f5f0: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40f5f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f5f3: call 0x40f0b0
  esp-=4; W32(esp,0x40f5f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f5f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f610(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f610: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x40f612: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f614: je 0x40f61c
  if ((fr==0)) goto L_0040f61c;
  // 0x40f616: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40f618: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f619: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40f61cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0040f61c:;
  // 0x40f61c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f620(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f620: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40f624: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f626: jne 0x40f630
  if ((fr!=0)) goto L_0040f630;
  // 0x40f628: mov eax, 0x80004003
  eax=(uint32_t)(0x80004003u);
  // 0x40f62d: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f630:;
  // 0x40f630: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x40f636: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40f638: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040f640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40f640: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x40f641: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40f645: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f647: jne 0x40f652
  if ((fr!=0)) goto L_0040f652;
  // 0x40f649: mov eax, 0x80004003
  eax=(uint32_t)(0x80004003u);
  // 0x40f64e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40f64f: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f652:;
  // 0x40f652: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40f656: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f658: mov dword ptr [ebp], 0
  W32((uint32_t)(ebp),0x0u);
  // 0x40f65f: je 0x40f66a
  if ((fr==0)) goto L_0040f66a;
  // 0x40f661: mov eax, 0x8002802b
  eax=(uint32_t)(0x8002802bu);
  // 0x40f666: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40f667: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f66a:;
  // 0x40f66a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40f66b: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40f66f: cmp dword ptr [ebx], 0
  { uint32_t a=R32((uint32_t)(ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x40f672: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f673: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40f674: jne 0x40f707
  if ((fa!=fb)) goto L_0040f707;
  // 0x40f67a: call 0x40a990
  esp-=4; W32(esp,0x40f67fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040a990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f67f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40f681: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f683: jne 0x40f697
  if ((fr!=0)) goto L_0040f697;
L_0040f685:;
  // 0x40f685: call dword ptr [0x68a084]
  esp-=4; W32(esp,0x40f68bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetLastError(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f68b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f68c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f68d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40f68e: or eax, 0x80070000
  { uint32_t r=eax|0x80070000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40f693: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40f694: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f697:;
  // 0x40f697: mov edi, dword ptr [0x68a164]
  edi=(uint32_t)(R32((uint32_t)(0x68a164u)));
  // 0x40f69d: push 0x68e4e4
  { uint32_t v=0x68e4e4u; esp-=4; W32(esp,v); }
  // 0x40f6a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f6a3: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40f6a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40f6a5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f6a7: je 0x40f685
  if ((fr==0)) goto L_0040f685;
  // 0x40f6a9: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x40f6ad: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x40f6b1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40f6b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40f6b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40f6b5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x40f6b7: push 0x68c984
  { uint32_t v=0x68c984u; esp-=4; W32(esp,v); }
  // 0x40f6bc: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x40f6beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40f6be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f6c0: jge 0x40f6de
  if ((!((fr>>31)&1u))) goto L_0040f6de;
  // 0x40f6c2: push 0x68e4d8
  { uint32_t v=0x68e4d8u; esp-=4; W32(esp,v); }
  // 0x40f6c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f6c8: call edi
  { uint32_t t=edi; esp-=4; W32(esp,0x40f6cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40f6ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f6cc: je 0x40f685
  if ((fr==0)) goto L_0040f685;
  // 0x40f6ce: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x40f6d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40f6d3: push 0x68e4c0
  { uint32_t v=0x68e4c0u; esp-=4; W32(esp,v); }
  // 0x40f6d8: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x40f6dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40f6da: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f6dc: jl 0x40f716
  if ((((fr>>31)&1u))) goto L_0040f716;
L_0040f6de:;
  // 0x40f6de: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40f6e2: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x40f6e6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40f6e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40f6e9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40f6ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f6eb: call dword ptr [edx + 0x18]
  { uint32_t t=R32((uint32_t)(edx+0x18u)); esp-=4; W32(esp,0x40f6eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40f6ee: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40f6f0: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x40f6f4: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40f6f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f6f7: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x40f6fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40f6fa: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f6fc: jge 0x40f707
  if ((!((fr>>31)&1u))) goto L_0040f707;
  // 0x40f6fe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f6ff: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x40f701: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f702: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40f703: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40f704: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040f707:;
  // 0x40f707: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x40f709: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x40f70c: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x40f70e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40f710: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f711: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x40f714u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40f714: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0040f716:;
  // 0x40f716: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f717: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40f718: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40f719: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x40f71a: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fa70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fa70: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fa74: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40fa77: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x40fa7b: jmp 0x40f620
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f620(c); return;
}

void F_0040fa80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fa80: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40fa84: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40fa88: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fa8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fa8d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fa91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40fa92: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fa93: push 0x68c934
  { uint32_t v=0x68c934u; esp-=4; W32(esp,v); }
  // 0x40fa98: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40fa9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fa9c: call 0x40f640
  esp-=4; W32(esp,0x40faa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40faa1: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0040fab0;
L_0040f720:;
  // 0x40f720: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40f724: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40f728: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x40f72c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f72d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40f731: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40f732: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40f734: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40f735: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f736: call 0x40f640
  esp-=4; W32(esp,0x40f73bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40f73b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40f73d: jl 0x40f766
  if ((((fr>>31)&1u))) goto L_0040f766;
  // 0x40f73f: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40f743: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40f747: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f748: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40f74c: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40f74e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40f74f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40f750: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40f754: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40f755: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40f756: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f757: call dword ptr [ecx + 0x28]
  { uint32_t t=R32((uint32_t)(ecx+0x28u)); esp-=4; W32(esp,0x40f75au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40f75a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40f75c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40f75e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40f75f: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x40f762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40f762: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40f764: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40f765: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040f766:;
  // 0x40f766: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040fab0:;
  // 0x40fab0: mov dword ptr [esp + 8], 0x68c934
  W32((uint32_t)(esp+0x8u),0x68c934u);
  // 0x40fab8: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fabc: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40fabf: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x40fac3: jmp 0x40f720
  goto L_0040f720;
}

void F_0040fad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fad0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fad1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fad2: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40fad6: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x40fadb: mov esi, 0x6ac6b4
  esi=(uint32_t)(0x6ac6b4u);
  // 0x40fae0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40fae2: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x40fae4: je 0x40faf0
  if (zf) goto L_0040faf0;
  // 0x40fae6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fae7: mov eax, 0x80020001
  eax=(uint32_t)(0x80020001u);
  // 0x40faec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40faed: ret 0x24
  esp+=40u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040faf0:;
  // 0x40faf0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40faf4: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40faf8: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fafa: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x40fafe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40faff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fb00: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x40fb02: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fb03: call dword ptr [ecx + 0x10]
  { uint32_t t=R32((uint32_t)(ecx+0x10u)); esp-=4; W32(esp,0x40fb06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fb06: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fb08: jl 0x40fb41
  if ((((fr>>31)&1u))) goto L_0040fb41;
  // 0x40fb0a: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40fb0e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40fb12: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40fb14: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fb15: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40fb19: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fb1a: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40fb1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fb1f: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40fb23: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fb24: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x40fb28: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fb29: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x40fb2d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fb2e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fb2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fb30: call dword ptr [ecx + 0x2c]
  { uint32_t t=R32((uint32_t)(ecx+0x2cu)); esp-=4; W32(esp,0x40fb33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fb33: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40fb35: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40fb39: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40fb3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fb3c: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40fb3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fb3f: mov eax, esi
  eax=(uint32_t)(esi);
L_0040fb41:;
  // 0x40fb41: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fb42: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40fb43: ret 0x24
  esp+=40u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fb50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0040fb50;
L_0040fa30:;
  // 0x40fa30: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fa34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fa35: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fa36: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x40fa3b: mov edi, 0x68c934
  edi=(uint32_t)(0x68c934u);
  // 0x40fa40: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40fa42: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x40fa44: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x40fa46: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fa47: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40fa48: jne 0x40fa5f
  if (!zf) goto L_0040fa5f;
  // 0x40fa4a: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40fa4e: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fa52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fa53: add ecx, -4
  { uint32_t a=ecx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x40fa56: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40fa57: call 0x40a9f0
  esp-=4; W32(esp,0x40fa5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040a9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40fa5c: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040fa5f:;
  // 0x40fa5f: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x40fa63: jmp 0x40aad0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040aad0(c); return;
L_0040fb50:;
  // 0x40fb50: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40fb54: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fb56: jne 0x40fb60
  if ((fr!=0)) goto L_0040fb60;
  // 0x40fb58: mov eax, 0x80004003
  eax=(uint32_t)(0x80004003u);
  // 0x40fb5d: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040fb60:;
  // 0x40fb60: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fb64: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x40fb65: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fb66: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fb67: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x40fb69: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x40fb6e: mov edi, 0x68c2d4
  edi=(uint32_t)(0x68c2d4u);
  // 0x40fb73: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x40fb75: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x40fb7b: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x40fb7d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fb7e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40fb7f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x40fb80: jne 0x40fb93
  if (!zf) goto L_0040fb93;
  // 0x40fb82: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fb83: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fb87: add eax, -8
  { uint32_t a=eax, b=0xfffffff8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x40fb8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fb8b: call 0x40a9f0
  esp-=4; W32(esp,0x40fb90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040a9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40fb90: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040fb93:;
  // 0x40fb93: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x40fb97: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x40fb9b: jmp 0x40fa30
  goto L_0040fa30;
}

void F_0040fba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fba0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40fba1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fba2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40fba6: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x40fbac: mov eax, dword ptr [ecx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x40fbaf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40fbb1: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x40fbb5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fbb6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fbb7: call dword ptr [ecx + 0x18]
  { uint32_t t=R32((uint32_t)(ecx+0x18u)); esp-=4; W32(esp,0x40fbbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fbba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fbbc: jl 0x40fbe3
  if ((((fr>>31)&1u))) goto L_0040fbe3;
  // 0x40fbbe: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40fbc2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40fbc4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fbc5: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x40fbc9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fbca: push 0x68c934
  { uint32_t v=0x68c934u; esp-=4; W32(esp,v); }
  // 0x40fbcf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fbd0: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x40fbd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fbd2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40fbd4: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40fbd8: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40fbda: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fbdb: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40fbdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fbde: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fbe0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40fbe1: jge 0x40fbed
  if ((!((fr>>31)&1u))) goto L_0040fbed;
L_0040fbe3:;
  // 0x40fbe3: mov eax, 0x80004001
  eax=(uint32_t)(0x80004001u);
  // 0x40fbe8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fbe9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x40fbea: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040fbed:;
  // 0x40fbed: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fbf1: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x40fbf3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40fbf5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fbf6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x40fbf7: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fc00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fc00: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40fc01: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fc02: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40fc06: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x40fc0c: mov eax, dword ptr [ecx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x40fc0f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40fc11: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x40fc15: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fc16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fc17: call dword ptr [ecx + 0x18]
  { uint32_t t=R32((uint32_t)(ecx+0x18u)); esp-=4; W32(esp,0x40fc1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fc1a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fc1c: jl 0x40fc43
  if ((((fr>>31)&1u))) goto L_0040fc43;
  // 0x40fc1e: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40fc22: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40fc24: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fc25: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x40fc29: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fc2a: push 0x68c2d4
  { uint32_t v=0x68c2d4u; esp-=4; W32(esp,v); }
  // 0x40fc2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fc30: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x40fc32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fc32: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x40fc34: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40fc38: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x40fc3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fc3b: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40fc3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fc3e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fc40: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x40fc41: jge 0x40fc4d
  if ((!((fr>>31)&1u))) goto L_0040fc4d;
L_0040fc43:;
  // 0x40fc43: mov eax, 0x80004001
  eax=(uint32_t)(0x80004001u);
  // 0x40fc48: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fc49: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x40fc4a: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0040fc4d:;
  // 0x40fc4d: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fc51: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x40fc53: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x40fc55: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fc56: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x40fc57: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fc60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fc60: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fc64: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40fc68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fc69: call 0x40fc00
  esp-=4; W32(esp,0x40fc6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40fc6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fc70: jl 0x40fc8f
  if ((((fr>>31)&1u))) goto L_0040fc8f;
  // 0x40fc72: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fc76: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fc77: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fc7b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fc7d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fc7e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fc7f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fc80: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x40fc83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fc83: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40fc85: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fc87: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fc88: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x40fc8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fc8b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40fc8d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fc8e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040fc8f:;
  // 0x40fc8f: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fca0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fca4: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40fca8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fca9: call 0x40fc00
  esp-=4; W32(esp,0x40fcaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40fcae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fcb0: jl 0x40fccf
  if ((((fr>>31)&1u))) goto L_0040fccf;
  // 0x40fcb2: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fcb6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fcb7: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fcbb: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fcbd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fcbe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fcbf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fcc0: call dword ptr [ecx + 0x10]
  { uint32_t t=R32((uint32_t)(ecx+0x10u)); esp-=4; W32(esp,0x40fcc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fcc3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40fcc5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fcc7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fcc8: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x40fccbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fccb: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40fccd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fcce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040fccf:;
  // 0x40fccf: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fce0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fce0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fce4: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40fce8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fce9: call 0x40fc00
  esp-=4; W32(esp,0x40fceeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40fcee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fcf0: jl 0x40fd0f
  if ((((fr>>31)&1u))) goto L_0040fd0f;
  // 0x40fcf2: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fcf6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fcf7: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fcfb: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fcfd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fcfe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fcff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fd00: call dword ptr [ecx + 0x14]
  { uint32_t t=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,0x40fd03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fd03: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40fd05: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fd07: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fd08: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x40fd0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fd0b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40fd0d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fd0e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040fd0f:;
  // 0x40fd0f: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fd20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fd20: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fd24: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40fd28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fd29: call 0x40fc00
  esp-=4; W32(esp,0x40fd2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40fd2e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fd30: jl 0x40fd4f
  if ((((fr>>31)&1u))) goto L_0040fd4f;
  // 0x40fd32: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fd36: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fd37: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fd3b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fd3d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fd3e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fd3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fd40: call dword ptr [ecx + 0x18]
  { uint32_t t=R32((uint32_t)(ecx+0x18u)); esp-=4; W32(esp,0x40fd43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fd43: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40fd45: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fd47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fd48: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x40fd4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fd4b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40fd4d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fd4e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040fd4f:;
  // 0x40fd4f: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fd60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fd60: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fd64: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40fd68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fd69: call 0x40fc00
  esp-=4; W32(esp,0x40fd6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40fd6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fd70: jl 0x40fd8f
  if ((((fr>>31)&1u))) goto L_0040fd8f;
  // 0x40fd72: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fd76: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fd77: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fd7b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fd7d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fd7e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fd7f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fd80: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x40fd83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fd83: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40fd85: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fd87: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fd88: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x40fd8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fd8b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40fd8d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fd8e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040fd8f:;
  // 0x40fd8f: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fda0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fda0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fda4: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40fda8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fda9: call 0x40fc00
  esp-=4; W32(esp,0x40fdaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40fdae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fdb0: jl 0x40fdcf
  if ((((fr>>31)&1u))) goto L_0040fdcf;
  // 0x40fdb2: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fdb6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fdb7: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fdbb: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fdbd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fdbe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fdbf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fdc0: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x40fdc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fdc3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40fdc5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fdc7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fdc8: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x40fdcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fdcb: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40fdcd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fdce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040fdcf:;
  // 0x40fdcf: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fde0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fde0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fde4: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40fde8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fde9: call 0x40fc00
  esp-=4; W32(esp,0x40fdeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40fdee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fdf0: jl 0x40fe0f
  if ((((fr>>31)&1u))) goto L_0040fe0f;
  // 0x40fdf2: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fdf6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fdf7: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fdfb: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fdfd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fdfe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fdff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fe00: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x40fe03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fe03: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40fe05: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fe07: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fe08: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x40fe0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fe0b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40fe0d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fe0e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040fe0f:;
  // 0x40fe0f: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fe20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fe20: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fe24: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40fe28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fe29: call 0x40fc00
  esp-=4; W32(esp,0x40fe2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40fe2e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fe30: jl 0x40fe63
  if ((((fr>>31)&1u))) goto L_0040fe63;
  // 0x40fe32: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40fe36: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40fe3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fe3b: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fe3f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fe41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fe42: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fe43: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x40fe47: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fe48: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x40fe4c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fe4d: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x40fe51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fe52: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fe53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fe54: call dword ptr [ecx + 0x34]
  { uint32_t t=R32((uint32_t)(ecx+0x34u)); esp-=4; W32(esp,0x40fe57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fe57: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40fe59: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fe5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fe5c: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x40fe5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fe5f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40fe61: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fe62: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040fe63:;
  // 0x40fe63: ret 0x18
  esp+=28u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fe70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fe70: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fe74: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40fe78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fe79: call 0x40fc00
  esp-=4; W32(esp,0x40fe7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40fe7e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fe80: jl 0x40feae
  if ((((fr>>31)&1u))) goto L_0040feae;
  // 0x40fe82: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x40fe86: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x40fe8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fe8b: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fe8f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fe91: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fe92: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fe93: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40fe97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fe98: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x40fe9c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fe9d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fe9e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fe9f: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x40fea2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fea2: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fea4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fea5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40fea7: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40feaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40feaa: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40feac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fead: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040feae:;
  // 0x40feae: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040fec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40fec0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40fec4: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40fec8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fec9: call 0x40fc00
  esp-=4; W32(esp,0x40feceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40fece: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40fed0: jl 0x40fef4
  if ((((fr>>31)&1u))) goto L_0040fef4;
  // 0x40fed2: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40fed6: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40feda: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fedb: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40fedf: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fee1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40fee2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40fee3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40fee4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fee5: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x40fee8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fee8: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40feea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40feeb: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40feed: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40fef0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40fef0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40fef2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fef3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040fef4:;
  // 0x40fef4: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ff00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ff00: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40ff01: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x40ff05: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ff06: call 0x40fc00
  esp-=4; W32(esp,0x40ff0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ff0b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ff0d: jl 0x40ff2b
  if ((((fr>>31)&1u))) goto L_0040ff2b;
  // 0x40ff0f: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40ff13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ff14: mov esi, dword ptr [esp + 4]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40ff18: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ff19: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x40ff1a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ff1b: call dword ptr [esp + 0x18]
  { uint32_t t=R32((uint32_t)(esp+0x18u)); esp-=4; W32(esp,0x40ff1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ff1f: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40ff21: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ff22: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40ff24: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x40ff27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ff27: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40ff29: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40ff2a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040ff2b:;
  // 0x40ff2b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x40ff2c: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ff30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ff30: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40ff34: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40ff38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ff39: call 0x40fc00
  esp-=4; W32(esp,0x40ff3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ff3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ff40: jl 0x40ff64
  if ((((fr>>31)&1u))) goto L_0040ff64;
  // 0x40ff42: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40ff46: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40ff4a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ff4b: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40ff4f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40ff51: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ff52: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40ff53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ff54: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ff55: call dword ptr [ecx + 0x40]
  { uint32_t t=R32((uint32_t)(ecx+0x40u)); esp-=4; W32(esp,0x40ff58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ff58: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40ff5a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ff5b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40ff5d: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40ff60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ff60: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40ff62: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40ff63: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040ff64:;
  // 0x40ff64: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ff70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ff70: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40ff74: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40ff78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ff79: call 0x40fc00
  esp-=4; W32(esp,0x40ff7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x40ff7e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ff80: jl 0x40ff9f
  if ((((fr>>31)&1u))) goto L_0040ff9f;
  // 0x40ff82: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40ff86: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ff87: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40ff8b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40ff8d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ff8e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40ff8f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ff90: call dword ptr [ecx + 0x48]
  { uint32_t t=R32((uint32_t)(ecx+0x48u)); esp-=4; W32(esp,0x40ff93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ff93: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40ff95: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40ff97: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ff98: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x40ff9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x40ff9b: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40ff9d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40ff9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040ff9f:;
  // 0x40ff9f: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0040ffb0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x40ffb0: fld qword ptr [0x68e4f8]
  y1=(rt_f64(R64((uint32_t)(0x68e4f8u))));
  // 0x40ffb6: fcomp qword ptr [esp + 8]
  { double v=rt_f64(R64((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x40ffba: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x40ffbc: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x40ffbf: jp 0x40ffc9
  if (pf) goto L_0040ffc9;
  // 0x40ffc1: mov eax, 0x80070057
  eax=(uint32_t)(0x80070057u);
  // 0x40ffc6: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0040ffc9:;
  // 0x40ffc9: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x40ffcd: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x40ffd1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ffd2: call 0x40fc00
  esp-=4; W32(esp,0x40ffd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0040fc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x40ffd7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x40ffd9: jl 0x40fffd
  if ((((fr>>31)&1u))) goto L_0040fffd;
  // 0x40ffdb: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x40ffdf: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40ffe3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ffe4: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x40ffe8: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40ffea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x40ffeb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x40ffec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x40ffed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40ffee: call dword ptr [ecx + 0x44]
  { uint32_t t=R32((uint32_t)(ecx+0x44u)); esp-=4; W32(esp,0x40fff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x40fff1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x40fff3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x40fff4: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x40fff6: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x40fff9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x40fff9: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x40fffb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x40fffc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0040fffd:;
  // 0x40fffd: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00410000(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410000: mov eax, ecx
  eax=(uint32_t)(ecx);
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00410002(c); return;
}

void F_00410001(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410001: rol edi, 0
  { uint32_t raw=(0x0u)&31u, n=raw%32u, a=edi, r; if (raw) { r=n?((a<<n)|(a>>(32u-n)))&0xffffffffu:a; cf=r&1u; if (raw==1) of=((r>>31)&1u)^cf; edi=(uint32_t)(r); } }
  // 0x410004: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x410006: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x410008: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00410002(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410002: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x410008: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041000a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41000a: nop 
  // 0x41000b: nop 
  // 0x41000c: nop 
  // 0x41000d: nop 
  // 0x41000e: nop 
  // 0x41000f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00410010(c); return;
}

void F_00410010(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410010: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x410014: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x410018: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x410019: add ecx, -4
  { uint32_t a=ecx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41001c: call 0x40fba0
  esp-=4; W32(esp,0x410021u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x410021: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x410023: jl 0x410042
  if ((((fr>>31)&1u))) goto L_00410042;
  // 0x410025: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x410029: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41002a: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41002e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x410030: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x410031: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x410032: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x410033: call dword ptr [ecx + 0x1c]
  { uint32_t t=R32((uint32_t)(ecx+0x1cu)); esp-=4; W32(esp,0x410036u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x410036: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x410038: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41003a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41003b: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x41003eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41003e: mov eax, edi
  eax=(uint32_t)(edi);
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00410040(c); return;
L_00410042:;
  // 0x410042: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00410040(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410040: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x410041: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x410042: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00410050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410050: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x410054: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x410058: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x410059: add ecx, -4
  { uint32_t a=ecx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41005c: call 0x40fba0
  esp-=4; W32(esp,0x410061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x410061: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x410063: jl 0x410082
  if ((((fr>>31)&1u))) goto L_00410082;
  // 0x410065: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x410069: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41006a: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41006e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x410070: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x410071: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x410072: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x410073: call dword ptr [ecx + 0x24]
  { uint32_t t=R32((uint32_t)(ecx+0x24u)); esp-=4; W32(esp,0x410076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x410076: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x410078: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41007a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41007b: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x41007eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41007e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x410080: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x410081: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00410082:;
  // 0x410082: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00410090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410090: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x410094: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x410098: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x410099: add ecx, -4
  { uint32_t a=ecx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41009c: call 0x40fba0
  esp-=4; W32(esp,0x4100a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4100a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4100a3: jl 0x4100c7
  if ((((fr>>31)&1u))) goto L_004100c7;
  // 0x4100a5: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4100a9: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4100ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4100ae: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4100b2: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4100b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4100b5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4100b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4100b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4100b8: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x4100bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4100bb: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4100bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4100be: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4100c0: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x4100c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4100c3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4100c5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4100c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004100c7:;
  // 0x4100c7: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004100d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4100d0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4100d4: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4100d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4100d9: add ecx, -4
  { uint32_t a=ecx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4100dc: call 0x40fba0
  esp-=4; W32(esp,0x4100e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4100e1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4100e3: jl 0x410102
  if ((((fr>>31)&1u))) goto L_00410102;
  // 0x4100e5: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4100e9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4100ea: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4100ee: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4100f0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4100f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4100f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4100f3: call dword ptr [ecx + 0x28]
  { uint32_t t=R32((uint32_t)(ecx+0x28u)); esp-=4; W32(esp,0x4100f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4100f6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4100f8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4100fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4100fb: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x4100feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4100fe: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x410100: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x410101: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00410102:;
  // 0x410102: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00410110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410110: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x410114: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x410118: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x410119: add ecx, -4
  { uint32_t a=ecx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41011c: call 0x40fba0
  esp-=4; W32(esp,0x410121u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x410121: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x410123: jl 0x410147
  if ((((fr>>31)&1u))) goto L_00410147;
  // 0x410125: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x410129: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41012d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41012e: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x410132: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x410134: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x410135: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x410136: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x410137: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x410138: call dword ptr [ecx + 0x2c]
  { uint32_t t=R32((uint32_t)(ecx+0x2cu)); esp-=4; W32(esp,0x41013bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41013b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41013d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41013e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x410140: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x410143u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x410143: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x410145: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x410146: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00410147:;
  // 0x410147: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00410180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410180: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x410184: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x410188: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x410189: add ecx, -4
  { uint32_t a=ecx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41018c: call 0x40fba0
  esp-=4; W32(esp,0x410191u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x410191: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x410193: jl 0x4101b2
  if ((((fr>>31)&1u))) goto L_004101b2;
  // 0x410195: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x410199: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41019a: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41019e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4101a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4101a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4101a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4101a3: call dword ptr [ecx + 0x30]
  { uint32_t t=R32((uint32_t)(ecx+0x30u)); esp-=4; W32(esp,0x4101a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4101a6: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4101a8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4101aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4101ab: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x4101aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4101ae: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4101b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4101b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004101b2:;
  // 0x4101b2: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004101e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4101e0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4101e4: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4101e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4101e9: add ecx, -4
  { uint32_t a=ecx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4101ec: call 0x40fba0
  esp-=4; W32(esp,0x4101f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4101f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4101f3: jl 0x410217
  if ((((fr>>31)&1u))) goto L_00410217;
  // 0x4101f5: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4101f9: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4101fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4101fe: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x410202: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x410204: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x410205: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x410206: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x410207: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x410208: call dword ptr [ecx + 0x34]
  { uint32_t t=R32((uint32_t)(ecx+0x34u)); esp-=4; W32(esp,0x41020bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41020b: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41020d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41020e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x410210: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x410213u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x410213: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x410215: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x410216: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00410217:;
  // 0x410217: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00410260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410260: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x410264: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x410268: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x410269: add ecx, -4
  { uint32_t a=ecx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41026c: call 0x40fba0
  esp-=4; W32(esp,0x410271u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x410271: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x410273: jl 0x410292
  if ((((fr>>31)&1u))) goto L_00410292;
  // 0x410275: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x410279: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41027a: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41027e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x410280: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x410281: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x410282: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x410283: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x410286u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x410286: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x410288: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41028a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41028b: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x41028eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41028e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x410290: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x410291: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00410292:;
  // 0x410292: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004102c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4102c0: fld qword ptr [0x68e4f8]
  y1=(rt_f64(R64((uint32_t)(0x68e4f8u))));
  // 0x4102c6: fcomp qword ptr [esp + 8]
  { double v=rt_f64(R64((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4102ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4102cc: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4102cf: jp 0x4102d9
  if (pf) goto L_004102d9;
  // 0x4102d1: mov eax, 0x80070057
  eax=(uint32_t)(0x80070057u);
  // 0x4102d6: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004102d9:;
  // 0x4102d9: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4102dd: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4102e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4102e2: add ecx, -4
  { uint32_t a=ecx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4102e5: call 0x40fba0
  esp-=4; W32(esp,0x4102eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0040fba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4102ea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4102ec: jl 0x410310
  if ((((fr>>31)&1u))) goto L_00410310;
  // 0x4102ee: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4102f2: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4102f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4102f7: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4102fb: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4102fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4102fe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4102ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x410300: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x410301: call dword ptr [ecx + 0x38]
  { uint32_t t=R32((uint32_t)(ecx+0x38u)); esp-=4; W32(esp,0x410304u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x410304: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x410306: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x410307: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x410309: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41030cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x41030c: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x41030e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41030f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00410310:;
  // 0x410310: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00410320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410320: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x410324: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x410328: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x410329: add ecx, -4
  { uint32_t a=ecx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41032c: call 0x40fba0
  esp-=4; W32(esp,0x410331u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x410331: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x410333: jl 0x410352
  if ((((fr>>31)&1u))) goto L_00410352;
  // 0x410335: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x410339: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41033a: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41033e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x410340: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x410341: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x410342: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x410343: call dword ptr [ecx + 0x40]
  { uint32_t t=R32((uint32_t)(ecx+0x40u)); esp-=4; W32(esp,0x410346u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x410346: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x410348: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41034a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41034b: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x41034eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41034e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x410350: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x410351: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00410352:;
  // 0x410352: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00410360(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410360: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x410364: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x410368: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x410369: add ecx, -4
  { uint32_t a=ecx, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41036c: call 0x40fba0
  esp-=4; W32(esp,0x410371u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040fba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x410371: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x410373: jl 0x410392
  if ((((fr>>31)&1u))) goto L_00410392;
  // 0x410375: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x410379: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41037a: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41037e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x410380: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x410381: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x410382: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x410383: call dword ptr [ecx + 0x44]
  { uint32_t t=R32((uint32_t)(ecx+0x44u)); esp-=4; W32(esp,0x410386u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x410386: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x410388: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41038a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41038b: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x41038eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41038e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x410390: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x410391: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00410392:;
  // 0x410392: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004103a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4103a0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4103a2: push 0x688d28
  { uint32_t v=0x688d28u; esp-=4; W32(esp,v); }
  // 0x4103a7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x4103ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4103ae: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x4103b5: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4103b8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4103b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4103ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4103bb: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4103bd: lea edi, [esi + 0x1c]
  edi=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x4103c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4103c1: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4103c5: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x4103cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4103cb: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4103cf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4103d1: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4103d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4103d6: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4103da: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4103db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4103dc: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x4103e4: call dword ptr [ecx + 0x14]
  { uint32_t t=R32((uint32_t)(ecx+0x14u)); esp-=4; W32(esp,0x4103e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4103e7: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4103e9: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4103eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4103ec: jge 0x41040a
  if ((!((fr>>31)&1u))) goto L_0041040a;
  // 0x4103ee: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x4103f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4103f4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4103f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4103f6: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4103f8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4103f9: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4103fd: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x410404: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x410407: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041040a:;
  // 0x41040a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41040e: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x410412: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x410416: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x410419: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x41041d: mov dword ptr [esi + 0x3c], ecx
  W32((uint32_t)(esi+0x3cu),ecx);
  // 0x410420: mov dword ptr [esi + 0x40], edx
  W32((uint32_t)(esi+0x40u),edx);
  // 0x410423: mov dword ptr [esi + 0x44], eax
  W32((uint32_t)(esi+0x44u),eax);
  // 0x410426: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x41042d: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x410433u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x410433: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x410437: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x410438: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x410439: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41043b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41043c: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x410443: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x410446: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00410450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410450: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x410451: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x410452: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x410454: lea edi, [esi + 0x1c]
  edi=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x410457: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x410458: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x41045eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41045e: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x410462: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x410466: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41046a: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x41046d: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x410471: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x410472: mov dword ptr [esi + 0x3c], ecx
  W32((uint32_t)(esi+0x3cu),ecx);
  // 0x410475: mov dword ptr [esi + 0x40], edx
  W32((uint32_t)(esi+0x40u),edx);
  // 0x410478: mov dword ptr [esi + 0x44], eax
  W32((uint32_t)(esi+0x44u),eax);
  // 0x41047b: mov dword ptr [esi + 0x48], 0
  W32((uint32_t)(esi+0x48u),0x0u);
  // 0x410482: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x410488u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x410488: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x410489: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41048b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41048c: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00410490(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410490: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x410492: push 0x688d48
  { uint32_t v=0x688d48u; esp-=4; W32(esp,v); }
  // 0x410497: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x41049d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41049e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x4104a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4104a6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4104a7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4104a8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4104aa: lea ebx, [esi + 0x1c]
  ebx=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x4104ad: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4104ae: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x4104b2: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x4104b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4104b8: cmp dword ptr [esi + 0x48], 1
  { uint32_t a=R32((uint32_t)(esi+0x48u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4104bc: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4104c4: jne 0x4104e5
  if ((fa!=fb)) goto L_004104e5;
  // 0x4104c6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4104c7: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x4104cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4104cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4104ce: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x4104d3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4104d4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4104d8: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x4104df: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4104e2: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004104e5:;
  // 0x4104e5: mov ecx, dword ptr [esi + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x4104e8: mov edx, dword ptr [esi + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x4104eb: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4104ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4104ee: push 0x68ccc4
  { uint32_t v=0x68ccc4u; esp-=4; W32(esp,v); }
  // 0x4104f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4104f4: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4104f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4104f9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4104fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4104fc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4104fd: call dword ptr [eax + 0x34]
  { uint32_t t=R32((uint32_t)(eax+0x34u)); esp-=4; W32(esp,0x410500u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x410500: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x410502: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x410506: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x410508: je 0x410526
  if ((fr==0)) goto L_00410526;
  // 0x41050a: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41050c: jl 0x410526
  if ((((fr>>31)&1u))) goto L_00410526;
  // 0x41050e: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x410511: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x410513: push 0x68ccc4
  { uint32_t v=0x68ccc4u; esp-=4; W32(esp,v); }
  // 0x410518: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x410519: mov ecx, dword ptr [esi + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x41051c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41051d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41051f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x410520: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x410521: call dword ptr [edx + 0x34]
  { uint32_t t=R32((uint32_t)(edx+0x34u)); esp-=4; W32(esp,0x410524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x410524: mov edi, eax
  edi=(uint32_t)(eax);
L_00410526:;
  // 0x410526: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x410527: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x41052du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41052d: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x410531: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x410533: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x410534: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x410535: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x410536: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x41053d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x410540: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00410550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410550: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x410551: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x410552: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x410554: lea edi, [esi + 0x1c]
  edi=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x410557: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x410558: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x41055eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41055e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x410560: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x410561: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x410564: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x410567: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x41056a: mov dword ptr [esi + 0x44], eax
  W32((uint32_t)(esi+0x44u),eax);
  // 0x41056d: mov dword ptr [esi + 0x48], 1
  W32((uint32_t)(esi+0x48u),0x1u);
  // 0x410574: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x41057au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41057a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41057b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41057d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41057e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00410580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410580: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x410583: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x410584: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x410586: cmp dword ptr [esi + 0x48], 1
  { uint32_t a=R32((uint32_t)(esi+0x48u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41058a: jne 0x410596
  if ((fa!=fb)) goto L_00410596;
  // 0x41058c: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x410591: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x410592: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x410595: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00410596:;
  // 0x410596: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x410598: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x410599: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x41059d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41059e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41059f: call dword ptr [eax + 0x2c]
  { uint32_t t=R32((uint32_t)(eax+0x2cu)); esp-=4; W32(esp,0x4105a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4105a2: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4105a4: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4105a6: jl 0x4105cf
  if ((((fr>>31)&1u))) goto L_004105cf;
  // 0x4105a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4105a9: lea edi, [esi + 0x1c]
  edi=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x4105ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4105ad: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x4105b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4105b3: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4105b7: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4105bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4105bc: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x4105bf: mov dword ptr [esi + 0x44], ecx
  W32((uint32_t)(esi+0x44u),ecx);
  // 0x4105c2: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x4105c5: mov dword ptr [esi + 0x3c], ecx
  W32((uint32_t)(esi+0x3cu),ecx);
  // 0x4105c8: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x4105ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4105ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004105cf:;
  // 0x4105cf: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4105d1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4105d2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4105d3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4105d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00410780(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x410780: mov eax, dword ptr [ecx + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x60u)));
  // 0x410783: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x410786: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x410788: je 0x4107f1
  if ((fr==0)) goto L_004107f1;
  // 0x41078a: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41078e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x410790: je 0x4107b5
  if ((fr==0)) goto L_004107b5;
  // 0x410792: mov edx, dword ptr [ecx + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x64u)));
  // 0x410795: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x410797: je 0x4107f1
  if ((fr==0)) goto L_004107f1;
  // 0x410799: mov edx, dword ptr [ecx + 0x68]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x68u)));
  // 0x41079c: mov ecx, dword ptr [ecx + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x6cu)));
  // 0x41079f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4107a0: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4107a4: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4107a6: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4107aa: adc edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4107ac: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4107b0: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4107b4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004107b5:;
  // 0x4107b5: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x4107b9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4107ba: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4107c2: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x4107ca: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4107cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4107cd: call dword ptr [edx + 0xc]
  { uint32_t t=R32((uint32_t)(edx+0xcu)); esp-=4; W32(esp,0x4107d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4107d0: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4107d4: cmp edx, dword ptr [esp + 4]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4107d8: jg 0x4107f1
  if (((int32_t)fa>(int32_t)fb)) goto L_004107f1;
  // 0x4107da: jl 0x4107e6
  if (((int32_t)fa<(int32_t)fb)) goto L_004107e6;
  // 0x4107dc: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4107e0: cmp eax, dword ptr [esp]
  { uint32_t a=eax, b=R32((uint32_t)(esp)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4107e4: ja 0x4107f1
  if ((fa>fb)) goto L_004107f1;
L_004107e6:;
  // 0x4107e6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4107eb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4107ee: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004107f1:;
  // 0x4107f1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4107f3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4107f6: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041102d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41102d: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x41102e: and al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x411030: jmp 0x40aad0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040aad0(c); return;
}

void F_00411130(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411130: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x411131: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x411133: and esp, 0xfffffff8
  { uint32_t r=esp&0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x411136: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411139: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x41113c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41113d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41113e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x411140: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x411142: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411143: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x411145: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x411149: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x41114c: mov dword ptr [edi + 4], esi
  W32((uint32_t)(edi+0x4u),esi);
  // 0x41114f: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x411152: je 0x4112ec
  if ((fa==fb)) goto L_004112ec;
  // 0x411158: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x41115b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41115c: call 0x662062
  esp-=4; W32(esp,0x411161u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411161: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411164: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x411166: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x411168: jne 0x411189
  if ((fa!=fb)) goto L_00411189;
  // 0x41116a: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x41116d: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41116f: mov dword ptr [edi + 8], esi
  W32((uint32_t)(edi+0x8u),esi);
  // 0x411172: je 0x4112ee
  if ((fa==fb)) goto L_004112ee;
  // 0x411178: mov dword ptr [eax], 0x8007000e
  W32((uint32_t)(eax),0x8007000eu);
  // 0x41117e: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x411180: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x411181: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x411182: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x411183: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x411185: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x411186: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00411189:;
  // 0x411189: cmp dword ptr [edi + 8], esi
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41118c: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x411190: jbe 0x4112ee
  if ((fa<=fb)) goto L_004112ee;
  // 0x411196: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x411199: mov ebx, 0xfffffff8
  ebx=(uint32_t)(0xfffffff8u);
  // 0x41119e: lea esi, [eax + 8]
  esi=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x4111a1: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4111a3: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4111a7: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x4111ab: jmp 0x4111b1
  goto L_004111b1;
L_004111ad:;
  // 0x4111ad: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_004111b1:;
  // 0x4111b1: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4111b3: mov ax, word ptr [esi - 8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xfffffff8u)))&0xffffu);
  // 0x4111b7: add ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4111b9: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4111bb: mov word ptr [ebx], ax
  W16((uint32_t)(ebx),(eax&0xffffu));
  // 0x4111be: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4111c1: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4111c4: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4111c7: ja 0x4112c6
  if ((fa>fb)) goto L_004112c6;
  // 0x4111cd: jmp dword ptr [eax*4 + 0x4112fc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4112fcu)); switch (t) { case 0x4111d4u: goto L_004111d4; case 0x4111deu: goto L_004111de; case 0x4111e8u: goto L_004111e8; case 0x4111f4u: goto L_004111f4; case 0x411200u: goto L_00411200; case 0x41120au: goto L_0041120a; case 0x41121au: goto L_0041121a; case 0x41122au: goto L_0041122a; case 0x4112aeu: goto L_004112ae; case 0x4112bbu: goto L_004112bb; case 0x4112c6u: goto L_004112c6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004111d4:;
  // 0x4111d4: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4111d6: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x4111d9: jmp 0x4112c6
  goto L_004112c6;
L_004111de:;
  // 0x4111de: mov cl, byte ptr [esi]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x4111e0: mov byte ptr [ebx + 8], cl
  W8((uint32_t)(ebx+0x8u),(ecx&0xffu));
  // 0x4111e3: jmp 0x4112c6
  goto L_004112c6;
L_004111e8:;
  // 0x4111e8: mov dx, word ptr [esi]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x4111eb: mov word ptr [ebx + 8], dx
  W16((uint32_t)(ebx+0x8u),(edx&0xffffu));
  // 0x4111ef: jmp 0x4112c6
  goto L_004112c6;
L_004111f4:;
  // 0x4111f4: mov ax, word ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x4111f7: mov word ptr [ebx + 8], ax
  W16((uint32_t)(ebx+0x8u),(eax&0xffffu));
  // 0x4111fb: jmp 0x4112c6
  goto L_004112c6;
L_00411200:;
  // 0x411200: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x411202: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x411205: jmp 0x4112c6
  goto L_004112c6;
L_0041120a:;
  // 0x41120a: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41120c: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x41120f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x411212: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x411215: jmp 0x4112c6
  goto L_004112c6;
L_0041121a:;
  // 0x41121a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41121c: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
  // 0x41121f: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x411222: mov dword ptr [ebx + 0xc], edx
  W32((uint32_t)(ebx+0xcu),edx);
  // 0x411225: jmp 0x4112c6
  goto L_004112c6;
L_0041122a:;
  // 0x41122a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41122c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41122e: jne 0x41123d
  if ((fr!=0)) goto L_0041123d;
  // 0x411230: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x411233: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x411235: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x411238: jmp 0x4112c6
  goto L_004112c6;
L_0041123d:;
  // 0x41123d: movzx eax, word ptr [eax - 2]
  eax=(uint32_t)(R16((uint32_t)(eax+0xfffffffeu)));
  // 0x411241: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x411244: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x411248: shl edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x41124a: lea eax, [edi + 2]
  eax=(uint32_t)((uint32_t)(edi+0x2u));
  // 0x41124d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41124e: call 0x662062
  esp-=4; W32(esp,0x411253u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411253: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411256: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411258: je 0x41128b
  if ((fr==0)) goto L_0041128b;
  // 0x41125a: mov cx, word ptr [esp + 0x1c]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x1cu)))&0xffffu);
  // 0x41125f: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
  // 0x411262: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x411264: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x411266: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x411269: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x41126c: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41126e: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x411271: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x411273: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x411275: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x411277: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41127a: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x41127c: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x411280: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x411282: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x411286: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x411289: jmp 0x4112c6
  goto L_004112c6;
L_0041128b:;
  // 0x41128b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41128f: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x411293: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x411296: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x411299: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41129b: je 0x4112a3
  if ((fr==0)) goto L_004112a3;
  // 0x41129d: mov dword ptr [eax], 0x8007000e
  W32((uint32_t)(eax),0x8007000eu);
L_004112a3:;
  // 0x4112a3: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4112a5: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4112a9: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4112ac: jmp 0x4112c6
  goto L_004112c6;
L_004112ae:;
  // 0x4112ae: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4112b0: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x4112b3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4112b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4112b6: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x4112b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4112b9: jmp 0x4112c6
  goto L_004112c6;
L_004112bb:;
  // 0x4112bb: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4112bd: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x4112c0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4112c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4112c3: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x4112c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_004112c6:;
  // 0x4112c6: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4112ca: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4112cd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4112ce: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4112d1: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4112d3: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4112d7: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x4112db: jb 0x4111ad
  if ((fa<fb)) goto L_004111ad;
  // 0x4112e1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4112e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4112e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4112e5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4112e6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4112e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4112e9: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004112ec:;
  // 0x4112ec: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
L_004112ee:;
  // 0x4112ee: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4112f0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4112f1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4112f2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4112f3: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4112f5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4112f6: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00411340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411340: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x411341: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411342: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x411344: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x411347: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x411349: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41134b: jbe 0x41139a
  if ((fr==0)) goto L_0041139a;
  // 0x41134d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41134e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00411350:;
  // 0x411350: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x411352: movzx ecx, word ptr [eax + edi]
  ecx=(uint32_t)(R16((uint32_t)(eax+edi)));
  // 0x411356: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x411358: sub ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x41135b: je 0x41137b
  if ((fa==fb)) goto L_0041137b;
  // 0x41135d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x41135e: je 0x411370
  if (zf) goto L_00411370;
  // 0x411360: sub ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x411363: jne 0x41138e
  if ((fa!=fb)) goto L_0041138e;
  // 0x411365: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x411368: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41136a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41136b: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x41136eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41136e: jmp 0x41138e
  goto L_0041138e;
L_00411370:;
  // 0x411370: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x411373: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x411375: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411376: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x411379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x411379: jmp 0x41138e
  goto L_0041138e;
L_0041137b:;
  // 0x41137b: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x41137e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411380: je 0x41138e
  if ((fr==0)) goto L_0041138e;
  // 0x411382: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x411385: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411386: call 0x66205d
  esp-=4; W32(esp,0x41138bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41138b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0041138e:;
  // 0x41138e: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x411391: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x411392: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x411395: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x411397: jb 0x411350
  if ((fa<fb)) goto L_00411350;
  // 0x411399: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0041139a:;
  // 0x41139a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x41139c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41139d: call 0x66205d
  esp-=4; W32(esp,0x4113a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4113a2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4113a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4113a6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4113a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004113c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4113c0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4113c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4113c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4113c6: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x4113cb: mov edi, 0x68c8e4
  edi=(uint32_t)(0x68c8e4u);
  // 0x4113d0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4113d2: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4113d4: repe cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; while (ecx) { uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); if (!zf) break; } }
  // 0x4113d6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4113d7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4113d8: jne 0x411403
  if (!zf) goto L_00411403;
  // 0x4113da: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4113de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4113e0: je 0x4113f3
  if ((fr==0)) goto L_004113f3;
  // 0x4113e2: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4113e6: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4113e9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4113ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4113eb: call 0x40a9f0
  esp-=4; W32(esp,0x4113f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040a9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4113f0: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004113f3:;
  // 0x4113f3: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4113f7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4113f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4113fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4113fb: call 0x40a9f0
  esp-=4; W32(esp,0x411400u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040a9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411400: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00411403:;
  // 0x411403: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x411407: jmp 0x40aad0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040aad0(c); return;
}

void F_00411410(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411410: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411411: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x411415: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x411418: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41141a: jne 0x411425
  if ((fr!=0)) goto L_00411425;
  // 0x41141c: mov eax, 0x80040234
  eax=(uint32_t)(0x80040234u);
  // 0x411421: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x411422: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00411425:;
  // 0x411425: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x411427: lea edx, [esi - 0xc]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff4u));
  // 0x41142a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41142b: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x41142eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x41142e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411430: jl 0x41143b
  if ((((fr>>31)&1u))) goto L_0041143b;
  // 0x411432: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x411439: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0041143b:;
  // 0x41143b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41143c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0041142c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41142c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41142d: or al, 0x85
  { uint32_t r=(eax&0xffu)|0x85u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x41142f: sar byte ptr [ecx + ecx - 0x39], 0x46
  { uint32_t n=0x6u, a=R8((uint32_t)(ecx+ecx+0xffffffc7u)), r; { r=(uint32_t)((int32_t)(int8_t)a>>n)&0xffu; cf=(uint32_t)((int32_t)(int8_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx+ecx+0xffffffc7u),r); } }
  // 0x411434: add al, 0
  { uint32_t a=(eax&0xffu), b=0x0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x411436: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x411438: add byte ptr [ebx], dh
  { uint32_t a=R8((uint32_t)(ebx)), b=((edx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx),r); }
  // 0x41143a: rcr byte ptr [esi - 0x3e], 4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x41143au, "rcr n");
  // 0x41143e: add byte ptr [eax + 0x4001b8], dl
  { uint32_t a=R8((uint32_t)(eax+0x4001b8u)), b=(edx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax+0x4001b8u),r); }
  // 0x411444: add dl, 8
  { uint32_t a=(edx&0xffu), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x411447: add byte ptr [eax - 0x6f6f6f70], dl
  { uint32_t a=R8((uint32_t)(eax+0x90909090u)), b=(edx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax+0x90909090u),r); }
  // 0x41144d: nop 
  // 0x41144e: nop 
  // 0x41144f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00411450(c); return;
}

void F_00411440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411440: mov eax, 0x80004001
  eax=(uint32_t)(0x80004001u);
  // 0x411445: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00411450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411450: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x411454: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411456: jne 0x411460
  if ((fr!=0)) goto L_00411460;
  // 0x411458: mov eax, 0x80004003
  eax=(uint32_t)(0x80004003u);
  // 0x41145d: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00411460:;
  // 0x411460: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x411464: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x411467: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411469: je 0x411473
  if ((fr==0)) goto L_00411473;
  // 0x41146b: mov eax, 0x80004004
  eax=(uint32_t)(0x80004004u);
  // 0x411470: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00411473:;
  // 0x411473: mov eax, dword ptr [eax + 0x40]
  eax=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x411476: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x411478: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41147a: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00411480(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411480: fld qword ptr [esp + 8]
  y1=(rt_f64(R64((uint32_t)(esp+0x8u))));
  // 0x411484: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x411485: fmul qword ptr [0x68e500]
  { double v=rt_f64(R64((uint32_t)(0x68e500u))); y1=y1*v; }
  // 0x41148b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41148c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41148d: call 0x662c40
  esp-=4; W32(esp,0x411492u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x411492: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x411496: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x411499: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x41149b: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x41149e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41149f: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x4114a1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4114a2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4114a3: call 0x410780
  esp-=4; W32(esp,0x4114a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00410780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4114a8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4114aa: je 0x4114b7
  if ((fr==0)) goto L_004114b7;
  // 0x4114ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4114ad: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4114ae: mov eax, 0x80040233
  eax=(uint32_t)(0x80040233u);
  // 0x4114b3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4114b4: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004114b7:;
  // 0x4114b7: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4114ba: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4114bc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4114bd: lea edi, [esi - 0xc]
  edi=(uint32_t)((uint32_t)(esi+0xfffffff4u));
  // 0x4114c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4114c1: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x4114c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4114c4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4114c6: jl 0x4114d7
  if ((((fr>>31)&1u))) goto L_004114d7;
  // 0x4114c8: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4114cb: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x4114ce: mov dword ptr [esi + 0x10], ebp
  W32((uint32_t)(esi+0x10u),ebp);
  // 0x4114d1: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4114d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4114d4: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x4114d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_004114d7:;
  // 0x4114d7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4114d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4114d9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4114da: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4114db: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00411640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411640: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x411644: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x411646: jmp dword ptr [eax + 0x28]
  { uint32_t t=R32((uint32_t)(eax+0x28u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_00411650(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411650: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x411654: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x411656: jmp dword ptr [eax + 0x4c]
  { uint32_t t=R32((uint32_t)(eax+0x4cu)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_00411660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411660: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x411664: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x411666: jmp dword ptr [eax + 0x2c]
  { uint32_t t=R32((uint32_t)(eax+0x2cu)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_00411670(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411670: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x411674: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x411676: jmp dword ptr [eax + 0x30]
  { uint32_t t=R32((uint32_t)(eax+0x30u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_004116b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4116b0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4116b2: push 0x688d88
  { uint32_t v=0x688d88u; esp-=4; W32(esp,v); }
  // 0x4116b7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x4116bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4116be: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x4116c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4116c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4116c7: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4116c9: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x4116cd: lea ecx, [esi + 0xc]
  ecx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x4116d0: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4116d8: call 0x40f610
  esp-=4; W32(esp,0x4116ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4116dd: lea eax, [esi - 4]
  eax=(uint32_t)((uint32_t)(esi+0xfffffffcu));
  // 0x4116e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4116e2: mov dword ptr [esp + 0x10], 0xffffffff
  W32((uint32_t)(esp+0x10u),0xffffffffu);
  // 0x4116ea: je 0x4116f5
  if ((fr==0)) goto L_004116f5;
  // 0x4116ec: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4116ee: je 0x4116f5
  if ((fr==0)) goto L_004116f5;
  // 0x4116f0: lea ecx, [esi + 4]
  ecx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x4116f3: jmp 0x4116f7
  goto L_004116f7;
L_004116f5:;
  // 0x4116f5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004116f7:;
  // 0x4116f7: call 0x40a960
  esp-=4; W32(esp,0x4116fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040a960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4116fc: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x411700: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x411701: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x411708: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41170b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00411750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411750: lea eax, [ecx - 8]
  eax=(uint32_t)((uint32_t)(ecx+0xfffffff8u));
  // 0x411753: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411755: je 0x411762
  if ((fr==0)) goto L_00411762;
  // 0x411757: lea eax, [ecx - 4]
  eax=(uint32_t)((uint32_t)(ecx+0xfffffffcu));
  // 0x41175a: lea ecx, [eax + 4]
  ecx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x41175d: jmp 0x4116b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004116b0(c); return;
L_00411762:;
  // 0x411762: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x411764: lea ecx, [eax + 4]
  ecx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x411767: jmp 0x4116b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004116b0(c); return;
}

void F_00411770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411770: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411771: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x411775: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x411777: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411778: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41177c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41177e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41177f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x411781: call dword ptr [eax + 0x50]
  { uint32_t t=R32((uint32_t)(eax+0x50u)); esp-=4; W32(esp,0x411784u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x411784: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411786: jl 0x41178f
  if ((((fr>>31)&1u))) goto L_0041178f;
  // 0x411788: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x411789: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41178b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41178c: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0041178f:;
  // 0x41178f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411790: push 0x411670
  { uint32_t v=0x411670u; esp-=4; W32(esp,v); }
  // 0x411795: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x411797: call 0x40ff00
  esp-=4; W32(esp,0x41179cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ff00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41179c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x41179d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41179e: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004117b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4117b0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4117b4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4117b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4117b9: push 0x411660
  { uint32_t v=0x411660u; esp-=4; W32(esp,v); }
  // 0x4117be: call 0x40ff00
  esp-=4; W32(esp,0x4117c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ff00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4117c3: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004117d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4117d0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4117d4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4117d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4117d9: push 0x411640
  { uint32_t v=0x411640u; esp-=4; W32(esp,v); }
  // 0x4117de: call 0x40ff00
  esp-=4; W32(esp,0x4117e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ff00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4117e3: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004117f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4117f0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4117f4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4117f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4117f9: push 0x411650
  { uint32_t v=0x411650u; esp-=4; W32(esp,v); }
  // 0x4117fe: call 0x40ff00
  esp-=4; W32(esp,0x411803u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040ff00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411803: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004118b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4118b0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4118b2: push 0x688dbe
  { uint32_t v=0x688dbeu; esp-=4; W32(esp,v); }
  // 0x4118b7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x4118bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4118be: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x4118c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4118c6: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4118ca: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4118cb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4118cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4118cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4118ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4118cf: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4118d1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4118d3: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x4118d7: call 0x40aaa0
  esp-=4; W32(esp,0x4118dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0040aaa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4118dc: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4118e0: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4118e4: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4118e8: mov ebx, dword ptr [esp + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4118ec: mov dword ptr [esi + 0x10], ecx
  W32((uint32_t)(esi+0x10u),ecx);
  // 0x4118ef: mov cx, word ptr [esp + 0x44]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x44u)))&0xffffu);
  // 0x4118f4: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x4118f7: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4118fb: mov word ptr [esi + 0x28], cx
  W16((uint32_t)(esi+0x28u),(ecx&0xffffu));
  // 0x4118ff: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x411903: mov dword ptr [esi + 0x24], eax
  W32((uint32_t)(esi+0x24u),eax);
  // 0x411906: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x41190a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41190b: mov dword ptr [esi + 0x2c], edx
  W32((uint32_t)(esi+0x2cu),edx);
  // 0x41190e: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x411912: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x411915: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x411919: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41191a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41191b: lea ecx, [esi + 0x34]
  ecx=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x41191e: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x411926: mov dword ptr [esi], 0x68e524
  W32((uint32_t)(esi),0x68e524u);
  // 0x41192c: mov dword ptr [esi + 0xc], 0x68e508
  W32((uint32_t)(esi+0xcu),0x68e508u);
  // 0x411933: mov dword ptr [esi + 0x20], ebx
  W32((uint32_t)(esi+0x20u),ebx);
  // 0x411936: call 0x411130
  esp-=4; W32(esp,0x41193bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00411130(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41193b: lea edi, [esi + 0x48]
  edi=(uint32_t)((uint32_t)(esi+0x48u));
  // 0x41193e: mov dword ptr [edi], 0
  W32((uint32_t)(edi),0x0u);
  // 0x411944: fld qword ptr [esp + 0x34]
  y1=(rt_f64(R64((uint32_t)(esp+0x34u))));
  // 0x411948: fmul qword ptr [0x68e500]
  { double v=rt_f64(R64((uint32_t)(0x68e500u))); y1=y1*v; }
  // 0x41194e: mov byte ptr [esp + 0x1c], 2
  W8((uint32_t)(esp+0x1cu),0x2u);
  // 0x411953: mov dword ptr [esi + 0x4c], 0x80004004
  W32((uint32_t)(esi+0x4cu),0x80004004u);
  // 0x41195a: call 0x662c40
  esp-=4; W32(esp,0x41195fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41195f: mov ecx, dword ptr [esi + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x411962: lea ebp, [esp + 0x28]
  ebp=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x411966: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x411967: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x41196a: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x41196d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41196e: mov dword ptr [esi + 0x1c], edx
  W32((uint32_t)(esi+0x1cu),edx);
  // 0x411971: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x411973: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411974: call dword ptr [edx]
  { uint32_t t=R32((uint32_t)(edx)); esp-=4; W32(esp,0x411976u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x411976: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411978: jl 0x4119cb
  if ((((fr>>31)&1u))) goto L_004119cb;
  // 0x41197a: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x41197e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x411980: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411981: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x411984u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x411984: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x411988: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411989: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41198b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x41198d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x41198e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41198f: call 0x40f640
  esp-=4; W32(esp,0x411994u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0040f640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x411994: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411996: jl 0x4119cb
  if ((((fr>>31)&1u))) goto L_004119cb;
  // 0x411998: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x41199c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x41199e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41199f: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x4119a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4119a2: cmp word ptr [esp + 0x44], 4
  { uint32_t a=R16((uint32_t)(esp+0x44u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4119a8: jne 0x4119bd
  if ((fa!=fb)) goto L_004119bd;
  // 0x4119aa: lea eax, [esi + 0x44]
  eax=(uint32_t)((uint32_t)(esi+0x44u));
  // 0x4119ad: mov dword ptr [esi + 0x40], 1
  W32((uint32_t)(esi+0x40u),0x1u);
  // 0x4119b4: mov dword ptr [eax], 0xfffffffd
  W32((uint32_t)(eax),0xfffffffdu);
  // 0x4119ba: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
L_004119bd:;
  // 0x4119bd: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4119c1: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4119c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4119c4: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x4119c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4119c7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4119c9: jge 0x4119d1
  if ((!((fr>>31)&1u))) goto L_004119d1;
L_004119cb:;
  // 0x4119cb: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4119cf: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_004119d1:;
  // 0x4119d1: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4119d5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4119d6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4119d8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4119d9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4119da: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4119db: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x4119e2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4119e5: ret 0x38
  esp+=60u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004119f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4119f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4119f4: mov eax, dword ptr [eax - 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x4119f7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4119f9: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4119fd: jmp dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_00411a00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411a00: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x411a04: mov eax, dword ptr [eax - 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x411a07: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x411a09: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x411a0d: jmp dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_00411a10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411a10: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x411a14: mov eax, dword ptr [eax - 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0xfffffff8u)));
  // 0x411a17: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x411a19: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x411a1d: jmp dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_00411a20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411a20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411a21: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x411a23: call 0x411a40
  esp-=4; W32(esp,0x411a28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00411a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411a28: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x411a2d: je 0x411a38
  if ((fr==0)) goto L_00411a38;
  // 0x411a2f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411a30: call 0x66205d
  esp-=4; W32(esp,0x411a35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411a35: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00411a38:;
  // 0x411a38: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x411a3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x411a3b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00411a40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411a40: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x411a42: push 0x688de3
  { uint32_t v=0x688de3u; esp-=4; W32(esp,v); }
  // 0x411a47: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x411a4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411a4e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x411a55: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411a56: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411a57: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x411a59: mov dword ptr [esp + 4], esi
  W32((uint32_t)(esp+0x4u),esi);
  // 0x411a5d: lea ecx, [esi + 0x48]
  ecx=(uint32_t)((uint32_t)(esi+0x48u));
  // 0x411a60: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x411a68: call 0x40f610
  esp-=4; W32(esp,0x411a6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411a6d: lea ecx, [esi + 0x34]
  ecx=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x411a70: mov byte ptr [esp + 0x10], 0
  W8((uint32_t)(esp+0x10u),0x0u);
  // 0x411a75: call 0x411340
  esp-=4; W32(esp,0x411a7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00411340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411a7a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411a7c: mov dword ptr [esp + 0x10], 0xffffffff
  W32((uint32_t)(esp+0x10u),0xffffffffu);
  // 0x411a84: je 0x411a8b
  if ((fr==0)) goto L_00411a8b;
  // 0x411a86: lea ecx, [esi + 4]
  ecx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x411a89: jmp 0x411a8d
  goto L_00411a8d;
L_00411a8b:;
  // 0x411a8b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00411a8d:;
  // 0x411a8d: call 0x40a960
  esp-=4; W32(esp,0x411a92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040a960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411a92: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x411a96: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x411a97: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x411a9e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411aa1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00411ab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411ab0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x411ab2: push 0x688e11
  { uint32_t v=0x688e11u; esp-=4; W32(esp,v); }
  // 0x411ab7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x411abd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411abe: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x411ac5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411ac6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411ac7: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x411ac9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411aca: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x411acd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411ace: mov dword ptr [esp + 0xc], esi
  W32((uint32_t)(esp+0xcu),esi);
  // 0x411ad2: call dword ptr [0x68a108]
  esp-=4; W32(esp,0x411ad8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InitializeCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411ad8: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x411ada: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x411add: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411ade: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x411ae2: call 0x40efd0
  esp-=4; W32(esp,0x411ae7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040efd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411ae7: lea ecx, [esi + 0x38]
  ecx=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x411aea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411aeb: mov byte ptr [esp + 0x18], 1
  W8((uint32_t)(esp+0x18u),0x1u);
  // 0x411af0: call 0x40efd0
  esp-=4; W32(esp,0x411af5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040efd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411af5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x411af7: lea ecx, [esi + 0x50]
  ecx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x411afa: mov byte ptr [esp + 0x18], 2
  W8((uint32_t)(esp+0x18u),0x2u);
  // 0x411aff: call 0x40dd60
  esp-=4; W32(esp,0x411b04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dd60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411b04: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x411b08: mov dword ptr [esi + 0x54], edi
  W32((uint32_t)(esi+0x54u),edi);
  // 0x411b0b: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
  // 0x411b0e: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x411b11: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x411b14: mov dword ptr [esi + 0x64], edi
  W32((uint32_t)(esi+0x64u),edi);
  // 0x411b17: mov dword ptr [esi + 0x68], edi
  W32((uint32_t)(esi+0x68u),edi);
  // 0x411b1a: mov dword ptr [esi + 0x6c], edi
  W32((uint32_t)(esi+0x6cu),edi);
  // 0x411b1d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x411b1e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x411b20: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x411b21: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x411b28: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411b2b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00411b30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411b30: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x411b32: push 0x688e4c
  { uint32_t v=0x688e4cu; esp-=4; W32(esp,v); }
  // 0x411b37: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x411b3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411b3e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x411b45: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411b48: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x411b49: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411b4a: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x411b4c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411b4d: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x411b51: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x411b54: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411b56: lea ebp, [esi + 0x20]
  ebp=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x411b59: mov dword ptr [esp + 0x1c], 3
  W32((uint32_t)(esp+0x1cu),0x3u);
  // 0x411b61: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x411b65: je 0x411b85
  if ((fr==0)) goto L_00411b85;
L_00411b67:;
  // 0x411b67: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x411b6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411b6c: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x411b6e: call 0x40f030
  esp-=4; W32(esp,0x411b73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411b73: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x411b76: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x411b79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411b7a: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x411b7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x411b7d: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x411b81: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411b83: jne 0x411b67
  if ((fr!=0)) goto L_00411b67;
L_00411b85:;
  // 0x411b85: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x411b87: call 0x40eff0
  esp-=4; W32(esp,0x411b8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040eff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411b8c: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x411b8f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411b91: lea edi, [esi + 0x38]
  edi=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x411b94: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x411b98: je 0x411bbe
  if ((fr==0)) goto L_00411bbe;
  // 0x411b9a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00411ba0:;
  // 0x411ba0: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x411ba4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x411ba5: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x411ba7: call 0x40f030
  esp-=4; W32(esp,0x411bacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411bac: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x411baf: add eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x411bb2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411bb3: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x411bb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x411bb6: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x411bba: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411bbc: jne 0x411ba0
  if ((fr!=0)) goto L_00411ba0;
L_00411bbe:;
  // 0x411bbe: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x411bc0: call 0x40eff0
  esp-=4; W32(esp,0x411bc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040eff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411bc5: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x411bc8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411bca: je 0x411bea
  if ((fr==0)) goto L_00411bea;
  // 0x411bcc: mov ecx, dword ptr [esi + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x411bcf: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411bd1: je 0x411be1
  if ((fr==0)) goto L_00411be1;
  // 0x411bd3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x411bd5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411bd6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411bd7: call dword ptr [edx + 0x18]
  { uint32_t t=R32((uint32_t)(edx+0x18u)); esp-=4; W32(esp,0x411bdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x411bda: mov dword ptr [esi + 0x54], 0
  W32((uint32_t)(esi+0x54u),0x0u);
L_00411be1:;
  // 0x411be1: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x411be4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x411be6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411be7: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x411beau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00411bea:;
  // 0x411bea: lea ecx, [esi + 0x50]
  ecx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x411bed: mov byte ptr [esp + 0x1c], 2
  W8((uint32_t)(esp+0x1cu),0x2u);
  // 0x411bf2: call 0x40dd80
  esp-=4; W32(esp,0x411bf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040dd80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411bf7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x411bf9: mov byte ptr [esp + 0x1c], 1
  W8((uint32_t)(esp+0x1cu),0x1u);
  // 0x411bfe: call 0x40f580
  esp-=4; W32(esp,0x411c03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411c03: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x411c05: mov byte ptr [esp + 0x1c], 0
  W8((uint32_t)(esp+0x1cu),0x0u);
  // 0x411c0a: call 0x40f580
  esp-=4; W32(esp,0x411c0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411c0f: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x411c12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411c13: call dword ptr [0x68a10c]
  esp-=4; W32(esp,0x411c19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_DeleteCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411c19: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x411c1d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x411c1e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x411c1f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x411c20: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x411c27: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411c2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00411c30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411c30: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x411c32: push 0x688e73
  { uint32_t v=0x688e73u; esp-=4; W32(esp,v); }
  // 0x411c37: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x411c3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411c3e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x411c45: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411c48: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x411c49: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411c4a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411c4b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x411c4d: lea edi, [esi + 8]
  edi=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x411c50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411c51: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x411c55: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x411c5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411c5b: mov ebx, dword ptr [esp + 0x24]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x411c5f: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x411c61: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x411c69: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x411c71: mov dword ptr [ebx], 0
  W32((uint32_t)(ebx),0x0u);
  // 0x411c77: call 0x662062
  esp-=4; W32(esp,0x411c7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411c7c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411c7f: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x411c83: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411c85: mov byte ptr [esp + 0x1c], 1
  W8((uint32_t)(esp+0x1cu),0x1u);
  // 0x411c8a: je 0x411cd6
  if ((fr==0)) goto L_00411cd6;
  // 0x411c8c: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x411c90: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x411c94: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411c95: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x411c99: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x411c9a: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x411c9e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411c9f: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x411ca3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x411ca4: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x411ca8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411ca9: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x411cad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x411cae: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x411cb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411cb3: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x411cb7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x411cb8: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x411cbc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411cbd: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x411cc1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x411cc2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411cc3: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x411cc7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x411cc8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x411cca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411ccb: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x411ccd: call 0x4118b0
  esp-=4; W32(esp,0x411cd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004118b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411cd2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411cd4: jne 0x411cdd
  if ((fr!=0)) goto L_00411cdd;
L_00411cd6:;
  // 0x411cd6: mov esi, 0x8007000e
  esi=(uint32_t)(0x8007000eu);
  // 0x411cdb: jmp 0x411ce3
  goto L_00411ce3;
L_00411cdd:;
  // 0x411cdd: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x411ce1: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
L_00411ce3:;
  // 0x411ce3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411ce4: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x411ceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411cea: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x411cee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x411cef: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x411cf1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x411cf2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x411cf3: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x411cfa: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411cfd: ret 0x30
  esp+=52u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00411d00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411d00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411d01: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x411d03: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x411d06: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411d08: je 0x411dc5
  if ((fr==0)) goto L_00411dc5;
  // 0x411d0e: mov eax, dword ptr [esi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x411d11: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x411d12: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x411d13: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411d14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411d15: call dword ptr [0x68a138]
  esp-=4; W32(esp,0x411d1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ResetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411d1b: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x411d1e: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x411d20: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x411d22: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411d24: jle 0x411d38
  if (((fr==0||((fr>>31)&1u)))) goto L_00411d38;
  // 0x411d26: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x411d29: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x411d2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411d2d: call 0x40f050
  esp-=4; W32(esp,0x411d32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411d32: mov edi, dword ptr [eax + 0x18]
  edi=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x411d35: mov ebx, dword ptr [eax + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
L_00411d38:;
  // 0x411d38: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x411d3b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411d3d: je 0x411d76
  if ((fr==0)) goto L_00411d76;
  // 0x411d3f: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x411d42: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411d44: jle 0x411d76
  if (((fr==0||((fr>>31)&1u)))) goto L_00411d76;
  // 0x411d46: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x411d49: lea ecx, [esi + 0x38]
  ecx=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x411d4c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411d4d: call 0x40f050
  esp-=4; W32(esp,0x411d52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411d52: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x411d55: mov ebp, dword ptr [esi + 0x68]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x68u)));
  // 0x411d58: mov edx, dword ptr [esi + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x411d5b: mov eax, dword ptr [eax + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x411d5e: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x411d60: adc eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x411d62: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x411d64: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x411d66: je 0x411d72
  if ((fr==0)) goto L_00411d72;
  // 0x411d68: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x411d6a: jg 0x411d76
  if (((int32_t)fa>(int32_t)fb)) goto L_00411d76;
  // 0x411d6c: jl 0x411d72
  if (((int32_t)fa<(int32_t)fb)) goto L_00411d72;
  // 0x411d6e: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x411d70: jae 0x411d76
  if ((fa>=fb)) goto L_00411d76;
L_00411d72:;
  // 0x411d72: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x411d74: mov ebx, eax
  ebx=(uint32_t)(eax);
L_00411d76:;
  // 0x411d76: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411d78: jl 0x411dc2
  if ((((fr>>31)&1u))) goto L_00411dc2;
  // 0x411d7a: jg 0x411d80
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00411d80;
  // 0x411d7c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411d7e: jbe 0x411dc2
  if ((fr==0)) goto L_00411dc2;
L_00411d80:;
  // 0x411d80: cmp edi, dword ptr [esi + 0x58]
  { uint32_t a=edi, b=R32((uint32_t)(esi+0x58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x411d83: jne 0x411d8a
  if ((fa!=fb)) goto L_00411d8a;
  // 0x411d85: cmp ebx, dword ptr [esi + 0x5c]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x5cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x411d88: je 0x411dc2
  if ((fa==fb)) goto L_00411dc2;
L_00411d8a:;
  // 0x411d8a: mov ecx, dword ptr [esi + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x411d8d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411d8f: lea ebp, [esi + 0x54]
  ebp=(uint32_t)((uint32_t)(esi+0x54u));
  // 0x411d92: je 0x411da8
  if ((fr==0)) goto L_00411da8;
  // 0x411d94: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x411d97: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x411d99: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411d9a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411d9b: call dword ptr [edx + 0x18]
  { uint32_t t=R32((uint32_t)(edx+0x18u)); esp-=4; W32(esp,0x411d9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x411d9e: mov eax, dword ptr [esi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x411da1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411da2: call dword ptr [0x68a138]
  esp-=4; W32(esp,0x411da8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ResetEvent(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00411da8:;
  // 0x411da8: mov edx, dword ptr [esi + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x411dab: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x411dae: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x411db0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x411db1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x411db2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x411db4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x411db6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x411db7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411db8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411db9: call dword ptr [ecx + 0x10]
  { uint32_t t=R32((uint32_t)(ecx+0x10u)); esp-=4; W32(esp,0x411dbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x411dbc: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
  // 0x411dbf: mov dword ptr [esi + 0x5c], ebx
  W32((uint32_t)(esi+0x5cu),ebx);
L_00411dc2:;
  // 0x411dc2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x411dc3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x411dc4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00411dc5:;
  // 0x411dc5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x411dc6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00411dd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411dd0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x411dd2: push 0x688e88
  { uint32_t v=0x688e88u; esp-=4; W32(esp,v); }
  // 0x411dd7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x411ddd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411dde: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x411de5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411de6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411de7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411de8: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x411dea: lea edi, [esi + 8]
  edi=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x411ded: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411dee: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x411df2: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x411df8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411df8: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x411dfc: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x411e00: mov dword ptr [esi + 0x6c], ecx
  W32((uint32_t)(esi+0x6cu),ecx);
  // 0x411e03: mov dword ptr [esi + 0x68], eax
  W32((uint32_t)(esi+0x68u),eax);
  // 0x411e06: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x411e08: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x411e10: mov dword ptr [esi + 0x64], 1
  W32((uint32_t)(esi+0x64u),0x1u);
  // 0x411e17: call 0x411d00
  esp-=4; W32(esp,0x411e1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00411d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411e1c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411e1d: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x411e23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411e23: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x411e27: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x411e28: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x411e2a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x411e2b: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x411e32: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411e35: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00411e40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411e40: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x411e42: push 0x688ea8
  { uint32_t v=0x688ea8u; esp-=4; W32(esp,v); }
  // 0x411e47: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x411e4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411e4e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x411e55: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411e56: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411e57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411e58: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x411e5a: lea edi, [esi + 8]
  edi=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x411e5d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411e5e: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x411e62: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x411e68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411e68: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x411e6a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x411e6c: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x411e70: mov dword ptr [esi + 0x64], eax
  W32((uint32_t)(esi+0x64u),eax);
  // 0x411e73: call 0x411d00
  esp-=4; W32(esp,0x411e78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00411d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411e78: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411e79: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x411e7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411e7f: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x411e83: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x411e84: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x411e86: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x411e87: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x411e8e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411e91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00411ea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411ea0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x411ea2: push 0x688ec8
  { uint32_t v=0x688ec8u; esp-=4; W32(esp,v); }
  // 0x411ea7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x411ead: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411eae: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x411eb5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411eb6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x411eb7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x411eb8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411eb9: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x411ebb: lea ebx, [esi + 8]
  ebx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x411ebe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411ebf: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
L_00411ec3:;
  // 0x411ec3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x411ec4: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x411ecau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411eca: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x411ecd: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x411ecf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411ed1: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x411ed9: jle 0x411ee9
  if (((fr==0||((fr>>31)&1u)))) goto L_00411ee9;
  // 0x411edb: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x411ede: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x411ee1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411ee2: call 0x40f050
  esp-=4; W32(esp,0x411ee7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411ee7: mov edi, eax
  edi=(uint32_t)(eax);
L_00411ee9:;
  // 0x411ee9: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x411eec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411eee: je 0x411f2b
  if ((fr==0)) goto L_00411f2b;
  // 0x411ef0: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x411ef3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411ef5: jle 0x411f2b
  if (((fr==0||((fr>>31)&1u)))) goto L_00411f2b;
  // 0x411ef7: mov eax, dword ptr [esi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x411efa: lea ecx, [esi + 0x38]
  ecx=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x411efd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411efe: call 0x40f050
  esp-=4; W32(esp,0x411f03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411f03: mov ebx, dword ptr [eax + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x411f06: mov ecx, dword ptr [esi + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x68u)));
  // 0x411f09: mov ebp, dword ptr [eax + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x411f0c: mov edx, dword ptr [esi + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x6cu)));
  // 0x411f0f: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x411f11: adc edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x411f13: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411f15: je 0x411f25
  if ((fr==0)) goto L_00411f25;
  // 0x411f17: cmp edx, dword ptr [edi + 0x1c]
  { uint32_t a=edx, b=R32((uint32_t)(edi+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x411f1a: mov ebx, dword ptr [edi + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x411f1d: jg 0x411f27
  if (((int32_t)fa>(int32_t)fb)) goto L_00411f27;
  // 0x411f1f: jl 0x411f25
  if (((int32_t)fa<(int32_t)fb)) goto L_00411f25;
  // 0x411f21: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x411f23: jae 0x411f27
  if ((fa>=fb)) goto L_00411f27;
L_00411f25:;
  // 0x411f25: mov edi, eax
  edi=(uint32_t)(eax);
L_00411f27:;
  // 0x411f27: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_00411f2b:;
  // 0x411f2b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411f2d: je 0x411f46
  if ((fr==0)) goto L_00411f46;
  // 0x411f2f: mov eax, dword ptr [edi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x411f32: mov edx, dword ptr [edi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x411f35: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x411f38: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411f39: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x411f3a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411f3b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x411f3d: call 0x410780
  esp-=4; W32(esp,0x411f42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00410780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411f42: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411f44: jne 0x411f86
  if ((fr!=0)) goto L_00411f86;
L_00411f46:;
  // 0x411f46: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x411f47: mov dword ptr [esp + 0x20], 0xffffffff
  W32((uint32_t)(esp+0x20u),0xffffffffu);
  // 0x411f4f: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x411f55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411f55: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x411f59: mov eax, dword ptr [esi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x411f5c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x411f5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411f5e: call dword ptr [0x68a0f8]
  esp-=4; W32(esp,0x411f64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_WaitForSingleObject(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411f64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411f66: je 0x411ec3
  if ((fr==0)) goto L_00411ec3;
  // 0x411f6c: mov eax, 0x80004004
  eax=(uint32_t)(0x80004004u);
L_00411f71:;
  // 0x411f71: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x411f75: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x411f76: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x411f77: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x411f78: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x411f79: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x411f80: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411f83: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00411f86:;
  // 0x411f86: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x411f89: lea eax, [edi + 0xc]
  eax=(uint32_t)((uint32_t)(edi+0xcu));
  // 0x411f8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411f8d: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x411f90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x411f90: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x411f94: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x411f95: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x411f97: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x411f9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411f9d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x411f9f: jmp 0x411f71
  goto L_00411f71;
}

void F_00411fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x411fb0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x411fb2: push 0x688ee8
  { uint32_t v=0x688ee8u; esp-=4; W32(esp,v); }
  // 0x411fb7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x411fbd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411fbe: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x411fc5: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x411fc8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x411fc9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x411fca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x411fcb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x411fcc: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x411fce: lea ebp, [edi + 8]
  ebp=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x411fd1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x411fd2: mov dword ptr [esp + 0x14], ebp
  W32((uint32_t)(esp+0x14u),ebp);
  // 0x411fd6: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x411fdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411fdc: mov eax, dword ptr [edi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(edi+0x40u)));
  // 0x411fdf: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x411fe1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x411fe3: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x411fe5: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x411fe9: jle 0x411ff9
  if (((int32_t)fa<=(int32_t)fb)) goto L_00411ff9;
  // 0x411feb: mov eax, dword ptr [edi + 0x38]
  eax=(uint32_t)(R32((uint32_t)(edi+0x38u)));
  // 0x411fee: lea ecx, [edi + 0x38]
  ecx=(uint32_t)((uint32_t)(edi+0x38u));
  // 0x411ff1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x411ff2: call 0x40f050
  esp-=4; W32(esp,0x411ff7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x411ff7: mov ebx, eax
  ebx=(uint32_t)(eax);
L_00411ff9:;
  // 0x411ff9: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x411ffc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x411ffe: jle 0x41206d
  if (((fr==0||((fr>>31)&1u)))) goto L_0041206d;
  // 0x412000: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x412003: lea ecx, [edi + 0x20]
  ecx=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x412006: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412007: call 0x40f050
  esp-=4; W32(esp,0x41200cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41200c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x41200e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412010: je 0x41206d
  if ((fr==0)) goto L_0041206d;
  // 0x412012: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x412015: mov ebp, dword ptr [esi + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x412018: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x41201c: mov eax, dword ptr [edi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(edi+0x60u)));
  // 0x41201f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412021: je 0x412069
  if ((fr==0)) goto L_00412069;
  // 0x412023: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x412025: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x412029: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x41202a: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x41202e: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x412032: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x412034: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412035: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x412038u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x412038: cmp ebp, dword ptr [esp + 0x18]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41203c: jg 0x412069
  if (((int32_t)fa>(int32_t)fb)) goto L_00412069;
  // 0x41203e: jl 0x41204a
  if (((int32_t)fa<(int32_t)fb)) goto L_0041204a;
  // 0x412040: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x412044: cmp eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412048: ja 0x412069
  if ((fa>fb)) goto L_00412069;
L_0041204a:;
  // 0x41204a: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x41204d: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x412050: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412051: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x412054u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x412054: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x412058: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x41205c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41205d: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x41205f: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x412065u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412065: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x412067: jmp 0x4120e6
  goto L_004120e6;
L_00412069:;
  // 0x412069: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_0041206d:;
  // 0x41206d: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41206f: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x412073: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x412077: je 0x4120a4
  if ((fr==0)) goto L_004120a4;
  // 0x412079: mov eax, dword ptr [ebx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x41207c: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41207e: jg 0x4120a4
  if (((int32_t)fa>(int32_t)fb)) goto L_004120a4;
  // 0x412080: jl 0x412089
  if (((int32_t)fa<(int32_t)fb)) goto L_00412089;
  // 0x412082: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x412085: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412087: ja 0x4120a4
  if ((fa>fb)) goto L_004120a4;
L_00412089:;
  // 0x412089: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x41208c: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x41208f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412090: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x412093u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x412093: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x412097: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x412098: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x41209a: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x4120a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4120a0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4120a2: jmp 0x4120e6
  goto L_004120e6;
L_004120a4:;
  // 0x4120a4: mov eax, dword ptr [edi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(edi+0x64u)));
  // 0x4120a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4120a9: je 0x4120da
  if ((fr==0)) goto L_004120da;
  // 0x4120ab: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4120ad: je 0x4120da
  if ((fr==0)) goto L_004120da;
  // 0x4120af: mov eax, dword ptr [edi + 0x68]
  eax=(uint32_t)(R32((uint32_t)(edi+0x68u)));
  // 0x4120b2: mov edi, dword ptr [edi + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(edi+0x6cu)));
  // 0x4120b5: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4120b7: adc edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4120b9: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4120bc: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4120be: jg 0x4120da
  if (((int32_t)fa>(int32_t)fb)) goto L_004120da;
  // 0x4120c0: jl 0x4120c9
  if (((int32_t)fa<(int32_t)fb)) goto L_004120c9;
  // 0x4120c2: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x4120c5: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4120c7: ja 0x4120da
  if ((fa>fb)) goto L_004120da;
L_004120c9:;
  // 0x4120c9: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4120cd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4120ce: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x4120d0: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x4120d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4120d6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4120d8: jmp 0x4120e6
  goto L_004120e6;
L_004120da:;
  // 0x4120da: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4120db: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x4120e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4120e1: mov eax, 0x80040216
  eax=(uint32_t)(0x80040216u);
L_004120e6:;
  // 0x4120e6: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4120ea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4120eb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4120ec: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4120ed: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4120ee: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x4120f5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4120f8: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412120: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x412124: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x412125: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x412127: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x41212b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41212c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41212d: lea ecx, [esi + 4]
  ecx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x412130: call 0x40aaa0
  esp-=4; W32(esp,0x412135u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040aaa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412135: mov dword ptr [esi + 0x10], 0
  W32((uint32_t)(esi+0x10u),0x0u);
  // 0x41213c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x41213e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41213f: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412150(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412150: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x412154: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x412155: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x412156: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x412158: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41215c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41215d: lea edi, [esi + 4]
  edi=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x412160: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x412161: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x412163: call 0x412120
  esp-=4; W32(esp,0x412168u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412168: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x41216c: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x41216f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412171: mov dword ptr [esi], 0x68e590
  W32((uint32_t)(esi),0x68e590u);
  // 0x412177: mov dword ptr [edi], 0x68e548
  W32((uint32_t)(edi),0x68e548u);
  // 0x41217d: mov dword ptr [esi + 8], 0x68e534
  W32((uint32_t)(esi+0x8u),0x68e534u);
  // 0x412184: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x412186: jne 0x412192
  if ((fr!=0)) goto L_00412192;
  // 0x412188: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x41218c: mov dword ptr [edx], 0x80004003
  W32((uint32_t)(edx),0x80004003u);
L_00412192:;
  // 0x412192: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x412193: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x412194: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004121a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4121a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4121a4: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4121a7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4121a9: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4121ad: jmp dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_004121b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4121b0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4121b4: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4121b7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4121b9: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4121bd: jmp dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_004121c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4121c0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4121c4: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4121c7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4121c9: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4121cd: jmp dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; }
}

void F_004121d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4121d0: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x4121d5: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004121e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4121e0: sub dword ptr [esp + 4], 4
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x4u),r); }
  // 0x4121e5: jmp 0x4121a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004121a0(c); return;
}

void F_004121f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4121f0: sub dword ptr [esp + 4], 4
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x4u),r); }
  // 0x4121f5: jmp 0x4121b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004121b0(c); return;
}

void F_00412200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412200: sub dword ptr [esp + 4], 4
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x4u),r); }
  // 0x412205: jmp 0x4121c0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004121c0(c); return;
}

void F_00412210(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412210: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x412211: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x412213: call 0x411750
  esp-=4; W32(esp,0x412218u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00411750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412218: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x41221d: lea eax, [esi - 8]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff8u));
  // 0x412220: je 0x41222e
  if ((fr==0)) goto L_0041222e;
  // 0x412222: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412223: call 0x66205d
  esp-=4; W32(esp,0x412228u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412228: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41222b: lea eax, [esi - 8]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff8u));
L_0041222e:;
  // 0x41222e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x41222f: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00412240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x412240: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x412244: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x412248: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x412249: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41224a: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x41224e: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x412250: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x412254: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x412255: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x412256: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412257: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412259: call 0x412150
  esp-=4; W32(esp,0x41225eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00412150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41225e: lea ecx, [esi + 0x1c]
  ecx=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x412261: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x412262: mov dword ptr [esi], 0x68e640
  W32((uint32_t)(esi),0x68e640u);
  // 0x412268: mov dword ptr [esi + 4], 0x68e5f8
  W32((uint32_t)(esi+0x4u),0x68e5f8u);
  // 0x41226f: mov dword ptr [esi + 8], 0x68e5e4
  W32((uint32_t)(esi+0x8u),0x68e5e4u);
  // 0x412276: call dword ptr [0x68a108]
  esp-=4; W32(esp,0x41227cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_InitializeCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41227c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41227e: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x412281: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x412284: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x412287: mov dword ptr [esi + 0x44], eax
  W32((uint32_t)(esi+0x44u),eax);
  // 0x41228a: mov dword ptr [esi + 0x48], 1
  W32((uint32_t)(esi+0x48u),0x1u);
  // 0x412291: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x412293: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x412294: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004122a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4122a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4122a1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4122a3: call 0x4122d0
  esp-=4; W32(esp,0x4122a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004122d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4122a8: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4122ad: lea eax, [esi - 8]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff8u));
  // 0x4122b0: je 0x4122be
  if ((fr==0)) goto L_004122be;
  // 0x4122b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4122b3: call 0x66205d
  esp-=4; W32(esp,0x4122b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4122b8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4122bb: lea eax, [esi - 8]
  eax=(uint32_t)((uint32_t)(esi+0xfffffff8u));
L_004122be:;
  // 0x4122be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4122bf: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004122d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4122d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4122d1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4122d3: lea eax, [esi + 0x14]
  eax=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x4122d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4122d7: call dword ptr [0x68a10c]
  esp-=4; W32(esp,0x4122ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_DeleteCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4122dd: lea ecx, [esi - 8]
  ecx=(uint32_t)((uint32_t)(esi+0xfffffff8u));
  // 0x4122e0: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4122e2: je 0x4122f0
  if ((fr==0)) goto L_004122f0;
  // 0x4122e4: lea eax, [esi - 4]
  eax=(uint32_t)((uint32_t)(esi+0xfffffffcu));
  // 0x4122e7: lea ecx, [eax + 4]
  ecx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x4122ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4122eb: jmp 0x4116b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004116b0(c); return;
L_004122f0:;
  // 0x4122f0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4122f2: lea ecx, [eax + 4]
  ecx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x4122f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4122f6: jmp 0x4116b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004116b0(c); return;
}

void F_004123c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4123c0: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4123c2: push 0x688f08
  { uint32_t v=0x688f08u; esp-=4; W32(esp,v); }
  // 0x4123c7: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x4123cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4123ce: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x4123d5: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4123d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4123d9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4123da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4123db: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4123dd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4123de: lea ebp, [ebx + 8]
  ebp=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x4123e1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4123e2: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x4123e6: call dword ptr [0x68a110]
  esp-=4; W32(esp,0x4123ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_EnterCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4123ec: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4123f0: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4123f3: lea eax, [edi + 0xc]
  eax=(uint32_t)((uint32_t)(edi+0xcu));
  // 0x4123f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4123f7: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4123ff: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x412402u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x412402: mov eax, dword ptr [edi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(edi+0x30u)));
  // 0x412405: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412407: lea esi, [ebx + 0x38]
  esi=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x41240a: jne 0x41240f
  if ((fr!=0)) goto L_0041240f;
  // 0x41240c: lea esi, [ebx + 0x20]
  esi=(uint32_t)((uint32_t)(ebx+0x20u));
L_0041240f:;
  // 0x41240f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x412411: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x412413: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x412417: je 0x412460
  if ((fr==0)) goto L_00412460;
  // 0x412419: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00412420:;
  // 0x412420: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x412421: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412423: call 0x40f050
  esp-=4; W32(esp,0x412428u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412428: mov edx, dword ptr [eax + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x41242b: cmp edx, dword ptr [edi + 0x1c]
  { uint32_t a=edx, b=R32((uint32_t)(edi+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41242e: jg 0x412458
  if (((int32_t)fa>(int32_t)fb)) goto L_00412458;
  // 0x412430: jl 0x41243a
  if (((int32_t)fa<(int32_t)fb)) goto L_0041243a;
  // 0x412432: mov eax, dword ptr [eax + 0x18]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x412435: cmp eax, dword ptr [edi + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x412438: ja 0x412458
  if ((fa>fb)) goto L_00412458;
L_0041243a:;
  // 0x41243a: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x41243e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x41243f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412441: call 0x40f030
  esp-=4; W32(esp,0x412446u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412446: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41244a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41244c: jne 0x412420
  if ((fr!=0)) goto L_00412420;
  // 0x41244e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41244f: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412451: call 0x40f120
  esp-=4; W32(esp,0x412456u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412456: jmp 0x412473
  goto L_00412473;
L_00412458:;
  // 0x412458: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x41245c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x41245e: jne 0x41246a
  if ((fr!=0)) goto L_0041246a;
L_00412460:;
  // 0x412460: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x412461: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x412463: call 0x40f120
  esp-=4; W32(esp,0x412468u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412468: jmp 0x412473
  goto L_00412473;
L_0041246a:;
  // 0x41246a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x41246b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x41246c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x41246e: call 0x40f380
  esp-=4; W32(esp,0x412473u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0040f380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00412473:;
  // 0x412473: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x412475: call 0x411d00
  esp-=4; W32(esp,0x41247au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00411d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x41247a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x41247b: call dword ptr [0x68a114]
  esp-=4; W32(esp,0x412481u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_LeaveCriticalSection(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x412481: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x412485: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x412486: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x412487: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x412488: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x41248a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x41248b: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x412492: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x412495: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
