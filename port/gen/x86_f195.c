#include "x86rt.h"
#include "x86_funcs.h"

void F_0068001a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0068001a;
L_0067fcc9:;
  // 0x67fcc9: push -2
  { uint32_t v=0xfffffffeu; esp-=4; W32(esp,v); }
L_0067fccb:;
  // 0x67fccb: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x67fccf: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67fcd3: mov dword ptr [ebx + 0x20], ecx
  W32((uint32_t)(ebx+0x20u),ecx);
  // 0x67fcd6: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x67fcd9: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x67fcdc: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67fcde: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x67fce0: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0067fce2:;
  // 0x67fce2: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67fce5: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067fce7:;
  // 0x67fce7: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x67fcea: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67fcee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fcef: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x67fcf1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67fcf2: mov dword ptr [ebx + 0x34], ecx
  W32((uint32_t)(ebx+0x34u),ecx);
  // 0x67fcf5: call 0x681750
  esp-=4; W32(esp,0x67fcfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fcfa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fcfd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67fcfe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67fcff: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67fd00: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67fd01: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fd04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067fd05:;
  // 0x67fd05: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67fd09: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x67fd0d: jmp dword ptr [edx*4 + 0x6807a4]
  { uint32_t t=R32((uint32_t)(edx*4u+0x6807a4u)); switch (t) { case 0x67fd14u: goto L_0067fd14; case 0x67fd74u: goto L_0067fd74; case 0x67fd92u: goto L_0067fd92; case 0x67fde7u: goto L_0067fde7; case 0x67fdfcu: goto L_0067fdfc; case 0x67fe6au: goto L_0067fe6a; case 0x67ff9du: goto L_0067ff9d; case 0x680034u: goto L_00680034; case 0x680129u: goto L_00680129; case 0x680381u: goto L_00680381; case 0x680475u: goto L_00680475; case 0x6806deu: goto L_006806de; case 0x68072au: goto L_0068072a; case 0x680766u: goto L_00680766; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0067fd14:;
  // 0x67fd14: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fd17: jae 0x67fd55
  if ((fa>=fb)) goto L_0067fd55;
  // 0x67fd19: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0067fd20:;
  // 0x67fd20: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67fd24: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fd26: je 0x680436
  if ((fr==0)) goto L_00680436;
  // 0x67fd2c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67fd2e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67fd2f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x67fd33: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x67fd36: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67fd38: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67fd3a: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fd3d: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x67fd45: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fd47: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67fd48: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fd4b: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67fd4f: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x67fd53: jb 0x67fd20
  if ((fa<fb)) goto L_0067fd20;
L_0067fd55:;
  // 0x67fd55: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67fd57: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fd5a: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67fd5c: and edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67fd5f: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67fd61: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fd64: mov dword ptr [ebx + 0x18], edx
  W32((uint32_t)(ebx+0x18u),edx);
  // 0x67fd67: ja 0x68041e
  if ((fa>fb)) goto L_0068041e;
  // 0x67fd6d: jmp dword ptr [ecx*4 + 0x6807cc]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x6807ccu)); switch (t) { case 0x67fd74u: goto L_0067fd74; case 0x67fd92u: goto L_0067fd92; case 0x67fde7u: goto L_0067fde7; case 0x680475u: goto L_00680475; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0067fd74:;
  // 0x67fd74: sub ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fd77: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67fd79: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fd7c: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67fd7f: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67fd81: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fd83: mov dword ptr [ebx], 1
  W32((uint32_t)(ebx),0x1u);
  // 0x67fd89: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67fd8d: jmp 0x68041e
  goto L_0068041e;
L_0067fd92:;
  // 0x67fd92: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fd93: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x67fd97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fd98: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x67fd9c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67fd9d: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x67fda1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67fda2: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x67fda6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fda7: call 0x681720
  esp-=4; W32(esp,0x67fdacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fdac: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x67fdb0: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x67fdb4: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x67fdb8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fdb9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67fdba: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x67fdbe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67fdbf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fdc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67fdc1: call 0x680870
  esp-=4; W32(esp,0x67fdc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fdc6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fdc9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fdcb: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x67fdce: je 0x68069c
  if ((fr==0)) goto L_0068069c;
  // 0x67fdd4: shr dword ptr [esp + 0x48], 3
  { uint32_t n=0x3u, a=R32((uint32_t)(esp+0x48u)), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x48u),r); } }
  // 0x67fdd9: sub ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fddc: mov dword ptr [ebx], 6
  W32((uint32_t)(ebx),0x6u);
  // 0x67fde2: jmp 0x68041e
  goto L_0068041e;
L_0067fde7:;
  // 0x67fde7: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67fdea: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67fdee: sub ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fdf1: mov dword ptr [ebx], 3
  W32((uint32_t)(ebx),0x3u);
  // 0x67fdf7: jmp 0x68041e
  goto L_0068041e;
L_0067fdfc:;
  // 0x67fdfc: cmp ebp, 0x20
  { uint32_t a=ebp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fdff: jae 0x67fe36
  if ((fa>=fb)) goto L_0067fe36;
L_0067fe01:;
  // 0x67fe01: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67fe05: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fe07: je 0x6805af
  if ((fr==0)) goto L_006805af;
  // 0x67fe0d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67fe0f: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67fe10: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x67fe14: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x67fe17: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67fe19: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67fe1b: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fe1e: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x67fe26: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fe28: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67fe29: cmp ebp, 0x20
  { uint32_t a=ebp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe2c: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67fe30: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x67fe34: jb 0x67fe01
  if ((fa<fb)) goto L_0067fe01;
L_0067fe36:;
  // 0x67fe36: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67fe38: not eax
  eax=(uint32_t)(~eax);
  // 0x67fe3a: and ecx, 0xffff
  { uint32_t r=ecx&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fe40: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67fe43: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe45: jne 0x680491
  if ((fa!=fb)) goto L_00680491;
  // 0x67fe4b: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67fe4d: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x67fe4f: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe51: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x67fe54: mov dword ptr [esp + 0x48], ebp
  W32((uint32_t)(esp+0x48u),ebp);
  // 0x67fe58: je 0x67ff8c
  if ((fa==fb)) goto L_0067ff8c;
  // 0x67fe5e: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x67fe63: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x67fe65: jmp 0x68041e
  goto L_0068041e;
L_0067fe6a:;
  // 0x67fe6a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67fe6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fe70: je 0x68058e
  if ((fr==0)) goto L_0068058e;
  // 0x67fe76: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fe78: jne 0x67ff23
  if ((fr!=0)) goto L_0067ff23;
  // 0x67fe7e: mov edx, dword ptr [ebx + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x67fe81: cmp dword ptr [esp + 0x14], edx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe85: jne 0x67feaa
  if ((fa!=fb)) goto L_0067feaa;
  // 0x67fe87: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67fe8a: mov ecx, dword ptr [ebx + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x67fe8d: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe8f: je 0x67feaa
  if ((fa==fb)) goto L_0067feaa;
  // 0x67fe91: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x67fe95: jae 0x67fe9e
  if ((fa>=fb)) goto L_0067fe9e;
  // 0x67fe97: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67fe99: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fe9a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67fe9c: jmp 0x67fea2
  goto L_0067fea2;
L_0067fe9e:;
  // 0x67fe9e: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67fea0: mov ecx, edx
  ecx=(uint32_t)(edx);
L_0067fea2:;
  // 0x67fea2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fea4: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67fea8: jne 0x67ff23
  if ((fr!=0)) goto L_0067ff23;
L_0067feaa:;
  // 0x67feaa: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x67feae: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67feb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67feb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67feb4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67feb5: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x67feb8: call 0x681750
  esp-=4; W32(esp,0x67febdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67febd: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67fec0: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x67fec4: mov eax, dword ptr [ebx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x67fec7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67feca: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fecc: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x67fed0: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x67fed4: jae 0x67fedb
  if ((fa>=fb)) goto L_0067fedb;
  // 0x67fed6: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67fed8: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fed9: jmp 0x67fee0
  goto L_0067fee0;
L_0067fedb:;
  // 0x67fedb: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x67fede: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067fee0:;
  // 0x67fee0: mov edx, dword ptr [ebx + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x67fee3: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fee5: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67fee9: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x67feed: jne 0x67ff1b
  if ((fa!=fb)) goto L_0067ff1b;
  // 0x67feef: mov eax, dword ptr [ebx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x67fef2: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67fef6: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fef8: je 0x67ff17
  if ((fa==fb)) goto L_0067ff17;
  // 0x67fefa: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x67fefe: jae 0x67ff0b
  if ((fa>=fb)) goto L_0067ff0b;
  // 0x67ff00: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67ff02: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ff03: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67ff05: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67ff09: jmp 0x67ff1b
  goto L_0067ff1b;
L_0067ff0b:;
  // 0x67ff0b: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x67ff0f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ff11: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67ff15: jmp 0x67ff1b
  goto L_0067ff1b;
L_0067ff17:;
  // 0x67ff17: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_0067ff1b:;
  // 0x67ff1b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ff1d: je 0x6804a5
  if ((fr==0)) goto L_006804a5;
L_0067ff23:;
  // 0x67ff23: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x67ff26: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67ff2a: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ff2c: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x67ff34: jbe 0x67ff38
  if ((fa<=fb)) goto L_0067ff38;
  // 0x67ff36: mov eax, edx
  eax=(uint32_t)(edx);
L_0067ff38:;
  // 0x67ff38: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ff3a: jbe 0x67ff3e
  if ((fa<=fb)) goto L_0067ff3e;
  // 0x67ff3c: mov eax, ecx
  eax=(uint32_t)(ecx);
L_0067ff3e:;
  // 0x67ff3e: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67ff42: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67ff46: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67ff48: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67ff4a: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67ff4d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67ff4f: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67ff51: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67ff55: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ff58: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67ff5a: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67ff5e: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67ff62: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67ff66: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ff68: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x67ff6c: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x67ff6f: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67ff71: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67ff73: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67ff75: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ff77: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x67ff7b: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x67ff7f: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x67ff83: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x67ff86: jne 0x68041e
  if ((fa!=fb)) goto L_0068041e;
L_0067ff8c:;
  // 0x67ff8c: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x67ff8f: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ff91: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67ff93: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ff96: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x67ff98: jmp 0x68041e
  goto L_0068041e;
L_0067ff9d:;
  // 0x67ff9d: cmp ebp, 0xe
  { uint32_t a=ebp, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ffa0: jae 0x67ffd3
  if ((fa>=fb)) goto L_0067ffd3;
L_0067ffa2:;
  // 0x67ffa2: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67ffa6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ffa8: je 0x6805af
  if ((fr==0)) goto L_006805af;
  // 0x67ffae: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67ffb0: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ffb1: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x67ffb5: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x67ffb8: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67ffba: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67ffbc: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67ffbf: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x67ffc7: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ffc9: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67ffca: cmp ebp, 0xe
  { uint32_t a=ebp, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ffcd: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67ffd1: jb 0x67ffa2
  if ((fa<fb)) goto L_0067ffa2;
L_0067ffd3:;
  // 0x67ffd3: and eax, 0x3fff
  { uint32_t r=eax&0x3fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ffd8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67ffda: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ffdd: cmp ecx, 0x1d
  { uint32_t a=ecx, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ffe0: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x67ffe3: ja 0x6804e7
  if ((fa>fb)) goto L_006804e7;
  // 0x67ffe9: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67ffec: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ffef: cmp eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fff2: ja 0x6804e7
  if ((fa>fb)) goto L_006804e7;
  // 0x67fff8: lea eax, [eax + ecx + 0x102]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x102u));
  // 0x67ffff: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680002: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x680004: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680005: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680006: call dword ptr [esi + 0x20]
  { uint32_t t=R32((uint32_t)(esi+0x20u)); esp-=4; W32(esp,0x680009u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680009: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68000c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x68000e: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x680011: je 0x6804e0
  if ((fr==0)) goto L_006804e0;
  // 0x680017: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  goto L_0068001b;
L_0068001a:;
  // 0x68001a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0068001b:;
  // 0x68001b: shr ecx, 0xe
  { uint32_t n=0xeu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x68001e: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x680022: sub ebp, 0xe
  { uint32_t a=ebp, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x680025: mov dword ptr [ebx + 8], 0
  W32((uint32_t)(ebx+0x8u),0x0u);
  // 0x68002c: mov dword ptr [ebx], 4
  W32((uint32_t)(ebx),0x4u);
  // 0x680032: mov eax, ecx
  eax=(uint32_t)(ecx);
L_00680034:;
  // 0x680034: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x680037: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x68003a: shr edx, 0xa
  { uint32_t n=0xau, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68003d: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680040: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680042: jae 0x6800b9
  if ((fa>=fb)) goto L_006800b9;
L_00680044:;
  // 0x680044: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680047: jae 0x680081
  if ((fa>=fb)) goto L_00680081;
  // 0x680049: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00680050:;
  // 0x680050: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680054: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680056: je 0x6805af
  if ((fr==0)) goto L_006805af;
  // 0x68005c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x68005e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68005f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x680063: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x680066: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x680068: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68006a: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x68006d: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x680075: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680077: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x680078: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68007b: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x68007f: jb 0x680050
  if ((fa<fb)) goto L_00680050;
L_00680081:;
  // 0x680081: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x680084: mov edx, dword ptr [ecx*4 + 0x6ab280]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6ab280u)));
  // 0x68008b: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x68008e: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680091: mov dword ptr [ecx + edx*4], eax
  W32((uint32_t)(ecx+edx*4u),eax);
  // 0x680094: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x680097: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68009b: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68009c: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x68009f: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6800a2: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6800a5: shr edx, 0xa
  { uint32_t n=0xau, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6800a8: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6800ab: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6800ae: sub ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6800b1: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6800b3: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x6800b7: jb 0x680044
  if ((fa<fb)) goto L_00680044;
L_006800b9:;
  // 0x6800b9: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6800bc: mov eax, 0x13
  eax=(uint32_t)(0x13u);
  // 0x6800c1: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6800c3: jae 0x6800f1
  if ((fa>=fb)) goto L_006800f1;
  // 0x6800c5: jmp 0x6800d0
  goto L_006800d0;
L_006800d0:;
  // 0x6800d0: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6800d3: mov edx, dword ptr [ecx*4 + 0x6ab280]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6ab280u)));
  // 0x6800da: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6800dd: mov dword ptr [ecx + edx*4], 0
  W32((uint32_t)(ecx+edx*4u),0x0u);
  // 0x6800e4: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6800e7: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6800e8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6800ea: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6800ec: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x6800ef: jb 0x6800d0
  if ((fa<fb)) goto L_006800d0;
L_006800f1:;
  // 0x6800f1: mov edx, dword ptr [ebx + 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x6800f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6800f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6800f6: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6800f9: lea ecx, [ebx + 0x14]
  ecx=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x6800fc: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x6800ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680100: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680101: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680102: mov dword ptr [eax], 7
  W32((uint32_t)(eax),0x7u);
  // 0x680108: call 0x6814e0
  esp-=4; W32(esp,0x68010du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006814e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68010d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680110: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680112: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x680116: jne 0x680530
  if ((fr!=0)) goto L_00680530;
  // 0x68011c: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x68011f: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680123: mov dword ptr [ebx], 5
  W32((uint32_t)(ebx),0x5u);
L_00680129:;
  // 0x680129: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x68012c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x68012e: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x680131: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x680134: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680137: lea ecx, [edx + ecx + 0x102]
  ecx=(uint32_t)((uint32_t)(edx+ecx+0x102u));
  // 0x68013e: cmp dword ptr [ebx + 8], ecx
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680141: jae 0x6802e7
  if ((fa>=fb)) goto L_006802e7;
  // 0x680147: jmp 0x680150
  goto L_00680150;
L_00680149:;
  // 0x680149: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68014d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00680150:;
  // 0x680150: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x680153: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680155: jae 0x680193
  if ((fa>=fb)) goto L_00680193;
  // 0x680157: jmp 0x680160
  goto L_00680160;
L_00680160:;
  // 0x680160: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680164: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680166: je 0x68058e
  if ((fr==0)) goto L_0068058e;
  // 0x68016c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x68016e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68016f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x680173: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x680176: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x680178: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68017a: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x68017d: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x680180: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x680188: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x68018a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x68018b: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68018d: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x680191: jb 0x680160
  if ((fa<fb)) goto L_00680160;
L_00680193:;
  // 0x680193: mov ecx, dword ptr [ecx*4 + 0x72b930]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x72b930u)));
  // 0x68019a: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x68019d: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x68019f: lea edx, [edx + ecx*8]
  edx=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x6801a2: movzx ecx, byte ptr [edx + 1]
  ecx=(uint32_t)(R8((uint32_t)(edx+0x1u)));
  // 0x6801a6: mov edx, dword ptr [edx + 4]
  edx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x6801a9: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6801ac: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x6801b0: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x6801b4: jae 0x6801cf
  if ((fa>=fb)) goto L_006801cf;
  // 0x6801b6: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6801b8: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6801ba: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6801bd: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x6801c1: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6801c4: mov dword ptr [ecx + eax*4], edx
  W32((uint32_t)(ecx+eax*4u),edx);
  // 0x6801c7: inc dword ptr [ebx + 8]
  { uint32_t r=(R32((uint32_t)(ebx+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x8u),r); }
  // 0x6801ca: jmp 0x6802c9
  goto L_006802c9;
L_006801cf:;
  // 0x6801cf: cmp edx, 0x12
  { uint32_t a=edx, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6801d2: jne 0x6801de
  if ((fa!=fb)) goto L_006801de;
  // 0x6801d4: mov dword ptr [esp + 0x20], 7
  W32((uint32_t)(esp+0x20u),0x7u);
  // 0x6801dc: jmp 0x6801e5
  goto L_006801e5;
L_006801de:;
  // 0x6801de: lea ecx, [edx - 0xe]
  ecx=(uint32_t)((uint32_t)(edx+0xfffffff2u));
  // 0x6801e1: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
L_006801e5:;
  // 0x6801e5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6801e7: cmp edx, 0x12
  { uint32_t a=edx, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6801ea: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6801ee: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x6801f1: lea ecx, [ecx*8 + 3]
  ecx=(uint32_t)((uint32_t)(ecx*8u+0x3u));
  // 0x6801f8: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x6801fc: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680200: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680202: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680204: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x680208: jae 0x680244
  if ((fa>=fb)) goto L_00680244;
  // 0x68020a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00680210:;
  // 0x680210: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680214: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680216: je 0x6805af
  if ((fr==0)) goto L_006805af;
  // 0x68021c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x68021e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68021f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x680223: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x680226: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x680228: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68022a: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x68022e: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x680231: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x680239: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x68023b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x68023c: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68023e: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x680242: jb 0x680210
  if ((fa<fb)) goto L_00680210;
L_00680244:;
  // 0x680244: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680248: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x68024a: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x68024e: mov edx, dword ptr [ecx*4 + 0x72b930]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x72b930u)));
  // 0x680255: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x680259: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68025b: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x68025d: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x680261: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x680265: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x680267: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x68026b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68026f: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680271: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x680274: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x680276: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x680279: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68027c: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x68027f: lea eax, [edx + eax + 0x102]
  eax=(uint32_t)((uint32_t)(edx+eax+0x102u));
  // 0x680286: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x68028a: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x68028c: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x68028f: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680291: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680293: ja 0x6805ee
  if ((fa>fb)) goto L_006805ee;
  // 0x680299: cmp dword ptr [esp + 0x38], 0x10
  { uint32_t a=R32((uint32_t)(esp+0x38u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68029e: jne 0x6802b2
  if ((fa!=fb)) goto L_006802b2;
  // 0x6802a0: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6802a3: jb 0x6805ee
  if ((fa<fb)) goto L_006805ee;
  // 0x6802a9: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6802ac: mov eax, dword ptr [eax + ecx*4 - 4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0xfffffffcu)));
  // 0x6802b0: jmp 0x6802b4
  goto L_006802b4;
L_006802b2:;
  // 0x6802b2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006802b4:;
  // 0x6802b4: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6802b7: mov dword ptr [edx + ecx*4], eax
  W32((uint32_t)(edx+ecx*4u),eax);
  // 0x6802ba: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x6802be: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6802bf: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6802c0: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x6802c4: jne 0x6802b4
  if (!zf) goto L_006802b4;
  // 0x6802c6: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
L_006802c9:;
  // 0x6802c9: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6802cc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6802ce: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6802d1: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6802d4: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6802d7: lea edx, [ecx + eax + 0x102]
  edx=(uint32_t)((uint32_t)(ecx+eax+0x102u));
  // 0x6802de: cmp dword ptr [ebx + 8], edx
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6802e1: jb 0x680149
  if ((fa<fb)) goto L_00680149;
L_006802e7:;
  // 0x6802e7: mov ecx, dword ptr [ebx + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x6802ea: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6802ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6802ee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6802ef: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x6802f3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6802f4: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x6802f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6802f9: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x6802fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6802fe: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x680301: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x680305: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680306: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x680308: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x68030b: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x68030e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x68030f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680310: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680313: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680314: add eax, 0x101
  { uint32_t a=eax, b=0x101u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680319: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68031a: mov dword ptr [ebx + 0x14], 0
  W32((uint32_t)(ebx+0x14u),0x0u);
  // 0x680321: mov dword ptr [esp + 0x40], 9
  W32((uint32_t)(esp+0x40u),0x9u);
  // 0x680329: mov dword ptr [esp + 0x44], 6
  W32((uint32_t)(esp+0x44u),0x6u);
  // 0x680331: call 0x681590
  esp-=4; W32(esp,0x680336u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680336: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680339: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x68033b: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x68033f: jne 0x680642
  if ((fr!=0)) goto L_00680642;
  // 0x680345: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x680349: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x68034d: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x680351: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680352: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680353: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x680357: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680358: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680359: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x68035a: call 0x680870
  esp-=4; W32(esp,0x68035fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68035f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680362: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680364: je 0x68069c
  if ((fr==0)) goto L_0068069c;
  // 0x68036a: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x68036d: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x680370: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680373: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680374: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680375: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x680378u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680378: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68037b: mov dword ptr [ebx], 6
  W32((uint32_t)(ebx),0x6u);
L_00680381:;
  // 0x680381: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680385: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680389: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x68038c: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x68038f: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680391: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680394: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x680397: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x68039b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x68039d: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x68039f: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6803a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6803a2: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x6803a5: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6803a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6803aa: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x6803ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6803ad: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x6803b0: call 0x6808b0
  esp-=4; W32(esp,0x6803b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006808b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6803b5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6803b8: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6803bb: jne 0x6805db
  if ((fa!=fb)) goto L_006805db;
  // 0x6803c1: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6803c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6803c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6803c6: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x6803ce: call 0x680fd0
  esp-=4; W32(esp,0x6803d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6803d3: mov eax, dword ptr [ebx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x6803d6: mov ecx, dword ptr [ebx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x6803d9: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6803db: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6803de: mov ebp, dword ptr [ebx + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x6803e1: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x6803e5: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x6803e8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6803eb: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6803ed: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x6803f1: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x6803f5: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x6803f9: jae 0x680402
  if ((fa>=fb)) goto L_00680402;
  // 0x6803fb: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6803fd: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6803ff: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680400: jmp 0x680409
  goto L_00680409;
L_00680402:;
  // 0x680402: mov eax, dword ptr [ebx + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x680405: sub eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00680409:;
  // 0x680409: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x68040d: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x680410: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680412: jne 0x6806d8
  if ((fr!=0)) goto L_006806d8;
  // 0x680418: mov dword ptr [ebx], 0
  W32((uint32_t)(ebx),0x0u);
L_0068041e:;
  // 0x68041e: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x680420: cmp edx, 9
  { uint32_t a=edx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680423: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x680427: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x68042b: jbe 0x67fd05
  if ((fa<=fb)) goto L_0067fd05;
  // 0x680431: jmp 0x67fcc9
  goto L_0067fcc9;
L_00680436:;
  // 0x680436: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68043a: mov dword ptr [ebx + 0x20], ecx
  W32((uint32_t)(ebx+0x20u),ecx);
  // 0x68043d: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680440: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680442: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680445: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x680447: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680449: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x68044d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68044f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680450: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680453: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680457: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680458: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x68045f: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x680461: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x680462: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x680465: call 0x681750
  esp-=4; W32(esp,0x68046au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68046a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68046d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68046e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68046f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680470: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x680471: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680474: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680475:;
  // 0x680475: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680479: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x68047c: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x680482: mov dword ptr [esi + 0x18], 0x6a1f8c
  W32((uint32_t)(esi+0x18u),0x6a1f8cu);
  // 0x680489: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x68048c: add ebp, -3
  { uint32_t a=ebp, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x68048f: jmp 0x6804fb
  goto L_006804fb;
L_00680491:;
  // 0x680491: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x680497: mov dword ptr [esi + 0x18], 0x6a1f6c
  W32((uint32_t)(esi+0x18u),0x6a1f6cu);
  // 0x68049e: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x6804a0: jmp 0x67fccb
  goto L_0067fccb;
L_006804a5:;
  // 0x6804a5: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x6804a9: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6804ad: mov dword ptr [ebx + 0x20], ecx
  W32((uint32_t)(ebx+0x20u),ecx);
  // 0x6804b0: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x6804b3: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6804b5: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x6804b8: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6804bb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6804bd: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6804bf: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6804c1: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x6804c4: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6804c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6804c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6804ca: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x6804cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6804cd: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x6804d0: call 0x681750
  esp-=4; W32(esp,0x6804d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6804d5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6804d8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6804d9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6804da: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6804db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6804dc: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6804df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006804e0:;
  // 0x6804e0: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x6804e2: jmp 0x67fccb
  goto L_0067fccb;
L_006804e7:;
  // 0x6804e7: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x6804eb: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x6804f1: mov dword ptr [esi + 0x18], 0x6a1f48
  W32((uint32_t)(esi+0x18u),0x6a1f48u);
  // 0x6804f8: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
L_006804fb:;
  // 0x6804fb: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6804ff: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680502: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680504: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x680507: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x68050a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x68050c: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x68050e: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680512: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x680514: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680516: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680517: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x68051a: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x68051c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68051d: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x680520: call 0x681750
  esp-=4; W32(esp,0x680525u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680525: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680528: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680529: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68052a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x68052b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68052c: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68052f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680530:;
  // 0x680530: cmp dword ptr [esp + 0x18], -3
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680535: jne 0x68065d
  if ((fa!=fb)) goto L_0068065d;
  // 0x68053b: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x68053e: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680541: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680542: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680543: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x680546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680546: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x68054a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68054e: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x680551: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x680557: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x68055a: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x68055d: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x680560: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680562: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x680564: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680566: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x68056a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68056d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68056f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680570: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680573: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680577: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680578: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x68057a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68057b: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x68057e: call 0x681750
  esp-=4; W32(esp,0x680583u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680583: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680586: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680587: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x680588: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680589: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68058a: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68058d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0068058e:;
  // 0x68058e: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680592: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x680595: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680598: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x68059a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x68059c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68059e: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6805a2: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x6805a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6805aa: jmp 0x67fce2
  goto L_0067fce2;
L_006805af:;
  // 0x6805af: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x6805b3: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x6805b6: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x6805b9: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6805bb: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6805be: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6805c0: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6805c2: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6805c6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6805c8: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x6805cb: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6805cf: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x6805d6: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x6805d8: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
L_006805db:;
  // 0x6805db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6805dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6805dd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6805de: call 0x681750
  esp-=4; W32(esp,0x6805e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6805e3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6805e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6805e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6805e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6805e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6805ea: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6805ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006805ee:;
  // 0x6805ee: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6805f1: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x6805f4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6805f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6805f6: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x6805f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6805f9: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6805fd: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680601: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x680607: mov dword ptr [esi + 0x18], 0x6a1f2c
  W32((uint32_t)(esi+0x18u),0x6a1f2cu);
  // 0x68060e: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x680611: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680614: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680617: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x68061a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x68061c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x68061e: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680620: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680622: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x680624: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680627: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x68062b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68062c: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x68062e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68062f: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x680632: call 0x681750
  esp-=4; W32(esp,0x680637u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680637: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68063a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68063b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68063c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x68063d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68063e: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680641: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680642:;
  // 0x680642: cmp dword ptr [esp + 0x18], -3
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680647: jne 0x68065d
  if ((fa!=fb)) goto L_0068065d;
  // 0x680649: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x68064c: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x68064f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680650: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680651: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x680654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680654: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680657: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
L_0068065d:;
  // 0x68065d: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680661: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680665: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x680668: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x68066b: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x68066e: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x680671: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680673: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x680675: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680677: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68067b: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68067d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x68067e: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680681: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680685: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680686: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x680688: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x680689: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x68068c: call 0x681750
  esp-=4; W32(esp,0x680691u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680691: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680694: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680695: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x680696: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680697: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x680698: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68069b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0068069c:;
  // 0x68069c: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x6806a0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6806a4: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x6806a7: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x6806aa: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6806ac: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x6806af: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6806b2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6806b4: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6806b6: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6806ba: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x6806bc: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6806be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6806bf: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x6806c2: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x6806c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6806c5: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x6806c8: call 0x681750
  esp-=4; W32(esp,0x6806cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6806cd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6806d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6806d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6806d2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6806d3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6806d4: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6806d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006806d8:;
  // 0x6806d8: mov dword ptr [ebx], 7
  W32((uint32_t)(ebx),0x7u);
L_006806de:;
  // 0x6806de: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6806e2: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6806e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6806e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6806e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6806e9: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x6806ec: call 0x681750
  esp-=4; W32(esp,0x6806f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6806f1: mov ecx, dword ptr [ebx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x6806f4: mov edx, dword ptr [ebx + 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x6806f7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6806fa: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6806fc: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x680700: je 0x680724
  if ((fa==fb)) goto L_00680724;
  // 0x680702: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680706: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x68070a: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x68070d: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680710: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680712: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x680715: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680718: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x68071a: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x68071c: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x68071e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68071f: jmp 0x67fce7
  goto L_0067fce7;
L_00680724:;
  // 0x680724: mov dword ptr [ebx], 8
  W32((uint32_t)(ebx),0x8u);
L_0068072a:;
  // 0x68072a: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68072e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680732: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x680735: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680738: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x68073a: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x68073d: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680740: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x680742: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680744: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680748: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x68074a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68074c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68074d: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680750: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x680752: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x680753: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x680756: call 0x681750
  esp-=4; W32(esp,0x68075bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68075b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68075e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68075f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x680760: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680761: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x680762: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680765: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680766:;
  // 0x680766: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68076a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x68076e: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x680771: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680774: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680777: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x68077a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x68077c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x68077e: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680780: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680782: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x680784: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680787: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68078b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68078c: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x68078e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68078f: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x680792: call 0x681750
  esp-=4; W32(esp,0x680797u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680797: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68079a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68079b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68079c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x68079d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68079e: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6807a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00680065(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00680065;
L_0067fcc9:;
  // 0x67fcc9: push -2
  { uint32_t v=0xfffffffeu; esp-=4; W32(esp,v); }
L_0067fccb:;
  // 0x67fccb: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x67fccf: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67fcd3: mov dword ptr [ebx + 0x20], ecx
  W32((uint32_t)(ebx+0x20u),ecx);
  // 0x67fcd6: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x67fcd9: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x67fcdc: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x67fcde: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x67fce0: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0067fce2:;
  // 0x67fce2: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x67fce5: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067fce7:;
  // 0x67fce7: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x67fcea: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67fcee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fcef: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x67fcf1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67fcf2: mov dword ptr [ebx + 0x34], ecx
  W32((uint32_t)(ebx+0x34u),ecx);
  // 0x67fcf5: call 0x681750
  esp-=4; W32(esp,0x67fcfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fcfa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fcfd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x67fcfe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x67fcff: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x67fd00: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x67fd01: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fd04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0067fd05:;
  // 0x67fd05: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67fd09: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x67fd0d: jmp dword ptr [edx*4 + 0x6807a4]
  { uint32_t t=R32((uint32_t)(edx*4u+0x6807a4u)); switch (t) { case 0x67fd14u: goto L_0067fd14; case 0x67fd74u: goto L_0067fd74; case 0x67fd92u: goto L_0067fd92; case 0x67fde7u: goto L_0067fde7; case 0x67fdfcu: goto L_0067fdfc; case 0x67fe6au: goto L_0067fe6a; case 0x67ff9du: goto L_0067ff9d; case 0x680034u: goto L_00680034; case 0x680129u: goto L_00680129; case 0x680381u: goto L_00680381; case 0x680475u: goto L_00680475; case 0x6806deu: goto L_006806de; case 0x68072au: goto L_0068072a; case 0x680766u: goto L_00680766; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0067fd14:;
  // 0x67fd14: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fd17: jae 0x67fd55
  if ((fa>=fb)) goto L_0067fd55;
  // 0x67fd19: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0067fd20:;
  // 0x67fd20: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67fd24: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fd26: je 0x680436
  if ((fr==0)) goto L_00680436;
  // 0x67fd2c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67fd2e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67fd2f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x67fd33: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x67fd36: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67fd38: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67fd3a: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fd3d: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x67fd45: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fd47: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67fd48: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fd4b: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67fd4f: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x67fd53: jb 0x67fd20
  if ((fa<fb)) goto L_0067fd20;
L_0067fd55:;
  // 0x67fd55: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67fd57: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fd5a: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67fd5c: and edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67fd5f: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67fd61: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fd64: mov dword ptr [ebx + 0x18], edx
  W32((uint32_t)(ebx+0x18u),edx);
  // 0x67fd67: ja 0x68041e
  if ((fa>fb)) goto L_0068041e;
  // 0x67fd6d: jmp dword ptr [ecx*4 + 0x6807cc]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x6807ccu)); switch (t) { case 0x67fd74u: goto L_0067fd74; case 0x67fd92u: goto L_0067fd92; case 0x67fde7u: goto L_0067fde7; case 0x680475u: goto L_00680475; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0067fd74:;
  // 0x67fd74: sub ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fd77: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67fd79: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fd7c: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67fd7f: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67fd81: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fd83: mov dword ptr [ebx], 1
  W32((uint32_t)(ebx),0x1u);
  // 0x67fd89: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67fd8d: jmp 0x68041e
  goto L_0068041e;
L_0067fd92:;
  // 0x67fd92: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fd93: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x67fd97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fd98: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x67fd9c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67fd9d: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x67fda1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67fda2: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x67fda6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fda7: call 0x681720
  esp-=4; W32(esp,0x67fdacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fdac: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x67fdb0: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x67fdb4: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x67fdb8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67fdb9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67fdba: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x67fdbe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x67fdbf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x67fdc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67fdc1: call 0x680870
  esp-=4; W32(esp,0x67fdc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67fdc6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67fdc9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fdcb: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x67fdce: je 0x68069c
  if ((fr==0)) goto L_0068069c;
  // 0x67fdd4: shr dword ptr [esp + 0x48], 3
  { uint32_t n=0x3u, a=R32((uint32_t)(esp+0x48u)), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x48u),r); } }
  // 0x67fdd9: sub ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fddc: mov dword ptr [ebx], 6
  W32((uint32_t)(ebx),0x6u);
  // 0x67fde2: jmp 0x68041e
  goto L_0068041e;
L_0067fde7:;
  // 0x67fde7: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67fdea: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67fdee: sub ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fdf1: mov dword ptr [ebx], 3
  W32((uint32_t)(ebx),0x3u);
  // 0x67fdf7: jmp 0x68041e
  goto L_0068041e;
L_0067fdfc:;
  // 0x67fdfc: cmp ebp, 0x20
  { uint32_t a=ebp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fdff: jae 0x67fe36
  if ((fa>=fb)) goto L_0067fe36;
L_0067fe01:;
  // 0x67fe01: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67fe05: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fe07: je 0x6805af
  if ((fr==0)) goto L_006805af;
  // 0x67fe0d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67fe0f: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67fe10: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x67fe14: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x67fe17: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67fe19: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67fe1b: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67fe1e: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x67fe26: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fe28: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67fe29: cmp ebp, 0x20
  { uint32_t a=ebp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe2c: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67fe30: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x67fe34: jb 0x67fe01
  if ((fa<fb)) goto L_0067fe01;
L_0067fe36:;
  // 0x67fe36: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67fe38: not eax
  eax=(uint32_t)(~eax);
  // 0x67fe3a: and ecx, 0xffff
  { uint32_t r=ecx&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fe40: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67fe43: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe45: jne 0x680491
  if ((fa!=fb)) goto L_00680491;
  // 0x67fe4b: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x67fe4d: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x67fe4f: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe51: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x67fe54: mov dword ptr [esp + 0x48], ebp
  W32((uint32_t)(esp+0x48u),ebp);
  // 0x67fe58: je 0x67ff8c
  if ((fa==fb)) goto L_0067ff8c;
  // 0x67fe5e: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x67fe63: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x67fe65: jmp 0x68041e
  goto L_0068041e;
L_0067fe6a:;
  // 0x67fe6a: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67fe6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fe70: je 0x68058e
  if ((fr==0)) goto L_0068058e;
  // 0x67fe76: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fe78: jne 0x67ff23
  if ((fr!=0)) goto L_0067ff23;
  // 0x67fe7e: mov edx, dword ptr [ebx + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x67fe81: cmp dword ptr [esp + 0x14], edx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe85: jne 0x67feaa
  if ((fa!=fb)) goto L_0067feaa;
  // 0x67fe87: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67fe8a: mov ecx, dword ptr [ebx + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x67fe8d: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fe8f: je 0x67feaa
  if ((fa==fb)) goto L_0067feaa;
  // 0x67fe91: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x67fe95: jae 0x67fe9e
  if ((fa>=fb)) goto L_0067fe9e;
  // 0x67fe97: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67fe99: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67fe9a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67fe9c: jmp 0x67fea2
  goto L_0067fea2;
L_0067fe9e:;
  // 0x67fe9e: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67fea0: mov ecx, edx
  ecx=(uint32_t)(edx);
L_0067fea2:;
  // 0x67fea2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67fea4: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67fea8: jne 0x67ff23
  if ((fr!=0)) goto L_0067ff23;
L_0067feaa:;
  // 0x67feaa: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x67feae: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67feb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x67feb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x67feb4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x67feb5: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x67feb8: call 0x681750
  esp-=4; W32(esp,0x67febdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x67febd: mov ecx, dword ptr [ebx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x67fec0: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x67fec4: mov eax, dword ptr [ebx + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x67fec7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x67feca: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fecc: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x67fed0: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x67fed4: jae 0x67fedb
  if ((fa>=fb)) goto L_0067fedb;
  // 0x67fed6: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67fed8: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67fed9: jmp 0x67fee0
  goto L_0067fee0;
L_0067fedb:;
  // 0x67fedb: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x67fede: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0067fee0:;
  // 0x67fee0: mov edx, dword ptr [ebx + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x67fee3: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fee5: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67fee9: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x67feed: jne 0x67ff1b
  if ((fa!=fb)) goto L_0067ff1b;
  // 0x67feef: mov eax, dword ptr [ebx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x67fef2: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x67fef6: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fef8: je 0x67ff17
  if ((fa==fb)) goto L_0067ff17;
  // 0x67fefa: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x67fefe: jae 0x67ff0b
  if ((fa>=fb)) goto L_0067ff0b;
  // 0x67ff00: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67ff02: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ff03: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67ff05: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67ff09: jmp 0x67ff1b
  goto L_0067ff1b;
L_0067ff0b:;
  // 0x67ff0b: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x67ff0f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ff11: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x67ff15: jmp 0x67ff1b
  goto L_0067ff1b;
L_0067ff17:;
  // 0x67ff17: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_0067ff1b:;
  // 0x67ff1b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ff1d: je 0x6804a5
  if ((fr==0)) goto L_006804a5;
L_0067ff23:;
  // 0x67ff23: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x67ff26: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67ff2a: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ff2c: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x67ff34: jbe 0x67ff38
  if ((fa<=fb)) goto L_0067ff38;
  // 0x67ff36: mov eax, edx
  eax=(uint32_t)(edx);
L_0067ff38:;
  // 0x67ff38: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ff3a: jbe 0x67ff3e
  if ((fa<=fb)) goto L_0067ff3e;
  // 0x67ff3c: mov eax, ecx
  eax=(uint32_t)(ecx);
L_0067ff3e:;
  // 0x67ff3e: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67ff42: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67ff46: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67ff48: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67ff4a: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x67ff4d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x67ff4f: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x67ff51: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x67ff55: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ff58: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x67ff5a: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x67ff5e: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67ff62: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x67ff66: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ff68: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x67ff6c: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x67ff6f: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x67ff71: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x67ff73: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x67ff75: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x67ff77: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x67ff7b: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x67ff7f: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x67ff83: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x67ff86: jne 0x68041e
  if ((fa!=fb)) goto L_0068041e;
L_0067ff8c:;
  // 0x67ff8c: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x67ff8f: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ff91: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x67ff93: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ff96: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x67ff98: jmp 0x68041e
  goto L_0068041e;
L_0067ff9d:;
  // 0x67ff9d: cmp ebp, 0xe
  { uint32_t a=ebp, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ffa0: jae 0x67ffd3
  if ((fa>=fb)) goto L_0067ffd3;
L_0067ffa2:;
  // 0x67ffa2: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x67ffa6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x67ffa8: je 0x6805af
  if ((fr==0)) goto L_006805af;
  // 0x67ffae: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x67ffb0: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x67ffb1: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x67ffb5: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x67ffb8: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x67ffba: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x67ffbc: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x67ffbf: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x67ffc7: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ffc9: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x67ffca: cmp ebp, 0xe
  { uint32_t a=ebp, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ffcd: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x67ffd1: jb 0x67ffa2
  if ((fa<fb)) goto L_0067ffa2;
L_0067ffd3:;
  // 0x67ffd3: and eax, 0x3fff
  { uint32_t r=eax&0x3fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ffd8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x67ffda: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x67ffdd: cmp ecx, 0x1d
  { uint32_t a=ecx, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67ffe0: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x67ffe3: ja 0x6804e7
  if ((fa>fb)) goto L_006804e7;
  // 0x67ffe9: shr eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x67ffec: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x67ffef: cmp eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x67fff2: ja 0x6804e7
  if ((fa>fb)) goto L_006804e7;
  // 0x67fff8: lea eax, [eax + ecx + 0x102]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x102u));
  // 0x67ffff: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680002: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x680004: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680005: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680006: call dword ptr [esi + 0x20]
  { uint32_t t=R32((uint32_t)(esi+0x20u)); esp-=4; W32(esp,0x680009u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680009: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68000c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x68000e: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x680011: je 0x6804e0
  if ((fr==0)) goto L_006804e0;
  // 0x680017: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68001b: shr ecx, 0xe
  { uint32_t n=0xeu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x68001e: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x680022: sub ebp, 0xe
  { uint32_t a=ebp, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x680025: mov dword ptr [ebx + 8], 0
  W32((uint32_t)(ebx+0x8u),0x0u);
  // 0x68002c: mov dword ptr [ebx], 4
  W32((uint32_t)(ebx),0x4u);
  // 0x680032: mov eax, ecx
  eax=(uint32_t)(ecx);
L_00680034:;
  // 0x680034: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x680037: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x68003a: shr edx, 0xa
  { uint32_t n=0xau, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68003d: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680040: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680042: jae 0x6800b9
  if ((fa>=fb)) goto L_006800b9;
L_00680044:;
  // 0x680044: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680047: jae 0x680081
  if ((fa>=fb)) goto L_00680081;
  // 0x680049: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00680050:;
  // 0x680050: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680054: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680056: je 0x6805af
  if ((fr==0)) goto L_006805af;
  // 0x68005c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x68005e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68005f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x680063: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  goto L_00680066;
L_00680065:;
  // 0x680065: pop ss
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x680065u, "pop (intraduisible)");
L_00680066:;
  // 0x680066: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x680068: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68006a: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x68006d: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x680075: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680077: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x680078: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68007b: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x68007f: jb 0x680050
  if ((fa<fb)) goto L_00680050;
L_00680081:;
  // 0x680081: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x680084: mov edx, dword ptr [ecx*4 + 0x6ab280]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6ab280u)));
  // 0x68008b: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x68008e: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680091: mov dword ptr [ecx + edx*4], eax
  W32((uint32_t)(ecx+edx*4u),eax);
  // 0x680094: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x680097: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68009b: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68009c: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x68009f: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6800a2: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6800a5: shr edx, 0xa
  { uint32_t n=0xau, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6800a8: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6800ab: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6800ae: sub ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6800b1: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6800b3: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x6800b7: jb 0x680044
  if ((fa<fb)) goto L_00680044;
L_006800b9:;
  // 0x6800b9: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6800bc: mov eax, 0x13
  eax=(uint32_t)(0x13u);
  // 0x6800c1: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6800c3: jae 0x6800f1
  if ((fa>=fb)) goto L_006800f1;
  // 0x6800c5: jmp 0x6800d0
  goto L_006800d0;
L_006800d0:;
  // 0x6800d0: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6800d3: mov edx, dword ptr [ecx*4 + 0x6ab280]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6ab280u)));
  // 0x6800da: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6800dd: mov dword ptr [ecx + edx*4], 0
  W32((uint32_t)(ecx+edx*4u),0x0u);
  // 0x6800e4: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6800e7: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6800e8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6800ea: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6800ec: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x6800ef: jb 0x6800d0
  if ((fa<fb)) goto L_006800d0;
L_006800f1:;
  // 0x6800f1: mov edx, dword ptr [ebx + 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x6800f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6800f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6800f6: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6800f9: lea ecx, [ebx + 0x14]
  ecx=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x6800fc: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x6800ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680100: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680101: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680102: mov dword ptr [eax], 7
  W32((uint32_t)(eax),0x7u);
  // 0x680108: call 0x6814e0
  esp-=4; W32(esp,0x68010du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006814e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68010d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680110: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680112: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x680116: jne 0x680530
  if ((fr!=0)) goto L_00680530;
  // 0x68011c: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x68011f: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680123: mov dword ptr [ebx], 5
  W32((uint32_t)(ebx),0x5u);
L_00680129:;
  // 0x680129: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x68012c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x68012e: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x680131: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x680134: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680137: lea ecx, [edx + ecx + 0x102]
  ecx=(uint32_t)((uint32_t)(edx+ecx+0x102u));
  // 0x68013e: cmp dword ptr [ebx + 8], ecx
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680141: jae 0x6802e7
  if ((fa>=fb)) goto L_006802e7;
  // 0x680147: jmp 0x680150
  goto L_00680150;
L_00680149:;
  // 0x680149: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68014d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00680150:;
  // 0x680150: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x680153: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680155: jae 0x680193
  if ((fa>=fb)) goto L_00680193;
  // 0x680157: jmp 0x680160
  goto L_00680160;
L_00680160:;
  // 0x680160: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680164: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680166: je 0x68058e
  if ((fr==0)) goto L_0068058e;
  // 0x68016c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x68016e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68016f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x680173: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x680176: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x680178: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68017a: mov ecx, dword ptr [ebx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x68017d: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x680180: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x680188: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x68018a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x68018b: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68018d: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x680191: jb 0x680160
  if ((fa<fb)) goto L_00680160;
L_00680193:;
  // 0x680193: mov ecx, dword ptr [ecx*4 + 0x72b930]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x72b930u)));
  // 0x68019a: mov edx, dword ptr [ebx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x68019d: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x68019f: lea edx, [edx + ecx*8]
  edx=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x6801a2: movzx ecx, byte ptr [edx + 1]
  ecx=(uint32_t)(R8((uint32_t)(edx+0x1u)));
  // 0x6801a6: mov edx, dword ptr [edx + 4]
  edx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x6801a9: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6801ac: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x6801b0: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x6801b4: jae 0x6801cf
  if ((fa>=fb)) goto L_006801cf;
  // 0x6801b6: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6801b8: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6801ba: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6801bd: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x6801c1: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x6801c4: mov dword ptr [ecx + eax*4], edx
  W32((uint32_t)(ecx+eax*4u),edx);
  // 0x6801c7: inc dword ptr [ebx + 8]
  { uint32_t r=(R32((uint32_t)(ebx+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x8u),r); }
  // 0x6801ca: jmp 0x6802c9
  goto L_006802c9;
L_006801cf:;
  // 0x6801cf: cmp edx, 0x12
  { uint32_t a=edx, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6801d2: jne 0x6801de
  if ((fa!=fb)) goto L_006801de;
  // 0x6801d4: mov dword ptr [esp + 0x20], 7
  W32((uint32_t)(esp+0x20u),0x7u);
  // 0x6801dc: jmp 0x6801e5
  goto L_006801e5;
L_006801de:;
  // 0x6801de: lea ecx, [edx - 0xe]
  ecx=(uint32_t)((uint32_t)(edx+0xfffffff2u));
  // 0x6801e1: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
L_006801e5:;
  // 0x6801e5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6801e7: cmp edx, 0x12
  { uint32_t a=edx, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6801ea: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6801ee: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x6801f1: lea ecx, [ecx*8 + 3]
  ecx=(uint32_t)((uint32_t)(ecx*8u+0x3u));
  // 0x6801f8: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x6801fc: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680200: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680202: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680204: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x680208: jae 0x680244
  if ((fa>=fb)) goto L_00680244;
  // 0x68020a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00680210:;
  // 0x680210: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680214: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680216: je 0x6805af
  if ((fr==0)) goto L_006805af;
  // 0x68021c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x68021e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68021f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x680223: movzx edx, byte ptr [edi]
  edx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x680226: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x680228: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68022a: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x68022e: add ebp, 8
  { uint32_t a=ebp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x680231: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x680239: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x68023b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x68023c: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68023e: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x680242: jb 0x680210
  if ((fa<fb)) goto L_00680210;
L_00680244:;
  // 0x680244: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680248: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x68024a: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x68024e: mov edx, dword ptr [ecx*4 + 0x72b930]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0x72b930u)));
  // 0x680255: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x680259: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68025b: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x68025d: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x680261: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x680265: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x680267: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x68026b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68026f: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680271: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x680274: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x680276: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x680279: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68027c: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x68027f: lea eax, [edx + eax + 0x102]
  eax=(uint32_t)((uint32_t)(edx+eax+0x102u));
  // 0x680286: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x68028a: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x68028c: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x68028f: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680291: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680293: ja 0x6805ee
  if ((fa>fb)) goto L_006805ee;
  // 0x680299: cmp dword ptr [esp + 0x38], 0x10
  { uint32_t a=R32((uint32_t)(esp+0x38u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68029e: jne 0x6802b2
  if ((fa!=fb)) goto L_006802b2;
  // 0x6802a0: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6802a3: jb 0x6805ee
  if ((fa<fb)) goto L_006805ee;
  // 0x6802a9: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6802ac: mov eax, dword ptr [eax + ecx*4 - 4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0xfffffffcu)));
  // 0x6802b0: jmp 0x6802b4
  goto L_006802b4;
L_006802b2:;
  // 0x6802b2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006802b4:;
  // 0x6802b4: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6802b7: mov dword ptr [edx + ecx*4], eax
  W32((uint32_t)(edx+ecx*4u),eax);
  // 0x6802ba: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x6802be: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6802bf: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6802c0: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x6802c4: jne 0x6802b4
  if (!zf) goto L_006802b4;
  // 0x6802c6: mov dword ptr [ebx + 8], ecx
  W32((uint32_t)(ebx+0x8u),ecx);
L_006802c9:;
  // 0x6802c9: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6802cc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6802ce: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6802d1: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6802d4: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6802d7: lea edx, [ecx + eax + 0x102]
  edx=(uint32_t)((uint32_t)(ecx+eax+0x102u));
  // 0x6802de: cmp dword ptr [ebx + 8], edx
  { uint32_t a=R32((uint32_t)(ebx+0x8u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6802e1: jb 0x680149
  if ((fa<fb)) goto L_00680149;
L_006802e7:;
  // 0x6802e7: mov ecx, dword ptr [ebx + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x24u)));
  // 0x6802ea: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6802ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6802ee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6802ef: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x6802f3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6802f4: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x6802f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6802f9: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x6802fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6802fe: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x680301: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x680305: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680306: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x680308: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x68030b: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x68030e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x68030f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680310: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680313: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680314: add eax, 0x101
  { uint32_t a=eax, b=0x101u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680319: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68031a: mov dword ptr [ebx + 0x14], 0
  W32((uint32_t)(ebx+0x14u),0x0u);
  // 0x680321: mov dword ptr [esp + 0x40], 9
  W32((uint32_t)(esp+0x40u),0x9u);
  // 0x680329: mov dword ptr [esp + 0x44], 6
  W32((uint32_t)(esp+0x44u),0x6u);
  // 0x680331: call 0x681590
  esp-=4; W32(esp,0x680336u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680336: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680339: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x68033b: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x68033f: jne 0x680642
  if ((fr!=0)) goto L_00680642;
  // 0x680345: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x680349: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x68034d: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x680351: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680352: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680353: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x680357: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680358: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680359: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x68035a: call 0x680870
  esp-=4; W32(esp,0x68035fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68035f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680362: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680364: je 0x68069c
  if ((fr==0)) goto L_0068069c;
  // 0x68036a: mov dword ptr [ebx + 4], eax
  W32((uint32_t)(ebx+0x4u),eax);
  // 0x68036d: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x680370: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680373: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680374: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680375: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x680378u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680378: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68037b: mov dword ptr [ebx], 6
  W32((uint32_t)(ebx),0x6u);
L_00680381:;
  // 0x680381: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680385: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680389: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x68038c: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x68038f: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680391: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680394: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x680397: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x68039b: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x68039d: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x68039f: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6803a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6803a2: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x6803a5: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6803a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6803aa: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x6803ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6803ad: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x6803b0: call 0x6808b0
  esp-=4; W32(esp,0x6803b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006808b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6803b5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6803b8: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6803bb: jne 0x6805db
  if ((fa!=fb)) goto L_006805db;
  // 0x6803c1: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x6803c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6803c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6803c6: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x6803ce: call 0x680fd0
  esp-=4; W32(esp,0x6803d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6803d3: mov eax, dword ptr [ebx + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x6803d6: mov ecx, dword ptr [ebx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x6803d9: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6803db: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6803de: mov ebp, dword ptr [ebx + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x6803e1: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x6803e5: mov eax, dword ptr [ebx + 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x6803e8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6803eb: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6803ed: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x6803f1: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x6803f5: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x6803f9: jae 0x680402
  if ((fa>=fb)) goto L_00680402;
  // 0x6803fb: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6803fd: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6803ff: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680400: jmp 0x680409
  goto L_00680409;
L_00680402:;
  // 0x680402: mov eax, dword ptr [ebx + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x680405: sub eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00680409:;
  // 0x680409: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x68040d: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x680410: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680412: jne 0x6806d8
  if ((fr!=0)) goto L_006806d8;
  // 0x680418: mov dword ptr [ebx], 0
  W32((uint32_t)(ebx),0x0u);
L_0068041e:;
  // 0x68041e: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x680420: cmp edx, 9
  { uint32_t a=edx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680423: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x680427: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x68042b: jbe 0x67fd05
  if ((fa<=fb)) goto L_0067fd05;
  // 0x680431: jmp 0x67fcc9
  goto L_0067fcc9;
L_00680436:;
  // 0x680436: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68043a: mov dword ptr [ebx + 0x20], ecx
  W32((uint32_t)(ebx+0x20u),ecx);
  // 0x68043d: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680440: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680442: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680445: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x680447: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680449: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x68044d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68044f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680450: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680453: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680457: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680458: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x68045f: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x680461: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x680462: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x680465: call 0x681750
  esp-=4; W32(esp,0x68046au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68046a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68046d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68046e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68046f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680470: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x680471: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680474: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680475:;
  // 0x680475: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680479: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x68047c: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x680482: mov dword ptr [esi + 0x18], 0x6a1f8c
  W32((uint32_t)(esi+0x18u),0x6a1f8cu);
  // 0x680489: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x68048c: add ebp, -3
  { uint32_t a=ebp, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x68048f: jmp 0x6804fb
  goto L_006804fb;
L_00680491:;
  // 0x680491: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x680497: mov dword ptr [esi + 0x18], 0x6a1f6c
  W32((uint32_t)(esi+0x18u),0x6a1f6cu);
  // 0x68049e: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x6804a0: jmp 0x67fccb
  goto L_0067fccb;
L_006804a5:;
  // 0x6804a5: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x6804a9: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6804ad: mov dword ptr [ebx + 0x20], ecx
  W32((uint32_t)(ebx+0x20u),ecx);
  // 0x6804b0: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x6804b3: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6804b5: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x6804b8: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6804bb: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6804bd: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6804bf: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6804c1: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x6804c4: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6804c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6804c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6804ca: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x6804cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6804cd: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x6804d0: call 0x681750
  esp-=4; W32(esp,0x6804d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6804d5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6804d8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6804d9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6804da: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6804db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6804dc: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6804df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006804e0:;
  // 0x6804e0: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x6804e2: jmp 0x67fccb
  goto L_0067fccb;
L_006804e7:;
  // 0x6804e7: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x6804eb: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x6804f1: mov dword ptr [esi + 0x18], 0x6a1f48
  W32((uint32_t)(esi+0x18u),0x6a1f48u);
  // 0x6804f8: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
L_006804fb:;
  // 0x6804fb: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6804ff: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680502: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680504: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x680507: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x68050a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x68050c: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x68050e: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680512: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x680514: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680516: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680517: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x68051a: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x68051c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68051d: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x680520: call 0x681750
  esp-=4; W32(esp,0x680525u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680525: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680528: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680529: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68052a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x68052b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68052c: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68052f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680530:;
  // 0x680530: cmp dword ptr [esp + 0x18], -3
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680535: jne 0x68065d
  if ((fa!=fb)) goto L_0068065d;
  // 0x68053b: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x68053e: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680541: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680542: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680543: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x680546u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680546: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x68054a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68054e: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x680551: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x680557: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x68055a: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x68055d: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x680560: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680562: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x680564: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680566: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x68056a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68056d: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68056f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680570: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680573: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680577: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680578: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x68057a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68057b: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x68057e: call 0x681750
  esp-=4; W32(esp,0x680583u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680583: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680586: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680587: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x680588: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680589: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68058a: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68058d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0068058e:;
  // 0x68058e: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680592: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x680595: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680598: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x68059a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x68059c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68059e: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6805a2: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x6805a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6805aa: jmp 0x67fce2
  goto L_0067fce2;
L_006805af:;
  // 0x6805af: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x6805b3: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x6805b6: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x6805b9: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6805bb: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6805be: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6805c0: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6805c2: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6805c6: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6805c8: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x6805cb: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6805cf: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x6805d6: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x6805d8: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
L_006805db:;
  // 0x6805db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6805dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6805dd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6805de: call 0x681750
  esp-=4; W32(esp,0x6805e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6805e3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6805e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6805e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6805e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6805e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6805ea: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6805ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006805ee:;
  // 0x6805ee: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x6805f1: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x6805f4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6805f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6805f6: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x6805f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6805f9: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6805fd: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680601: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
  // 0x680607: mov dword ptr [esi + 0x18], 0x6a1f2c
  W32((uint32_t)(esi+0x18u),0x6a1f2cu);
  // 0x68060e: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x680611: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680614: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680617: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x68061a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x68061c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x68061e: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680620: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680622: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x680624: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680627: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x68062b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68062c: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x68062e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68062f: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x680632: call 0x681750
  esp-=4; W32(esp,0x680637u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680637: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68063a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68063b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68063c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x68063d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68063e: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680641: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680642:;
  // 0x680642: cmp dword ptr [esp + 0x18], -3
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680647: jne 0x68065d
  if ((fa!=fb)) goto L_0068065d;
  // 0x680649: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x68064c: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x68064f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680650: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680651: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x680654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680654: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680657: mov dword ptr [ebx], 9
  W32((uint32_t)(ebx),0x9u);
L_0068065d:;
  // 0x68065d: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680661: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680665: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x680668: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x68066b: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x68066e: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x680671: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680673: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x680675: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680677: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68067b: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68067d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x68067e: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680681: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680685: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680686: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x680688: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x680689: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x68068c: call 0x681750
  esp-=4; W32(esp,0x680691u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680691: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680694: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680695: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x680696: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680697: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x680698: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68069b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0068069c:;
  // 0x68069c: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x6806a0: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6806a4: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x6806a7: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x6806aa: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6806ac: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x6806af: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x6806b2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6806b4: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6806b6: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6806ba: push -4
  { uint32_t v=0xfffffffcu; esp-=4; W32(esp,v); }
  // 0x6806bc: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6806be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6806bf: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x6806c2: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x6806c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6806c5: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x6806c8: call 0x681750
  esp-=4; W32(esp,0x6806cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6806cd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6806d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6806d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6806d2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6806d3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6806d4: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6806d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006806d8:;
  // 0x6806d8: mov dword ptr [ebx], 7
  W32((uint32_t)(ebx),0x7u);
L_006806de:;
  // 0x6806de: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x6806e2: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6806e6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6806e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6806e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6806e9: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x6806ec: call 0x681750
  esp-=4; W32(esp,0x6806f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6806f1: mov ecx, dword ptr [ebx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x6806f4: mov edx, dword ptr [ebx + 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x6806f7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6806fa: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6806fc: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x680700: je 0x680724
  if ((fa==fb)) goto L_00680724;
  // 0x680702: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x680706: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x68070a: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x68070d: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680710: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x680712: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x680715: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680718: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x68071a: sub edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x68071c: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x68071e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68071f: jmp 0x67fce7
  goto L_0067fce7;
L_00680724:;
  // 0x680724: mov dword ptr [ebx], 8
  W32((uint32_t)(ebx),0x8u);
L_0068072a:;
  // 0x68072a: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68072e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680732: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x680735: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680738: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x68073a: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x68073d: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680740: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x680742: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680744: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680748: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x68074a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68074c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68074d: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680750: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x680752: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x680753: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x680756: call 0x681750
  esp-=4; W32(esp,0x68075bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68075b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68075e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68075f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x680760: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680761: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x680762: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680765: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680766:;
  // 0x680766: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x68076a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x68076e: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x680771: mov dword ptr [ebx + 0x1c], ebp
  W32((uint32_t)(ebx+0x1cu),ebp);
  // 0x680774: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x680777: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x68077a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x68077c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x68077e: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x680780: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680782: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x680784: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x680787: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68078b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68078c: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x68078e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68078f: mov dword ptr [ebx + 0x34], eax
  W32((uint32_t)(ebx+0x34u),eax);
  // 0x680792: call 0x681750
  esp-=4; W32(esp,0x680797u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680797: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68079a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68079b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68079c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x68079d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68079e: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6807a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00680500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x680500: imul ebx, dword ptr [ebx + ecx*4], 0x16
  { int64_t p=(int64_t)(int32_t)R32((uint32_t)(ebx+ecx*4u))*(int32_t)0x16u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x680504: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x680507: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x68050a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x68050c: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x68050e: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680512: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x680514: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680516: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680517: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x68051a: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x68051c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68051d: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x680520: call 0x681750
  esp-=4; W32(esp,0x680525u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680525: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680528: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680529: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68052a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x68052b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68052c: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68052f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006805c9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6805c9: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6805ca: or byte ptr [ebx - 0x38afdbbc], cl
  { uint32_t r=R8((uint32_t)(ebx+0xc7502444u))|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0xc7502444u),r); }
  // 0x6805d0: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6805d1: add al, 0
  { uint32_t a=(eax&0xffu), b=0x0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6805d3: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x6805d5: add byte ptr [ecx + 0x3453893e], cl
  { uint32_t a=R8((uint32_t)(ecx+0x3453893eu)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ecx+0x3453893eu),r); }
  // 0x6805db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6805dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6805dd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6805de: call 0x681750
  esp-=4; W32(esp,0x6805e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6805e3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6805e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6805e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6805e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6805e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6805ea: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6805ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006807e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6807e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6807e1: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6807e5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6807e6: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6807ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6807ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6807ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6807ee: call 0x67fb60
  esp-=4; W32(esp,0x6807f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067fb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6807f3: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x6807f6: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x6807f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6807fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6807fb: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x6807feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6807fe: mov edx, dword ptr [edi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x680801: mov eax, dword ptr [esi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680804: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680805: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680806: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x680809u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680809: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x68080c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x68080d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x68080e: call dword ptr [esi + 0x24]
  { uint32_t t=R32((uint32_t)(esi+0x24u)); esp-=4; W32(esp,0x680811u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680811: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680814: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680815: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680817: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x680818: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00680820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x680820: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x680824: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x680828: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x680829: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68082a: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x68082e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x68082f: mov edi, dword ptr [eax + 0x28]
  edi=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x680832: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x680834: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x680836: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x680839: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x68083b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x68083d: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680840: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x680842: mov ecx, dword ptr [eax + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x680845: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680846: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680848: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x680849: mov dword ptr [eax + 0x34], ecx
  W32((uint32_t)(eax+0x34u),ecx);
  // 0x68084c: mov dword ptr [eax + 0x30], ecx
  W32((uint32_t)(eax+0x30u),ecx);
  // 0x68084f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x680850: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00680870(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x680870: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680874: mov ecx, dword ptr [eax + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x680877: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x680879: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x68087b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x68087c: call dword ptr [eax + 0x20]
  { uint32_t t=R32((uint32_t)(eax+0x20u)); esp-=4; W32(esp,0x68087fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x68087f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680882: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680884: je 0x6808a8
  if ((fr==0)) goto L_006808a8;
  // 0x680886: mov dl, byte ptr [esp + 4]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x68088a: mov cl, byte ptr [esp + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x8u)))&0xffu);
  // 0x68088e: mov byte ptr [eax + 0x10], dl
  W8((uint32_t)(eax+0x10u),(edx&0xffu));
  // 0x680891: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x680895: mov byte ptr [eax + 0x11], cl
  W8((uint32_t)(eax+0x11u),(ecx&0xffu));
  // 0x680898: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x68089c: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x6808a2: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x6808a5: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
L_006808a8:;
  // 0x6808a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006808b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6808b0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6808b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6808b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6808b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6808b6: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x6808ba: mov edx, dword ptr [esi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x6808bd: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6808c0: mov ebx, dword ptr [esi + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x6808c3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6808c4: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x6808c8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x6808cb: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x6808cd: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x6808d1: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x6808d4: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x6808d8: mov edx, dword ptr [esi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x6808db: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6808dd: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x6808e1: jae 0x6808e8
  if ((fa>=fb)) goto L_006808e8;
  // 0x6808e3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6808e5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6808e6: jmp 0x6808ed
  goto L_006808ed;
L_006808e8:;
  // 0x6808e8: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x6808eb: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_006808ed:;
  // 0x6808ed: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6808ef: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6808f2: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x6808f6: ja 0x680e53
  if ((fa>fb)) goto L_00680e53;
  // 0x6808fc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00680900:;
  // 0x680900: jmp dword ptr [ecx*4 + 0x680f9c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x680f9cu)); switch (t) { case 0x680907u: goto L_00680907; case 0x6809c6u: goto L_006809c6; case 0x680ab2u: goto L_00680ab2; case 0x680b2fu: goto L_00680b2f; case 0x680bf5u: goto L_00680bf5; case 0x680c63u: goto L_00680c63; case 0x680d8au: goto L_00680d8a; case 0x680f15u: goto L_00680f15; case 0x680f6du: goto L_00680f6d; case 0x680f74u: goto L_00680f74; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00680907:;
  // 0x680907: cmp eax, 0x102
  { uint32_t a=eax, b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68090c: jb 0x6809af
  if ((fa<fb)) goto L_006809af;
  // 0x680912: cmp dword ptr [esp + 0x2c], 0xa
  { uint32_t a=R32((uint32_t)(esp+0x2cu)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680917: jb 0x6809af
  if ((fa<fb)) goto L_006809af;
  // 0x68091d: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x680921: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x680925: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x680928: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x68092b: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x68092d: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x680930: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x680933: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x680935: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680937: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680939: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x68093d: mov dword ptr [edi + 8], ecx
  W32((uint32_t)(edi+0x8u),ecx);
  // 0x680940: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x680942: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x680943: mov dword ptr [esi + 0x34], edx
  W32((uint32_t)(esi+0x34u),edx);
  // 0x680946: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x680949: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x68094c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68094d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x68094e: movzx ecx, byte ptr [eax + 0x11]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x11u)));
  // 0x680952: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680953: movzx edx, byte ptr [eax + 0x10]
  edx=(uint32_t)(R8((uint32_t)(eax+0x10u)));
  // 0x680957: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680958: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680959: call 0x681880
  esp-=4; W32(esp,0x68095eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68095e: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x680961: mov edx, dword ptr [esi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x680964: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x680966: mov ebx, dword ptr [esi + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x680969: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x68096d: mov ecx, dword ptr [esi + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x680970: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x680974: mov edx, dword ptr [esi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x680977: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68097a: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68097c: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x680980: jae 0x680987
  if ((fa>=fb)) goto L_00680987;
  // 0x680982: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680984: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680985: jmp 0x68098c
  goto L_0068098c;
L_00680987:;
  // 0x680987: mov ecx, dword ptr [esi + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x68098a: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0068098c:;
  // 0x68098c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x68098e: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x680992: je 0x6809af
  if ((fr==0)) goto L_006809af;
  // 0x680994: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680996: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680999: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x68099d: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x6809a0: lea ecx, [ecx + ecx + 7]
  ecx=(uint32_t)((uint32_t)(ecx+ecx+0x7u));
  // 0x6809a4: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6809a6: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6809aa: jmp 0x680e44
  goto L_00680e44;
L_006809af:;
  // 0x6809af: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6809b3: movzx ecx, byte ptr [eax + 0x10]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x10u)));
  // 0x6809b7: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x6809ba: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x6809bd: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x6809c0: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
L_006809c6:;
  // 0x6809c6: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6809ca: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x6809cd: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6809cf: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x6809d3: jae 0x680a17
  if ((fa>=fb)) goto L_00680a17;
  // 0x6809d5: jmp 0x6809e0
  goto L_006809e0;
L_006809e0:;
  // 0x6809e0: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x6809e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6809e6: je 0x680eb1
  if ((fr==0)) goto L_00680eb1;
  // 0x6809ec: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6809ed: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x6809f1: movzx eax, byte ptr [ebp]
  eax=(uint32_t)(R8((uint32_t)(ebp)));
  // 0x6809f5: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6809f7: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6809f9: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x6809fd: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x680a00: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x680a08: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680a0a: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680a0e: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x680a0f: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680a11: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x680a15: jb 0x6809e0
  if ((fa<fb)) goto L_006809e0;
L_00680a17:;
  // 0x680a17: mov ecx, dword ptr [eax*4 + 0x72b930]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72b930u)));
  // 0x680a1e: and ecx, dword ptr [esp + 0x28]
  { uint32_t r=ecx&R32((uint32_t)(esp+0x28u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680a22: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680a26: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x680a29: lea eax, [eax + ecx*8]
  eax=(uint32_t)((uint32_t)(eax+ecx*8u));
  // 0x680a2c: movzx ecx, byte ptr [eax + 1]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x680a30: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x680a34: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x680a38: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x680a3a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680a3e: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x680a42: movzx eax, byte ptr [ecx + 1]
  eax=(uint32_t)(R8((uint32_t)(ecx+0x1u)));
  // 0x680a46: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x680a48: movzx eax, byte ptr [ecx]
  eax=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x680a4b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680a4d: jne 0x680a68
  if ((fr!=0)) goto L_00680a68;
  // 0x680a4f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680a53: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x680a56: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x680a59: mov dword ptr [eax], 6
  W32((uint32_t)(eax),0x6u);
  // 0x680a5f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680a63: jmp 0x680e44
  goto L_00680e44;
L_00680a68:;
  // 0x680a68: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x680a6a: je 0x680a8f
  if ((fr==0)) goto L_00680a8f;
  // 0x680a6c: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680a70: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680a73: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x680a76: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680a7a: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x680a7d: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x680a80: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680a84: mov dword ptr [ecx], 2
  W32((uint32_t)(ecx),0x2u);
  // 0x680a8a: jmp 0x680e44
  goto L_00680e44;
L_00680a8f:;
  // 0x680a8f: test al, 0x40
  { uint32_t r=(eax&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x680a91: je 0x680bd4
  if ((fr==0)) goto L_00680bd4;
  // 0x680a97: test al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x680a99: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680a9d: je 0x680e8b
  if ((fr==0)) goto L_00680e8b;
  // 0x680aa3: mov dword ptr [eax], 7
  W32((uint32_t)(eax),0x7u);
  // 0x680aa9: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680aad: jmp 0x680e44
  goto L_00680e44;
L_00680ab2:;
  // 0x680ab2: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680ab6: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x680ab9: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680abb: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x680abf: jae 0x680af8
  if ((fa>=fb)) goto L_00680af8;
L_00680ac1:;
  // 0x680ac1: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x680ac5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680ac7: je 0x680eb1
  if ((fr==0)) goto L_00680eb1;
  // 0x680acd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680ace: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x680ad2: movzx eax, byte ptr [ebp]
  eax=(uint32_t)(R8((uint32_t)(ebp)));
  // 0x680ad6: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x680ad8: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x680ada: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x680ade: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x680ae1: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x680ae9: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680aeb: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680aef: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x680af0: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680af2: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x680af6: jb 0x680ac1
  if ((fa<fb)) goto L_00680ac1;
L_00680af8:;
  // 0x680af8: mov ecx, dword ptr [eax*4 + 0x72b930]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72b930u)));
  // 0x680aff: and ecx, dword ptr [esp + 0x28]
  { uint32_t r=ecx&R32((uint32_t)(esp+0x28u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680b03: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680b07: add dword ptr [eax + 4], ecx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax+0x4u),r); }
  // 0x680b0a: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680b0e: shr dword ptr [esp + 0x28], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(esp+0x28u)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x28u),r); } }
  // 0x680b12: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x680b14: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x680b16: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680b1a: movzx ecx, byte ptr [eax + 0x11]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x11u)));
  // 0x680b1e: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x680b21: mov ecx, dword ptr [eax + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x680b24: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x680b27: mov dword ptr [eax], 3
  W32((uint32_t)(eax),0x3u);
  // 0x680b2d: jmp 0x680b33
  goto L_00680b33;
L_00680b2f:;
  // 0x680b2f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_00680b33:;
  // 0x680b33: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x680b36: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680b38: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x680b3c: jae 0x680b77
  if ((fa>=fb)) goto L_00680b77;
  // 0x680b3e: mov edi, edi
  edi=(uint32_t)(edi);
L_00680b40:;
  // 0x680b40: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x680b44: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680b46: je 0x680eb1
  if ((fr==0)) goto L_00680eb1;
  // 0x680b4c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680b4d: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x680b51: movzx eax, byte ptr [ebp]
  eax=(uint32_t)(R8((uint32_t)(ebp)));
  // 0x680b55: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x680b57: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x680b59: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x680b5d: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x680b60: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x680b68: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680b6a: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680b6e: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x680b6f: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680b71: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x680b75: jb 0x680b40
  if ((fa<fb)) goto L_00680b40;
L_00680b77:;
  // 0x680b77: mov ecx, dword ptr [eax*4 + 0x72b930]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72b930u)));
  // 0x680b7e: and ecx, dword ptr [esp + 0x28]
  { uint32_t r=ecx&R32((uint32_t)(esp+0x28u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680b82: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680b86: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x680b89: lea eax, [eax + ecx*8]
  eax=(uint32_t)((uint32_t)(eax+ecx*8u));
  // 0x680b8c: movzx ecx, byte ptr [eax + 1]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x680b90: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x680b94: shr dword ptr [esp + 0x28], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(esp+0x28u)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x28u),r); } }
  // 0x680b98: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680b9c: movzx ecx, byte ptr [eax + 1]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x680ba0: movzx eax, byte ptr [eax]
  eax=(uint32_t)(R8((uint32_t)(eax)));
  // 0x680ba3: sub ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x680ba5: test al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x680ba7: je 0x680bcc
  if ((fr==0)) goto L_00680bcc;
  // 0x680ba9: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680bad: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680bb0: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x680bb3: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680bb7: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x680bba: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x680bbd: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680bc1: mov dword ptr [ecx], 4
  W32((uint32_t)(ecx),0x4u);
  // 0x680bc7: jmp 0x680e44
  goto L_00680e44;
L_00680bcc:;
  // 0x680bcc: test al, 0x40
  { uint32_t r=(eax&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x680bce: jne 0x680e9c
  if ((fr!=0)) goto L_00680e9c;
L_00680bd4:;
  // 0x680bd4: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680bd8: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x680bdb: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680bdf: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x680be2: lea eax, [eax + ecx*8]
  eax=(uint32_t)((uint32_t)(eax+ecx*8u));
  // 0x680be5: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680be9: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x680bec: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680bf0: jmp 0x680e44
  goto L_00680e44;
L_00680bf5:;
  // 0x680bf5: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680bf9: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x680bfc: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680bfe: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x680c02: jae 0x680c3b
  if ((fa>=fb)) goto L_00680c3b;
L_00680c04:;
  // 0x680c04: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x680c08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680c0a: je 0x680eb1
  if ((fr==0)) goto L_00680eb1;
  // 0x680c10: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680c11: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x680c15: movzx eax, byte ptr [ebp]
  eax=(uint32_t)(R8((uint32_t)(ebp)));
  // 0x680c19: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x680c1b: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x680c1d: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x680c21: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x680c24: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x680c2c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680c2e: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680c32: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x680c33: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680c35: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x680c39: jb 0x680c04
  if ((fa<fb)) goto L_00680c04;
L_00680c3b:;
  // 0x680c3b: mov ecx, dword ptr [eax*4 + 0x72b930]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x72b930u)));
  // 0x680c42: and ecx, dword ptr [esp + 0x28]
  { uint32_t r=ecx&R32((uint32_t)(esp+0x28u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680c46: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680c4a: add dword ptr [eax + 0xc], ecx
  { uint32_t a=R32((uint32_t)(eax+0xcu)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax+0xcu),r); }
  // 0x680c4d: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680c51: shr dword ptr [esp + 0x28], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(esp+0x28u)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x28u),r); } }
  // 0x680c55: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x680c57: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x680c59: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680c5d: mov dword ptr [eax], 5
  W32((uint32_t)(eax),0x5u);
L_00680c63:;
  // 0x680c63: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680c67: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x680c69: sub eax, dword ptr [ecx + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680c6c: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680c6f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680c71: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x680c75: jae 0x680c9b
  if ((fa>=fb)) goto L_00680c9b;
  // 0x680c77: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x680c7a: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680c7c: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x680c80: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x680c84: jmp 0x680c90
  goto L_00680c90;
L_00680c86:;
  // 0x680c86: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x680c8a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00680c90:;
  // 0x680c90: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680c92: cmp ecx, dword ptr [esi + 0x28]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680c95: jb 0x680c86
  if ((fa<fb)) goto L_00680c86;
  // 0x680c97: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
L_00680c9b:;
  // 0x680c9b: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680c9f: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x680ca2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680ca4: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x680ca8: je 0x680e3e
  if ((fr==0)) goto L_00680e3e;
  // 0x680cae: mov edi, edi
  edi=(uint32_t)(edi);
L_00680cb0:;
  // 0x680cb0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680cb2: jne 0x680d49
  if ((fr!=0)) goto L_00680d49;
  // 0x680cb8: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x680cbb: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680cbd: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x680cc1: jne 0x680ce2
  if ((fa!=fb)) goto L_00680ce2;
  // 0x680cc3: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x680cc6: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680cc9: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680ccb: je 0x680ce2
  if ((fa==fb)) goto L_00680ce2;
  // 0x680ccd: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x680ccf: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680cd1: jae 0x680cd8
  if ((fa>=fb)) goto L_00680cd8;
  // 0x680cd3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680cd5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680cd6: jmp 0x680cde
  goto L_00680cde;
L_00680cd8:;
  // 0x680cd8: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680cdc: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00680cde:;
  // 0x680cde: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680ce0: jne 0x680d49
  if ((fr!=0)) goto L_00680d49;
L_00680ce2:;
  // 0x680ce2: mov dword ptr [esi + 0x34], edx
  W32((uint32_t)(esi+0x34u),edx);
  // 0x680ce5: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x680ce9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680cea: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x680ceb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680cec: call 0x681750
  esp-=4; W32(esp,0x680cf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680cf1: mov edx, dword ptr [esi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x680cf4: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x680cf8: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x680cfb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680cfe: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680d00: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x680d04: jae 0x680d0b
  if ((fa>=fb)) goto L_00680d0b;
  // 0x680d06: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680d08: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680d09: jmp 0x680d10
  goto L_00680d10;
L_00680d0b:;
  // 0x680d0b: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x680d0e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00680d10:;
  // 0x680d10: mov ecx, dword ptr [esi + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x680d13: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680d15: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x680d19: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x680d1d: jne 0x680d41
  if ((fa!=fb)) goto L_00680d41;
  // 0x680d1f: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680d22: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x680d26: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680d28: je 0x680d3d
  if ((fa==fb)) goto L_00680d3d;
  // 0x680d2a: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x680d2c: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680d2e: jae 0x680d35
  if ((fa>=fb)) goto L_00680d35;
  // 0x680d30: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680d32: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680d33: jmp 0x680d41
  goto L_00680d41;
L_00680d35:;
  // 0x680d35: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680d39: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680d3b: jmp 0x680d41
  goto L_00680d41;
L_00680d3d:;
  // 0x680d3d: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_00680d41:;
  // 0x680d41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680d43: je 0x680eec
  if ((fr==0)) goto L_00680eec;
L_00680d49:;
  // 0x680d49: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x680d4d: mov cl, byte ptr [ecx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x680d4f: mov byte ptr [edx], cl
  W8((uint32_t)(edx),(ecx&0xffu));
  // 0x680d51: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x680d55: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x680d56: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680d57: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680d58: cmp ecx, dword ptr [esi + 0x2c]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x2cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680d5b: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x680d63: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x680d67: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x680d6b: jne 0x680d74
  if ((fa!=fb)) goto L_00680d74;
  // 0x680d6d: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680d70: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
L_00680d74:;
  // 0x680d74: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680d78: dec dword ptr [ecx + 4]
  { uint32_t a=R32((uint32_t)(ecx+0x4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x4u),r); }
  // 0x680d7b: cmp dword ptr [ecx + 4], 0
  { uint32_t a=R32((uint32_t)(ecx+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680d7f: jne 0x680cb0
  if ((fa!=fb)) goto L_00680cb0;
  // 0x680d85: jmp 0x680e3e
  goto L_00680e3e;
L_00680d8a:;
  // 0x680d8a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680d8c: jne 0x680e23
  if ((fr!=0)) goto L_00680e23;
  // 0x680d92: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x680d95: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680d97: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x680d9b: jne 0x680dbc
  if ((fa!=fb)) goto L_00680dbc;
  // 0x680d9d: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x680da0: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680da3: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680da5: je 0x680dbc
  if ((fa==fb)) goto L_00680dbc;
  // 0x680da7: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x680da9: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680dab: jae 0x680db2
  if ((fa>=fb)) goto L_00680db2;
  // 0x680dad: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680daf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680db0: jmp 0x680db8
  goto L_00680db8;
L_00680db2:;
  // 0x680db2: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680db6: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00680db8:;
  // 0x680db8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680dba: jne 0x680e23
  if ((fr!=0)) goto L_00680e23;
L_00680dbc:;
  // 0x680dbc: mov dword ptr [esi + 0x34], edx
  W32((uint32_t)(esi+0x34u),edx);
  // 0x680dbf: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x680dc3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680dc4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x680dc5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680dc6: call 0x681750
  esp-=4; W32(esp,0x680dcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680dcb: mov edx, dword ptr [esi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x680dce: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x680dd2: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x680dd5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680dd8: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680dda: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x680dde: jae 0x680de5
  if ((fa>=fb)) goto L_00680de5;
  // 0x680de0: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680de2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680de3: jmp 0x680dea
  goto L_00680dea;
L_00680de5:;
  // 0x680de5: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x680de8: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00680dea:;
  // 0x680dea: mov ecx, dword ptr [esi + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x680ded: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680def: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x680df3: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x680df7: jne 0x680e1b
  if ((fa!=fb)) goto L_00680e1b;
  // 0x680df9: mov ecx, dword ptr [esi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x680dfc: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x680e00: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680e02: je 0x680e17
  if ((fa==fb)) goto L_00680e17;
  // 0x680e04: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x680e06: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680e08: jae 0x680e0f
  if ((fa>=fb)) goto L_00680e0f;
  // 0x680e0a: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680e0c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680e0d: jmp 0x680e1b
  goto L_00680e1b;
L_00680e0f:;
  // 0x680e0f: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x680e13: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680e15: jmp 0x680e1b
  goto L_00680e1b;
L_00680e17:;
  // 0x680e17: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_00680e1b:;
  // 0x680e1b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x680e1d: je 0x680eec
  if ((fr==0)) goto L_00680eec;
L_00680e23:;
  // 0x680e23: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680e27: mov cl, byte ptr [ecx + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x8u)))&0xffu);
  // 0x680e2a: mov byte ptr [edx], cl
  W8((uint32_t)(edx),(ecx&0xffu));
  // 0x680e2c: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680e30: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x680e31: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x680e32: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x680e3a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_00680e3e:;
  // 0x680e3e: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_00680e44:;
  // 0x680e44: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680e48: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x680e4a: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680e4d: jbe 0x680900
  if ((fa<=fb)) goto L_00680900;
L_00680e53:;
  // 0x680e53: push -2
  { uint32_t v=0xfffffffeu; esp-=4; W32(esp,v); }
L_00680e55:;
  // 0x680e55: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x680e59: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x680e5d: mov dword ptr [esi + 0x20], ecx
  W32((uint32_t)(esi+0x20u),ecx);
  // 0x680e60: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x680e63: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x680e65: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x680e68: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x680e6b: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x680e6d: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680e6f: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680e71: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
L_00680e74:;
  // 0x680e74: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x680e75: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x680e77: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680e78: mov dword ptr [esi + 0x34], edx
  W32((uint32_t)(esi+0x34u),edx);
  // 0x680e7b: call 0x681750
  esp-=4; W32(esp,0x680e80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680e80: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680e83: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680e84: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x680e85: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680e86: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x680e87: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680e8a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680e8b:;
  // 0x680e8b: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x680e91: mov dword ptr [edi + 0x18], 0x6a2048
  W32((uint32_t)(edi+0x18u),0x6a2048u);
  // 0x680e98: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x680e9a: jmp 0x680e55
  goto L_00680e55;
L_00680e9c:;
  // 0x680e9c: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680ea0: mov dword ptr [eax], 9
  W32((uint32_t)(eax),0x9u);
  // 0x680ea6: mov dword ptr [edi + 0x18], 0x6a2030
  W32((uint32_t)(edi+0x18u),0x6a2030u);
  // 0x680ead: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x680eaf: jmp 0x680e55
  goto L_00680e55;
L_00680eb1:;
  // 0x680eb1: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x680eb5: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x680eb8: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x680ebb: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x680ebd: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x680ec0: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x680ec2: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680ec4: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680ec6: mov dword ptr [edi + 4], 0
  W32((uint32_t)(edi+0x4u),0x0u);
  // 0x680ecd: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x680ed0: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x680ed2: mov dword ptr [esi + 0x34], edx
  W32((uint32_t)(esi+0x34u),edx);
  // 0x680ed5: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x680ed9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680eda: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x680edb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680edc: call 0x681750
  esp-=4; W32(esp,0x680ee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680ee1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680ee4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x680ee5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x680ee6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x680ee7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x680ee8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680eeb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00680eec:;
  // 0x680eec: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x680ef0: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x680ef4: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x680ef7: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x680efa: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x680efc: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x680eff: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x680f02: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x680f04: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680f06: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680f08: mov dword ptr [edi + 8], ecx
  W32((uint32_t)(edi+0x8u),ecx);
  // 0x680f0b: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x680f0f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680f10: jmp 0x680e74
  goto L_00680e74;
L_00680f15:;
  // 0x680f15: cmp ebx, 7
  { uint32_t a=ebx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680f18: jbe 0x680f27
  if ((fa<=fb)) goto L_00680f27;
  // 0x680f1a: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x680f1e: sub ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x680f21: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x680f22: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x680f26: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_00680f27:;
  // 0x680f27: mov dword ptr [esi + 0x34], edx
  W32((uint32_t)(esi+0x34u),edx);
  // 0x680f2a: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x680f2e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x680f2f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x680f30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680f31: call 0x681750
  esp-=4; W32(esp,0x680f36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x680f36: mov edx, dword ptr [esi + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x680f39: mov ecx, dword ptr [esi + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x680f3c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680f3f: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x680f41: je 0x680f63
  if ((fa==fb)) goto L_00680f63;
  // 0x680f43: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x680f47: mov dword ptr [esi + 0x20], ecx
  W32((uint32_t)(esi+0x20u),ecx);
  // 0x680f4a: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x680f4e: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x680f51: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x680f53: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x680f56: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x680f58: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680f5a: add dword ptr [edi + 8], ecx
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(edi+0x8u),r); }
  // 0x680f5d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680f5e: jmp 0x680e74
  goto L_00680e74;
L_00680f63:;
  // 0x680f63: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x680f67: mov dword ptr [eax], 8
  W32((uint32_t)(eax),0x8u);
L_00680f6d:;
  // 0x680f6d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x680f6f: jmp 0x680e55
  goto L_00680e55;
L_00680f74:;
  // 0x680f74: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x680f78: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x680f7c: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x680f7f: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x680f82: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x680f84: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x680f87: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x680f8a: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x680f8c: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x680f8e: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x680f90: mov dword ptr [edi + 8], ecx
  W32((uint32_t)(edi+0x8u),ecx);
  // 0x680f93: push -3
  { uint32_t v=0xfffffffdu; esp-=4; W32(esp,v); }
  // 0x680f95: jmp 0x680e74
  goto L_00680e74;
}

void F_00680fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x680fd0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x680fd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x680fd5: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x680fd9: mov ecx, dword ptr [eax + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x28u)));
  // 0x680fdc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x680fdd: call dword ptr [eax + 0x24]
  { uint32_t t=R32((uint32_t)(eax+0x24u)); esp-=4; W32(esp,0x680fe0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x680fe0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680fe3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00680ff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x680ff0: sub esp, 0xfc
  { uint32_t a=esp, b=0xfcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x680ff6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x680ff7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x680ff8: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x680ffa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x680ffb: mov esi, dword ptr [esp + 0x10c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x681002: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x681003: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x681005: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x681007: mov dword ptr [esp + 0x50], ebp
  W32((uint32_t)(esp+0x50u),ebp);
  // 0x68100b: mov dword ptr [esp + 0x54], ebp
  W32((uint32_t)(esp+0x54u),ebp);
  // 0x68100f: mov dword ptr [esp + 0x58], ebp
  W32((uint32_t)(esp+0x58u),ebp);
  // 0x681013: mov dword ptr [esp + 0x5c], ebp
  W32((uint32_t)(esp+0x5cu),ebp);
  // 0x681017: mov dword ptr [esp + 0x60], ebp
  W32((uint32_t)(esp+0x60u),ebp);
  // 0x68101b: mov dword ptr [esp + 0x64], ebp
  W32((uint32_t)(esp+0x64u),ebp);
  // 0x68101f: mov dword ptr [esp + 0x68], ebp
  W32((uint32_t)(esp+0x68u),ebp);
  // 0x681023: mov dword ptr [esp + 0x6c], ebp
  W32((uint32_t)(esp+0x6cu),ebp);
  // 0x681027: mov dword ptr [esp + 0x70], ebp
  W32((uint32_t)(esp+0x70u),ebp);
  // 0x68102b: mov dword ptr [esp + 0x74], ebp
  W32((uint32_t)(esp+0x74u),ebp);
  // 0x68102f: mov dword ptr [esp + 0x78], ebp
  W32((uint32_t)(esp+0x78u),ebp);
  // 0x681033: mov dword ptr [esp + 0x7c], ebp
  W32((uint32_t)(esp+0x7cu),ebp);
  // 0x681037: mov dword ptr [esp + 0x80], ebp
  W32((uint32_t)(esp+0x80u),ebp);
  // 0x68103e: mov dword ptr [esp + 0x84], ebp
  W32((uint32_t)(esp+0x84u),ebp);
  // 0x681045: mov dword ptr [esp + 0x88], ebp
  W32((uint32_t)(esp+0x88u),ebp);
  // 0x68104c: mov dword ptr [esp + 0x8c], ebp
  W32((uint32_t)(esp+0x8cu),ebp);
  // 0x681053: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x681055: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x681057: jmp 0x681060
  goto L_00681060;
L_00681060:;
  // 0x681060: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x681062: inc dword ptr [esp + ecx*4 + 0x50]
  { uint32_t r=(R32((uint32_t)(esp+ecx*4u+0x50u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+ecx*4u+0x50u),r); }
  // 0x681066: lea ecx, [esp + ecx*4 + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+ecx*4u+0x50u));
  // 0x68106a: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68106d: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68106e: jne 0x681060
  if (!zf) goto L_00681060;
  // 0x681070: cmp dword ptr [esp + 0x50], esi
  { uint32_t a=R32((uint32_t)(esp+0x50u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681074: jne 0x68108e
  if ((fa!=fb)) goto L_0068108e;
  // 0x681076: mov eax, dword ptr [esp + 0x120]
  eax=(uint32_t)(R32((uint32_t)(esp+0x120u)));
  // 0x68107d: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x68107f: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
L_00681081:;
  // 0x681081: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x681082: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x681083: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x681084: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x681086: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x681087: add esp, 0xfc
  { uint32_t a=esp, b=0xfcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68108d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0068108e:;
  // 0x68108e: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x681090: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x681094: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x681099: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_006810a0:;
  // 0x6810a0: cmp dword ptr [esp + ecx*4 + 0x50], ebp
  { uint32_t a=R32((uint32_t)(esp+ecx*4u+0x50u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6810a4: jne 0x6810d8
  if ((fa!=fb)) goto L_006810d8;
  // 0x6810a6: cmp dword ptr [esp + ecx*4 + 0x54], ebp
  { uint32_t a=R32((uint32_t)(esp+ecx*4u+0x54u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6810aa: jne 0x6810c8
  if ((fa!=fb)) goto L_006810c8;
  // 0x6810ac: cmp dword ptr [esp + ecx*4 + 0x58], ebp
  { uint32_t a=R32((uint32_t)(esp+ecx*4u+0x58u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6810b0: jne 0x6810cb
  if ((fa!=fb)) goto L_006810cb;
  // 0x6810b2: cmp dword ptr [esp + ecx*4 + 0x5c], ebp
  { uint32_t a=R32((uint32_t)(esp+ecx*4u+0x5cu)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6810b6: jne 0x6810d0
  if ((fa!=fb)) goto L_006810d0;
  // 0x6810b8: cmp dword ptr [esp + ecx*4 + 0x60], ebp
  { uint32_t a=R32((uint32_t)(esp+ecx*4u+0x60u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6810bc: jne 0x6810d5
  if ((fa!=fb)) goto L_006810d5;
  // 0x6810be: add ecx, 5
  { uint32_t a=ecx, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6810c1: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6810c4: jbe 0x6810a0
  if ((fa<=fb)) goto L_006810a0;
  // 0x6810c6: jmp 0x6810d8
  goto L_006810d8;
L_006810c8:;
  // 0x6810c8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6810c9: jmp 0x6810d8
  goto L_006810d8;
L_006810cb:;
  // 0x6810cb: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6810ce: jmp 0x6810d8
  goto L_006810d8;
L_006810d0:;
  // 0x6810d0: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6810d3: jmp 0x6810d8
  goto L_006810d8;
L_006810d5:;
  // 0x6810d5: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_006810d8:;
  // 0x6810d8: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6810da: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x6810de: jae 0x6810e6
  if ((fa>=fb)) goto L_006810e6;
  // 0x6810e0: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x6810e4: mov eax, ecx
  eax=(uint32_t)(ecx);
L_006810e6:;
  // 0x6810e6: mov esi, 0xf
  esi=(uint32_t)(0xfu);
  // 0x6810eb: jmp 0x6810f0
  goto L_006810f0;
L_006810f0:;
  // 0x6810f0: cmp dword ptr [esp + esi*4 + 0x50], ebp
  { uint32_t a=R32((uint32_t)(esp+esi*4u+0x50u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6810f4: jne 0x6810f9
  if ((fa!=fb)) goto L_006810f9;
  // 0x6810f6: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6810f7: jne 0x6810f0
  if (!zf) goto L_006810f0;
L_006810f9:;
  // 0x6810f9: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6810fb: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x6810ff: jbe 0x681107
  if ((fa<=fb)) goto L_00681107;
  // 0x681101: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x681105: mov eax, esi
  eax=(uint32_t)(esi);
L_00681107:;
  // 0x681107: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x68110c: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68110e: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681110: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x681112: jae 0x681125
  if ((fa>=fb)) goto L_00681125;
L_00681114:;
  // 0x681114: sub edx, dword ptr [esp + ecx*4 + 0x50]
  { uint32_t a=edx, b=R32((uint32_t)(esp+ecx*4u+0x50u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x681118: js 0x6814c8
  if ((((fr>>31)&1u))) goto L_006814c8;
  // 0x68111e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x68111f: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x681121: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681123: jb 0x681114
  if ((fa<fb)) goto L_00681114;
L_00681125:;
  // 0x681125: lea ecx, [esi*4]
  ecx=(uint32_t)((uint32_t)(esi*4u));
  // 0x68112c: lea edi, [esp + ecx + 0x50]
  edi=(uint32_t)((uint32_t)(esp+ecx+0x50u));
  // 0x681130: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x681134: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x681136: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x681138: mov dword ptr [esp + 0x4c], edx
  W32((uint32_t)(esp+0x4cu),edx);
  // 0x68113c: js 0x6814c8
  if ((((fr>>31)&1u))) goto L_006814c8;
  // 0x681142: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681144: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x681146: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x681148: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x681149: mov dword ptr [esp + 0x94], ebp
  W32((uint32_t)(esp+0x94u),ebp);
  // 0x681150: je 0x681165
  if (zf) goto L_00681165;
  // 0x681152: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00681154:;
  // 0x681154: add ecx, dword ptr [esp + edi + 0x54]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+edi+0x54u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681158: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x68115b: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x68115c: mov dword ptr [esp + edi + 0x94], ecx
  W32((uint32_t)(esp+edi+0x94u),ecx);
  // 0x681163: jne 0x681154
  if (!zf) goto L_00681154;
L_00681165:;
  // 0x681165: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x681167: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x681169: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00681170:;
  // 0x681170: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x681172: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x681175: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681177: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x68117b: je 0x68119c
  if ((fa==fb)) goto L_0068119c;
  // 0x68117d: mov esi, dword ptr [esp + ecx*4 + 0x90]
  esi=(uint32_t)(R32((uint32_t)(esp+ecx*4u+0x90u)));
  // 0x681184: mov ebx, dword ptr [esp + 0x12c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x12cu)));
  // 0x68118b: lea ecx, [esp + ecx*4 + 0x90]
  ecx=(uint32_t)((uint32_t)(esp+ecx*4u+0x90u));
  // 0x681192: mov dword ptr [ebx + esi*4], edi
  W32((uint32_t)(ebx+esi*4u),edi);
  // 0x681195: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x681196: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x681198: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_0068119c:;
  // 0x68119c: mov ecx, dword ptr [esp + 0x110]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x110u)));
  // 0x6811a3: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6811a4: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6811a6: jb 0x681170
  if ((fa<fb)) goto L_00681170;
  // 0x6811a8: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x6811ac: mov ecx, dword ptr [esp + ecx + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(esp+ecx+0x90u)));
  // 0x6811b3: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x6811b7: mov dword ptr [esp + 0x110], ecx
  W32((uint32_t)(esp+0x110u),ecx);
  // 0x6811be: mov ecx, dword ptr [esp + 0x12c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x12cu)));
  // 0x6811c5: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x6811c9: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6811cd: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6811cf: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6811d1: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6811d3: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6811d5: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x6811d9: mov dword ptr [esp + 0x90], ebp
  W32((uint32_t)(esp+0x90u),ebp);
  // 0x6811e0: mov dword ptr [esp + 0x18], 0xffffffff
  W32((uint32_t)(esp+0x18u),0xffffffffu);
  // 0x6811e8: mov dword ptr [esp + 0xd0], edi
  W32((uint32_t)(esp+0xd0u),edi);
  // 0x6811ef: mov dword ptr [esp + 0x30], edi
  W32((uint32_t)(esp+0x30u),edi);
  // 0x6811f3: jg 0x6814a5
  if (((int32_t)fa>(int32_t)fb)) goto L_006814a5;
  // 0x6811f9: mov esi, dword ptr [esp + 0x38]
  esi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x6811fd: lea edx, [ecx - 1]
  edx=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x681200: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x681204: lea edx, [esp + ecx*4 + 0x50]
  edx=(uint32_t)((uint32_t)(esp+ecx*4u+0x50u));
  // 0x681208: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x68120c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00681210:;
  // 0x681210: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x681214: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x681216: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x681218: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x68121c: je 0x681484
  if ((fr==0)) goto L_00681484;
L_00681222:;
  // 0x681222: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x681226: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x68122a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x68122b: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x68122f: lea ecx, [ebx + eax]
  ecx=(uint32_t)((uint32_t)(ebx+eax));
  // 0x681232: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681234: jle 0x68135d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0068135d;
  // 0x68123a: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x68123e: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x681240: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681242: jmp 0x681250
  goto L_00681250;
L_00681244:;
  // 0x681244: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x681248: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x68124c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00681250:;
  // 0x681250: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x681254: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x681258: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x681259: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x68125d: mov ebp, dword ptr [esp + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x681261: add ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x681263: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681265: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x681267: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x681269: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68126b: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x68126f: mov dword ptr [esp + 0x3c], ebp
  W32((uint32_t)(esp+0x3cu),ebp);
  // 0x681273: jbe 0x681277
  if ((fa<=fb)) goto L_00681277;
  // 0x681275: mov edx, eax
  edx=(uint32_t)(eax);
L_00681277:;
  // 0x681277: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x68127b: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x68127f: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681281: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x681286: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x681288: lea edi, [ebp + 1]
  edi=(uint32_t)((uint32_t)(ebp+0x1u));
  // 0x68128b: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68128d: jbe 0x6812b6
  if ((fa<=fb)) goto L_006812b6;
  // 0x68128f: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x681292: sub edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x681294: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x681298: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68129a: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68129c: jae 0x6812b6
  if ((fa>=fb)) goto L_006812b6;
  // 0x68129e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x68129f: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6812a1: jae 0x6812b6
  if ((fa>=fb)) goto L_006812b6;
L_006812a3:;
  // 0x6812a3: mov edi, dword ptr [ebp + 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x6812a6: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6812a9: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6812ab: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6812ad: jbe 0x6812b6
  if ((fa<=fb)) goto L_006812b6;
  // 0x6812af: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6812b1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6812b2: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6812b4: jb 0x6812a3
  if ((fa<fb)) goto L_006812a3;
L_006812b6:;
  // 0x6812b6: mov eax, dword ptr [esp + 0x128]
  eax=(uint32_t)(R32((uint32_t)(esp+0x128u)));
  // 0x6812bd: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6812bf: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x6812c4: shl edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6812c6: lea edx, [eax + edi]
  edx=(uint32_t)((uint32_t)(eax+edi));
  // 0x6812c9: cmp edx, 0x5a0
  { uint32_t a=edx, b=0x5a0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6812cf: ja 0x6814c8
  if ((fa>fb)) goto L_006814c8;
  // 0x6812d5: mov ebp, dword ptr [esp + 0x124]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x124u)));
  // 0x6812dc: lea ebp, [ebp + eax*8]
  ebp=(uint32_t)((uint32_t)(ebp+eax*8u));
  // 0x6812e0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6812e4: lea eax, [esp + eax*4 + 0xd0]
  eax=(uint32_t)((uint32_t)(esp+eax*4u+0xd0u));
  // 0x6812eb: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x6812ef: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x6812f1: mov eax, dword ptr [esp + 0x128]
  eax=(uint32_t)(R32((uint32_t)(esp+0x128u)));
  // 0x6812f8: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x6812fa: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6812fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x681300: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x681304: je 0x681342
  if ((fr==0)) goto L_00681342;
  // 0x681306: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x68130a: mov dl, byte ptr [esp + 0x10]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x68130e: mov dword ptr [esp + eax*4 + 0x90], esi
  W32((uint32_t)(esp+eax*4u+0x90u),esi);
  // 0x681315: mov byte ptr [esp + 0x34], cl
  W8((uint32_t)(esp+0x34u),(ecx&0xffu));
  // 0x681319: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x68131d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x68131f: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x681321: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x681325: mov ecx, dword ptr [ecx - 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xfffffffcu)));
  // 0x681328: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x68132a: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x68132c: mov byte ptr [esp + 0x35], dl
  W8((uint32_t)(esp+0x35u),(edx&0xffu));
  // 0x681330: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x681334: sar esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x681337: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x681339: mov dword ptr [ecx + eax*8], edx
  W32((uint32_t)(ecx+eax*8u),edx);
  // 0x68133c: mov dword ptr [ecx + eax*8 + 4], esi
  W32((uint32_t)(ecx+eax*8u+0x4u),esi);
  // 0x681340: jmp 0x68134b
  goto L_0068134b;
L_00681342:;
  // 0x681342: mov eax, dword ptr [esp + 0x120]
  eax=(uint32_t)(R32((uint32_t)(esp+0x120u)));
  // 0x681349: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
L_0068134b:;
  // 0x68134b: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x68134f: cmp dword ptr [esp + 0x14], ecx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681353: jg 0x681244
  if (((int32_t)fa>(int32_t)fb)) goto L_00681244;
  // 0x681359: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_0068135d:;
  // 0x68135d: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x681361: mov ecx, dword ptr [esp + 0x12c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x12cu)));
  // 0x681368: mov al, dl
  eax=(eax&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x68136a: sub al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x68136c: mov byte ptr [esp + 0x35], al
  W8((uint32_t)(esp+0x35u),(eax&0xffu));
  // 0x681370: mov eax, dword ptr [esp + 0x110]
  eax=(uint32_t)(R32((uint32_t)(esp+0x110u)));
  // 0x681377: lea ecx, [ecx + eax*4]
  ecx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x68137a: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x68137e: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681380: jb 0x681389
  if ((fa<fb)) goto L_00681389;
  // 0x681382: mov byte ptr [esp + 0x34], 0xc0
  W8((uint32_t)(esp+0x34u),0xc0u);
  // 0x681387: jmp 0x6813d1
  goto L_006813d1;
L_00681389:;
  // 0x681389: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x68138b: mov ecx, dword ptr [esp + 0x114]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x114u)));
  // 0x681392: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681394: jae 0x6813aa
  if ((fa>=fb)) goto L_006813aa;
  // 0x681396: cmp esi, 0x100
  { uint32_t a=esi, b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68139c: setb cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa<fb)?1u:0u))&0xffu);
  // 0x68139f: dec cl
  { uint32_t a=(ecx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6813a1: and ecx, 0x60
  { uint32_t r=ecx&0x60u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6813a4: mov byte ptr [esp + 0x34], cl
  W8((uint32_t)(esp+0x34u),(ecx&0xffu));
  // 0x6813a8: jmp 0x6813ca
  goto L_006813ca;
L_006813aa:;
  // 0x6813aa: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6813ac: mov ecx, dword ptr [esp + 0x11c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x11cu)));
  // 0x6813b3: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6813b6: mov cl, byte ptr [esi + ecx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+ecx)))&0xffu);
  // 0x6813b9: add cl, 0x50
  { uint32_t a=(ecx&0xffu), b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6813bc: mov byte ptr [esp + 0x34], cl
  W8((uint32_t)(esp+0x34u),(ecx&0xffu));
  // 0x6813c0: mov ecx, dword ptr [esp + 0x118]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x118u)));
  // 0x6813c7: mov esi, dword ptr [esi + ecx]
  esi=(uint32_t)(R32((uint32_t)(esi+ecx)));
L_006813ca:;
  // 0x6813ca: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6813cd: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
L_006813d1:;
  // 0x6813d1: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6813d3: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6813d5: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x6813da: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6813dc: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x6813de: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6813e0: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6813e2: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6813e4: jae 0x68140c
  if ((fa>=fb)) goto L_0068140c;
  // 0x6813e6: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x6813ea: lea ecx, [ecx + eax*8]
  ecx=(uint32_t)((uint32_t)(ecx+eax*8u));
  // 0x6813ed: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_006813f0:;
  // 0x6813f0: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x6813f4: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x6813f6: lea ebp, [edx*8]
  ebp=(uint32_t)((uint32_t)(edx*8u));
  // 0x6813fd: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x681400: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681402: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681404: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681406: jb 0x6813f0
  if ((fa<fb)) goto L_006813f0;
  // 0x681408: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_0068140c:;
  // 0x68140c: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x681410: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x681415: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x681417: test ebp, eax
  { uint32_t r=ebp&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x681419: je 0x681428
  if ((fr==0)) goto L_00681428;
  // 0x68141b: jmp 0x681420
  goto L_00681420;
L_00681420:;
  // 0x681420: xor ebp, eax
  { uint32_t r=ebp^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x681422: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x681424: test ebp, eax
  { uint32_t r=ebp&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x681426: jne 0x681420
  if ((fr!=0)) goto L_00681420;
L_00681428:;
  // 0x681428: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x68142a: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x68142f: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x681431: xor ebp, eax
  { uint32_t r=ebp^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x681433: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x681437: mov ecx, dword ptr [esp + eax*4 + 0x90]
  ecx=(uint32_t)(R32((uint32_t)(esp+eax*4u+0x90u)));
  // 0x68143e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68143f: and edx, ebp
  { uint32_t r=edx&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x681441: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681443: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x681447: je 0x681470
  if ((fa==fb)) goto L_00681470;
  // 0x681449: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00681450:;
  // 0x681450: sub ebx, dword ptr [esp + 0x10]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x681454: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x681456: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x68145b: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68145d: mov ecx, dword ptr [esp + eax*4 + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(esp+eax*4u+0x8cu)));
  // 0x681464: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x681465: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x681466: and edx, ebp
  { uint32_t r=edx&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x681468: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68146a: jne 0x681450
  if ((fa!=fb)) goto L_00681450;
  // 0x68146c: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
L_00681470:;
  // 0x681470: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x681474: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x681476: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x68147a: jne 0x681222
  if ((fr!=0)) goto L_00681222;
  // 0x681480: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_00681484:;
  // 0x681484: add dword ptr [esp + 0x24], 4
  { uint32_t a=R32((uint32_t)(esp+0x24u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x24u),r); }
  // 0x681489: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x68148d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x68148e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68148f: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x681493: cmp ecx, dword ptr [esp + 0x28]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x28u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681497: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x68149b: jle 0x681210
  if (((int32_t)fa<=(int32_t)fb)) goto L_00681210;
  // 0x6814a1: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
L_006814a5:;
  // 0x6814a5: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6814a7: je 0x681081
  if ((fr==0)) goto L_00681081;
  // 0x6814ad: cmp dword ptr [esp + 0x28], 1
  { uint32_t a=R32((uint32_t)(esp+0x28u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6814b2: je 0x681081
  if ((fa==fb)) goto L_00681081;
  // 0x6814b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6814b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6814ba: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6814bb: mov eax, 0xfffffffb
  eax=(uint32_t)(0xfffffffbu);
  // 0x6814c0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6814c1: add esp, 0xfc
  { uint32_t a=esp, b=0xfcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6814c7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006814c8:;
  // 0x6814c8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6814c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6814ca: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6814cb: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x6814d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6814d1: add esp, 0xfc
  { uint32_t a=esp, b=0xfcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6814d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006814e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6814e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6814e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6814e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6814e3: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6814e7: mov eax, dword ptr [edi + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x6814ea: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6814ec: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x6814ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6814ef: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x6814f7: call dword ptr [edi + 0x20]
  { uint32_t t=R32((uint32_t)(edi+0x20u)); esp-=4; W32(esp,0x6814fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6814fa: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6814fc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6814ff: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x681501: jne 0x68150c
  if ((fr!=0)) goto L_0068150c;
  // 0x681503: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x681504: mov eax, 0xfffffffc
  eax=(uint32_t)(0xfffffffcu);
  // 0x681509: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68150a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x68150b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0068150c:;
  // 0x68150c: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x681510: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x681514: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x681515: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x681519: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68151a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68151b: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x68151f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x681520: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x681524: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x681525: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x681526: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x681528: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x68152a: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x68152c: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x68152e: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x681530: call 0x680ff0
  esp-=4; W32(esp,0x681535u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x681535: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x681537: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68153a: cmp esi, -3
  { uint32_t a=esi, b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68153d: jne 0x681559
  if ((fa!=fb)) goto L_00681559;
  // 0x68153f: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x681542: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x681543: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x681544: mov dword ptr [edi + 0x18], 0x6a227c
  W32((uint32_t)(edi+0x18u),0x6a227cu);
  // 0x68154b: call dword ptr [edi + 0x24]
  { uint32_t t=R32((uint32_t)(edi+0x24u)); esp-=4; W32(esp,0x68154eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x68154e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x681551: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x681553: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x681554: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x681555: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x681556: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x681557: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x681558: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00681559:;
  // 0x681559: cmp esi, -5
  { uint32_t a=esi, b=0xfffffffbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68155c: je 0x681564
  if ((fa==fb)) goto L_00681564;
  // 0x68155e: cmp dword ptr [ebp], 0
  { uint32_t a=R32((uint32_t)(ebp)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681562: jne 0x681570
  if ((fa!=fb)) goto L_00681570;
L_00681564:;
  // 0x681564: mov dword ptr [edi + 0x18], 0x6a2258
  W32((uint32_t)(edi+0x18u),0x6a2258u);
  // 0x68156b: mov esi, 0xfffffffd
  esi=(uint32_t)(0xfffffffdu);
L_00681570:;
  // 0x681570: mov ecx, dword ptr [edi + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x28u)));
  // 0x681573: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x681574: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x681575: call dword ptr [edi + 0x24]
  { uint32_t t=R32((uint32_t)(edi+0x24u)); esp-=4; W32(esp,0x681578u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x681578: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68157b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x68157d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68157e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x68157f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x681580: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x681581: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x681582: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00681590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x681590: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x681591: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x681592: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x681596: mov eax, dword ptr [ebx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x681599: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x68159a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x68159c: push 0x120
  { uint32_t v=0x120u; esp-=4; W32(esp,v); }
  // 0x6815a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6815a2: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x6815aa: call dword ptr [ebx + 0x20]
  { uint32_t t=R32((uint32_t)(ebx+0x20u)); esp-=4; W32(esp,0x6815adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6815ad: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6815af: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6815b2: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6815b4: jne 0x6815bf
  if ((fr!=0)) goto L_006815bf;
  // 0x6815b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6815b7: mov eax, 0xfffffffc
  eax=(uint32_t)(0xfffffffcu);
  // 0x6815bc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6815bd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6815be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006815bf:;
  // 0x6815bf: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x6815c3: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x6815c7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6815c8: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6815cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6815cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6815ce: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x6815d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6815d3: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x6815d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6815d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6815d9: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x6815dd: push 0x6ab380
  { uint32_t v=0x6ab380u; esp-=4; W32(esp,v); }
  // 0x6815e2: push 0x6ab300
  { uint32_t v=0x6ab300u; esp-=4; W32(esp,v); }
  // 0x6815e7: push 0x101
  { uint32_t v=0x101u; esp-=4; W32(esp,v); }
  // 0x6815ec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6815ed: call 0x680ff0
  esp-=4; W32(esp,0x6815f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6815f2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6815f4: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6815f7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6815f9: jne 0x6816d0
  if ((fr!=0)) goto L_006816d0;
  // 0x6815ff: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x681603: cmp dword ptr [ecx], 0
  { uint32_t a=R32((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681606: je 0x6816f4
  if ((fa==fb)) goto L_006816f4;
  // 0x68160c: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x681610: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x681614: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x681615: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x681619: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x68161a: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x68161e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68161f: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x681623: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x681624: push 0x6ab478
  { uint32_t v=0x6ab478u; esp-=4; W32(esp,v); }
  // 0x681629: push 0x6ab400
  { uint32_t v=0x6ab400u; esp-=4; W32(esp,v); }
  // 0x68162e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68162f: lea ecx, [eax + ebp*4]
  ecx=(uint32_t)((uint32_t)(eax+ebp*4u));
  // 0x681632: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x681636: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x681637: call 0x680ff0
  esp-=4; W32(esp,0x68163cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00680ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68163c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x68163e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x681641: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x681643: jne 0x681669
  if ((fr!=0)) goto L_00681669;
  // 0x681645: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x681649: cmp dword ptr [ecx], 0
  { uint32_t a=R32((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68164c: jne 0x681656
  if ((fa!=fb)) goto L_00681656;
  // 0x68164e: cmp ebp, 0x101
  { uint32_t a=ebp, b=0x101u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681654: ja 0x6816b1
  if ((fa>fb)) goto L_006816b1;
L_00681656:;
  // 0x681656: mov edx, dword ptr [ebx + 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x681659: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x68165a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x68165b: call dword ptr [ebx + 0x24]
  { uint32_t t=R32((uint32_t)(ebx+0x24u)); esp-=4; W32(esp,0x68165eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x68165e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x681661: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x681662: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x681663: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x681664: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x681666: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x681667: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x681668: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00681669:;
  // 0x681669: cmp esi, -3
  { uint32_t a=esi, b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68166c: jne 0x681688
  if ((fa!=fb)) goto L_00681688;
  // 0x68166e: mov eax, dword ptr [ebx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x681671: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x681672: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x681673: mov dword ptr [ebx + 0x18], 0x6a2328
  W32((uint32_t)(ebx+0x18u),0x6a2328u);
  // 0x68167a: call dword ptr [ebx + 0x24]
  { uint32_t t=R32((uint32_t)(ebx+0x24u)); esp-=4; W32(esp,0x68167du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x68167d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x681680: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x681682: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x681683: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x681684: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x681685: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x681686: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x681687: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00681688:;
  // 0x681688: cmp esi, -5
  { uint32_t a=esi, b=0xfffffffbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68168b: jne 0x6816ac
  if ((fa!=fb)) goto L_006816ac;
  // 0x68168d: mov eax, dword ptr [ebx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x681690: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x681691: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x681692: mov dword ptr [ebx + 0x18], 0x6a230c
  W32((uint32_t)(ebx+0x18u),0x6a230cu);
  // 0x681699: mov esi, 0xfffffffd
  esi=(uint32_t)(0xfffffffdu);
  // 0x68169e: call dword ptr [ebx + 0x24]
  { uint32_t t=R32((uint32_t)(ebx+0x24u)); esp-=4; W32(esp,0x6816a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6816a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6816a4: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6816a6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6816a7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6816a8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6816a9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6816aa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6816ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006816ac:;
  // 0x6816ac: cmp esi, -4
  { uint32_t a=esi, b=0xfffffffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6816af: je 0x6816bd
  if ((fa==fb)) goto L_006816bd;
L_006816b1:;
  // 0x6816b1: mov dword ptr [ebx + 0x18], 0x6a22e8
  W32((uint32_t)(ebx+0x18u),0x6a22e8u);
  // 0x6816b8: mov esi, 0xfffffffd
  esi=(uint32_t)(0xfffffffdu);
L_006816bd:;
  // 0x6816bd: mov eax, dword ptr [ebx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x6816c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6816c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6816c2: call dword ptr [ebx + 0x24]
  { uint32_t t=R32((uint32_t)(ebx+0x24u)); esp-=4; W32(esp,0x6816c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6816c5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6816c8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6816ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6816cb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6816cc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6816cd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6816ce: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6816cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006816d0:;
  // 0x6816d0: cmp esi, -3
  { uint32_t a=esi, b=0xfffffffdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6816d3: jne 0x6816ef
  if ((fa!=fb)) goto L_006816ef;
  // 0x6816d5: mov ecx, dword ptr [ebx + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x6816d8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6816d9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6816da: mov dword ptr [ebx + 0x18], 0x6a22c4
  W32((uint32_t)(ebx+0x18u),0x6a22c4u);
  // 0x6816e1: call dword ptr [ebx + 0x24]
  { uint32_t t=R32((uint32_t)(ebx+0x24u)); esp-=4; W32(esp,0x6816e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6816e4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6816e7: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x6816e9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6816ea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6816eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6816ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6816ed: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6816ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006816ef:;
  // 0x6816ef: cmp esi, -4
  { uint32_t a=esi, b=0xfffffffcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6816f2: je 0x681700
  if ((fa==fb)) goto L_00681700;
L_006816f4:;
  // 0x6816f4: mov dword ptr [ebx + 0x18], 0x6a22a4
  W32((uint32_t)(ebx+0x18u),0x6a22a4u);
  // 0x6816fb: mov esi, 0xfffffffd
  esi=(uint32_t)(0xfffffffdu);
L_00681700:;
  // 0x681700: mov ecx, dword ptr [ebx + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x681703: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x681704: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x681705: call dword ptr [ebx + 0x24]
  { uint32_t t=R32((uint32_t)(ebx+0x24u)); esp-=4; W32(esp,0x681708u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x681708: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68170b: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x68170d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68170e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x68170f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x681710: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x681711: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x681712: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00681720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x681720: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x681724: mov ecx, dword ptr [0x72a828]
  ecx=(uint32_t)(R32((uint32_t)(0x72a828u)));
  // 0x68172a: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x68172e: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x681730: mov eax, dword ptr [0x72a82c]
  eax=(uint32_t)(R32((uint32_t)(0x72a82cu)));
  // 0x681735: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x681739: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x68173b: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x68173f: mov dword ptr [ecx], 0x72a830
  W32((uint32_t)(ecx),0x72a830u);
  // 0x681745: mov dword ptr [edx], 0x72b830
  W32((uint32_t)(edx),0x72b830u);
  // 0x68174b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x68174d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00681750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x681750: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x681751: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x681752: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x681756: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x681757: mov ebp, dword ptr [ebx + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x68175a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68175b: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68175f: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x681762: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x681763: mov edi, dword ptr [ebx + 0x30]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x30u)));
  // 0x681766: cmp edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681768: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x68176c: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x681770: jbe 0x681775
  if ((fa<=fb)) goto L_00681775;
  // 0x681772: mov ebp, dword ptr [ebx + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
L_00681775:;
  // 0x681775: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x681778: sub ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x68177a: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68177c: jbe 0x681780
  if ((fa<=fb)) goto L_00681780;
  // 0x68177e: mov ebp, eax
  ebp=(uint32_t)(eax);
L_00681780:;
  // 0x681780: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x681782: je 0x681793
  if ((fr==0)) goto L_00681793;
  // 0x681784: cmp dword ptr [esp + 0x20], -5
  { uint32_t a=R32((uint32_t)(esp+0x20u)), b=0xfffffffbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681789: jne 0x681793
  if ((fa!=fb)) goto L_00681793;
  // 0x68178b: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
L_00681793:;
  // 0x681793: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x681796: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681798: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x68179a: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x68179d: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x6817a0: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x6817a3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6817a5: je 0x6817b8
  if ((fr==0)) goto L_006817b8;
  // 0x6817a7: mov ecx, dword ptr [ebx + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x6817aa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6817ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6817ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6817ad: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x6817afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6817af: mov dword ptr [ebx + 0x3c], eax
  W32((uint32_t)(ebx+0x3cu),eax);
  // 0x6817b2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6817b5: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
L_006817b8:;
  // 0x6817b8: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6817bc: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x6817be: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6817c2: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x6817c4: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6817c6: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6817c9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x6817cb: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6817cd: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6817d0: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x6817d2: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6817d6: mov ecx, dword ptr [ebx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x2cu)));
  // 0x6817d9: add edi, ebp
  { uint32_t a=edi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6817db: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6817dd: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6817df: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x6817e3: jne 0x681864
  if ((fa!=fb)) goto L_00681864;
  // 0x6817e5: cmp dword ptr [ebx + 0x34], ecx
  { uint32_t a=R32((uint32_t)(ebx+0x34u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6817e8: mov esi, dword ptr [ebx + 0x28]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x28u)));
  // 0x6817eb: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x6817ef: jne 0x6817f4
  if ((fa!=fb)) goto L_006817f4;
  // 0x6817f1: mov dword ptr [ebx + 0x34], esi
  W32((uint32_t)(ebx+0x34u),esi);
L_006817f4:;
  // 0x6817f4: mov ebp, dword ptr [ebx + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x34u)));
  // 0x6817f7: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x6817fb: mov eax, dword ptr [edi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x6817fe: sub ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x681800: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681802: jbe 0x681806
  if ((fa<=fb)) goto L_00681806;
  // 0x681804: mov ebp, eax
  ebp=(uint32_t)(eax);
L_00681806:;
  // 0x681806: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x681808: je 0x681819
  if ((fr==0)) goto L_00681819;
  // 0x68180a: cmp dword ptr [esp + 0x20], -5
  { uint32_t a=R32((uint32_t)(esp+0x20u)), b=0xfffffffbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68180f: jne 0x681819
  if ((fa!=fb)) goto L_00681819;
  // 0x681811: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
L_00681819:;
  // 0x681819: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x68181c: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68181e: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x681820: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x681823: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x681826: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x681829: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x68182b: je 0x68183e
  if ((fr==0)) goto L_0068183e;
  // 0x68182d: mov ecx, dword ptr [ebx + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x681830: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x681831: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x681832: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x681833: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x681835u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x681835: mov dword ptr [ebx + 0x3c], eax
  W32((uint32_t)(ebx+0x3cu),eax);
  // 0x681838: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68183b: mov dword ptr [edi + 0x30], eax
  W32((uint32_t)(edi+0x30u),eax);
L_0068183e:;
  // 0x68183e: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x681842: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x681844: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x681846: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x681849: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x68184b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x68184d: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68184f: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x681853: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x681857: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x681859: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x68185c: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68185e: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x681860: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
L_00681864:;
  // 0x681864: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x681868: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x68186c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68186d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68186e: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x681871: mov dword ptr [ebx + 0x30], eax
  W32((uint32_t)(ebx+0x30u),eax);
  // 0x681874: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x681878: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x681879: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x68187a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x68187b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00681880(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x681880: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x681883: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x681887: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x68188b: mov edx, dword ptr [ecx + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x20u)));
  // 0x68188e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x68188f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x681890: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x681892: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x681895: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x681896: mov esi, dword ptr [ecx + 0x30]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x681899: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x68189a: mov edi, dword ptr [ecx + 0x34]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x68189d: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68189f: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x6818a3: mov eax, dword ptr [ecx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1cu)));
  // 0x6818a6: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x6818aa: jae 0x6818b5
  if ((fa>=fb)) goto L_006818b5;
  // 0x6818ac: sub esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6818ae: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6818af: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x6818b3: jmp 0x6818be
  goto L_006818be;
L_006818b5:;
  // 0x6818b5: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x6818b8: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6818ba: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
L_006818be:;
  // 0x6818be: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x6818c2: mov ecx, dword ptr [ecx*4 + 0x72b930]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x72b930u)));
  // 0x6818c9: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x6818cd: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x6818d1: mov ecx, dword ptr [ecx*4 + 0x72b930]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x72b930u)));
  // 0x6818d8: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x6818dc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_006818e0:;
  // 0x6818e0: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6818e3: jae 0x681905
  if ((fa>=fb)) goto L_00681905;
L_006818e5:;
  // 0x6818e5: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6818e9: movzx esi, byte ptr [ebp]
  esi=(uint32_t)(R8((uint32_t)(ebp)));
  // 0x6818ed: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6818ee: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x6818f2: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6818f4: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6818f6: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6818f9: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6818fb: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6818fc: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6818ff: jb 0x6818e5
  if ((fa<fb)) goto L_006818e5;
  // 0x681901: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
L_00681905:;
  // 0x681905: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x681909: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x68190d: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x68190f: movzx ebx, byte ptr [esi + ecx*8]
  ebx=(uint32_t)(R8((uint32_t)(esi+ecx*8u)));
  // 0x681913: lea esi, [esi + ecx*8]
  esi=(uint32_t)((uint32_t)(esi+ecx*8u));
  // 0x681916: movzx ecx, byte ptr [esi + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x68191a: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x68191c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x68191e: je 0x681acf
  if ((fr==0)) goto L_00681acf;
  // 0x681924: movzx ecx, byte ptr [esi + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x681928: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x68192a: test bl, 0x10
  { uint32_t r=(ebx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x68192d: jne 0x681967
  if ((fr!=0)) goto L_00681967;
  // 0x68192f: nop 
L_00681930:;
  // 0x681930: test bl, 0x40
  { uint32_t r=(ebx&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x681933: jne 0x681b59
  if ((fr!=0)) goto L_00681b59;
  // 0x681939: mov ecx, dword ptr [ebx*4 + 0x72b930]
  ecx=(uint32_t)(R32((uint32_t)(ebx*4u+0x72b930u)));
  // 0x681940: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x681943: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x681945: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681947: movzx ebx, byte ptr [esi + ecx*8]
  ebx=(uint32_t)(R8((uint32_t)(esi+ecx*8u)));
  // 0x68194b: lea esi, [esi + ecx*8]
  esi=(uint32_t)((uint32_t)(esi+ecx*8u));
  // 0x68194e: movzx ecx, byte ptr [esi + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x681952: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x681954: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x681956: je 0x681acf
  if ((fr==0)) goto L_00681acf;
  // 0x68195c: movzx ecx, byte ptr [esi + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x681960: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681962: test bl, 0x10
  { uint32_t r=(ebx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x681965: je 0x681930
  if ((fr==0)) goto L_00681930;
L_00681967:;
  // 0x681967: and ebx, 0xf
  { uint32_t r=ebx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x68196a: mov ecx, dword ptr [ebx*4 + 0x72b930]
  ecx=(uint32_t)(R32((uint32_t)(ebx*4u+0x72b930u)));
  // 0x681971: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x681973: add ecx, dword ptr [esi + 4]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681976: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681978: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x68197c: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x68197e: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x681980: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681983: jae 0x6819a5
  if ((fa>=fb)) goto L_006819a5;
L_00681985:;
  // 0x681985: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x681989: movzx esi, byte ptr [ebp]
  esi=(uint32_t)(R8((uint32_t)(ebp)));
  // 0x68198d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x68198e: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x681992: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x681994: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x681996: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681999: or edx, esi
  { uint32_t r=edx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x68199b: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x68199c: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68199f: jb 0x681985
  if ((fa<fb)) goto L_00681985;
  // 0x6819a1: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
L_006819a5:;
  // 0x6819a5: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x6819a9: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x6819ad: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6819af: movzx ebx, byte ptr [esi + ecx*8]
  ebx=(uint32_t)(R8((uint32_t)(esi+ecx*8u)));
  // 0x6819b3: lea esi, [esi + ecx*8]
  esi=(uint32_t)((uint32_t)(esi+ecx*8u));
  // 0x6819b6: movzx ecx, byte ptr [esi + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x6819ba: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6819bc: movzx ecx, byte ptr [esi + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x6819c0: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6819c2: test bl, 0x10
  { uint32_t r=(ebx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6819c5: jne 0x6819f6
  if ((fr!=0)) goto L_006819f6;
L_006819c7:;
  // 0x6819c7: test bl, 0x40
  { uint32_t r=(ebx&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6819ca: jne 0x681b48
  if ((fr!=0)) goto L_00681b48;
  // 0x6819d0: mov ecx, dword ptr [ebx*4 + 0x72b930]
  ecx=(uint32_t)(R32((uint32_t)(ebx*4u+0x72b930u)));
  // 0x6819d7: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6819da: and ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6819dc: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6819de: movzx ebx, byte ptr [esi + ecx*8]
  ebx=(uint32_t)(R8((uint32_t)(esi+ecx*8u)));
  // 0x6819e2: lea esi, [esi + ecx*8]
  esi=(uint32_t)((uint32_t)(esi+ecx*8u));
  // 0x6819e5: movzx ecx, byte ptr [esi + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x6819e9: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6819eb: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6819ed: test bl, 0x10
  { uint32_t r=(ebx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6819f0: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x6819f4: je 0x6819c7
  if ((fr==0)) goto L_006819c7;
L_006819f6:;
  // 0x6819f6: and ebx, 0xf
  { uint32_t r=ebx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6819f9: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6819fb: jae 0x681a23
  if ((fa>=fb)) goto L_00681a23;
  // 0x6819fd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00681a00:;
  // 0x681a00: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x681a04: movzx ebp, byte ptr [ebp]
  ebp=(uint32_t)(R8((uint32_t)(ebp)));
  // 0x681a08: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x681a09: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x681a0d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x681a0f: shl ebp, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebp, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x681a11: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681a14: or edx, ebp
  { uint32_t r=edx|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x681a16: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x681a1a: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x681a1b: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681a1d: mov dword ptr [esp + 0x18], ebp
  W32((uint32_t)(esp+0x18u),ebp);
  // 0x681a21: jb 0x681a00
  if ((fa<fb)) goto L_00681a00;
L_00681a23:;
  // 0x681a23: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x681a26: mov ebp, dword ptr [ebx*4 + 0x72b930]
  ebp=(uint32_t)(R32((uint32_t)(ebx*4u+0x72b930u)));
  // 0x681a2d: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x681a31: and ebp, edx
  { uint32_t r=ebp&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x681a33: add ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x681a35: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x681a37: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x681a39: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x681a3d: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x681a3f: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x681a43: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x681a45: sub esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x681a47: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x681a4b: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681a4d: mov ebx, dword ptr [ebp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x681a50: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681a52: jae 0x681ab0
  if ((fa>=fb)) goto L_00681ab0;
  // 0x681a54: mov ebp, dword ptr [ebp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x681a57: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x681a5b: sub ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x681a5d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00681a60:;
  // 0x681a60: add esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x681a62: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681a64: jb 0x681a60
  if ((fa<fb)) goto L_00681a60;
  // 0x681a66: mov ebp, dword ptr [esp + 0x28]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x681a6a: sub ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x681a6c: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681a6e: jbe 0x681a91
  if ((fa<=fb)) goto L_00681a91;
  // 0x681a70: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00681a72:;
  // 0x681a72: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x681a74: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x681a76: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x681a77: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x681a78: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x681a79: jne 0x681a72
  if (!zf) goto L_00681a72;
  // 0x681a7b: mov esi, dword ptr [esp + 0x38]
  esi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x681a7f: mov esi, dword ptr [esi + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esi+0x28u)));
L_00681a82:;
  // 0x681a82: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x681a84: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x681a86: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x681a87: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x681a88: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x681a89: jne 0x681a82
  if (!zf) goto L_00681a82;
  // 0x681a8b: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x681a8f: jmp 0x681ae0
  goto L_00681ae0;
L_00681a91:;
  // 0x681a91: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x681a93: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x681a95: mov bl, byte ptr [esi + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x681a98: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x681a99: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x681a9a: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x681a9c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x681a9d: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x681a9e: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00681aa1:;
  // 0x681aa1: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x681aa3: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x681aa5: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x681aa6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x681aa7: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x681aa8: jne 0x681aa1
  if (!zf) goto L_00681aa1;
  // 0x681aaa: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x681aae: jmp 0x681ae0
  goto L_00681ae0;
L_00681ab0:;
  // 0x681ab0: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x681ab2: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x681ab4: mov bl, byte ptr [esi + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1u)))&0xffu);
  // 0x681ab7: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x681ab8: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x681ab9: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x681abb: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x681abc: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x681abd: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00681ac0:;
  // 0x681ac0: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x681ac2: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x681ac4: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x681ac5: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x681ac6: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x681ac7: jne 0x681ac0
  if (!zf) goto L_00681ac0;
  // 0x681ac9: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x681acd: jmp 0x681ae0
  goto L_00681ae0;
L_00681acf:;
  // 0x681acf: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681ad1: mov cl, byte ptr [esi + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x4u)))&0xffu);
  // 0x681ad4: mov byte ptr [edi], cl
  W8((uint32_t)(edi),(ecx&0xffu));
  // 0x681ad6: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x681ada: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x681adb: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x681adc: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
L_00681ae0:;
  // 0x681ae0: cmp dword ptr [esp + 0x14], 0x102
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=0x102u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681ae8: jb 0x681af5
  if ((fa<fb)) goto L_00681af5;
  // 0x681aea: cmp dword ptr [esp + 0x10], 0xa
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681aef: jae 0x6818e0
  if ((fa>=fb)) goto L_006818e0;
L_00681af5:;
  // 0x681af5: mov esi, dword ptr [esp + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x681af9: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x681afd: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x681b00: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681b02: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x681b04: shr ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x681b07: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681b09: jae 0x681b0d
  if ((fa>=fb)) goto L_00681b0d;
  // 0x681b0b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
L_00681b0d:;
  // 0x681b0d: mov ebx, dword ptr [esp + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x681b11: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x681b14: lea edx, [ecx*8]
  edx=(uint32_t)((uint32_t)(ecx*8u));
  // 0x681b1b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681b1d: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x681b20: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x681b24: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x681b26: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x681b28: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681b2a: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x681b2d: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x681b30: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x681b32: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681b34: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681b36: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x681b39: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x681b3b: mov dword ptr [ebx + 0x34], edi
  W32((uint32_t)(ebx+0x34u),edi);
  // 0x681b3e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x681b3f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x681b40: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x681b41: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x681b43: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x681b44: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x681b47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00681b48:;
  // 0x681b48: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x681b4c: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x681b50: mov dword ptr [ecx + 0x18], 0x6a2030
  W32((uint32_t)(ecx+0x18u),0x6a2030u);
  // 0x681b57: jmp 0x681bbf
  goto L_00681bbf;
L_00681b59:;
  // 0x681b59: test bl, 0x20
  { uint32_t r=(ebx&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x681b5c: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x681b60: je 0x681bb4
  if ((fr==0)) goto L_00681bb4;
  // 0x681b62: mov esi, dword ptr [esp + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x681b66: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x681b69: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681b6b: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x681b6d: shr ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x681b70: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681b72: jae 0x681b76
  if ((fa>=fb)) goto L_00681b76;
  // 0x681b74: mov ecx, ebx
  ecx=(uint32_t)(ebx);
L_00681b76:;
  // 0x681b76: mov ebx, dword ptr [esp + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x681b7a: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x681b7d: lea edx, [ecx*8]
  edx=(uint32_t)((uint32_t)(ecx*8u));
  // 0x681b84: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681b86: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x681b89: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x681b8d: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x681b8f: sub ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x681b91: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681b93: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x681b96: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x681b99: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x681b9b: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x681b9d: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681b9f: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x681ba2: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x681ba4: mov dword ptr [ebx + 0x34], edi
  W32((uint32_t)(ebx+0x34u),edi);
  // 0x681ba7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x681ba8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x681ba9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x681baa: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x681baf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x681bb0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x681bb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00681bb4:;
  // 0x681bb4: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x681bb8: mov dword ptr [ecx + 0x18], 0x6a2048
  W32((uint32_t)(ecx+0x18u),0x6a2048u);
L_00681bbf:;
  // 0x681bbf: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x681bc2: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x681bc4: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x681bc8: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x681bcc: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x681bce: shr esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x681bd1: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681bd3: jb 0x681bd7
  if ((fa<fb)) goto L_00681bd7;
  // 0x681bd5: mov esi, ebx
  esi=(uint32_t)(ebx);
L_00681bd7:;
  // 0x681bd7: mov ebx, dword ptr [esp + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x681bdb: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x681bde: lea edx, [esi*8]
  edx=(uint32_t)((uint32_t)(esi*8u));
  // 0x681be5: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681be7: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x681bea: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x681bee: sub ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x681bf0: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x681bf2: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x681bf5: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x681bf8: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x681bfa: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x681bfc: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x681bfe: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681c00: mov dword ptr [ecx], ebp
  W32((uint32_t)(ecx),ebp);
  // 0x681c02: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x681c05: mov dword ptr [ebx + 0x34], edi
  W32((uint32_t)(ebx+0x34u),edi);
  // 0x681c08: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x681c09: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x681c0a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x681c0b: mov eax, 0xfffffffd
  eax=(uint32_t)(0xfffffffdu);
  // 0x681c10: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x681c11: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x681c14: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00681d40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x681d40: mov dl, byte ptr [eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x681d42: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x681d48: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x681d49: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x681d4b: cmp dl, bl
  { uint32_t a=(edx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681d4d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x681d4f: je 0x681e3b
  if ((fa==fb)) goto L_00681e3b;
  // 0x681d55: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x681d56: mov ebp, dword ptr [0x72b974]
  ebp=(uint32_t)(R32((uint32_t)(0x72b974u)));
  // 0x681d5c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x681d5d: mov esi, dword ptr [0x72b97c]
  esi=(uint32_t)(R32((uint32_t)(0x72b97cu)));
  // 0x681d63: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x681d64: mov edi, dword ptr [0x72b984]
  edi=(uint32_t)(R32((uint32_t)(0x72b984u)));
  // 0x681d6a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00681d70:;
  // 0x681d70: movsx edx, byte ptr [eax]
  edx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x681d73: add edx, -8
  { uint32_t a=edx, b=0xfffffff8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x681d76: cmp edx, 5
  { uint32_t a=edx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681d79: ja 0x681e2c
  if ((fa>fb)) goto L_00681e2c;
  // 0x681d7f: jmp dword ptr [edx*4 + 0x681e5c]
  { uint32_t t=R32((uint32_t)(edx*4u+0x681e5cu)); switch (t) { case 0x681d86u: goto L_00681d86; case 0x681dafu: goto L_00681daf; case 0x681de0u: goto L_00681de0; case 0x681dfdu: goto L_00681dfd; case 0x681e2cu: goto L_00681e2c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00681d86:;
  // 0x681d86: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x681d88: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x681d8a: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681d8c: jle 0x681d9f
  if (((int32_t)fa<=(int32_t)fb)) goto L_00681d9f;
  // 0x681d8e: cmp edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681d94: jb 0x681d9b
  if ((fa<fb)) goto L_00681d9b;
  // 0x681d96: mov edx, 0x7f
  edx=(uint32_t)(0x7fu);
L_00681d9b:;
  // 0x681d9b: mov byte ptr [esp + edx + 0x10], bl
  W8((uint32_t)(esp+edx+0x10u),(ebx&0xffu));
L_00681d9f:;
  // 0x681d9f: mov edx, dword ptr [0x72b988]
  edx=(uint32_t)(R32((uint32_t)(0x72b988u)));
  // 0x681da5: add dword ptr [0x72b980], edx
  { uint32_t a=R32((uint32_t)(0x72b980u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(0x72b980u),r); }
  // 0x681dab: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x681dad: jmp 0x681e23
  goto L_00681e23;
L_00681daf:;
  // 0x681daf: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x681db1: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x681db3: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681db5: jle 0x681dca
  if (((int32_t)fa<=(int32_t)fb)) goto L_00681dca;
  // 0x681db7: cmp edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681dbd: jb 0x681dc4
  if ((fa<fb)) goto L_00681dc4;
  // 0x681dbf: mov edx, 0x7f
  edx=(uint32_t)(0x7fu);
L_00681dc4:;
  // 0x681dc4: mov byte ptr [esp + edx + 0x10], bl
  W8((uint32_t)(esp+edx+0x10u),(ebx&0xffu));
  // 0x681dc8: jmp 0x681dcc
  goto L_00681dcc;
L_00681dca:;
  // 0x681dca: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00681dcc:;
  // 0x681dcc: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x681dce: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x681dd1: mov edx, dword ptr [0x72b98c]
  edx=(uint32_t)(R32((uint32_t)(0x72b98cu)));
  // 0x681dd7: imul edx, edi
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x681dda: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x681ddc: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x681dde: jmp 0x681e23
  goto L_00681e23;
L_00681de0:;
  // 0x681de0: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x681de2: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x681de4: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681de6: jle 0x681df9
  if (((int32_t)fa<=(int32_t)fb)) goto L_00681df9;
  // 0x681de8: cmp edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681dee: jb 0x681df5
  if ((fa<fb)) goto L_00681df5;
  // 0x681df0: mov edx, 0x7f
  edx=(uint32_t)(0x7fu);
L_00681df5:;
  // 0x681df5: mov byte ptr [esp + edx + 0x10], bl
  W8((uint32_t)(esp+edx+0x10u),(ebx&0xffu));
L_00681df9:;
  // 0x681df9: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x681dfb: jmp 0x681e23
  goto L_00681e23;
L_00681dfd:;
  // 0x681dfd: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x681dff: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x681e01: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681e03: jle 0x681e18
  if (((int32_t)fa<=(int32_t)fb)) goto L_00681e18;
  // 0x681e05: cmp edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681e0b: jb 0x681e12
  if ((fa<fb)) goto L_00681e12;
  // 0x681e0d: mov edx, 0x7f
  edx=(uint32_t)(0x7fu);
L_00681e12:;
  // 0x681e12: mov byte ptr [esp + edx + 0x10], bl
  W8((uint32_t)(esp+edx+0x10u),(ebx&0xffu));
  // 0x681e16: jmp 0x681e1a
  goto L_00681e1a;
L_00681e18:;
  // 0x681e18: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00681e1a:;
  // 0x681e1a: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x681e1c: imul ecx, edx
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x681e1f: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x681e21: sub esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_00681e23:;
  // 0x681e23: lea ecx, [eax + 1]
  ecx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x681e26: mov dword ptr [0x72b97c], esi
  W32((uint32_t)(0x72b97cu),esi);
L_00681e2c:;
  // 0x681e2c: mov dl, byte ptr [eax + 1]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x681e2f: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x681e30: cmp dl, bl
  { uint32_t a=(edx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681e32: jne 0x681d70
  if ((fa!=fb)) goto L_00681d70;
  // 0x681e38: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x681e39: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x681e3a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_00681e3b:;
  // 0x681e3b: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x681e3d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681e3f: jle 0x681e51
  if (((int32_t)fa<=(int32_t)fb)) goto L_00681e51;
  // 0x681e41: cmp eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x681e46: jb 0x681e4d
  if ((fa<fb)) goto L_00681e4d;
  // 0x681e48: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_00681e4d:;
  // 0x681e4d: mov byte ptr [esp + eax + 4], bl
  W8((uint32_t)(esp+eax+0x4u),(ebx&0xffu));
L_00681e51:;
  // 0x681e51: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x681e52: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x681e58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00681ff0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x681ff0: mov eax, dword ptr [0x70e9ca0]
  eax=(uint32_t)(R32((uint32_t)(0x70e9ca0u)));
  // 0x681ff5: sub esp, 0x200
  { uint32_t a=esp, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x681ffb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x681ffd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x681ffe: je 0x68205e
  if ((fr==0)) goto L_0068205e;
  // 0x682000: mov eax, dword ptr [esp + 0x20c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20cu)));
  // 0x682007: mov ecx, dword ptr [esp + 0x208]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x208u)));
  // 0x68200e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68200f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682010: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x682014: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x682015: call 0x663f3e
  esp-=4; W32(esp,0x68201au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663f3e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68201a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x68201c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68201f: cmp esi, 0x200
  { uint32_t a=esi, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x682025: jl 0x682042
  if (((int32_t)fa<(int32_t)fb)) goto L_00682042;
  // 0x682027: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x68202b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68202c: push 0x6ab4f0
  { uint32_t v=0x6ab4f0u; esp-=4; W32(esp,v); }
  // 0x682031: call 0x41b6a0
  esp-=4; W32(esp,0x682036u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682036: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682039: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00682040:;
  // 0x682040: jmp 0x682040
  goto L_00682040;
L_00682042:;
  // 0x682042: mov eax, dword ptr [0x70e9ca0]
  eax=(uint32_t)(R32((uint32_t)(0x70e9ca0u)));
  // 0x682047: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x682049: je 0x682054
  if ((fr==0)) goto L_00682054;
  // 0x68204b: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x68204f: call 0x681d40
  esp-=4; W32(esp,0x682054u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00682054:;
  // 0x682054: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x682056: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x682057: add esp, 0x200
  { uint32_t a=esp, b=0x200u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68205d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0068205e:;
  // 0x68205e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x682060: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x682061: add esp, 0x200
  { uint32_t a=esp, b=0x200u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682067: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00682080(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682080: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x682084: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x682088: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682089: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x68208a: call 0x681ff0
  esp-=4; W32(esp,0x68208fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00681ff0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68208f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682092: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00682200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682200: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x682201: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x682203: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682204: mov ecx, 0x3b
  ecx=(uint32_t)(0x3bu);
  // 0x682209: mov edi, 0x70e9ca8
  edi=(uint32_t)(0x70e9ca8u);
  // 0x68220e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x682210: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x682212: call 0x498520
  esp-=4; W32(esp,0x682217u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00498520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682217: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68221a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x68221b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00682220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00682220;
L_0049ac80:;
  // 0x49ac80: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00682220:;
  // 0x682220: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682223: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x682224: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682225: call 0x49ac50
  esp-=4; W32(esp,0x68222au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ac50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68222a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x68222c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x68222e: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x682230: jle 0x682280
  if (((fr==0||((fr>>31)&1u)))) goto L_00682280;
  // 0x682232: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00682233:;
  // 0x682233: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682234: call 0x49ac60
  esp-=4; W32(esp,0x682239u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ac60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682239: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68223a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x68223c: call 0x49ac70
  esp-=4; W32(esp,0x682241u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ac70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682241: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682242: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x682243: call 0x46a8f0
  esp-=4; W32(esp,0x682248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682248: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x68224a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x68224c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68224d: lea eax, [edi + 0x10]
  eax=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x682250: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x682251: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682252: call 0x49b0d0
  esp-=4; W32(esp,0x682257u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682257: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x682259: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68225a: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x68225e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x68225f: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x682263: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x682264: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x68226b: mov dword ptr [edi + 0x1c], 0
  W32((uint32_t)(edi+0x1cu),0x0u);
  // 0x682272: call 0x49b0d0
  esp-=4; W32(esp,0x682277u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049b0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682277: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68227a: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x68227b: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68227d: jl 0x682233
  if (((int32_t)fa<(int32_t)fb)) goto L_00682233;
  // 0x68227f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00682280:;
  // 0x682280: call 0x49f9e0
  esp-=4; W32(esp,0x682285u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049f9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682285: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x682286: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x682287: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68228a: jmp 0x49ac80
  goto L_0049ac80;
}

void F_00682330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682330: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682333: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682334: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x682335: call 0x49e580
  esp-=4; W32(esp,0x68233au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68233a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x68233c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x68233e: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x682340: jle 0x682368
  if (((fr==0||((fr>>31)&1u)))) goto L_00682368;
L_00682342:;
  // 0x682342: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x682344: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x682348: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682349: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68234a: call 0x49e760
  esp-=4; W32(esp,0x68234fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68234f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682350: call 0x49e5b0
  esp-=4; W32(esp,0x682355u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682355: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x682359: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x68235a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68235b: call 0x450b70
  esp-=4; W32(esp,0x682360u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682360: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682363: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x682364: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x682366: jl 0x682342
  if (((int32_t)fa<(int32_t)fb)) goto L_00682342;
L_00682368:;
  // 0x682368: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x682369: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x68236a: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68236d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00682370(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682370: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682373: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x682374: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682375: call 0x49eeb0
  esp-=4; W32(esp,0x68237au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049eeb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x68237a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x68237c: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x682380: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682381: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x682385: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682386: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x68238a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x68238b: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x68238f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682390: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682391: call 0x49eee0
  esp-=4; W32(esp,0x682396u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049eee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x682396: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x68239a: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x6823a0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6823a3: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x6823ab: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x6823af: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x6823b3: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x6823b9: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x6823bd: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x6823c1: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x6823c7: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x6823cb: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x6823cf: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x6823d5: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x6823db: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x6823df: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6823e5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6823e7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6823ea: jp 0x6823f4
  if (pf) goto L_006823f4;
  // 0x6823ec: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
L_006823f4:;
  // 0x6823f4: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x6823f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6823f9: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x6823ff: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x682403: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682404: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x682408: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x682409: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x68240d: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x682411: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682412: mov dword ptr [esp + 0x48], 0x3dcccccd
  W32((uint32_t)(esp+0x48u),0x3dcccccdu);
  // 0x68241a: call 0x443bd0
  esp-=4; W32(esp,0x68241fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00443bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x68241f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682422: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x682423: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682426: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00682430(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682430: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682433: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x682434: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682435: call 0x49eeb0
  esp-=4; W32(esp,0x68243au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049eeb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x68243a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x68243c: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x682440: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682441: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x682445: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682446: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x68244a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x68244b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68244c: call 0x49f320
  esp-=4; W32(esp,0x682451u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049f320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x682451: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x682455: fchs 
  y1=-y1;
  // 0x682457: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x682458: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x68245c: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x682460: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x682464: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682465: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x68246b: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x68246f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682470: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x682474: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x682478: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x68247e: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x682482: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x682486: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x68248c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x682490: call 0x441ee0
  esp-=4; W32(esp,0x682495u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00441ee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x682495: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682498: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x682499: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68249c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006824a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6824a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6824a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6824a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6824a3: call 0x49e450
  esp-=4; W32(esp,0x6824a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6824a8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6824aa: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6824ac: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6824ae: jle 0x6824e8
  if (((fr==0||((fr>>31)&1u)))) goto L_006824e8;
L_006824b0:;
  // 0x6824b0: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x6824b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6824b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6824b6: call 0x49e4d0
  esp-=4; W32(esp,0x6824bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6824bb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6824bc: call 0x49e460
  esp-=4; W32(esp,0x6824c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e460(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6824c1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6824c4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6824c5: je 0x6824d6
  if (zf) goto L_006824d6;
  // 0x6824c7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6824c8: jne 0x6824e3
  if (!zf) goto L_006824e3;
  // 0x6824ca: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6824ce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6824cf: call 0x49e510
  esp-=4; W32(esp,0x6824d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6824d4: jmp 0x6824e0
  goto L_006824e0;
L_006824d6:;
  // 0x6824d6: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6824da: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6824db: call 0x49e500
  esp-=4; W32(esp,0x6824e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006824e0:;
  // 0x6824e0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006824e3:;
  // 0x6824e3: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6824e4: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6824e6: jl 0x6824b0
  if (((int32_t)fa<(int32_t)fb)) goto L_006824b0;
L_006824e8:;
  // 0x6824e8: call 0x49e530
  esp-=4; W32(esp,0x6824edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6824ed: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6824ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6824ef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6824f2: jmp 0x49e520
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e520(c); return;
}

void F_00682530(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682530: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682533: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x682537: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682538: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x68253c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x68253d: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x682541: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x682542: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x682546: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682547: call 0x49ebf0
  esp-=4; W32(esp,0x68254cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049ebf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x68254c: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x682550: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x682556: mov dword ptr [0x70e9cb8], 0
  W32((uint32_t)(0x70e9cb8u),0x0u);
  // 0x682560: mov dword ptr [0x70e9cc8], 0
  W32((uint32_t)(0x70e9cc8u),0x0u);
  // 0x68256a: fst dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1));
  // 0x68256e: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x682572: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y2=y2*v; }
  // 0x682578: fst dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2));
  // 0x68257c: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x682580: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y3=y3*v; }
  // 0x682586: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x68258a: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x68258e: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x682592: mov dword ptr [0x70e9cb4], ecx
  W32((uint32_t)(0x70e9cb4u),ecx);
  // 0x682598: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y3=y3*v; }
  // 0x68259e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x6825a2: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6825a6: fld dword ptr [esp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x6825aa: mov dword ptr [0x70e9cbc], edx
  W32((uint32_t)(0x70e9cbcu),edx);
  // 0x6825b0: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y3=y3*v; }
  // 0x6825b6: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x6825ba: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x6825be: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x6825c2: mov dword ptr [0x70e9cc0], eax
  W32((uint32_t)(0x70e9cc0u),eax);
  // 0x6825c7: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y3=y3*v; }
  // 0x6825cd: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x6825d1: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x6825d5: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x6825d9: mov dword ptr [0x70e9cc4], ecx
  W32((uint32_t)(0x70e9cc4u),ecx);
  // 0x6825df: fmul dword ptr [0x6ab568]
  { double v=(double)rt_f32(R32((uint32_t)(0x6ab568u))); y3=y3*v; }
  // 0x6825e5: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x6825e9: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6825ed: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x6825f1: mov dword ptr [0x70e9ccc], edx
  W32((uint32_t)(0x70e9cccu),edx);
  // 0x6825f7: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); y3=y3*v; }
  // 0x6825fd: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y3=y3*v; }
  // 0x682603: fptan 
  y3=tan(y3); y4=(1.0); c->fsw&=~FSW_C2;
  // 0x682605: fstp st(0)
  y4=y4; (void)0;
  // 0x682607: fmul dword ptr [0x6ab564]
  { double v=(double)rt_f32(R32((uint32_t)(0x6ab564u))); y3=y3*v; }
  // 0x68260d: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y3=v/y3; }
  // 0x682613: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y3=v/y3; }
  // 0x682619: fld1 
  y4=(1.0);
  // 0x68261b: fpatan 
  y3=atan2(y3,y4); (void)0;
  // 0x68261d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x682621: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x682623: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x682627: fstp dword ptr [0x70e9cac]
  W32((uint32_t)(0x70e9cacu), rt_u32f((float)y2)); (void)0;
  // 0x68262d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x68262f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682630: mov dword ptr [0x70e9cd0], eax
  W32((uint32_t)(0x70e9cd0u),eax);
  // 0x682635: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x682636: fstp dword ptr [0x70e9cb0]
  W32((uint32_t)(0x70e9cb0u), rt_u32f((float)y1)); (void)0;
  // 0x68263c: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x682640: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682641: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x682645: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682646: call 0x498810
  esp-=4; W32(esp,0x68264bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00498810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x68264b: call 0x4a0530
  esp-=4; W32(esp,0x682650u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x682650: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x682654: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682657: call 0x43aad0
  esp-=4; W32(esp,0x68265cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x68265c: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68265f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00682660(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682660: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682661: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x682662: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682663: call 0x49e300
  esp-=4; W32(esp,0x682668u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682668: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x68266a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x68266c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x68266e: jle 0x6826ab
  if (((fr==0||((fr>>31)&1u)))) goto L_006826ab;
  // 0x682670: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00682671:;
  // 0x682671: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682672: call 0x49e350
  esp-=4; W32(esp,0x682677u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682677: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68267a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x68267c: jne 0x6826a5
  if ((fr!=0)) goto L_006826a5;
  // 0x68267e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68267f: call 0x49e310
  esp-=4; W32(esp,0x682684u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682684: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x682688: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682689: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68268a: call 0x49e370
  esp-=4; W32(esp,0x68268fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68268f: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x682693: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x682695: call 0x450c90
  esp-=4; W32(esp,0x68269au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x68269a: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x68269c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x68269d: call 0x450c80
  esp-=4; W32(esp,0x6826a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6826a2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006826a5:;
  // 0x6826a5: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6826a6: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6826a8: jl 0x682671
  if (((int32_t)fa<(int32_t)fb)) goto L_00682671;
  // 0x6826aa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006826ab:;
  // 0x6826ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6826ac: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6826ad: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6826ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006827d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6827d0: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6827d3: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6827d5: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x6827d9: fchs 
  y1=-y1;
  // 0x6827db: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x6827df: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6827e2: fchs 
  y1=-y1;
  // 0x6827e4: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x6827e8: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6827eb: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x6827ef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6827f0: fchs 
  y1=-y1;
  // 0x6827f2: push 0x72b9a0
  { uint32_t v=0x72b9a0u; esp-=4; W32(esp,v); }
  // 0x6827f7: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x6827fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6827fc: call 0x60bf50
  esp-=4; W32(esp,0x682801u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x682801: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x682805: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682808: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x68280c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x68280d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68280e: call 0x62b1e5
  esp-=4; W32(esp,0x682813u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x682813: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682816: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00682820(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682820: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x682821: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x682823: sub esp, 0xa4
  { uint32_t a=esp, b=0xa4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682829: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x68282a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x68282b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x68282d: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x68282f: call 0x467bf0
  esp-=4; W32(esp,0x682834u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x682834: fst dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1));
  // 0x682837: fcomp dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x68283d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x68283f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x682842: jnp 0x682967
  if (!pf) goto L_00682967;
  // 0x682848: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x68284b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x68284d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68284e: lea ecx, [ebp - 0x44]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x682851: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682852: lea edx, [ebp - 0xa4]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff5cu));
  // 0x682858: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x682859: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x68285c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x68285d: lea ecx, [ebp - 0x54]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x682860: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682861: call 0x49e5e0
  esp-=4; W32(esp,0x682866u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049e5e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x682866: fld dword ptr [ebp - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))));
  // 0x682869: fsub dword ptr [ebp - 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))); y1=y1-v; }
  // 0x68286c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68286f: fld dword ptr [ebp - 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x682872: fsub dword ptr [ebp - 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))); y2=y2-v; }
  // 0x682875: fld dword ptr [ebp - 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x682878: fsub dword ptr [ebp - 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))); y3=y3-v; }
  // 0x68287b: fld dword ptr [ebp - 0x18]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe8u))));
  // 0x68287e: fsub dword ptr [ebp - 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))); y4=y4-v; }
  // 0x682881: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y4)); (void)0;
  // 0x682884: fld st(0)
  { double v=y3; y4=(v); }
  // 0x682886: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x682888: fld st(3)
  { double v=y1; y5=(v); }
  // 0x68288a: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x68288c: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x68288e: fld st(2)
  { double v=y2; y5=(v); }
  // 0x682890: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x682892: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x682894: fsqrt 
  y4=sqrt(y4);
  // 0x682896: fstp st(3)
  y1=y4; (void)0;
  // 0x682898: fstp st(0)
  y3=y3; (void)0;
  // 0x68289a: fstp st(0)
  y2=y2; (void)0;
  // 0x68289c: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6828a2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6828a4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6828a7: jnp 0x682967
  if (!pf) goto L_00682967;
  // 0x6828ad: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x6828b0: lea edx, [ebp - 0x94]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff6cu));
  // 0x6828b6: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1*v; }
  // 0x6828b8: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x6828bd: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x6828c0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6828c1: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2*v; }
  // 0x6828c4: lea eax, [ebp - 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x6828c7: fld dword ptr [ebp - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x6828ca: mov dword ptr [ebp - 8], 0x3f800000
  W32((uint32_t)(ebp+0xfffffff8u),0x3f800000u);
  // 0x6828d1: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3*v; }
  // 0x6828d4: lea edi, [ebp - 0x94]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff6cu));
  // 0x6828da: mov dword ptr [ebp - 0x28], 0
  W32((uint32_t)(ebp+0xffffffd8u),0x0u);
  // 0x6828e1: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x6828e4: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x6828e6: fadd dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); y2=y2+v; }
  // 0x6828e9: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x6828ec: fld dword ptr [ebp - 0x20]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe0u))));
  // 0x6828ef: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x6828f1: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y2)); (void)0;
  // 0x6828f4: fstp st(0)
  y1=y1; (void)0;
  // 0x6828f6: fld dword ptr [ebp - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffe4u))));
  // 0x6828f9: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x6828fc: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x6828ff: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x682902: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x682904: fld dword ptr [ebp - 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x682907: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x68290a: fld dword ptr [ebp - 4]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x68290d: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3*v; }
  // 0x682910: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x682915: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x682917: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y3)); (void)0;
  // 0x68291a: fld dword ptr [ebp - 0x54]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffacu))));
  // 0x68291d: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x68291f: fstp dword ptr [ebp - 0x34]
  W32((uint32_t)(ebp+0xffffffccu), rt_u32f((float)y3)); (void)0;
  // 0x682922: fld dword ptr [ebp - 0x50]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x682925: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x682927: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y3)); (void)0;
  // 0x68292a: fstp st(0)
  y2=y2; (void)0;
  // 0x68292c: fstp st(0)
  y1=y1; (void)0;
  // 0x68292e: fld dword ptr [ebp - 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x682931: fadd dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); y1=y1+v; }
  // 0x682934: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x682937: call 0x6827d0
  esp-=4; W32(esp,0x68293cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006827d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x68293c: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x68293f: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x682942: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x682945: mov dword ptr [ebp - 0x60], ecx
  W32((uint32_t)(ebp+0xffffffa0u),ecx);
  // 0x682948: lea ecx, [ebp - 0x94]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff6cu));
  // 0x68294e: mov dword ptr [ebp - 0x5c], edx
  W32((uint32_t)(ebp+0xffffffa4u),edx);
  // 0x682951: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x682954: mov dword ptr [ebp - 0x64], eax
  W32((uint32_t)(ebp+0xffffff9cu),eax);
  // 0x682957: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x68295a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x68295b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x68295c: mov dword ptr [ebp - 0x58], eax
  W32((uint32_t)(ebp+0xffffffa8u),eax);
  // 0x68295f: call 0x450b70
  esp-=4; W32(esp,0x682964u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x682964: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00682967:;
  // 0x682967: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x682968: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x682969: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x68296b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x68296c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00682970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682970: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x682971: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682972: call 0x49e580
  esp-=4; W32(esp,0x682977u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682977: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x682979: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x68297b: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x68297d: jle 0x6829b6
  if (((fr==0||((fr>>31)&1u)))) goto L_006829b6;
  // 0x68297f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x682980: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x682984: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x682985: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x682989: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00682990:;
  // 0x682990: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682991: call 0x49e5b0
  esp-=4; W32(esp,0x682996u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682996: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x68299a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x68299d: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x68299f: jne 0x6829af
  if ((fa!=fb)) goto L_006829af;
  // 0x6829a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6829a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6829a3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6829a5: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6829a7: call 0x682820
  esp-=4; W32(esp,0x6829acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6829ac: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006829af:;
  // 0x6829af: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6829b0: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6829b2: jl 0x682990
  if (((int32_t)fa<(int32_t)fb)) goto L_00682990;
  // 0x6829b4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6829b5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006829b6:;
  // 0x6829b6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6829b7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6829b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006829c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6829c0: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6829c3: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x6829c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6829c8: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x6829cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6829cd: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x6829d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6829d2: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x6829d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6829d7: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x6829db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6829dc: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x6829e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6829e1: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x6829e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6829e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6829e7: call 0x49f070
  esp-=4; W32(esp,0x6829ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049f070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6829ec: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x6829f0: fmul dword ptr [0x6911f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6911f8u))); y1=y1*v; }
  // 0x6829f6: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6829f9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x6829fd: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x682a01: fmul dword ptr [0x6911f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6911f8u))); y1=y1*v; }
  // 0x682a07: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x682a0b: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x682a0f: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x682a15: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x682a1b: fst dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1));
  // 0x682a1f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x682a25: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x682a27: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x682a2a: jp 0x682a34
  if (pf) goto L_00682a34;
  // 0x682a2c: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
L_00682a34:;
  // 0x682a34: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x682a38: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x682a3c: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1+v; }
  // 0x682a40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682a41: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x682a45: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x682a46: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x682a48: mov dword ptr [esp + 0x24], 0x3f800000
  W32((uint32_t)(esp+0x24u),0x3f800000u);
  // 0x682a50: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x682a58: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x682a60: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x682a64: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x682a68: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x682a6e: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x682a72: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x682a76: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x682a78: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x682a7c: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x682a80: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x682a86: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x682a8a: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x682a8e: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x682a94: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x682a98: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x682a9c: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x682aa2: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x682aa6: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x682aaa: fmul dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1*v; }
  // 0x682ab0: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x682ab4: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x682ab8: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x682abe: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x682ac2: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x682ac6: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x682acc: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x682ad0: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x682ad4: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x682ad8: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x682adc: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x682ae0: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x682ae4: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x682ae8: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x682aec: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x682af0: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x682af4: call 0x62a5f0
  esp-=4; W32(esp,0x682af9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x682af9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682afa: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x682b02: mov dword ptr [esp + 0x60], 0x3dcccccd
  W32((uint32_t)(esp+0x60u),0x3dcccccdu);
  // 0x682b0a: call 0x49eeb0
  esp-=4; W32(esp,0x682b0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049eeb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x682b0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682b10: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x682b14: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682b15: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x682b19: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682b1a: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x682b1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x682b1f: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x682b23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682b24: call 0x4441d0
  esp-=4; W32(esp,0x682b29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004441d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x682b29: add esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682b2c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00682b30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682b30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682b31: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x682b32: call 0x49ee80
  esp-=4; W32(esp,0x682b37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ee80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682b37: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x682b39: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x682b3b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x682b3d: jle 0x682b6c
  if (((fr==0||((fr>>31)&1u)))) goto L_00682b6c;
  // 0x682b3f: nop 
L_00682b40:;
  // 0x682b40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682b41: call 0x49ee90
  esp-=4; W32(esp,0x682b46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049ee90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682b46: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682b49: sub eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x682b4c: je 0x682b62
  if ((fa==fb)) goto L_00682b62;
  // 0x682b4e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x682b4f: je 0x682b5b
  if (zf) goto L_00682b5b;
  // 0x682b51: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x682b52: jne 0x682b67
  if (!zf) goto L_00682b67;
  // 0x682b54: call 0x6829c0
  esp-=4; W32(esp,0x682b59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006829c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682b59: jmp 0x682b67
  goto L_00682b67;
L_00682b5b:;
  // 0x682b5b: call 0x682370
  esp-=4; W32(esp,0x682b60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682b60: jmp 0x682b67
  goto L_00682b67;
L_00682b62:;
  // 0x682b62: call 0x682430
  esp-=4; W32(esp,0x682b67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00682b67:;
  // 0x682b67: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x682b68: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x682b6a: jl 0x682b40
  if (((int32_t)fa<(int32_t)fb)) goto L_00682b40;
L_00682b6c:;
  // 0x682b6c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x682b6d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x682b6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00682b70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682b70: call 0x49e970
  esp-=4; W32(esp,0x682b75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049e970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682b75: call 0x682530
  esp-=4; W32(esp,0x682b7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682b7a: call 0x682220
  esp-=4; W32(esp,0x682b7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682b7f: call 0x682b30
  esp-=4; W32(esp,0x682b84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682b84: call 0x682330
  esp-=4; W32(esp,0x682b89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682b89: call 0x6824a0
  esp-=4; W32(esp,0x682b8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006824a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682b8e: jmp 0x682660
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682660(c); return;
}

void diag_wide_interface_x(CPU *c);
void F_00682ba0_orig(CPU *c);
void F_00682ba0(CPU *c) { diag_wide_interface_x(c); }
void F_00682ba0_orig(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682ba0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682ba1: call 0x402ba0
  esp-=4; W32(esp,0x682ba6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x682ba6: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x682baa: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x682bae: fild dword ptr [esp + 8]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x682bb2: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x682bb8: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y2=y2-v; }
  // 0x682bbe: fadd dword ptr [0x68e6d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d8u))); y2=y2+v; }
  // 0x682bc4: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x682bc6: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); y1=y1*v; }
  // 0x682bcc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x682bcd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00682bd0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682bd0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682bd1: call 0x402bc0
  esp-=4; W32(esp,0x682bd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x682bd6: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x682bda: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x682bde: fild dword ptr [esp + 8]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x682be2: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y2=y2*v; }
  // 0x682be8: fsub dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y2=y2-v; }
  // 0x682bee: fadd dword ptr [0x697ba8]
  { double v=(double)rt_f32(R32((uint32_t)(0x697ba8u))); y2=y2+v; }
  // 0x682bf4: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x682bf6: fmul dword ptr [0x6ab58c]
  { double v=(double)rt_f32(R32((uint32_t)(0x6ab58cu))); y1=y1*v; }
  // 0x682bfc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x682bfd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00682c10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682c10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682c11: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x682c15: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x682c17: and eax, 0x3f
  { uint32_t r=eax&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x682c1a: cmp eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x682c1d: ja 0x682c53
  if ((fa>fb)) goto L_00682c53;
  // 0x682c1f: movzx eax, byte ptr [eax + 0x682c6c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x682c6cu)));
  // 0x682c26: jmp dword ptr [eax*4 + 0x682c58]
  { uint32_t t=R32((uint32_t)(eax*4u+0x682c58u)); switch (t) { case 0x682c2du: goto L_00682c2d; case 0x682c32u: goto L_00682c32; case 0x682c37u: goto L_00682c37; case 0x682c3au: goto L_00682c3a; case 0x682c53u: goto L_00682c53; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00682c2d:;
  // 0x682c2d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x682c30: jmp 0x682c3a
  goto L_00682c3a;
L_00682c32:;
  // 0x682c32: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x682c35: jmp 0x682c3a
  goto L_00682c3a;
L_00682c37:;
  // 0x682c37: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_00682c3a:;
  // 0x682c3a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x682c3e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682c3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682c40: call 0x6834d0
  esp-=4; W32(esp,0x682c45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006834d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682c45: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682c48: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x682c4a: mov dword ptr [0x7117e40], eax
  W32((uint32_t)(0x7117e40u),eax);
  // 0x682c4f: je 0x682c55
  if ((fa==fb)) goto L_00682c55;
L_00682c51:;
  // 0x682c51: jmp 0x682c51
  goto L_00682c51;
L_00682c53:;
  // 0x682c53: jmp 0x682c53
  goto L_00682c53;
L_00682c55:;
  // 0x682c55: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x682c56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00682ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x682ca0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x682ca1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682ca2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x682ca6: add esi, 0xf
  { uint32_t a=esi, b=0xfu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x682ca9: and esi, 0xfffffff0
  { uint32_t r=esi&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x682cac: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x682cae: and eax, 0x3f
  { uint32_t r=eax&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x682cb1: cmp eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x682cb4: ja 0x682d28
  if ((fa>fb)) goto L_00682d28;
  // 0x682cb6: movzx eax, byte ptr [eax + 0x682d40]
  eax=(uint32_t)(R8((uint32_t)(eax+0x682d40u)));
  // 0x682cbd: jmp dword ptr [eax*4 + 0x682d2c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x682d2cu)); switch (t) { case 0x682cc4u: goto L_00682cc4; case 0x682cc9u: goto L_00682cc9; case 0x682cceu: goto L_00682cce; case 0x682cd1u: goto L_00682cd1; case 0x682d28u: goto L_00682d28; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00682cc4:;
  // 0x682cc4: add esi, 0x30
  { uint32_t a=esi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x682cc7: jmp 0x682cd1
  goto L_00682cd1;
L_00682cc9:;
  // 0x682cc9: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x682ccc: jmp 0x682cd1
  goto L_00682cd1;
L_00682cce:;
  // 0x682cce: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_00682cd1:;
  // 0x682cd1: mov ecx, dword ptr [0x7117e40]
  ecx=(uint32_t)(R32((uint32_t)(0x7117e40u)));
  // 0x682cd7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x682cd8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x682cd9: call 0x683550
  esp-=4; W32(esp,0x682cdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682cde: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x682ce0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682ce3: test bl, 0x3f
  { uint32_t r=(ebx&0xffu)&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x682ce6: je 0x682cea
  if ((fr==0)) goto L_00682cea;
L_00682ce8:;
  // 0x682ce8: jmp 0x682ce8
  goto L_00682ce8;
L_00682cea:;
  // 0x682cea: mov edx, dword ptr [0x7117e40]
  edx=(uint32_t)(R32((uint32_t)(0x7117e40u)));
  // 0x682cf0: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x682cf3: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x682cf4: and edx, 0x3ff
  { uint32_t r=edx&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x682cfa: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x682cfc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x682cfd: sar eax, 0xa
  { uint32_t n=0xau, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x682d00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x682d01: push 0x6ab590
  { uint32_t v=0x6ab590u; esp-=4; W32(esp,v); }
  // 0x682d06: call 0x41b6a0
  esp-=4; W32(esp,0x682d0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x682d0b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x682d0d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x682d0f: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x682d12: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x682d14: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x682d16: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x682d18: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x682d1a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x682d1d: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x682d20: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x682d22: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x682d23: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x682d24: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x682d26: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x682d27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00682d28:;
  // 0x682d28: jmp 0x682d28
  goto L_00682d28;
}
