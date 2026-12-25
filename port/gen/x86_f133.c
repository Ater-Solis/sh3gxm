#include "x86rt.h"
#include "x86_funcs.h"

void F_005dc880(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dc880: mov edx, dword ptr [0x715d2e4]
  edx=(uint32_t)(R32((uint32_t)(0x715d2e4u)));
  // 0x5dc886: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dc887: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc888: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x5dc88d: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x5dc88f: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5dc894: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_005dc895:;
  // 0x5dc895: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5dc89a: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5dc89c: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dc89f: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x5dc8a1: shr ebp, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebp, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x5dc8a3: and ebp, 0xf
  { uint32_t r=ebp&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5dc8a6: cmp ebp, edi
  { uint32_t a=ebp, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc8a8: je 0x5dc8ad
  if ((fa==fb)) goto L_005dc8ad;
  // 0x5dc8aa: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dc8ab: jns 0x5dc895
  if (!sf) goto L_005dc895;
L_005dc8ad:;
  // 0x5dc8ad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc8af: mov edx, dword ptr [0x715d2e8]
  edx=(uint32_t)(R32((uint32_t)(0x715d2e8u)));
  // 0x5dc8b5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dc8b6: jle 0x5dc8c9
  if (((fr==0||((fr>>31)&1u)))) goto L_005dc8c9;
  // 0x5dc8b8: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x5dc8bd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5dc8bf: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dc8c2: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5dc8c4: shr esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5dc8c6: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005dc8c9:;
  // 0x5dc8c9: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc8cc: jge 0x5dc8df
  if (((int32_t)fa>=(int32_t)fb)) goto L_005dc8df;
  // 0x5dc8ce: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x5dc8d3: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5dc8d5: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dc8d8: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5dc8da: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dc8dd: mov ebx, edx
  ebx=(uint32_t)(edx);
L_005dc8df:;
  // 0x5dc8df: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5dc8e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc8e5: je 0x5dc8e9
  if ((fr==0)) goto L_005dc8e9;
  // 0x5dc8e7: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_005dc8e9:;
  // 0x5dc8e9: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dc8ed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc8ef: je 0x5dc8f3
  if ((fr==0)) goto L_005dc8f3;
  // 0x5dc8f1: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
L_005dc8f3:;
  // 0x5dc8f3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dc8f4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dc8f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dc900(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dc900: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc903: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dc908: fld dword ptr [eax + 0xf8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xf8u))));
  // 0x5dc90e: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dc911: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x5dc915: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x5dc919: mov ecx, dword ptr [eax + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8cu)));
  // 0x5dc91f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dc921: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc923: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dc924: mov esi, 0x69
  esi=(uint32_t)(0x69u);
  // 0x5dc929: je 0x5dc94b
  if ((fr==0)) goto L_005dc94b;
  // 0x5dc92b: mov edx, dword ptr [eax + ecx*8 + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(eax+ecx*8u+0xd0u)));
  // 0x5dc932: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dc934: jg 0x5dc93a
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_005dc93a;
  // 0x5dc936: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dc938: jmp 0x5dc94b
  goto L_005dc94b;
L_005dc93a:;
  // 0x5dc93a: mov edx, dword ptr [eax + ecx*4 + 0x94]
  edx=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0x94u)));
  // 0x5dc941: mov eax, dword ptr [eax + ecx*8 + 0xd4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*8u+0xd4u)));
  // 0x5dc948: mov edx, dword ptr [eax + edx*4]
  edx=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
L_005dc94b:;
  // 0x5dc94b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dc94c: lea eax, [edx - 0x24]
  eax=(uint32_t)((uint32_t)(edx+0xffffffdcu));
  // 0x5dc94f: cmp eax, 0x2d
  { uint32_t a=eax, b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dc952: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dc953: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dc954: ja 0x5dca2c
  if ((fa>fb)) goto L_005dca2c;
  // 0x5dc95a: movzx ecx, byte ptr [eax + 0x5dcb90]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5dcb90u)));
  // 0x5dc961: jmp dword ptr [ecx*4 + 0x5dcb60]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5dcb60u)); switch (t) { case 0x5dc968u: goto L_005dc968; case 0x5dc972u: goto L_005dc972; case 0x5dc993u: goto L_005dc993; case 0x5dc9b1u: goto L_005dc9b1; case 0x5dc9cfu: goto L_005dc9cf; case 0x5dc9edu: goto L_005dc9ed; case 0x5dca0bu: goto L_005dca0b; case 0x5dca12u: goto L_005dca12; case 0x5dca19u: goto L_005dca19; case 0x5dca20u: goto L_005dca20; case 0x5dca27u: goto L_005dca27; case 0x5dca2cu: goto L_005dca2c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; rt_call(c,t); return; } }
L_005dc968:;
  // 0x5dc968: mov esi, 0x69
  esi=(uint32_t)(0x69u);
  // 0x5dc96d: jmp 0x5dca2c
  goto L_005dca2c;
L_005dc972:;
  // 0x5dc972: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5dc976: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dc977: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5dc97b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc97c: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5dc981: call 0x5dc880
  esp-=4; W32(esp,0x5dc986u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_005dc880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5dc986: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc989: mov esi, 0x5f
  esi=(uint32_t)(0x5fu);
  // 0x5dc98e: jmp 0x5dca2c
  goto L_005dca2c;
L_005dc993:;
  // 0x5dc993: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5dc997: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dc998: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5dc99c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dc99d: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x5dc9a2: call 0x5dc880
  esp-=4; W32(esp,0x5dc9a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_005dc880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5dc9a7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc9aa: mov esi, 0x60
  esi=(uint32_t)(0x60u);
  // 0x5dc9af: jmp 0x5dca2c
  goto L_005dca2c;
L_005dc9b1:;
  // 0x5dc9b1: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5dc9b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc9b6: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5dc9ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dc9bb: mov edi, 3
  edi=(uint32_t)(0x3u);
  // 0x5dc9c0: call 0x5dc880
  esp-=4; W32(esp,0x5dc9c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_005dc880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5dc9c5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc9c8: mov esi, 0x61
  esi=(uint32_t)(0x61u);
  // 0x5dc9cd: jmp 0x5dca2c
  goto L_005dca2c;
L_005dc9cf:;
  // 0x5dc9cf: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5dc9d3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dc9d4: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5dc9d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dc9d9: mov edi, 4
  edi=(uint32_t)(0x4u);
  // 0x5dc9de: call 0x5dc880
  esp-=4; W32(esp,0x5dc9e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_005dc880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5dc9e3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dc9e6: mov esi, 0x62
  esi=(uint32_t)(0x62u);
  // 0x5dc9eb: jmp 0x5dca2c
  goto L_005dca2c;
L_005dc9ed:;
  // 0x5dc9ed: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5dc9f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dc9f2: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5dc9f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dc9f7: mov edi, 5
  edi=(uint32_t)(0x5u);
  // 0x5dc9fc: call 0x5dc880
  esp-=4; W32(esp,0x5dca01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_005dc880(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5dca01: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dca04: mov esi, 0x63
  esi=(uint32_t)(0x63u);
  // 0x5dca09: jmp 0x5dca2c
  goto L_005dca2c;
L_005dca0b:;
  // 0x5dca0b: mov esi, 0x66
  esi=(uint32_t)(0x66u);
  // 0x5dca10: jmp 0x5dca2c
  goto L_005dca2c;
L_005dca12:;
  // 0x5dca12: mov esi, 0x65
  esi=(uint32_t)(0x65u);
  // 0x5dca17: jmp 0x5dca2c
  goto L_005dca2c;
L_005dca19:;
  // 0x5dca19: mov esi, 0x67
  esi=(uint32_t)(0x67u);
  // 0x5dca1e: jmp 0x5dca2c
  goto L_005dca2c;
L_005dca20:;
  // 0x5dca20: mov esi, 0x68
  esi=(uint32_t)(0x68u);
  // 0x5dca25: jmp 0x5dca2c
  goto L_005dca2c;
L_005dca27:;
  // 0x5dca27: mov esi, 0x64
  esi=(uint32_t)(0x64u);
L_005dca2c:;
  // 0x5dca2c: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5dca32: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5dca34: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dca37: jne 0x5dca43
  if ((fr!=0)) goto L_005dca43;
  // 0x5dca39: fstp st(0)
  y1=y1; (void)0;
  // 0x5dca3b: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5dca41: jmp 0x5dca58
  goto L_005dca58;
L_005dca43:;
  // 0x5dca43: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5dca49: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5dca4b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dca4e: jp 0x5dca58
  if (pf) goto L_005dca58;
  // 0x5dca50: fstp st(0)
  y1=y1; (void)0;
  // 0x5dca52: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_005dca58:;
  // 0x5dca58: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5dca5e: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5dca60: fld dword ptr [0x68a868]
  y3=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5dca66: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5dca68: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5dca6a: fmul dword ptr [0x6907ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907acu))); y4=y4*v; }
  // 0x5dca70: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5dca72: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x5dca76: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5dca78: fmul dword ptr [0x697bac]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bacu))); y3=y3*v; }
  // 0x5dca7e: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5dca80: fmul dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); y4=y4*v; }
  // 0x5dca86: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x5dca88: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x5dca8c: fmul dword ptr [0x697ba8]
  { double v=(double)rt_f32(R32((uint32_t)(0x697ba8u))); y2=y2*v; }
  // 0x5dca92: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5dca94: fmul dword ptr [0x6977c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6977c0u))); y3=y3*v; }
  // 0x5dca9a: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x5dca9c: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x5dcaa0: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5dcaa2: fmul dword ptr [0x697ba4]
  { double v=(double)rt_f32(R32((uint32_t)(0x697ba4u))); y2=y2*v; }
  // 0x5dcaa8: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5dcaaa: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5dcaae: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x5dcab4: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x5dcab8: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2+v; }
  // 0x5dcabc: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5dcac2: call 0x662c40
  esp-=4; W32(esp,0x5dcac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5dcac7: fld dword ptr [0x68a8f0]
  y2=((double)rt_f32(R32((uint32_t)(0x68a8f0u))));
  // 0x5dcacd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5dcacf: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5dcad1: fsubr dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=v-y2; }
  // 0x5dcad5: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5dcadb: call 0x662c40
  esp-=4; W32(esp,0x5dcae0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5dcae0: fmul dword ptr [0x68efa4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa4u))); y1=y1*v; }
  // 0x5dcae6: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5dcaea: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5dcaec: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5dcaf2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5dcaf4: call 0x662c40
  esp-=4; W32(esp,0x5dcaf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dcaf9: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5dcafb: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5dcaff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcb01: je 0x5dcb1c
  if ((fr==0)) goto L_005dcb1c;
  // 0x5dcb03: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5dcb07: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x5dcb0b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5dcb11: call 0x662c40
  esp-=4; W32(esp,0x5dcb16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dcb16: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5dcb1a: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_005dcb1c:;
  // 0x5dcb1c: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5dcb20: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcb22: je 0x5dcb26
  if ((fr==0)) goto L_005dcb26;
  // 0x5dcb24: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
L_005dcb26:;
  // 0x5dcb26: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5dcb2a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcb2c: je 0x5dcb30
  if ((fr==0)) goto L_005dcb30;
  // 0x5dcb2e: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
L_005dcb30:;
  // 0x5dcb30: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5dcb34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcb36: je 0x5dcb3a
  if ((fr==0)) goto L_005dcb3a;
  // 0x5dcb38: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
L_005dcb3a:;
  // 0x5dcb3a: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5dcb3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcb40: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dcb41: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dcb42: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dcb43: je 0x5dcb4b
  if ((fr==0)) goto L_005dcb4b;
  // 0x5dcb45: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5dcb49: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
L_005dcb4b:;
  // 0x5dcb4b: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5dcb4f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcb51: je 0x5dcb59
  if ((fr==0)) goto L_005dcb59;
  // 0x5dcb53: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5dcb57: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_005dcb59:;
  // 0x5dcb59: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5dcb5b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dcb5c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dcb5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005dcbc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dcbc0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcbc2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dcbc3: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5dcbc7: jl 0x5dcbce
  if ((((fr>>31)&1u))) goto L_005dcbce;
  // 0x5dcbc9: cmp eax, 9
  { uint32_t a=eax, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dcbcc: jle 0x5dcbd2
  if (((int32_t)fa<=(int32_t)fb)) goto L_005dcbd2;
L_005dcbce:;
  // 0x5dcbce: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dcbd0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dcbd1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dcbd2:;
  // 0x5dcbd2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5dcbd3: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x5dcbd8: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5dcbd8u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5dcbda: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dcbdb: lea ecx, [edx + edx*2]
  ecx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x5dcbde: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dcbe1: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5dcbe4: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dcbe7: add ecx, 0x108
  { uint32_t a=ecx, b=0x108u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5dcbed: lea esi, [eax + 0xa0]
  esi=(uint32_t)((uint32_t)(eax+0xa0u));
  // 0x5dcbf3: lea edx, [ecx + 0x28]
  edx=(uint32_t)((uint32_t)(ecx+0x28u));
  // 0x5dcbf6: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dcbf9: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5dcbfc: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5dcbff: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcc01: je 0x5dcc08
  if ((fr==0)) goto L_005dcc08;
  // 0x5dcc03: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dcc06: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
L_005dcc08:;
  // 0x5dcc08: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcc0a: je 0x5dcc0e
  if ((fr==0)) goto L_005dcc0e;
  // 0x5dcc0c: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
L_005dcc0e:;
  // 0x5dcc0e: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcc10: je 0x5dcc15
  if ((fr==0)) goto L_005dcc15;
  // 0x5dcc12: mov dword ptr [ebp], edx
  W32((uint32_t)(ebp),edx);
L_005dcc15:;
  // 0x5dcc15: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dcc19: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcc1b: je 0x5dcc1f
  if ((fr==0)) goto L_005dcc1f;
  // 0x5dcc1d: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
L_005dcc1f:;
  // 0x5dcc1f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dcc20: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5dcc25: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dcc26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dcc30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dcc30: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcc32: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dcc33: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5dcc37: jl 0x5dcc75
  if ((((fr>>31)&1u))) goto L_005dcc75;
  // 0x5dcc39: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dcc3c: jg 0x5dcc75
  if (((int32_t)fa>(int32_t)fb)) goto L_005dcc75;
  // 0x5dcc3e: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5dcc41: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dcc44: lea edx, [ecx + 0x28]
  edx=(uint32_t)((uint32_t)(ecx+0x28u));
  // 0x5dcc47: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5dcc4a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcc4c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5dcc51: je 0x5dcc58
  if ((fr==0)) goto L_005dcc58;
  // 0x5dcc53: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dcc56: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
L_005dcc58:;
  // 0x5dcc58: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcc5a: je 0x5dcc62
  if ((fr==0)) goto L_005dcc62;
  // 0x5dcc5c: mov dword ptr [edi], 0x1400
  W32((uint32_t)(edi),0x1400u);
L_005dcc62:;
  // 0x5dcc62: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcc64: je 0x5dcc68
  if ((fr==0)) goto L_005dcc68;
  // 0x5dcc66: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
L_005dcc68:;
  // 0x5dcc68: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcc6a: je 0x5dcc73
  if ((fr==0)) goto L_005dcc73;
  // 0x5dcc6c: mov dword ptr [ebp], 0x1e00
  W32((uint32_t)(ebp),0x1e00u);
L_005dcc73:;
  // 0x5dcc73: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dcc74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dcc75:;
  // 0x5dcc75: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dcc77: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dcc78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dcc80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dcc80: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dcc83: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dcc84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dcc85: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dcc8b: mov ebp, dword ptr [esi + 0xc88]
  ebp=(uint32_t)(R32((uint32_t)(esi+0xc88u)));
  // 0x5dcc91: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5dcc95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dcc96: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5dcc9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dcc9b: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5dcc9f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dcca0: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5dcca4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dcca5: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5dcca9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dccaa: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5dccae: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dccaf: call 0x5dc900
  esp-=4; W32(esp,0x5dccb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005dc900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dccb4: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5dccb8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dccbb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dccbd: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5dccc1: je 0x5dcf69
  if ((fr==0)) goto L_005dcf69;
  // 0x5dccc7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dccc8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dccc9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5dcccb: add esi, 0x148
  { uint32_t a=esi, b=0x148u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5dccd1: call 0x4dc530
  esp-=4; W32(esp,0x5dccd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dccd6: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5dccd8: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dccdd: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5dcce0: mov dword ptr [eax + 0x14c], ebx
  W32((uint32_t)(eax+0x14cu),ebx);
  // 0x5dcce6: mov dword ptr [eax + 0x150], ebx
  W32((uint32_t)(eax+0x150u),ebx);
  // 0x5dccec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dcced: mov word ptr [eax + 0x154], 0xf
  W16((uint32_t)(eax+0x154u),0xfu);
  // 0x5dccf6: call 0x4dccb0
  esp-=4; W32(esp,0x5dccfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dccfb: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5dcd00: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5dcd05: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5dcd07: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5dcd09: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5dcd0b: call 0x4dc530
  esp-=4; W32(esp,0x5dcd10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dcd10: mov cx, word ptr [esp + 0x1c]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x1cu)))&0xffffu);
  // 0x5dcd15: or byte ptr [ebp + 0x42], 3
  { uint32_t r=R8((uint32_t)(ebp+0x42u))|0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x42u),r); }
  // 0x5dcd19: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5dcd1d: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5dcd21: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5dcd24: mov ax, word ptr [esp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x20u)))&0xffffu);
  // 0x5dcd29: mov word ptr [ebp + 0x10], cx
  W16((uint32_t)(ebp+0x10u),(ecx&0xffffu));
  // 0x5dcd2d: mov dword ptr [ebp + 4], ebx
  W32((uint32_t)(ebp+0x4u),ebx);
  // 0x5dcd30: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x5dcd33: mov ebx, dword ptr [esp + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5dcd37: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dcd39: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dcd3c: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dcd3e: mov word ptr [ebp + 0xc], ax
  W16((uint32_t)(ebp+0xcu),(eax&0xffffu));
  // 0x5dcd42: mov ax, word ptr [ebp + 0x42]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x5dcd46: mov word ptr [ebp + 0xe], bx
  W16((uint32_t)(ebp+0xeu),(ebx&0xffffu));
  // 0x5dcd4a: mov word ptr [ebp + 0x12], di
  W16((uint32_t)(ebp+0x12u),(edi&0xffffu));
  // 0x5dcd4e: jl 0x5dcd71
  if (((int32_t)fa<(int32_t)fb)) goto L_005dcd71;
  // 0x5dcd50: cmp dword ptr [esp + 0x18], ecx
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dcd54: jl 0x5dcd71
  if (((int32_t)fa<(int32_t)fb)) goto L_005dcd71;
  // 0x5dcd56: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dcd59: mov dword ptr [ebp + 0x1c], ecx
  W32((uint32_t)(ebp+0x1cu),ecx);
  // 0x5dcd5c: mov dword ptr [ebp + 0x20], ecx
  W32((uint32_t)(ebp+0x20u),ecx);
  // 0x5dcd5f: mov ecx, 0x1000
  ecx=(uint32_t)(0x1000u);
  // 0x5dcd64: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dcd67: mov dword ptr [ebp + 0x24], ecx
  W32((uint32_t)(ebp+0x24u),ecx);
  // 0x5dcd6a: mov dword ptr [ebp + 0x28], ecx
  W32((uint32_t)(ebp+0x28u),ecx);
  // 0x5dcd6d: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
L_005dcd71:;
  // 0x5dcd71: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dcd72: mov word ptr [ebp + 0x40], 0x10
  W16((uint32_t)(ebp+0x40u),0x10u);
  // 0x5dcd78: call 0x4dccc0
  esp-=4; W32(esp,0x5dcd7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dcd7d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dcd80: add ebp, 0x44
  { uint32_t a=ebp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5dcd83: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcd85: jl 0x5dcf57
  if ((((fr>>31)&1u))) goto L_005dcf57;
  // 0x5dcd8b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5dcd8f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcd91: jl 0x5dcf57
  if ((((fr>>31)&1u))) goto L_005dcf57;
  // 0x5dcd97: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5dcd9b: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dcd9f: lea eax, [ecx + edx]
  eax=(uint32_t)((uint32_t)(ecx+edx));
  // 0x5dcda2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5dcda3: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dcda5: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dcda7: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5dcdab: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5dcdad: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dcdb1: imul eax, eax, 0xb
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xbu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5dcdb4: imul ecx, ecx, 0x15
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x15u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5dcdb7: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dcdb9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5dcdba: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dcdbd: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dcdbf: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dcdc2: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5dcdc6: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5dcdc8: imul eax, eax, 7
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x7u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5dcdcb: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dcdcd: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dcdd0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5dcdd1: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dcdd4: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dcdd6: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dcdd9: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5dcddd: lea edx, [ebx + edi*2]
  edx=(uint32_t)((uint32_t)(ebx+edi*2u));
  // 0x5dcde0: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5dcde2: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dcde4: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dcde7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5dcde8: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dcdeb: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dcded: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dcdf0: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5dcdf4: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5dcdf8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dcdf9: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5dcdfd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dcdfe: lea ebx, [esp + 0x24]
  ebx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5dce02: lea edi, [esp + 0x48]
  edi=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5dce06: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5dce08: call 0x5dcbc0
  esp-=4; W32(esp,0x5dce0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005dcbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dce0d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dce10: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dce12: je 0x5dceaf
  if ((fr==0)) goto L_005dceaf;
  // 0x5dce18: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5dce1d: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5dce22: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5dce24: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5dce26: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5dce28: call 0x4dc530
  esp-=4; W32(esp,0x5dce2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dce2d: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5dce31: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5dce34: imul ecx, ecx, 0xb
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0xbu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5dce37: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dce3a: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5dce3d: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5dce40: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5dce44: imul eax, eax, 0x15
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x15u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5dce47: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dce49: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5dce4a: mov cx, word ptr [esp + 0x34]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x34u)))&0xffffu);
  // 0x5dce4f: and edx, 0x1f
  { uint32_t r=edx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dce52: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dce54: mov dx, word ptr [esp + 0x30]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x30u)))&0xffffu);
  // 0x5dce59: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dce5c: mov word ptr [ebp + 0xc], ax
  W16((uint32_t)(ebp+0xcu),(eax&0xffffu));
  // 0x5dce60: mov ax, word ptr [esp + 0x2c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x2cu)))&0xffffu);
  // 0x5dce65: mov word ptr [ebp + 0x10], ax
  W16((uint32_t)(ebp+0x10u),(eax&0xffffu));
  // 0x5dce69: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5dce6d: mov dword ptr [ebp + 0x20], eax
  W32((uint32_t)(ebp+0x20u),eax);
  // 0x5dce70: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dce72: mov ax, word ptr [ebp + 0x42]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x5dce76: mov word ptr [ebp + 0xe], dx
  W16((uint32_t)(ebp+0xeu),(edx&0xffffu));
  // 0x5dce7a: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5dce7e: mov word ptr [ebp + 0x12], cx
  W16((uint32_t)(ebp+0x12u),(ecx&0xffffu));
  // 0x5dce82: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5dce86: mov dword ptr [ebp + 0x1c], edx
  W32((uint32_t)(ebp+0x1cu),edx);
  // 0x5dce89: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5dce8d: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dce90: or eax, 7
  { uint32_t r=eax|0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dce93: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dce94: mov dword ptr [ebp + 0x24], ecx
  W32((uint32_t)(ebp+0x24u),ecx);
  // 0x5dce97: mov dword ptr [ebp + 0x28], edx
  W32((uint32_t)(ebp+0x28u),edx);
  // 0x5dce9a: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
  // 0x5dce9e: mov word ptr [ebp + 0x40], 0x11
  W16((uint32_t)(ebp+0x40u),0x11u);
  // 0x5dcea4: call 0x4dccc0
  esp-=4; W32(esp,0x5dcea9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dcea9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dceac: add ebp, 0x44
  { uint32_t a=ebp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_005dceaf:;
  // 0x5dceaf: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5dceb3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dceb4: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5dceb8: lea ebx, [esp + 0x24]
  ebx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5dcebc: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5dcec0: lea esi, [esp + 0x44]
  esi=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5dcec4: call 0x5dcc30
  esp-=4; W32(esp,0x5dcec9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005dcc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dcec9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dcecc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dcece: je 0x5dcf57
  if ((fr==0)) goto L_005dcf57;
  // 0x5dced4: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5dced9: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5dcede: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5dcee0: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5dcee2: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5dcee4: call 0x4dc530
  esp-=4; W32(esp,0x5dcee9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dcee9: mov cx, word ptr [esp + 0x38]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x38u)))&0xffffu);
  // 0x5dceee: mov dx, word ptr [esp + 0x2c]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x2cu)))&0xffffu);
  // 0x5dcef3: mov word ptr [ebp + 0x10], cx
  W16((uint32_t)(ebp+0x10u),(ecx&0xffffu));
  // 0x5dcef7: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5dcefb: mov dword ptr [ebp + 0x20], ecx
  W32((uint32_t)(ebp+0x20u),ecx);
  // 0x5dcefe: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5dcf01: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dcf04: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dcf06: mov cx, word ptr [ebp + 0x42]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x5dcf0a: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5dcf0d: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5dcf10: mov ax, word ptr [esp + 0x30]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x30u)))&0xffffu);
  // 0x5dcf15: mov word ptr [ebp + 0xc], dx
  W16((uint32_t)(ebp+0xcu),(edx&0xffffu));
  // 0x5dcf19: mov dx, word ptr [esp + 0x34]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x34u)))&0xffffu);
  // 0x5dcf1e: mov word ptr [ebp + 0xe], ax
  W16((uint32_t)(ebp+0xeu),(eax&0xffffu));
  // 0x5dcf22: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5dcf26: and ecx, 0xfffffff7
  { uint32_t r=ecx&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dcf29: mov word ptr [ebp + 0x12], dx
  W16((uint32_t)(ebp+0x12u),(edx&0xffffu));
  // 0x5dcf2d: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5dcf31: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x5dcf34: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5dcf38: or ecx, 7
  { uint32_t r=ecx|0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dcf3b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dcf3c: mov dword ptr [ebp + 0x24], edx
  W32((uint32_t)(ebp+0x24u),edx);
  // 0x5dcf3f: mov dword ptr [ebp + 0x28], eax
  W32((uint32_t)(ebp+0x28u),eax);
  // 0x5dcf42: mov word ptr [ebp + 0x42], cx
  W16((uint32_t)(ebp+0x42u),(ecx&0xffffu));
  // 0x5dcf46: mov word ptr [ebp + 0x40], 0x11
  W16((uint32_t)(ebp+0x40u),0x11u);
  // 0x5dcf4c: call 0x4dccc0
  esp-=4; W32(esp,0x5dcf51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dcf51: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dcf54: add ebp, 0x44
  { uint32_t a=ebp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_005dcf57:;
  // 0x5dcf57: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dcf5d: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5dcf61: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dcf62: mov dword ptr [edx + 0xc88], ebp
  W32((uint32_t)(edx+0xc88u),ebp);
  // 0x5dcf68: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005dcf69:;
  // 0x5dcf69: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dcf6a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dcf6b: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dcf6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dcf70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dcf70: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dcf73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dcf74: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5dcf76: imul ebx, ebx, 0x34
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x34u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5dcf79: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dcf7a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dcf7b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dcf7c: mov edi, dword ptr [0xbcc074]
  edi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dcf82: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x5dcf86: lea esi, [ebx + edi + 0x18]
  esi=(uint32_t)((uint32_t)(ebx+edi+0x18u));
  // 0x5dcf8a: fld dword ptr [ebx + edi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebx+edi+0x28u))));
  // 0x5dcf8e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5dcf94: call 0x662c40
  esp-=4; W32(esp,0x5dcf99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dcf99: fld dword ptr [ebx + edi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebx+edi+0x30u))));
  // 0x5dcf9d: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5dcfa3: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5dcfa5: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x5dcfa9: call 0x662c40
  esp-=4; W32(esp,0x5dcfaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dcfae: fld dword ptr [ebx + edi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+edi+0x2cu))));
  // 0x5dcfb2: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5dcfb8: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5dcfbc: call 0x662c40
  esp-=4; W32(esp,0x5dcfc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dcfc1: fld dword ptr [ebx + edi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebx+edi+0x34u))));
  // 0x5dcfc5: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5dcfcb: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5dcfcf: call 0x662c40
  esp-=4; W32(esp,0x5dcfd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dcfd4: fld dword ptr [ebx + edi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebx+edi+0x38u))));
  // 0x5dcfd8: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1));
  // 0x5dcfdc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5dcfde: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5dcfe4: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5dcfe8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5dcfea: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dcfed: jp 0x5dd003
  if (pf) goto L_005dd003;
  // 0x5dcfef: cmp ebp, dword ptr [esp + 0x14]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dcff3: je 0x5dd132
  if ((fa==fb)) goto L_005dd132;
  // 0x5dcff9: cmp dword ptr [esp + 0x18], ecx
  { uint32_t a=R32((uint32_t)(esp+0x18u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dcffd: je 0x5dd132
  if ((fa==fb)) goto L_005dd132;
L_005dd003:;
  // 0x5dd003: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5dd005: mov eax, dword ptr [edi + 0xc88]
  eax=(uint32_t)(R32((uint32_t)(edi+0xc88u)));
  // 0x5dd00b: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x5dd011: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5dd015: call 0x662c40
  esp-=4; W32(esp,0x5dd01au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dd01a: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5dd01d: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x5dd023: mov edi, 0x8000
  edi=(uint32_t)(0x8000u);
  // 0x5dd028: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5dd02a: call 0x662c40
  esp-=4; W32(esp,0x5dd02fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dd02f: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5dd032: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x5dd038: mov ebx, 0x8000
  ebx=(uint32_t)(0x8000u);
  // 0x5dd03d: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5dd03f: call 0x662c40
  esp-=4; W32(esp,0x5dd044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dd044: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5dd047: fmul dword ptr [0x6900c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900c0u))); y1=y1*v; }
  // 0x5dd04d: mov ebp, 0x8000
  ebp=(uint32_t)(0x8000u);
  // 0x5dd052: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5dd054: call 0x662c40
  esp-=4; W32(esp,0x5dd059u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dd059: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5dd05d: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5dd061: add edx, 0x8000
  { uint32_t a=edx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5dd067: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5dd06b: add dword ptr [esp + 0x1c], 0x8000
  { uint32_t a=R32((uint32_t)(esp+0x1cu)), b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esp+0x1cu),r); }
  // 0x5dd073: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5dd077: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd078: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5dd07c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dd07e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd07f: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5dd083: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd084: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5dd088: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd089: mov esi, 0x8000
  esi=(uint32_t)(0x8000u);
  // 0x5dd08e: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5dd090: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5dd094: add ecx, 0x8000
  { uint32_t a=ecx, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5dd09a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dd09b: add eax, 0x8000
  { uint32_t a=eax, b=0x8000u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dd0a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dd0a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd0a2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dd0a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd0a4: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x5dd0a8: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5dd0ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dd0ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dd0ae: mov dword ptr [esp + 0x48], ecx
  W32((uint32_t)(esp+0x48u),ecx);
  // 0x5dd0b2: call 0x5ecdd0
  esp-=4; W32(esp,0x5dd0b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ecdd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dd0b7: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x5dd0bb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5dd0c1: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5dd0c5: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5dd0c7: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd0ca: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5dd0ce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5dd0d0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dd0d3: jp 0x5dd11e
  if (pf) goto L_005dd11e;
  // 0x5dd0d5: cmp edi, dword ptr [esp + 0x20]
  { uint32_t a=edi, b=R32((uint32_t)(esp+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd0d9: jne 0x5dd11e
  if ((fa!=fb)) goto L_005dd11e;
  // 0x5dd0db: cmp ebx, dword ptr [esp + 0x18]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd0df: jne 0x5dd11e
  if ((fa!=fb)) goto L_005dd11e;
  // 0x5dd0e1: cmp ebp, dword ptr [esp + 0x14]
  { uint32_t a=ebp, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd0e5: jne 0x5dd11e
  if ((fa!=fb)) goto L_005dd11e;
  // 0x5dd0e7: cmp esi, dword ptr [esp + 0x1c]
  { uint32_t a=esi, b=R32((uint32_t)(esp+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd0eb: jne 0x5dd11e
  if ((fa!=fb)) goto L_005dd11e;
  // 0x5dd0ed: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5dd0f1: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5dd0f5: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dd0f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dd0fa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd0fb: add esi, 0x40
  { uint32_t a=esi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5dd0fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd0ff: add ebp, 0x40
  { uint32_t a=ebp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5dd102: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dd103: add ebx, -0x40
  { uint32_t a=ebx, b=0xffffffc0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5dd106: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd107: add edi, -0x40
  { uint32_t a=edi, b=0xffffffc0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5dd10a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dd10b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dd10c: call 0x5ecd70
  esp-=4; W32(esp,0x5dd111u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ecd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dd111: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5dd115: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd118: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5dd11a: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_005dd11e:;
  // 0x5dd11e: mov edi, dword ptr [0xbcc074]
  edi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dd124: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dd128: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5dd12c: mov dword ptr [edi + 0xc88], ecx
  W32((uint32_t)(edi+0xc88u),ecx);
L_005dd132:;
  // 0x5dd132: fld dword ptr [ebx + edi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebx+edi+0x38u))));
  // 0x5dd136: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dd137: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5dd13d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dd13e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dd13f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dd140: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x5dd148: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5dd14a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dd14d: jnp 0x5dd157
  if (!pf) goto L_005dd157;
  // 0x5dd14f: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_005dd157:;
  // 0x5dd157: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5dd15b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd15e: jmp 0x662c40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); return;
}

void F_005dd170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dd170: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd173: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd174: call 0x5f1b50
  esp-=4; W32(esp,0x5dd179u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd179: call 0x5f1bc0
  esp-=4; W32(esp,0x5dd17eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd17e: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dd181: je 0x5dd1e1
  if ((fa==fb)) goto L_005dd1e1;
  // 0x5dd183: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dd184: je 0x5dd199
  if (zf) goto L_005dd199;
  // 0x5dd186: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dd187: je 0x5dd1c7
  if (zf) goto L_005dd1c7;
  // 0x5dd189: mov esi, dword ptr [esp + 4]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5dd18d: call 0x5f1b60
  esp-=4; W32(esp,0x5dd192u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd192: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5dd194: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dd195: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd198: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dd199:;
  // 0x5dd199: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dd19b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dd19d: call 0x5ff1c0
  esp-=4; W32(esp,0x5dd1a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd1a2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd1a5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dd1a7: je 0x5dd217
  if ((fr==0)) goto L_005dd217;
  // 0x5dd1a9: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dd1ae: mov dword ptr [eax + 0xf8], 0x3f800000
  W32((uint32_t)(eax+0xf8u),0x3f800000u);
  // 0x5dd1b8: mov dword ptr [eax + 0xfc], 0x40a00000
  W32((uint32_t)(eax+0xfcu),0x40a00000u);
  // 0x5dd1c2: call 0x5f1bd0
  esp-=4; W32(esp,0x5dd1c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005dd1c7:;
  // 0x5dd1c7: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5dd1cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd1cd: call 0x5dcc80
  esp-=4; W32(esp,0x5dd1d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005dcc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd1d2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd1d5: call 0x5f1b60
  esp-=4; W32(esp,0x5dd1dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd1da: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5dd1dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dd1dd: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd1e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dd1e1:;
  // 0x5dd1e1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5dd1e3: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5dd1e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dd1e8: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5dd1ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dd1ed: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5dd1f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd1f2: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5dd1f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dd1f7: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5dd1fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dd1fc: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5dd200: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd201: call 0x5dc900
  esp-=4; W32(esp,0x5dd206u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005dc900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd206: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd209: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dd20a: call 0x4dc560
  esp-=4; W32(esp,0x5dd20fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd20f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd212: call 0x5f1bd0
  esp-=4; W32(esp,0x5dd217u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005dd217:;
  // 0x5dd217: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dd219: call 0x5f1b60
  esp-=4; W32(esp,0x5dd21eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd21e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5dd220: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dd221: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd224: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dd230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dd230: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dd231: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd232: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd233: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5dd235: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dd236: mov dword ptr [0xbcc050], ebx
  W32((uint32_t)(0xbcc050u),ebx);
  // 0x5dd23c: call 0x5f1b50
  esp-=4; W32(esp,0x5dd241u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd241: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dd247: mov eax, dword ptr [ecx + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8cu)));
  // 0x5dd24d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd24f: je 0x5dd275
  if ((fa==fb)) goto L_005dd275;
  // 0x5dd251: cmp dword ptr [ecx + eax*8 + 0xd0], ebx
  { uint32_t a=R32((uint32_t)(ecx+eax*8u+0xd0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd258: jle 0x5dd275
  if (((int32_t)fa<=(int32_t)fb)) goto L_005dd275;
  // 0x5dd25a: mov edx, dword ptr [ecx + eax*4 + 0x94]
  edx=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0x94u)));
  // 0x5dd261: mov eax, dword ptr [ecx + eax*8 + 0xd4]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*8u+0xd4u)));
  // 0x5dd268: mov eax, dword ptr [eax + edx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x5dd26b: cmp eax, 0x48
  { uint32_t a=eax, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd26e: je 0x5dd28d
  if ((fa==fb)) goto L_005dd28d;
  // 0x5dd270: cmp eax, 0x4c
  { uint32_t a=eax, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd273: je 0x5dd281
  if ((fa==fb)) goto L_005dd281;
L_005dd275:;
  // 0x5dd275: mov esi, 0x5d
  esi=(uint32_t)(0x5du);
  // 0x5dd27a: mov edi, 0x97
  edi=(uint32_t)(0x97u);
  // 0x5dd27f: jmp 0x5dd297
  goto L_005dd297;
L_005dd281:;
  // 0x5dd281: mov esi, 0x5e
  esi=(uint32_t)(0x5eu);
  // 0x5dd286: mov edi, 0xb9
  edi=(uint32_t)(0xb9u);
  // 0x5dd28b: jmp 0x5dd297
  goto L_005dd297;
L_005dd28d:;
  // 0x5dd28d: mov esi, 0x4a
  esi=(uint32_t)(0x4au);
  // 0x5dd292: mov edi, 0xb
  edi=(uint32_t)(0xbu);
L_005dd297:;
  // 0x5dd297: call 0x5f1bc0
  esp-=4; W32(esp,0x5dd29cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd29c: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd29f: ja 0x5dd475
  if ((fa>fb)) goto L_005dd475;
  // 0x5dd2a5: jmp dword ptr [eax*4 + 0x5dd484]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5dd484u)); switch (t) { case 0x5dd2acu: goto L_005dd2ac; case 0x5dd2ccu: goto L_005dd2cc; case 0x5dd310u: goto L_005dd310; case 0x5dd3b2u: goto L_005dd3b2; case 0x5dd42eu: goto L_005dd42e; case 0x5dd43eu: goto L_005dd43e; case 0x5dd470u: goto L_005dd470; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005dd2ac:;
  // 0x5dd2ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd2ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd2ae: call 0x4dc560
  esp-=4; W32(esp,0x5dd2b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd2b3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd2b6: call 0x5faad0
  esp-=4; W32(esp,0x5dd2bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd2bb: call 0x5f1bd0
  esp-=4; W32(esp,0x5dd2c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd2c0: call 0x5f1b60
  esp-=4; W32(esp,0x5dd2c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd2c5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dd2c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dd2c7: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5dd2c9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dd2ca: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dd2cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dd2cc:;
  // 0x5dd2cc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dd2ce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd2cf: call 0x5ff1c0
  esp-=4; W32(esp,0x5dd2d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd2d4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd2d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dd2d9: je 0x5dd475
  if ((fr==0)) goto L_005dd475;
  // 0x5dd2df: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd2e0: call 0x464480
  esp-=4; W32(esp,0x5dd2e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd2e5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd2e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dd2ea: je 0x5dd475
  if ((fr==0)) goto L_005dd475;
  // 0x5dd2f0: call 0x5f1bd0
  esp-=4; W32(esp,0x5dd2f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd2f5: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x5dd2fa: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5dd2fc: call 0x4644d0
  esp-=4; W32(esp,0x5dd301u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd301: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd304: call 0x5f1b60
  esp-=4; W32(esp,0x5dd309u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd309: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dd30a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dd30b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5dd30d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dd30e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dd30f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dd310:;
  // 0x5dd310: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5dd315: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd316: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd317: call 0x4bb1c0
  esp-=4; W32(esp,0x5dd31cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd31c: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5dd321: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd322: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd323: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd324: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd325: mov dword ptr [0xbcc050], esi
  W32((uint32_t)(0xbcc050u),esi);
  // 0x5dd32b: call 0x5fe970
  esp-=4; W32(esp,0x5dd330u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd330: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd333: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd335: je 0x5dd357
  if ((fa==fb)) goto L_005dd357;
  // 0x5dd337: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dd338: call 0x4968e0
  esp-=4; W32(esp,0x5dd33du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004968e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd33d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dd33e: call 0x5fe770
  esp-=4; W32(esp,0x5dd343u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe770(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd343: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd346: call 0x5f1bd0
  esp-=4; W32(esp,0x5dd34bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd34b: call 0x5f1b60
  esp-=4; W32(esp,0x5dd350u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd350: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dd351: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dd352: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5dd354: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dd355: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dd356: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dd357:;
  // 0x5dd357: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5dd359: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd35a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd35b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd35c: mov dword ptr [0xbcc050], esi
  W32((uint32_t)(0xbcc050u),esi);
  // 0x5dd362: call 0x5fe970
  esp-=4; W32(esp,0x5dd367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd367: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd36a: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd36c: je 0x5dd475
  if ((fa==fb)) goto L_005dd475;
  // 0x5dd372: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd373: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd374: call 0x5ff1c0
  esp-=4; W32(esp,0x5dd379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd379: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd37c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dd37e: mov dword ptr [esp + 0xc], 0x3f4ccccd
  W32((uint32_t)(esp+0xcu),0x3f4ccccdu);
  // 0x5dd386: jne 0x5dd390
  if ((fr!=0)) goto L_005dd390;
  // 0x5dd388: mov dword ptr [esp + 0xc], 0x3f99999a
  W32((uint32_t)(esp+0xcu),0x3f99999au);
L_005dd390:;
  // 0x5dd390: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5dd394: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dd395: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5dd397: call 0x4644d0
  esp-=4; W32(esp,0x5dd39cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd39c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5dd39e: call 0x5f1b70
  esp-=4; W32(esp,0x5dd3a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd3a3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd3a6: call 0x5f1b60
  esp-=4; W32(esp,0x5dd3abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd3ab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dd3ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dd3ad: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5dd3af: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dd3b0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dd3b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dd3b2:;
  // 0x5dd3b2: push 0x3f19999a
  { uint32_t v=0x3f19999au; esp-=4; W32(esp,v); }
  // 0x5dd3b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd3b8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd3b9: call 0x4bb1c0
  esp-=4; W32(esp,0x5dd3beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd3be: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd3c1: call 0x5fa510
  esp-=4; W32(esp,0x5dd3c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd3c6: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd3c9: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5dd3ce: jne 0x5dd3eb
  if ((fa!=fb)) goto L_005dd3eb;
  // 0x5dd3d0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5dd3d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd3d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd3d4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd3d5: mov dword ptr [0xbcc050], esi
  W32((uint32_t)(0xbcc050u),esi);
  // 0x5dd3db: call 0x5fe970
  esp-=4; W32(esp,0x5dd3e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd3e0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd3e3: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd3e5: je 0x5dd475
  if ((fa==fb)) goto L_005dd475;
L_005dd3eb:;
  // 0x5dd3eb: call 0x5faad0
  esp-=4; W32(esp,0x5dd3f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd3f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd3f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd3f2: call 0x5ff1c0
  esp-=4; W32(esp,0x5dd3f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd3f7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd3fa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dd3fc: mov dword ptr [esp + 0xc], 0x3f4ccccd
  W32((uint32_t)(esp+0xcu),0x3f4ccccdu);
  // 0x5dd404: jne 0x5dd40e
  if ((fr!=0)) goto L_005dd40e;
  // 0x5dd406: mov dword ptr [esp + 0xc], 0x3f99999a
  W32((uint32_t)(esp+0xcu),0x3f99999au);
L_005dd40e:;
  // 0x5dd40e: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5dd412: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd413: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5dd415: call 0x4644d0
  esp-=4; W32(esp,0x5dd41au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd41a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd41d: call 0x5f1bd0
  esp-=4; W32(esp,0x5dd422u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd422: call 0x5f1b60
  esp-=4; W32(esp,0x5dd427u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd427: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dd428: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dd429: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5dd42b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dd42c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dd42d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dd42e:;
  // 0x5dd42e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd42f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5dd431: call 0x4dc560
  esp-=4; W32(esp,0x5dd436u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd436: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd439: call 0x5f1bd0
  esp-=4; W32(esp,0x5dd43eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005dd43e:;
  // 0x5dd43e: call 0x5faad0
  esp-=4; W32(esp,0x5dd443u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd443: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dd445: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd446: call 0x5ff1c0
  esp-=4; W32(esp,0x5dd44bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd44b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd44e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dd450: je 0x5dd475
  if ((fr==0)) goto L_005dd475;
  // 0x5dd452: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd453: call 0x464480
  esp-=4; W32(esp,0x5dd458u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd458: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd45b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dd45d: je 0x5dd475
  if ((fr==0)) goto L_005dd475;
  // 0x5dd45f: call 0x5f1bd0
  esp-=4; W32(esp,0x5dd464u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd464: call 0x5f1b60
  esp-=4; W32(esp,0x5dd469u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd469: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dd46a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dd46b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5dd46d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dd46e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dd46f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005dd470:;
  // 0x5dd470: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_005dd475:;
  // 0x5dd475: call 0x5f1b60
  esp-=4; W32(esp,0x5dd47au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5dd47a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dd47b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dd47c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5dd47e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dd47f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dd480: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005dd4b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dd4b0: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x5dd4b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005dd540(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dd540: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dd541: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5dd545: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dd549: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5dd54f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5dd551: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dd554: jne 0x5dd560
  if ((fr!=0)) goto L_005dd560;
  // 0x5dd556: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x5dd55e: jmp 0x5dd579
  goto L_005dd579;
L_005dd560:;
  // 0x5dd560: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5dd564: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5dd56a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5dd56c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dd56f: jp 0x5dd579
  if (pf) goto L_005dd579;
  // 0x5dd571: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
L_005dd579:;
  // 0x5dd579: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5dd57d: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5dd583: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5dd585: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dd588: jne 0x5dd594
  if ((fr!=0)) goto L_005dd594;
  // 0x5dd58a: fstp st(0)
  y1=y1; (void)0;
  // 0x5dd58c: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5dd592: jmp 0x5dd5a9
  goto L_005dd5a9;
L_005dd594:;
  // 0x5dd594: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5dd59a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5dd59c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dd59f: jp 0x5dd5a9
  if (pf) goto L_005dd5a9;
  // 0x5dd5a1: fstp st(0)
  y1=y1; (void)0;
  // 0x5dd5a3: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_005dd5a9:;
  // 0x5dd5a9: movzx eax, byte ptr [esp + 0x12]
  eax=(uint32_t)(R8((uint32_t)(esp+0x12u)));
  // 0x5dd5ae: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5dd5b2: movzx edx, ch
  edx=(uint32_t)(((ecx>>8)&0xffu));
  // 0x5dd5b5: fild dword ptr [esp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5dd5b9: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5dd5bf: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5dd5c3: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3-v; }
  // 0x5dd5c7: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dd5cd: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x5dd5d1: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y3=y3*v; }
  // 0x5dd5d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd5d8: fild dword ptr [esp + 0x1c]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5dd5dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dd5dd: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x5dd5e1: fild dword ptr [esp + 8]
  y4=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x5dd5e5: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y4)); (void)0;
  // 0x5dd5e9: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5dd5eb: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y4=y4*v; }
  // 0x5dd5ef: fadd st(1)
  { double v=y3; y4=y4+v; }
  // 0x5dd5f1: call 0x662c40
  esp-=4; W32(esp,0x5dd5f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(4))&7u;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(3))&7u;y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5dd5f6: fld dword ptr [esp + 0x18]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5dd5fa: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y4=y4*v; }
  // 0x5dd5fe: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5dd600: or esi, 0xffff8000
  { uint32_t r=esi|0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dd606: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5dd609: fadd st(1)
  { double v=y3; y4=y4+v; }
  // 0x5dd60b: call 0x662c40
  esp-=4; W32(esp,0x5dd610u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(4))&7u;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(3))&7u;y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5dd610: fld dword ptr [esp + 0x20]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5dd614: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y4=y4*v; }
  // 0x5dd618: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dd61a: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5dd61d: fadd st(1)
  { double v=y3; y4=y4+v; }
  // 0x5dd61f: call 0x662c40
  esp-=4; W32(esp,0x5dd624u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(4))&7u;c->st[(ft0+(-4))&7u]=y4;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(3))&7u;y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5dd624: fstp st(0)
  y3=y3; (void)0;
  // 0x5dd626: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5dd62c: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dd62e: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x5dd630: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y3=y3*v; }
  // 0x5dd636: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x5dd63a: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5dd63c: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2+v; }
  // 0x5dd640: call 0x662c40
  esp-=4; W32(esp,0x5dd645u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5dd645: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5dd649: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5dd64b: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5dd64d: or edi, 0xffff8000
  { uint32_t r=edi|0xffff8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dd653: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5dd656: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2+v; }
  // 0x5dd65a: call 0x662c40
  esp-=4; W32(esp,0x5dd65fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5dd65f: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5dd663: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5dd665: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dd667: shl edi, 8
  { uint32_t n=0x8u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5dd66a: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2+v; }
  // 0x5dd66e: call 0x662c40
  esp-=4; W32(esp,0x5dd673u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5dd673: fstp st(0)
  y1=y1; (void)0;
  // 0x5dd675: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dd677: cmp ebx, 0x400
  { uint32_t a=ebx, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd67d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5dd67f: jl 0x5dd695
  if (((int32_t)fa<(int32_t)fb)) goto L_005dd695;
  // 0x5dd681: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dd687: mov ecx, dword ptr [ecx + 0x128]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x128u)));
  // 0x5dd68d: lea eax, [ebx - 0x400]
  eax=(uint32_t)((uint32_t)(ebx+0xfffffc00u));
  // 0x5dd693: jmp 0x5dd6a1
  goto L_005dd6a1;
L_005dd695:;
  // 0x5dd695: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dd69b: mov ecx, dword ptr [edx + 0x124]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x124u)));
L_005dd6a1:;
  // 0x5dd6a1: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5dd6a5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd6a6: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5dd6aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd6ab: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5dd6af: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd6b0: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5dd6b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd6b5: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5dd6b9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dd6ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd6bb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd6bc: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5dd6c0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dd6c1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dd6c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dd6c3: call 0x5ebda0
  esp-=4; W32(esp,0x5dd6c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ebda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dd6c8: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd6cb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dd6cc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dd6cd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5dd6ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005dd6d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dd6d0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dd6d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dd6d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dd6d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dd6d6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5dd6d8: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dd6dd: mov ebp, dword ptr [eax + 0xc88]
  ebp=(uint32_t)(R32((uint32_t)(eax+0xc88u)));
  // 0x5dd6e3: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5dd6e5: sar ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dd6e8: and ecx, 0xff
  { uint32_t r=ecx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dd6ee: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5dd6f2: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5dd6f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dd6f7: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x5dd6fb: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5dd703: fmul dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1*v; }
  // 0x5dd707: call 0x662c40
  esp-=4; W32(esp,0x5dd70cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dd70c: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5dd70e: sar edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5dd711: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dd717: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5dd71b: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5dd71f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5dd721: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5dd725: fmul dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1*v; }
  // 0x5dd729: call 0x662c40
  esp-=4; W32(esp,0x5dd72eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dd72e: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dd734: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x5dd738: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5dd73c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5dd73e: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5dd742: fmul dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1*v; }
  // 0x5dd746: call 0x662c40
  esp-=4; W32(esp,0x5dd74bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dd74b: mov ecx, 0xff
  ecx=(uint32_t)(0xffu);
  // 0x5dd750: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd752: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5dd756: jle 0x5dd75c
  if (((int32_t)fa<=(int32_t)fb)) goto L_005dd75c;
  // 0x5dd758: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
L_005dd75c:;
  // 0x5dd75c: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd75e: jle 0x5dd764
  if (((int32_t)fa<=(int32_t)fb)) goto L_005dd764;
  // 0x5dd760: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
L_005dd764:;
  // 0x5dd764: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd766: jle 0x5dd76c
  if (((int32_t)fa<=(int32_t)fb)) goto L_005dd76c;
  // 0x5dd768: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
L_005dd76c:;
  // 0x5dd76c: mov edi, dword ptr [esp + 0x48]
  edi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5dd770: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dd772: je 0x5dd780
  if ((fr==0)) goto L_005dd780;
  // 0x5dd774: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5dd776: mov dword ptr [esp + 0x54], 0x3d0
  W32((uint32_t)(esp+0x54u),0x3d0u);
  // 0x5dd77e: jmp 0x5dd784
  goto L_005dd784;
L_005dd780:;
  // 0x5dd780: mov ebx, dword ptr [esp + 0x54]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
L_005dd784:;
  // 0x5dd784: lea eax, [edi - 1]
  eax=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x5dd787: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd78a: ja 0x5dd827
  if ((fa>fb)) goto L_005dd827;
  // 0x5dd790: movzx eax, byte ptr [eax + 0x5dda50]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5dda50u)));
  // 0x5dd797: jmp dword ptr [eax*4 + 0x5dda3c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5dda3cu)); switch (t) { case 0x5dd79eu: goto L_005dd79e; case 0x5dd7b6u: goto L_005dd7b6; case 0x5dd7cdu: goto L_005dd7cd; case 0x5dd7e1u: goto L_005dd7e1; case 0x5dd7fcu: goto L_005dd7fc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005dd79e:;
  // 0x5dd79e: lea ebx, [edi - 1]
  ebx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x5dd7a1: imul ebx, ebx, 0xd0
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0xd0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5dd7a7: mov ecx, 0xc0
  ecx=(uint32_t)(0xc0u);
  // 0x5dd7ac: mov esi, 0x20
  esi=(uint32_t)(0x20u);
  // 0x5dd7b1: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5dd7b4: jmp 0x5dd82e
  goto L_005dd82e;
L_005dd7b6:;
  // 0x5dd7b6: lea ebx, [edi - 3]
  ebx=(uint32_t)((uint32_t)(edi+0xfffffffdu));
  // 0x5dd7b9: imul ebx, ebx, 0xd0
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0xd0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5dd7bf: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5dd7c4: mov esi, 0x20
  esi=(uint32_t)(0x20u);
  // 0x5dd7c9: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5dd7cb: jmp 0x5dd82e
  goto L_005dd82e;
L_005dd7cd:;
  // 0x5dd7cd: lea ebx, [edi - 5]
  ebx=(uint32_t)((uint32_t)(edi+0xfffffffbu));
  // 0x5dd7d0: imul ebx, ebx, 0xd0
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0xd0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5dd7d6: mov ecx, 0x20
  ecx=(uint32_t)(0x20u);
  // 0x5dd7db: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5dd7dd: add ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5dd7df: jmp 0x5dd82e
  goto L_005dd82e;
L_005dd7e1:;
  // 0x5dd7e1: lea ebx, [edi - 7]
  ebx=(uint32_t)((uint32_t)(edi+0xfffffff9u));
  // 0x5dd7e4: imul ebx, ebx, 0xd0
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0xd0u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x5dd7ea: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5dd7ef: mov esi, 0x20
  esi=(uint32_t)(0x20u);
  // 0x5dd7f4: add ebx, 0xc0
  { uint32_t a=ebx, b=0xc0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5dd7fa: jmp 0x5dd82e
  goto L_005dd82e;
L_005dd7fc:;
  // 0x5dd7fc: cmp edi, 0xb
  { uint32_t a=edi, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dd7ff: mov ecx, 0x20
  ecx=(uint32_t)(0x20u);
  // 0x5dd804: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5dd806: jl 0x5dd814
  if (((int32_t)fa<(int32_t)fb)) goto L_005dd814;
  // 0x5dd808: lea eax, [edi - 0xb]
  eax=(uint32_t)((uint32_t)(edi+0xfffffff5u));
  // 0x5dd80b: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5dd80c: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dd80e: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dd810: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_005dd814:;
  // 0x5dd814: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dd818: lea eax, [edx + edx]
  eax=(uint32_t)((uint32_t)(edx+edx));
  // 0x5dd81b: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x5dd81d: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5dd81f: lea ebx, [ebx + ebx*2]
  ebx=(uint32_t)((uint32_t)(ebx+ebx*2u));
  // 0x5dd822: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5dd825: jmp 0x5dd82e
  goto L_005dd82e;
L_005dd827:;
  // 0x5dd827: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x5dd82c: mov ecx, esi
  ecx=(uint32_t)(esi);
L_005dd82e:;
  // 0x5dd82e: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dd830: je 0x5dd857
  if ((fr==0)) goto L_005dd857;
  // 0x5dd832: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5dd836: mov edi, dword ptr [esp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5dd83a: lea eax, [ecx + ebx]
  eax=(uint32_t)((uint32_t)(ecx+ebx));
  // 0x5dd83d: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5dd83f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5dd842: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5dd845: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5dd848: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5dd84b: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5dd84f: mov dword ptr [esp + 0x54], edi
  W32((uint32_t)(esp+0x54u),edi);
  // 0x5dd853: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
L_005dd857:;
  // 0x5dd857: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dd85a: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5dd85e: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x5dd862: fmul dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y1=y1*v; }
  // 0x5dd866: call 0x662c40
  esp-=4; W32(esp,0x5dd86bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dd86b: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5dd86f: lea edx, [ecx + 1]
  edx=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x5dd872: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5dd876: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5dd879: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5dd87c: mov dword ptr [esp + 0x3c], esi
  W32((uint32_t)(esp+0x3cu),esi);
  // 0x5dd880: shr edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5dd882: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dd885: fild dword ptr [esp + 0x3c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x3cu)));
  // 0x5dd889: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5dd88b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dd88d: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x5dd891: fmul dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); y1=y1*v; }
  // 0x5dd895: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5dd899: call 0x662c40
  esp-=4; W32(esp,0x5dd89eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dd89e: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5dd8a2: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5dd8a6: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dd8a7: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5dd8aa: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5dd8ac: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5dd8af: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5dd8b1: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5dd8b6: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5dd8bb: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5dd8bd: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5dd8bf: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5dd8c3: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dd8c5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dd8c7: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x5dd8cb: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5dd8cf: je 0x5dd8ee
  if ((fr==0)) goto L_005dd8ee;
  // 0x5dd8d1: call 0x4dcca0
  esp-=4; W32(esp,0x5dd8d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dcca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dd8d6: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5dd8da: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5dd8dd: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dd8e0: or byte ptr [ebp + 0x42], 1
  { uint32_t r=R8((uint32_t)(ebp+0x42u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x42u),r); }
  // 0x5dd8e4: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5dd8e7: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5dd8ea: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
L_005dd8ee:;
  // 0x5dd8ee: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dd8f2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dd8f4: je 0x5dd9a4
  if ((fr==0)) goto L_005dd9a4;
  // 0x5dd8fa: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5dd8fe: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5dd901: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5dd905: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5dd909: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x5dd90d: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5dd911: mov dword ptr [esp + 0x4c], ecx
  W32((uint32_t)(esp+0x4cu),ecx);
  // 0x5dd915: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x5dd919: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5dd91b: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5dd91f: jle 0x5dd96a
  if (((fr==0||((fr>>31)&1u)))) goto L_005dd96a;
  // 0x5dd921: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5dd925: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x5dd929: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005dd930:;
  // 0x5dd930: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5dd934: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x5dd938: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5dd93a: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5dd93e: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5dd942: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5dd946: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5dd94a: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5dd94c: mov edi, dword ptr [esp + 0x50]
  edi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5dd950: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x5dd954: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5dd958: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5dd95c: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5dd960: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5dd964: dec dword ptr [esp + 0x40]
  { uint32_t a=R32((uint32_t)(esp+0x40u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x40u),r); }
  // 0x5dd968: jne 0x5dd930
  if (!zf) goto L_005dd930;
L_005dd96a:;
  // 0x5dd96a: mov ax, word ptr [esp + 0x34]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x34u)))&0xffffu);
  // 0x5dd96f: or byte ptr [ebp + 0x42], 0x82
  { uint32_t r=R8((uint32_t)(ebp+0x42u))|0x82u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x42u),r); }
  // 0x5dd973: mov word ptr [ebp + 0xc], cx
  W16((uint32_t)(ebp+0xcu),(ecx&0xffffu));
  // 0x5dd977: mov cx, word ptr [esp + 0x4c]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4cu)))&0xffffu);
  // 0x5dd97c: mov word ptr [ebp + 0xe], dx
  W16((uint32_t)(ebp+0xeu),(edx&0xffffu));
  // 0x5dd980: mov dx, word ptr [esp + 0x3c]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x3cu)))&0xffffu);
  // 0x5dd985: mov word ptr [ebp + 0x14], cx
  W16((uint32_t)(ebp+0x14u),(ecx&0xffffu));
  // 0x5dd989: mov cx, word ptr [esp + 0x50]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x50u)))&0xffffu);
  // 0x5dd98e: mov word ptr [ebp + 0x10], si
  W16((uint32_t)(ebp+0x10u),(esi&0xffffu));
  // 0x5dd992: mov word ptr [ebp + 0x12], di
  W16((uint32_t)(ebp+0x12u),(edi&0xffffu));
  // 0x5dd996: mov word ptr [ebp + 0x16], dx
  W16((uint32_t)(ebp+0x16u),(edx&0xffffu));
  // 0x5dd99a: mov word ptr [ebp + 0x18], ax
  W16((uint32_t)(ebp+0x18u),(eax&0xffffu));
  // 0x5dd99e: mov word ptr [ebp + 0x1a], cx
  W16((uint32_t)(ebp+0x1au),(ecx&0xffffu));
  // 0x5dd9a2: jmp 0x5dd9c2
  goto L_005dd9c2;
L_005dd9a4:;
  // 0x5dd9a4: mov cx, word ptr [esp + 0x4c]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4cu)))&0xffffu);
  // 0x5dd9a9: or byte ptr [ebp + 0x42], 2
  { uint32_t r=R8((uint32_t)(ebp+0x42u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x42u),r); }
  // 0x5dd9ad: mov word ptr [ebp + 0xe], dx
  W16((uint32_t)(ebp+0xeu),(edx&0xffffu));
  // 0x5dd9b1: mov dx, word ptr [esp + 0x34]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x34u)))&0xffffu);
  // 0x5dd9b6: mov word ptr [ebp + 0xc], cx
  W16((uint32_t)(ebp+0xcu),(ecx&0xffffu));
  // 0x5dd9ba: mov word ptr [ebp + 0x10], dx
  W16((uint32_t)(ebp+0x10u),(edx&0xffffu));
  // 0x5dd9be: mov word ptr [ebp + 0x12], ax
  W16((uint32_t)(ebp+0x12u),(eax&0xffffu));
L_005dd9c2:;
  // 0x5dd9c2: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5dd9c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dd9c8: je 0x5dd9f2
  if ((fr==0)) goto L_005dd9f2;
  // 0x5dd9ca: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5dd9ce: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5dd9d2: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5dd9d6: mov dword ptr [ebp + 0x20], eax
  W32((uint32_t)(ebp+0x20u),eax);
  // 0x5dd9d9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dd9db: mov ax, word ptr [ebp + 0x42]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x5dd9df: mov dword ptr [ebp + 0x1c], ebx
  W32((uint32_t)(ebp+0x1cu),ebx);
  // 0x5dd9e2: mov dword ptr [ebp + 0x24], ecx
  W32((uint32_t)(ebp+0x24u),ecx);
  // 0x5dd9e5: mov dword ptr [ebp + 0x28], edx
  W32((uint32_t)(ebp+0x28u),edx);
  // 0x5dd9e8: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dd9eb: or eax, 4
  { uint32_t r=eax|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dd9ee: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
L_005dd9f2:;
  // 0x5dd9f2: mov cl, byte ptr [esp + 0x14]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x5dd9f6: mov dl, byte ptr [esp + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x18u)))&0xffu);
  // 0x5dd9fa: mov al, byte ptr [esp + 0x1c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x1cu)))&0xffu);
  // 0x5dd9fe: or byte ptr [ebp + 0x42], 0x10
  { uint32_t r=R8((uint32_t)(ebp+0x42u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x42u),r); }
  // 0x5dda02: mov byte ptr [ebp + 0x2c], cl
  W8((uint32_t)(ebp+0x2cu),(ecx&0xffu));
  // 0x5dda05: mov cx, word ptr [esp + 0x44]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x44u)))&0xffffu);
  // 0x5dda0a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dda0b: mov byte ptr [ebp + 0x2d], dl
  W8((uint32_t)(ebp+0x2du),(edx&0xffu));
  // 0x5dda0e: mov byte ptr [ebp + 0x2e], al
  W8((uint32_t)(ebp+0x2eu),(eax&0xffu));
  // 0x5dda11: mov word ptr [ebp + 0x40], cx
  W16((uint32_t)(ebp+0x40u),(ecx&0xffffu));
  // 0x5dda15: call 0x4dccc0
  esp-=4; W32(esp,0x5dda1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dda1a: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dda20: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5dda24: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dda27: add ebp, 0x44
  { uint32_t a=ebp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5dda2a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dda2b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dda2c: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5dda2e: mov dword ptr [edx + 0xc88], ebp
  W32((uint32_t)(edx+0xc88u),ebp);
  // 0x5dda34: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dda35: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5dda37: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dda38: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dda3b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005dda70(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dda70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dda71: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dda72: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dda73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dda74: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5dda76: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x5dda78: and ebp, 3
  { uint32_t r=ebp&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5dda7b: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5dda7d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dda7e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dda7f: je 0x5dda9e
  if (zf) goto L_005dda9e;
  // 0x5dda81: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dda82: je 0x5dda97
  if (zf) goto L_005dda97;
  // 0x5dda84: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dda85: je 0x5dda90
  if (zf) goto L_005dda90;
  // 0x5dda87: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dda89: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5dda8e: jmp 0x5ddaa3
  goto L_005ddaa3;
L_005dda90:;
  // 0x5dda90: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5dda95: jmp 0x5ddaa1
  goto L_005ddaa1;
L_005dda97:;
  // 0x5dda97: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dda99: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5dda9c: jmp 0x5ddaa3
  goto L_005ddaa3;
L_005dda9e:;
  // 0x5dda9e: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ddaa1:;
  // 0x5ddaa1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005ddaa3:;
  // 0x5ddaa3: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5ddaa7: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5ddaa9: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5ddaab: call 0x662c40
  esp-=4; W32(esp,0x5ddab0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ddab0: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5ddab4: fisub dword ptr [esp + 0x10]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x10u)); y1=y1-v; }
  // 0x5ddab8: fcom dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v);  }
  // 0x5ddabe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ddac0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ddac3: jne 0x5ddacf
  if ((fr!=0)) goto L_005ddacf;
  // 0x5ddac5: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5ddacb: neg edi
  { uint32_t a=edi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ddacd: neg ebx
  { uint32_t a=ebx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_005ddacf:;
  // 0x5ddacf: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x5ddad3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddad4: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5ddad8: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5ddadc: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x5ddae2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5ddae5: call 0x60bb70
  esp-=4; W32(esp,0x5ddaeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ddaea: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5ddaf0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddaf1: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5ddaf7: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5ddafb: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5ddaff: fmul dword ptr [0x68efa4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa4u))); y1=y1*v; }
  // 0x5ddb05: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5ddb08: call 0x6634a0
  esp-=4; W32(esp,0x5ddb0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ddb0d: call 0x662c40
  esp-=4; W32(esp,0x5ddb12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ddb12: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5ddb16: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddb17: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ddb1b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddb1c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddb1d: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5ddb21: sar esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5ddb24: and esi, 1
  { uint32_t r=esi&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5ddb27: lea edx, [esi + ebp*2 + 0xb]
  edx=(uint32_t)((uint32_t)(esi+ebp*2u+0xbu));
  // 0x5ddb2b: mov ebp, dword ptr [esp + 0x30]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ddb2f: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ddb33: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ddb34: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5ddb36: imul eax, edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5ddb39: imul edx, ebx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5ddb3c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddb3d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ddb3e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ddb3f: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ddb41: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ddb43: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ddb44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ddb45: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ddb49: call 0x5dd6d0
  esp-=4; W32(esp,0x5ddb4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dd6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ddb4e: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ddb51: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ddb52: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ddb53: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ddb54: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ddb55: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5ddb56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ddb60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ddb60: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ddb63: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5ddb69: mov edx, dword ptr [ecx + 0x84]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x84u)));
  // 0x5ddb6f: mov eax, dword ptr [ecx + edx*4 + 0x94]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0x94u)));
  // 0x5ddb76: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5ddb7a: mov eax, dword ptr [ecx + edx*4 + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0xa8u)));
  // 0x5ddb81: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5ddb85: mov eax, dword ptr [ecx + 0x100]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x100u)));
  // 0x5ddb8b: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x5ddb8f: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5ddb93: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ddb94: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ddb9a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ddb9b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ddb9c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5ddb9e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ddb9f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ddba1: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5ddba5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ddba8: jp 0x5ddbae
  if (pf) goto L_005ddbae;
  // 0x5ddbaa: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
L_005ddbae:;
  // 0x5ddbae: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ddbb0: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ddbb4: je 0x5ddca8
  if ((fr==0)) goto L_005ddca8;
  // 0x5ddbba: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ddbbe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ddbc0: je 0x5ddc2a
  if ((fr==0)) goto L_005ddc2a;
  // 0x5ddbc2: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ddbc6: lea edx, [edx + edx*4]
  edx=(uint32_t)((uint32_t)(edx+edx*4u));
  // 0x5ddbc9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ddbcb: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5ddbce: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5ddbd2: jmp 0x5ddbd8
  goto L_005ddbd8;
L_005ddbd4:;
  // 0x5ddbd4: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_005ddbd8:;
  // 0x5ddbd8: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ddbda: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ddbdd: je 0x5ddbee
  if ((fa==fb)) goto L_005ddbee;
  // 0x5ddbdf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ddbe0: jne 0x5ddbf3
  if (!zf) goto L_005ddbf3;
  // 0x5ddbe2: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5ddbe7: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x5ddbec: jmp 0x5ddbf3
  goto L_005ddbf3;
L_005ddbee:;
  // 0x5ddbee: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ddbf1: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005ddbf3:;
  // 0x5ddbf3: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ddbf7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddbf8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ddbfd: push 0x808080
  { uint32_t v=0x808080u; esp-=4; W32(esp,v); }
  // 0x5ddc02: lea eax, [edi + edi*2]
  eax=(uint32_t)((uint32_t)(edi+edi*2u));
  // 0x5ddc05: lea ecx, [edx + eax*4 - 0x50]
  ecx=(uint32_t)((uint32_t)(edx+eax*4u+0xffffffb0u));
  // 0x5ddc09: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5ddc0b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddc0c: push -0x7c
  { uint32_t v=0xffffff84u; esp-=4; W32(esp,v); }
  // 0x5ddc0e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ddc10: call 0x5dda70
  esp-=4; W32(esp,0x5ddc15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dda70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ddc15: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ddc18: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ddc1a: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ddc1b: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ddc1e: jl 0x5ddbd4
  if (((int32_t)fa<(int32_t)fb)) goto L_005ddbd4;
  // 0x5ddc20: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5ddc26: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_005ddc2a:;
  // 0x5ddc2a: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ddc2e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ddc30: je 0x5ddca8
  if ((fr==0)) goto L_005ddca8;
  // 0x5ddc32: cmp dword ptr [esp + 0x1c], 1
  { uint32_t a=R32((uint32_t)(esp+0x1cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ddc37: jle 0x5ddca8
  if (((int32_t)fa<=(int32_t)fb)) goto L_005ddca8;
  // 0x5ddc39: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ddc3d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ddc3f: nop 
L_005ddc40:;
  // 0x5ddc40: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ddc42: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ddc45: je 0x5ddc53
  if ((fa==fb)) goto L_005ddc53;
  // 0x5ddc47: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ddc48: jne 0x5ddc5b
  if (!zf) goto L_005ddc5b;
  // 0x5ddc4a: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5ddc4f: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5ddc51: jmp 0x5ddc5b
  goto L_005ddc5b;
L_005ddc53:;
  // 0x5ddc53: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ddc56: mov esi, 3
  esi=(uint32_t)(0x3u);
L_005ddc5b:;
  // 0x5ddc5b: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ddc5f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ddc60: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5ddc62: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ddc65: add ecx, 0x148
  { uint32_t a=ecx, b=0x148u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ddc6b: mov eax, 0x66666667
  eax=(uint32_t)(0x66666667u);
  // 0x5ddc70: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5ddc72: push 0x3fc00000
  { uint32_t v=0x3fc00000u; esp-=4; W32(esp,v); }
  // 0x5ddc77: sar edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5ddc79: push 0x808080
  { uint32_t v=0x808080u; esp-=4; W32(esp,v); }
  // 0x5ddc7e: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5ddc80: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ddc83: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5ddc85: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ddc87: push -0x68
  { uint32_t v=0xffffff98u; esp-=4; W32(esp,v); }
  // 0x5ddc89: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ddc8a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ddc8c: call 0x5dda70
  esp-=4; W32(esp,0x5ddc91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dda70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ddc91: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ddc94: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ddc96: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ddc97: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ddc9a: jl 0x5ddc40
  if (((int32_t)fa<(int32_t)fb)) goto L_005ddc40;
  // 0x5ddc9c: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5ddca2: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ddca6: jmp 0x5ddcac
  goto L_005ddcac;
L_005ddca8:;
  // 0x5ddca8: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_005ddcac:;
  // 0x5ddcac: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ddcb0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ddcb2: je 0x5ddd17
  if ((fr==0)) goto L_005ddd17;
  // 0x5ddcb4: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ddcb6: jne 0x5ddd17
  if ((fr!=0)) goto L_005ddd17;
  // 0x5ddcb8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ddcba: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005ddcc0:;
  // 0x5ddcc0: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ddcc2: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ddcc5: je 0x5ddcd3
  if ((fa==fb)) goto L_005ddcd3;
  // 0x5ddcc7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ddcc8: jne 0x5ddcdb
  if (!zf) goto L_005ddcdb;
  // 0x5ddcca: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5ddccf: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5ddcd1: jmp 0x5ddcdb
  goto L_005ddcdb;
L_005ddcd3:;
  // 0x5ddcd3: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ddcd6: mov esi, 3
  esi=(uint32_t)(0x3u);
L_005ddcdb:;
  // 0x5ddcdb: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ddcdf: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ddce3: lea eax, [edi + edx*2]
  eax=(uint32_t)((uint32_t)(edi+edx*2u));
  // 0x5ddce6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddce7: imul eax, eax, 0x38
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5ddcea: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ddcef: push 0x808080
  { uint32_t v=0x808080u; esp-=4; W32(esp,v); }
  // 0x5ddcf4: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x5ddcf6: sub eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ddcf9: push 0xffffff40
  { uint32_t v=0xffffff40u; esp-=4; W32(esp,v); }
  // 0x5ddcfe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ddcff: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ddd01: call 0x5dda70
  esp-=4; W32(esp,0x5ddd06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dda70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ddd06: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ddd09: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ddd0b: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ddd0c: cmp ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ddd0f: jl 0x5ddcc0
  if (((int32_t)fa<(int32_t)fb)) goto L_005ddcc0;
  // 0x5ddd11: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
L_005ddd17:;
  // 0x5ddd17: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5ddd1b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ddd1d: je 0x5ddd58
  if ((fr==0)) goto L_005ddd58;
  // 0x5ddd1f: mov edx, dword ptr [ecx + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0xb8u)));
  // 0x5ddd25: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ddd27: mov eax, dword ptr [ecx + 0xa4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xa4u)));
  // 0x5ddd2d: jle 0x5ddd58
  if (((fr==0||((fr>>31)&1u)))) goto L_005ddd58;
  // 0x5ddd2f: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ddd33: imul eax, eax, 0x1c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5ddd36: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddd37: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x5ddd3c: push 0x808080
  { uint32_t v=0x808080u; esp-=4; W32(esp,v); }
  // 0x5ddd41: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ddd44: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5ddd46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ddd47: push 0x46
  { uint32_t v=0x46u; esp-=4; W32(esp,v); }
  // 0x5ddd49: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5ddd4e: call 0x5dda70
  esp-=4; W32(esp,0x5ddd53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dda70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ddd53: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ddd56: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
L_005ddd58:;
  // 0x5ddd58: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5ddd5c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ddd5e: je 0x5dddac
  if ((fr==0)) goto L_005dddac;
  // 0x5ddd60: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ddd64: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005ddd66:;
  // 0x5ddd66: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ddd68: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ddd6b: je 0x5ddd7c
  if ((fa==fb)) goto L_005ddd7c;
  // 0x5ddd6d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ddd6e: jne 0x5ddd86
  if (!zf) goto L_005ddd86;
  // 0x5ddd70: mov ebx, 0x40
  ebx=(uint32_t)(0x40u);
  // 0x5ddd75: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x5ddd7a: jmp 0x5ddd86
  goto L_005ddd86;
L_005ddd7c:;
  // 0x5ddd7c: mov ebx, 0xffffffb6
  ebx=(uint32_t)(0xffffffb6u);
  // 0x5ddd81: mov esi, 3
  esi=(uint32_t)(0x3u);
L_005ddd86:;
  // 0x5ddd86: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ddd8a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ddd8b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5ddd90: push 0x808080
  { uint32_t v=0x808080u; esp-=4; W32(esp,v); }
  // 0x5ddd95: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x5ddd97: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ddd99: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ddd9a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ddd9c: call 0x5dda70
  esp-=4; W32(esp,0x5ddda1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dda70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ddda1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ddda4: add ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5ddda6: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ddda7: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dddaa: jl 0x5ddd66
  if (((int32_t)fa<(int32_t)fb)) goto L_005ddd66;
L_005dddac:;
  // 0x5dddac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dddad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dddae: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5dddb0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dddb1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dddb2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dddb5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005dddc0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5dddc0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dddc3: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dddc9: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5dddcd: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5dddd3: mov ecx, dword ptr [edx + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x94u)));
  // 0x5dddd9: lea eax, [edx + 0xd0]
  eax=(uint32_t)((uint32_t)(edx+0xd0u));
  // 0x5ddddf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ddde0: mov ebx, dword ptr [edx + 0x84]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x84u)));
  // 0x5ddde6: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5dddea: mov eax, dword ptr [edx + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(edx+0xa8u)));
  // 0x5dddf0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5dddf1: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5dddf5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5dddf7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5dddf8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dddfb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5dddfc: mov dword ptr [esp + 0x2c], ebx
  W32((uint32_t)(esp+0x2cu),ebx);
  // 0x5dde00: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x5dde04: jne 0x5dde10
  if ((fr!=0)) goto L_005dde10;
  // 0x5dde06: fstp st(0)
  y1=y1; (void)0;
  // 0x5dde08: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5dde0e: jmp 0x5dde25
  goto L_005dde25;
L_005dde10:;
  // 0x5dde10: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5dde16: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5dde18: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dde1b: jp 0x5dde25
  if (pf) goto L_005dde25;
  // 0x5dde1d: fstp st(0)
  y1=y1; (void)0;
  // 0x5dde1f: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_005dde25:;
  // 0x5dde25: fld dword ptr [0x68ec00]
  y2=((double)rt_f32(R32((uint32_t)(0x68ec00u))));
  // 0x5dde2b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5dde2d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5dde2f: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x5dde35: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5dde39: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5dde3f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5dde43: jmp 0x5dde50
  goto L_005dde50;
L_005dde50:;
  // 0x5dde50: movsx ebp, word ptr [edi*2 + 0x71e4fc]
  ebp=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi*2u+0x71e4fcu)));
  // 0x5dde58: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dde5a: jl 0x5ddf95
  if ((((fr>>31)&1u))) goto L_005ddf95;
  // 0x5dde60: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dde63: mov ecx, 0x80808
  ecx=(uint32_t)(0x80808u);
  // 0x5dde68: jne 0x5dde82
  if ((fa!=fb)) goto L_005dde82;
  // 0x5dde6a: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dde6c: je 0x5dde82
  if ((fr==0)) goto L_005dde82;
  // 0x5dde6e: mov eax, dword ptr [edx + 0xc8c]
  eax=(uint32_t)(R32((uint32_t)(edx+0xc8cu)));
  // 0x5dde74: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dde76: jle 0x5dde82
  if (((fr==0||((fr>>31)&1u)))) goto L_005dde82;
  // 0x5dde78: mov ebp, 0x10d
  ebp=(uint32_t)(0x10du);
  // 0x5dde7d: mov ecx, 0x80802
  ecx=(uint32_t)(0x80802u);
L_005dde82:;
  // 0x5dde82: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dde84: je 0x5dde92
  if ((fr==0)) goto L_005dde92;
  // 0x5dde86: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dde88: mov dword ptr [esp + 0x38], 4
  W32((uint32_t)(esp+0x38u),0x4u);
  // 0x5dde90: je 0x5dde9a
  if ((fa==fb)) goto L_005dde9a;
L_005dde92:;
  // 0x5dde92: mov dword ptr [esp + 0x38], 2
  W32((uint32_t)(esp+0x38u),0x2u);
L_005dde9a:;
  // 0x5dde9a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dde9c: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dde9e: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5ddea1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ddea3: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ddea5: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5ddea8: lea edx, [edx + edx + 2]
  edx=(uint32_t)((uint32_t)(edx+edx+0x2u));
  // 0x5ddeac: lea eax, [eax + eax + 2]
  eax=(uint32_t)((uint32_t)(eax+eax+0x2u));
  // 0x5ddeb0: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5ddeb3: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5ddeb5: cmp esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ddeb8: jle 0x5ddebf
  if (((int32_t)fa<=(int32_t)fb)) goto L_005ddebf;
  // 0x5ddeba: mov esi, 0x10
  esi=(uint32_t)(0x10u);
L_005ddebf:;
  // 0x5ddebf: and ecx, 0xf0f0f
  { uint32_t r=ecx&0xf0f0fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ddec5: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5ddec7: imul eax, esi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5ddeca: mov esi, dword ptr [0xbcc074]
  esi=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dded0: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5dded3: or eax, 0x80000000
  { uint32_t r=eax|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dded8: or ecx, 0x80000000
  { uint32_t r=ecx|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5ddede: cmp ebp, 0x400
  { uint32_t a=ebp, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ddee4: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x5ddee6: jl 0x5ddef6
  if (((int32_t)fa<(int32_t)fb)) goto L_005ddef6;
  // 0x5ddee8: lea edx, [ebp - 0x400]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffc00u));
  // 0x5ddeee: mov ebp, dword ptr [esi + 0x128]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x128u)));
  // 0x5ddef4: jmp 0x5ddefc
  goto L_005ddefc;
L_005ddef6:;
  // 0x5ddef6: mov ebp, dword ptr [esi + 0x124]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x124u)));
L_005ddefc:;
  // 0x5ddefc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ddefe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ddf00: push dword ptr [esp + 0x40]
  { uint32_t v=R32((uint32_t)(esp+0x40u)); esp-=4; W32(esp,v); }
  // 0x5ddf04: lea esi, [edi + edi*4]
  esi=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x5ddf07: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ddf09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddf0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ddf0b: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5ddf0e: lea ecx, [esi - 0x58]
  ecx=(uint32_t)((uint32_t)(esi+0xffffffa8u));
  // 0x5ddf11: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddf12: push 0xffffff48
  { uint32_t v=0xffffff48u; esp-=4; W32(esp,v); }
  // 0x5ddf17: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ddf18: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ddf19: call 0x5ebda0
  esp-=4; W32(esp,0x5ddf1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ebda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ddf1e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ddf21: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ddf23: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5ddf28: je 0x5ddf2f
  if ((fr==0)) goto L_005ddf2f;
  // 0x5ddf2a: mov eax, 8
  eax=(uint32_t)(0x8u);
L_005ddf2f:;
  // 0x5ddf2f: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ddf31: jne 0x5ddf35
  if ((fa!=fb)) goto L_005ddf35;
  // 0x5ddf33: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_005ddf35:;
  // 0x5ddf35: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ddf37: je 0x5ddf55
  if ((fr==0)) goto L_005ddf55;
  // 0x5ddf39: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ddf3b: jne 0x5ddf55
  if ((fa!=fb)) goto L_005ddf55;
  // 0x5ddf3d: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5ddf41: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ddf45: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5ddf4b: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5ddf4f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5ddf53: jmp 0x5ddf65
  goto L_005ddf65;
L_005ddf55:;
  // 0x5ddf55: mov dword ptr [esp + 0x10], 0x3f000000
  W32((uint32_t)(esp+0x10u),0x3f000000u);
  // 0x5ddf5d: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
L_005ddf65:;
  // 0x5ddf65: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ddf69: imul eax, eax, 0x408
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x408u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5ddf6f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddf70: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ddf74: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddf75: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ddf76: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ddf78: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5ddf7a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ddf7c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ddf7e: add esi, -0x50
  { uint32_t a=esi, b=0xffffffb0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ddf81: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ddf82: push 0xffffff48
  { uint32_t v=0xffffff48u; esp-=4; W32(esp,v); }
  // 0x5ddf87: call 0x5dd6d0
  esp-=4; W32(esp,0x5ddf8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dd6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ddf8c: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5ddf92: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ddf95:;
  // 0x5ddf95: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ddf96: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ddf99: jl 0x5dde50
  if (((int32_t)fa<(int32_t)fb)) goto L_005dde50;
  // 0x5ddf9f: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5ddfa3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ddfa5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ddfa7: jle 0x5de199
  if (((fr==0||((fr>>31)&1u)))) goto L_005de199;
  // 0x5ddfad: mov esi, 0xffffffd0
  esi=(uint32_t)(0xffffffd0u);
L_005ddfb2:;
  // 0x5ddfb2: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5ddfb6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5ddfb9: mov ebx, dword ptr [eax + edi*4]
  ebx=(uint32_t)(R32((uint32_t)(eax+edi*4u)));
  // 0x5ddfbc: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ddfbe: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ddfc1: mov dword ptr [esp + 0x38], 0x3e800000
  W32((uint32_t)(esp+0x38u),0x3e800000u);
  // 0x5ddfc9: je 0x5de0b2
  if ((fa==fb)) goto L_005de0b2;
  // 0x5ddfcf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ddfd0: je 0x5ddfe3
  if (zf) goto L_005ddfe3;
  // 0x5ddfd2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ddfd3: je 0x5de0b2
  if (zf) goto L_005de0b2;
  // 0x5ddfd9: mov ebp, 0x604040
  ebp=(uint32_t)(0x604040u);
  // 0x5ddfde: jmp 0x5de0b7
  goto L_005de0b7;
L_005ddfe3:;
  // 0x5ddfe3: call 0x60c640
  esp-=4; W32(esp,0x5ddfe8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ddfe8: movzx ebp, al
  ebp=(uint32_t)((eax&0xffu));
  // 0x5ddfeb: call 0x5e6ed0
  esp-=4; W32(esp,0x5ddff0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e6ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ddff0: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ddff2: jge 0x5de0b2
  if (((int32_t)fa>=(int32_t)fb)) goto L_005de0b2;
  // 0x5ddff8: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5ddffe: fld dword ptr [ecx + 0x10c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x10cu))));
  // 0x5de004: fmul dword ptr [0x68f138]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f138u))); y1=y1*v; }
  // 0x5de00a: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5de00c: call 0x662c40
  esp-=4; W32(esp,0x5de011u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5de011: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5de015: fild dword ptr [esp + 0x28]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x5de019: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de01a: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x5de01c: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y2=y2*v; }
  // 0x5de022: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x5de025: fstp st(0)
  y1=y1; (void)0;
  // 0x5de027: call 0x60bb60
  esp-=4; W32(esp,0x5de02cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5de02c: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5de032: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5de034: fmul dword ptr [0x69093c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69093cu))); y2=y2*v; }
  // 0x5de03a: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5de03c: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y2=y2*v; }
  // 0x5de042: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5de044: call 0x662c40
  esp-=4; W32(esp,0x5de049u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de049: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5de04f: fld dword ptr [edx + 0x10c]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x10cu))));
  // 0x5de055: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5de057: fmul dword ptr [0x697bb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bb4u))); y1=y1*v; }
  // 0x5de05d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5de05f: call 0x662c40
  esp-=4; W32(esp,0x5de064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5de064: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5de068: fild dword ptr [esp + 0x2c]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x5de06c: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x5de06e: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y2=y2*v; }
  // 0x5de074: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x5de077: fstp st(0)
  y1=y1; (void)0;
  // 0x5de079: call 0x60bb60
  esp-=4; W32(esp,0x5de07eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5de07e: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5de084: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de087: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5de089: fmul dword ptr [0x69093c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69093cu))); y2=y2*v; }
  // 0x5de08f: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5de091: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y2=y2*v; }
  // 0x5de097: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5de099: call 0x662c40
  esp-=4; W32(esp,0x5de09eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de09e: or eax, 0x8000
  { uint32_t r=eax|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de0a3: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5de0a6: or ebp, eax
  { uint32_t r=ebp|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5de0a8: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
  // 0x5de0b0: jmp 0x5de0b7
  goto L_005de0b7;
L_005de0b2:;
  // 0x5de0b2: mov ebp, 0x808080
  ebp=(uint32_t)(0x808080u);
L_005de0b7:;
  // 0x5de0b7: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5de0bb: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de0bd: jne 0x5de0c9
  if ((fr!=0)) goto L_005de0c9;
  // 0x5de0bf: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5de0c3: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5de0c5: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
L_005de0c9:;
  // 0x5de0c9: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5de0cd: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5de0cf: jne 0x5de0db
  if ((fa!=fb)) goto L_005de0db;
  // 0x5de0d1: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5de0d5: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5de0d7: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
L_005de0db:;
  // 0x5de0db: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5de0df: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5de0e5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5de0e7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5de0ea: jne 0x5de0f4
  if ((fr!=0)) goto L_005de0f4;
  // 0x5de0ec: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
L_005de0f4:;
  // 0x5de0f4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de0f6: jne 0x5de119
  if ((fr!=0)) goto L_005de119;
  // 0x5de0f8: cmp edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5de0fa: jne 0x5de119
  if ((fa!=fb)) goto L_005de119;
  // 0x5de0fc: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5de100: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5de104: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5de10a: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5de10f: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5de113: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5de117: jmp 0x5de12e
  goto L_005de12e;
L_005de119:;
  // 0x5de119: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x5de11e: mov dword ptr [esp + 0x10], 0x3f000000
  W32((uint32_t)(esp+0x10u),0x3f000000u);
  // 0x5de126: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
L_005de12e:;
  // 0x5de12e: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5de132: movsx ebx, word ptr [ebx*2 + 0x71e508]
  ebx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebx*2u+0x71e508u)));
  // 0x5de13a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5de13c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de13e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de13f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de141: push 0x3e400000
  { uint32_t v=0x3e400000u; esp-=4; W32(esp,v); }
  // 0x5de146: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de147: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5de148: push 0xffffff38
  { uint32_t v=0xffffff38u; esp-=4; W32(esp,v); }
  // 0x5de14d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de14e: call 0x5dd540
  esp-=4; W32(esp,0x5de153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dd540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de153: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5de157: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x5de15b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de15c: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5de160: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5de166: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de167: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de168: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5de16a: call 0x662c40
  esp-=4; W32(esp,0x5de16fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de16f: imul eax, eax, 0x804
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x804u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5de175: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x5de177: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de179: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de17b: push 0xffffff40
  { uint32_t v=0xffffff40u; esp-=4; W32(esp,v); }
  // 0x5de180: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de181: call 0x5dd6d0
  esp-=4; W32(esp,0x5de186u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005dd6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de186: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5de18a: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de18d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5de18e: add esi, 0x70
  { uint32_t a=esi, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5de191: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5de193: jl 0x5ddfb2
  if (((int32_t)fa<(int32_t)fb)) goto L_005ddfb2;
L_005de199:;
  // 0x5de199: call 0x46e7a0
  esp-=4; W32(esp,0x5de19eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e7a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5de19e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5de1a2: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5de1a6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5de1a8: fcomp dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5de1ae: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5de1b0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5de1b2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5de1b4: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5de1b7: jne 0x5de1d4
  if ((fr!=0)) goto L_005de1d4;
  // 0x5de1b9: mov esi, 0x80
  esi=(uint32_t)(0x80u);
  // 0x5de1be: mov edi, 0x80808
  edi=(uint32_t)(0x80808u);
  // 0x5de1c3: mov dword ptr [esp + 0x14], 0x3f99999a
  W32((uint32_t)(esp+0x14u),0x3f99999au);
  // 0x5de1cb: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x5de1cf: jmp 0x5de316
  goto L_005de316;
L_005de1d4:;
  // 0x5de1d4: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5de1d8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5de1de: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5de1e0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5de1e3: jp 0x5de204
  if (pf) goto L_005de204;
  // 0x5de1e5: mov ebx, 0x80
  ebx=(uint32_t)(0x80u);
  // 0x5de1ea: mov edi, 0x80000
  edi=(uint32_t)(0x80000u);
  // 0x5de1ef: mov dword ptr [esp + 0x14], 0x40800000
  W32((uint32_t)(esp+0x14u),0x40800000u);
  // 0x5de1f7: mov dword ptr [esp + 0x38], 0x3f800000
  W32((uint32_t)(esp+0x38u),0x3f800000u);
  // 0x5de1ff: jmp 0x5de316
  goto L_005de316;
L_005de204:;
  // 0x5de204: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5de208: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de20b: fcomp dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5de211: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5de213: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5de216: jp 0x5de27d
  if (pf) goto L_005de27d;
  // 0x5de218: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5de21c: mov ebx, 0x80
  ebx=(uint32_t)(0x80u);
  // 0x5de221: fmul dword ptr [0x68f20c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f20cu))); y1=y1*v; }
  // 0x5de227: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5de22b: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5de22f: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x5de235: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5de238: call 0x6634a0
  esp-=4; W32(esp,0x5de23du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5de23d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de240: call 0x662c40
  esp-=4; W32(esp,0x5de245u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de245: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5de24b: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x5de24f: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5de251: fld dword ptr [0x68efa0]
  y2=((double)rt_f32(R32((uint32_t)(0x68efa0u))));
  // 0x5de257: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5de259: fld dword ptr [esp + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5de25d: fmul dword ptr [0x691068]
  { double v=(double)rt_f32(R32((uint32_t)(0x691068u))); y3=y3*v; }
  // 0x5de263: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5de265: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5de269: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5de26d: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y2=y2*v; }
  // 0x5de273: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5de275: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x5de279: fstp st(0)
  y1=y1; (void)0;
  // 0x5de27b: jmp 0x5de2ea
  goto L_005de2ea;
L_005de27d:;
  // 0x5de27d: fld dword ptr [0x69026c]
  y1=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x5de283: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5de287: fmul dword ptr [0x68f20c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f20cu))); y1=y1*v; }
  // 0x5de28d: fst dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1));
  // 0x5de291: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x5de297: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5de29a: call 0x6634a0
  esp-=4; W32(esp,0x5de29fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5de29f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de2a2: call 0x662c40
  esp-=4; W32(esp,0x5de2a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de2a7: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5de2ad: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x5de2b1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5de2b3: fld dword ptr [0x68f034]
  y2=((double)rt_f32(R32((uint32_t)(0x68f034u))));
  // 0x5de2b9: mov esi, 0x80
  esi=(uint32_t)(0x80u);
  // 0x5de2be: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x5de2c0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5de2c2: sub esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5de2c4: fld dword ptr [esp + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5de2c8: fmul dword ptr [0x691068]
  { double v=(double)rt_f32(R32((uint32_t)(0x691068u))); y3=y3*v; }
  // 0x5de2ce: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5de2d0: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5de2d4: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x5de2da: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5de2de: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y2=y2*v; }
  // 0x5de2e4: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5de2e6: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
L_005de2ea:;
  // 0x5de2ea: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5de2ee: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de2f1: fmul dword ptr [0x697bb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bb0u))); y1=y1*v; }
  // 0x5de2f7: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5de2fa: call 0x6634a0
  esp-=4; W32(esp,0x5de2ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5de2ff: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de302: call 0x662c40
  esp-=4; W32(esp,0x5de307u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de307: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5de309: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5de30b: or ecx, 0x800
  { uint32_t r=ecx|0x800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5de311: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5de314: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005de316:;
  // 0x5de316: call 0x60d8e0
  esp-=4; W32(esp,0x5de31bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5de31b: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5de31f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5de321: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de323: and edi, 0xf0f0f
  { uint32_t r=edi&0xf0f0fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5de329: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5de32d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5de32f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5de331: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5de333: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5de336: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de338: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5de33a: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5de340: mov edx, dword ptr [edx + 0x124]
  edx=(uint32_t)(R32((uint32_t)(edx+0x124u)));
  // 0x5de346: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x5de349: or eax, 0x80000000
  { uint32_t r=eax|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de34e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de34f: or ecx, 0x80000000
  { uint32_t r=ecx|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5de355: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de356: push 0xffffff38
  { uint32_t v=0xffffff38u; esp-=4; W32(esp,v); }
  // 0x5de35b: push 0xffffff50
  { uint32_t v=0xffffff50u; esp-=4; W32(esp,v); }
  // 0x5de360: push 0x10a
  { uint32_t v=0x10au; esp-=4; W32(esp,v); }
  // 0x5de365: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de366: call 0x5ebda0
  esp-=4; W32(esp,0x5de36bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ebda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de36b: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5de36f: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5de373: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5de378: mov edi, dword ptr [eax + 0xc88]
  edi=(uint32_t)(R32((uint32_t)(eax+0xc88u)));
  // 0x5de37e: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5de384: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de385: or esi, 0x1000
  { uint32_t r=esi|0x1000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5de38b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de38c: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5de38f: and ebp, 0xff
  { uint32_t r=ebp&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5de395: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x5de397: or esi, ebp
  { uint32_t r=esi|ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5de399: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5de39c: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5de3a2: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5de3a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de3a5: push 0x7a80
  { uint32_t v=0x7a80u; esp-=4; W32(esp,v); }
  // 0x5de3aa: push 0x7880
  { uint32_t v=0x7880u; esp-=4; W32(esp,v); }
  // 0x5de3af: push 0x7380
  { uint32_t v=0x7380u; esp-=4; W32(esp,v); }
  // 0x5de3b4: push 0x7080
  { uint32_t v=0x7080u; esp-=4; W32(esp,v); }
  // 0x5de3b9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de3ba: call 0x5ece60
  esp-=4; W32(esp,0x5de3bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ece60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de3bf: add esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de3c2: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5de3c4: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5de3c9: mov dword ptr [eax + 0xc88], edi
  W32((uint32_t)(eax+0xc88u),edi);
  // 0x5de3cf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5de3d0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5de3d1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5de3d2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5de3d7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5de3d8: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de3db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005de3e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5de3e0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de3e3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5de3e4: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5de3e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de3e9: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5de3eb: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de3ed: je 0x5de574
  if ((fr==0)) goto L_005de574;
  // 0x5de3f3: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5de3f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5de3f8: fmul dword ptr [0x694dec]
  { double v=(double)rt_f32(R32((uint32_t)(0x694decu))); y1=y1*v; }
  // 0x5de3fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de3ff: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de402: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5de406: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5de40a: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5de410: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5de414: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5de418: fmul dword ptr [0x697bbc]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bbcu))); y1=y1*v; }
  // 0x5de41e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5de422: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5de426: fmul dword ptr [0x697bb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bb8u))); y1=y1*v; }
  // 0x5de42c: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5de430: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5de434: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5de438: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5de43b: call 0x6634a0
  esp-=4; W32(esp,0x5de440u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5de440: call 0x662c40
  esp-=4; W32(esp,0x5de445u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de445: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5de449: fadd dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1+v; }
  // 0x5de44d: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5de450: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5de454: call 0x6634a0
  esp-=4; W32(esp,0x5de459u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5de459: call 0x662c40
  esp-=4; W32(esp,0x5de45eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de45e: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5de462: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x5de466: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5de469: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5de46d: call 0x6634a0
  esp-=4; W32(esp,0x5de472u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5de472: call 0x662c40
  esp-=4; W32(esp,0x5de477u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de477: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5de47b: fadd dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1+v; }
  // 0x5de47f: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x5de482: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5de486: call 0x6634a0
  esp-=4; W32(esp,0x5de48bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5de48b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de48e: call 0x662c40
  esp-=4; W32(esp,0x5de493u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de493: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x5de498: mov edi, ebp
  edi=(uint32_t)(ebp);
  // 0x5de49a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5de49e: movsx eax, byte ptr [esi + 0x71e518]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x71e518u)));
  // 0x5de4a5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5de4a6: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5de4a6u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5de4a8: mov esi, 0xbb3100
  esi=(uint32_t)(0xbb3100u);
  // 0x5de4ad: lea ebx, [edx + edx*2]
  ebx=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x5de4b0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5de4b1: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5de4b1u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5de4b3: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5de4b8: shl ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5de4bb: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5de4bd: lea eax, [edx + edx*2]
  eax=(uint32_t)((uint32_t)(edx+edx*2u));
  // 0x5de4c0: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5de4c3: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5de4c7: call 0x4dcca0
  esp-=4; W32(esp,0x5de4ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dcca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de4cc: mov cx, word ptr [esp + 0x1c]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x1cu)))&0xffffu);
  // 0x5de4d1: mov dx, word ptr [esp + 0x18]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x18u)))&0xffffu);
  // 0x5de4d6: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5de4d9: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de4dc: mov dword ptr [ebp + 4], eax
  W32((uint32_t)(ebp+0x4u),eax);
  // 0x5de4df: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x5de4e2: mov ax, word ptr [esp + 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x5de4e7: mov word ptr [ebp + 0xe], ax
  W16((uint32_t)(ebp+0xeu),(eax&0xffffu));
  // 0x5de4eb: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5de4ed: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5de4f0: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x5de4f3: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5de4f7: mov word ptr [ebp + 0x10], cx
  W16((uint32_t)(ebp+0x10u),(ecx&0xffffu));
  // 0x5de4fb: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5de4fd: add ebx, 0x60
  { uint32_t a=ebx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5de500: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5de503: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5de506: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5de509: mov word ptr [ebp + 0xc], dx
  W16((uint32_t)(ebp+0xcu),(edx&0xffffu));
  // 0x5de50d: mov dx, word ptr [esp + 0x14]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x5de512: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5de515: mov word ptr [ebp + 0x12], dx
  W16((uint32_t)(ebp+0x12u),(edx&0xffffu));
  // 0x5de519: mov dword ptr [ebp + 0x20], ecx
  W32((uint32_t)(ebp+0x20u),ecx);
  // 0x5de51c: mov dword ptr [ebp + 0x24], ebx
  W32((uint32_t)(ebp+0x24u),ebx);
  // 0x5de51f: mov dword ptr [ebp + 0x28], eax
  W32((uint32_t)(ebp+0x28u),eax);
  // 0x5de522: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5de526: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de528: mov ax, word ptr [ebp + 0x42]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x42u)))&0xffffu);
  // 0x5de52c: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5de52e: and edx, 0xffffff
  { uint32_t r=edx&0xffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5de534: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5de535: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5de536: and eax, 0xfffffff7
  { uint32_t r=eax&0xfffffff7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de539: or eax, 7
  { uint32_t r=eax|0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de53c: cmp edx, 0x808080
  { uint32_t a=edx, b=0x808080u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5de542: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
  // 0x5de546: je 0x5de562
  if ((fa==fb)) goto L_005de562;
  // 0x5de548: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5de54a: shr edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5de54d: mov byte ptr [ebp + 0x2c], dl
  W8((uint32_t)(ebp+0x2cu),(edx&0xffu));
  // 0x5de550: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5de552: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5de555: or eax, 0x10
  { uint32_t r=eax|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de558: mov byte ptr [ebp + 0x2d], dl
  W8((uint32_t)(ebp+0x2du),(edx&0xffu));
  // 0x5de55b: mov byte ptr [ebp + 0x2e], cl
  W8((uint32_t)(ebp+0x2eu),(ecx&0xffu));
  // 0x5de55e: mov word ptr [ebp + 0x42], ax
  W16((uint32_t)(ebp+0x42u),(eax&0xffffu));
L_005de562:;
  // 0x5de562: mov ax, word ptr [esp + 0x2c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x2cu)))&0xffffu);
  // 0x5de567: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5de568: mov word ptr [ebp + 0x40], ax
  W16((uint32_t)(ebp+0x40u),(eax&0xffffu));
  // 0x5de56c: call 0x4dccc0
  esp-=4; W32(esp,0x5de571u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de571: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005de574:;
  // 0x5de574: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5de575: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5de576: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de579: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005de580(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5de580: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de583: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5de584: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5de585: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de586: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5de58a: cmp esi, 0x21
  { uint32_t a=esi, b=0x21u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5de58d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de58e: mov edi, dword ptr [esp + 0x30]
  edi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5de592: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x5de596: jne 0x5de752
  if ((fa!=fb)) goto L_005de752;
  // 0x5de59c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de59e: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5de5a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de5a3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de5a5: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5de5a9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de5aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de5ab: call 0x5eb6e0
  esp-=4; W32(esp,0x5de5b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de5b0: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5de5b4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de5b7: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5de5ba: ja 0x5de73a
  if ((fa>fb)) goto L_005de73a;
  // 0x5de5c0: jmp dword ptr [eax*4 + 0x5de7f8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5de7f8u)); switch (t) { case 0x5de5c7u: goto L_005de5c7; case 0x5de5f5u: goto L_005de5f5; case 0x5de67fu: goto L_005de67f; case 0x5de73au: goto L_005de73a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005de5c7:;
  // 0x5de5c7: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5de5cb: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5de5cf: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5de5d3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de5d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de5d6: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5de5da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de5db: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5de5df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de5e0: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5de5e4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de5e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de5e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de5e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de5e8: call 0x5de580
  esp-=4; W32(esp,0x5de5edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005de580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de5ed: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de5f0: jmp 0x5de7d4
  goto L_005de7d4;
L_005de5f5:;
  // 0x5de5f5: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5de5f9: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5de5fd: fmul dword ptr [0x697bcc]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bccu))); y1=y1*v; }
  // 0x5de603: mov ebp, dword ptr [esp + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5de607: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5de60b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de60d: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5de611: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de612: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5de616: mov ebx, dword ptr [esp + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5de61a: fmul dword ptr [0x697bc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bc8u))); y1=y1*v; }
  // 0x5de620: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5de621: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5de622: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de625: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5de629: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5de62d: fsub dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=y1-v; }
  // 0x5de631: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5de635: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5de639: fsub dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=y1-v; }
  // 0x5de63d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5de640: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de641: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de642: call 0x5de580
  esp-=4; W32(esp,0x5de647u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005de580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de647: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5de64b: fadd dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y1=y1+v; }
  // 0x5de64f: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5de653: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de656: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de658: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de659: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5de65a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5de65b: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de65e: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5de662: add edi, 0x44
  { uint32_t a=edi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5de665: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5de669: fadd dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y1=y1+v; }
  // 0x5de66d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5de670: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de671: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de672: call 0x5de580
  esp-=4; W32(esp,0x5de677u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005de580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de677: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de67a: jmp 0x5de7d4
  goto L_005de7d4;
L_005de67f:;
  // 0x5de67f: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5de683: mov esi, dword ptr [esp + 0x44]
  esi=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5de687: fmul dword ptr [0x697bc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bc4u))); y1=y1*v; }
  // 0x5de68d: mov ebp, dword ptr [esp + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5de691: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5de695: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de697: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5de69b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de69c: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5de6a0: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5de6a4: fmul dword ptr [0x690064]
  { double v=(double)rt_f32(R32((uint32_t)(0x690064u))); y1=y1*v; }
  // 0x5de6aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5de6ab: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5de6ac: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5de6b0: fld dword ptr [esp + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5de6b4: fmul dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); y1=y1*v; }
  // 0x5de6ba: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5de6be: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5de6c0: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y2)); (void)0;
  // 0x5de6c4: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5de6c8: fstp st(0)
  y1=y1; (void)0;
  // 0x5de6ca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de6cb: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5de6cf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de6d0: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1-v; }
  // 0x5de6d4: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5de6d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de6d8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de6d9: call 0x5de580
  esp-=4; W32(esp,0x5de6deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005de580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de6de: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5de6e2: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5de6e6: fadd dword ptr [esp + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x54u))); y1=y1+v; }
  // 0x5de6ea: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de6ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de6ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de6f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5de6f1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5de6f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de6f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de6f4: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5de6f8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5de6fb: add edi, 0x44
  { uint32_t a=edi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5de6fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de6ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de700: call 0x5de580
  esp-=4; W32(esp,0x5de705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005de580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de705: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5de709: fmul dword ptr [0x697bc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bc0u))); y1=y1*v; }
  // 0x5de70f: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5de713: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5de717: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de71a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de71c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de71d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5de71e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5de71f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de720: fadd dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y1=y1+v; }
  // 0x5de724: add edi, 0x44
  { uint32_t a=edi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5de727: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5de72a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de72b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de72c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de72d: call 0x5de580
  esp-=4; W32(esp,0x5de732u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005de580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de732: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de735: jmp 0x5de7d4
  goto L_005de7d4;
L_005de73a:;
  // 0x5de73a: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5de73e: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5de742: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5de746: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de748: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de749: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de74a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de74b: mov eax, 0x21
  eax=(uint32_t)(0x21u);
  // 0x5de750: jmp 0x5de7c1
  goto L_005de7c1;
L_005de752:;
  // 0x5de752: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de753: call 0x5eb210
  esp-=4; W32(esp,0x5de758u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de758: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de75b: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5de75e: je 0x5de778
  if ((fr==0)) goto L_005de778;
  // 0x5de760: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5de762: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5de765: mov eax, dword ptr [eax*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x712ca80u)));
  // 0x5de76c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5de76e: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5de771: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5de773: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de776: jmp 0x5de78a
  goto L_005de78a;
L_005de778:;
  // 0x5de778: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de779: call 0x496a80
  esp-=4; W32(esp,0x5de77eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de77e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5de780: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de783: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de785: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5de788: mov eax, ecx
  eax=(uint32_t)(ecx);
L_005de78a:;
  // 0x5de78a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de78c: je 0x5de7d7
  if ((fr==0)) goto L_005de7d7;
  // 0x5de78e: call 0x5da450
  esp-=4; W32(esp,0x5de793u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005da450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de793: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de795: jne 0x5de7ae
  if ((fr!=0)) goto L_005de7ae;
  // 0x5de797: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5de79b: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5de79d: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5de79f: shr ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5de7a1: and eax, 0x7f
  { uint32_t r=eax&0x7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de7a4: and ecx, 0x7f7f00
  { uint32_t r=ecx&0x7f7f00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5de7aa: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de7ac: jmp 0x5de7b2
  goto L_005de7b2;
L_005de7ae:;
  // 0x5de7ae: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
L_005de7b2:;
  // 0x5de7b2: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5de7b6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de7b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de7b9: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5de7bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de7be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de7bf: mov eax, esi
  eax=(uint32_t)(esi);
L_005de7c1:;
  // 0x5de7c1: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5de7c5: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5de7c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de7ca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de7cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de7cc: call 0x5de3e0
  esp-=4; W32(esp,0x5de7d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005de3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de7d1: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005de7d4:;
  // 0x5de7d4: add edi, 0x44
  { uint32_t a=edi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_005de7d7:;
  // 0x5de7d7: sub edi, dword ptr [esp + 0x18]
  { uint32_t a=edi, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5de7db: mov eax, 0x78787879
  eax=(uint32_t)(0x78787879u);
  // 0x5de7e0: imul edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5de7e2: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5de7e5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5de7e6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5de7e7: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5de7e9: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5de7ec: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5de7ee: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5de7ef: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5de7f1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5de7f2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de7f5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005de810(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5de810: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de813: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5de814: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5de815: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5de816: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de817: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5de819: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5de81e: fld dword ptr [eax + 0x104]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x104u))));
  // 0x5de824: mov dword ptr [esp + 0x14], 1
  W32((uint32_t)(esp+0x14u),0x1u);
  // 0x5de82c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5de832: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5de834: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5de837: je 0x5de841
  if ((fr==0)) goto L_005de841;
  // 0x5de839: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
L_005de841:;
  // 0x5de841: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5de845: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de846: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5de84a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de84b: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5de84f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de850: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de851: call 0x5eb0d0
  esp-=4; W32(esp,0x5de856u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de856: mov eax, dword ptr [0xbcc074]
  eax=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5de85b: mov ebp, dword ptr [eax + 0x84]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x84u)));
  // 0x5de861: sub ebp, dword ptr [eax + 0x8c]
  { uint32_t a=ebp, b=R32((uint32_t)(eax+0x8cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5de867: neg ebp
  { uint32_t a=ebp; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5de869: sbb ebp, ebp
  { uint32_t a=ebp, b=ebp; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5de86b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de86c: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5de86d: call 0x5eb210
  esp-=4; W32(esp,0x5de872u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de872: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de875: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5de878: je 0x5de896
  if ((fr==0)) goto L_005de896;
  // 0x5de87a: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5de87c: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5de87f: mov ebx, dword ptr [edx*4 + 0x712ca80]
  ebx=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x5de886: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5de888: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5de88b: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5de88d: and ebx, 1
  { uint32_t r=ebx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5de890: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5de894: jmp 0x5de8ac
  goto L_005de8ac;
L_005de896:;
  // 0x5de896: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de897: call 0x496a80
  esp-=4; W32(esp,0x5de89cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de89c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5de89e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de8a1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de8a3: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5de8a6: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5de8aa: mov ebx, ecx
  ebx=(uint32_t)(ecx);
L_005de8ac:;
  // 0x5de8ac: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5de8b2: mov eax, dword ptr [edx + 0x108]
  eax=(uint32_t)(R32((uint32_t)(edx+0x108u)));
  // 0x5de8b8: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5de8bc: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5de8c0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de8c2: jl 0x5deadd
  if ((((fr>>31)&1u))) goto L_005deadd;
  // 0x5de8c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de8c9: call 0x5eb210
  esp-=4; W32(esp,0x5de8ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de8ce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de8d1: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5de8d4: je 0x5de8ee
  if ((fr==0)) goto L_005de8ee;
  // 0x5de8d6: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5de8d8: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5de8db: mov eax, dword ptr [edx*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x5de8e2: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5de8e4: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5de8e7: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5de8e9: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de8ec: jmp 0x5de900
  goto L_005de900;
L_005de8ee:;
  // 0x5de8ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de8ef: call 0x496a80
  esp-=4; W32(esp,0x5de8f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de8f4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5de8f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de8f9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de8fb: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5de8fe: mov eax, ecx
  eax=(uint32_t)(ecx);
L_005de900:;
  // 0x5de900: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de902: je 0x5deadd
  if ((fr==0)) goto L_005deadd;
  // 0x5de908: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5de90c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de90d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de90f: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5de913: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de914: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5de916: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de917: call 0x5eb6e0
  esp-=4; W32(esp,0x5de91cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb6e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de91c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de91f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de921: jle 0x5de998
  if (((fr==0||((fr>>31)&1u)))) goto L_005de998;
  // 0x5de923: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de924: call 0x496a80
  esp-=4; W32(esp,0x5de929u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de929: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de92a: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5de92e: push 0x697bd4
  { uint32_t v=0x697bd4u; esp-=4; W32(esp,v); }
  // 0x5de933: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5de934: call 0x663cc0
  esp-=4; W32(esp,0x5de939u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de939: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de93c: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de93e: je 0x5de949
  if ((fr==0)) goto L_005de949;
  // 0x5de940: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de942: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x5de947: jne 0x5de94e
  if ((fr!=0)) goto L_005de94e;
L_005de949:;
  // 0x5de949: mov edx, 2
  edx=(uint32_t)(0x2u);
L_005de94e:;
  // 0x5de94e: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5de950: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de952: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5de955: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de957: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de959: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5de95c: lea eax, [eax*8 + 8]
  eax=(uint32_t)((uint32_t)(eax*8u+0x8u));
  // 0x5de963: sar eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5de965: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5de968: jle 0x5de96f
  if (((int32_t)fa<=(int32_t)fb)) goto L_005de96f;
  // 0x5de96a: mov eax, 0x10
  eax=(uint32_t)(0x10u);
L_005de96f:;
  // 0x5de96f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5de971: imul eax, eax, 0x80808
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x80808u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5de977: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5de979: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de97a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5de97c: push 0x80181818
  { uint32_t v=0x80181818u; esp-=4; W32(esp,v); }
  // 0x5de981: or eax, 0x80000000
  { uint32_t r=eax|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de986: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de987: push -0x3a
  { uint32_t v=0xffffffc6u; esp-=4; W32(esp,v); }
  // 0x5de989: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5de98d: push 0x61
  { uint32_t v=0x61u; esp-=4; W32(esp,v); }
  // 0x5de98f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5de990: call 0x5ebd50
  esp-=4; W32(esp,0x5de995u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ebd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de995: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005de998:;
  // 0x5de998: cmp edi, 0x1f
  { uint32_t a=edi, b=0x1fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5de99b: je 0x5de9a2
  if ((fa==fb)) goto L_005de9a2;
  // 0x5de99d: cmp edi, 0x22
  { uint32_t a=edi, b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5de9a0: jne 0x5dea09
  if ((fa!=fb)) goto L_005dea09;
L_005de9a2:;
  // 0x5de9a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5de9a3: call 0x497420
  esp-=4; W32(esp,0x5de9a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5de9a8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5de9ab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de9ad: je 0x5de9bb
  if ((fr==0)) goto L_005de9bb;
  // 0x5de9af: mov edx, 0x103
  edx=(uint32_t)(0x103u);
  // 0x5de9b4: mov esi, 0x20802
  esi=(uint32_t)(0x20802u);
  // 0x5de9b9: jmp 0x5de9c5
  goto L_005de9c5;
L_005de9bb:;
  // 0x5de9bb: mov edx, 0x104
  edx=(uint32_t)(0x104u);
  // 0x5de9c0: mov esi, 0x80808
  esi=(uint32_t)(0x80808u);
L_005de9c5:;
  // 0x5de9c5: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de9c7: je 0x5de9d2
  if ((fr==0)) goto L_005de9d2;
  // 0x5de9c9: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de9cb: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5de9d0: jne 0x5de9d7
  if ((fr!=0)) goto L_005de9d7;
L_005de9d2:;
  // 0x5de9d2: mov eax, 2
  eax=(uint32_t)(0x2u);
L_005de9d7:;
  // 0x5de9d7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5de9d9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5de9db: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5de9dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de9de: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de9e0: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5de9e3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5de9e5: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5de9e7: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5de9ea: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5de9ec: lea eax, [eax*8 + 8]
  eax=(uint32_t)((uint32_t)(eax*8u+0x8u));
  // 0x5de9f3: sar eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5de9f5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5de9f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5de9f8: push -0x3a
  { uint32_t v=0xffffffc6u; esp-=4; W32(esp,v); }
  // 0x5de9fa: push 0x61
  { uint32_t v=0x61u; esp-=4; W32(esp,v); }
  // 0x5de9fc: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x5dea01: call 0x5daeb0
  esp-=4; W32(esp,0x5dea06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005daeb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dea06: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005dea09:;
  // 0x5dea09: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5dea0d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dea0f: jl 0x5deadd
  if ((((fr>>31)&1u))) goto L_005deadd;
  // 0x5dea15: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5dea19: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dea1b: jne 0x5deadd
  if ((fr!=0)) goto L_005deadd;
  // 0x5dea21: call 0x5da860
  esp-=4; W32(esp,0x5dea26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005da860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dea26: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dea28: je 0x5dea31
  if ((fr==0)) goto L_005dea31;
  // 0x5dea2a: mov esi, 0x80802
  esi=(uint32_t)(0x80802u);
  // 0x5dea2f: jmp 0x5dea48
  goto L_005dea48;
L_005dea31:;
  // 0x5dea31: call 0x5db270
  esp-=4; W32(esp,0x5dea36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005db270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dea36: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5dea38: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dea3a: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5dea3c: and esi, 0xfff9fffa
  { uint32_t r=esi&0xfff9fffau; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dea42: add esi, 0x80808
  { uint32_t a=esi, b=0x80808u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005dea48:;
  // 0x5dea48: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5dea4e: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5dea52: fmul dword ptr [0x692688]
  { double v=(double)rt_f32(R32((uint32_t)(0x692688u))); y1=y1*v; }
  // 0x5dea58: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5dea5e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5dea60: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dea63: jne 0x5dea6f
  if ((fr!=0)) goto L_005dea6f;
  // 0x5dea65: fstp st(0)
  y1=y1; (void)0;
  // 0x5dea67: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5dea6d: jmp 0x5dea84
  goto L_005dea84;
L_005dea6f:;
  // 0x5dea6f: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5dea75: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5dea77: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5dea7a: jp 0x5dea84
  if (pf) goto L_005dea84;
  // 0x5dea7c: fstp st(0)
  y1=y1; (void)0;
  // 0x5dea7e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_005dea84:;
  // 0x5dea84: fmul dword ptr [0x697bd0]
  { double v=(double)rt_f32(R32((uint32_t)(0x697bd0u))); y1=y1*v; }
  // 0x5dea8a: call 0x662c40
  esp-=4; W32(esp,0x5dea8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dea8f: mov edx, 0x100
  edx=(uint32_t)(0x100u);
  // 0x5dea94: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5dea96: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dea98: je 0x5deaa3
  if ((fr==0)) goto L_005deaa3;
  // 0x5dea9a: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dea9c: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5deaa1: jne 0x5deaa8
  if ((fr!=0)) goto L_005deaa8;
L_005deaa3:;
  // 0x5deaa3: mov eax, 2
  eax=(uint32_t)(0x2u);
L_005deaa8:;
  // 0x5deaa8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5deaaa: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5deaac: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5deaae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5deaaf: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5deab1: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x5deab4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5deab6: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5deab8: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5deabb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5deabd: lea eax, [eax*8 + 8]
  eax=(uint32_t)((uint32_t)(eax*8u+0x8u));
  // 0x5deac4: sar eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5deac6: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5deac8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5deac9: push 0x58
  { uint32_t v=0x58u; esp-=4; W32(esp,v); }
  // 0x5deacb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5deacc: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5dead0: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x5dead5: call 0x5daeb0
  esp-=4; W32(esp,0x5deadau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005daeb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5deada: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005deadd:;
  // 0x5deadd: mov ecx, dword ptr [0xbcc074]
  ecx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5deae3: mov esi, dword ptr [ecx + 0x118]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x118u)));
  // 0x5deae9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5deaeb: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5deaed: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5deaf0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5deaf2: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5deaf6: je 0x5deb03
  if ((fr==0)) goto L_005deb03;
  // 0x5deaf8: mov edi, dword ptr [ecx + 0x11c]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x11cu)));
  // 0x5deafe: jmp 0x5deba0
  goto L_005deba0;
L_005deb03:;
  // 0x5deb03: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5deb04: call 0x5eb210
  esp-=4; W32(esp,0x5deb09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5deb09: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5deb0c: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5deb0f: je 0x5deb29
  if ((fr==0)) goto L_005deb29;
  // 0x5deb11: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5deb13: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5deb16: mov eax, dword ptr [edx*4 + 0x712ca80]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x712ca80u)));
  // 0x5deb1d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5deb1f: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5deb22: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5deb24: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5deb27: jmp 0x5deb3b
  goto L_005deb3b;
L_005deb29:;
  // 0x5deb29: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5deb2a: call 0x496a80
  esp-=4; W32(esp,0x5deb2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496a80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5deb2f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5deb31: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5deb34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5deb36: setg cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((fr!=0&&!((fr>>31)&1u)))?1u:0u))&0xffu);
  // 0x5deb39: mov eax, ecx
  eax=(uint32_t)(ecx);
L_005deb3b:;
  // 0x5deb3b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5deb3d: je 0x5dec8b
  if ((fr==0)) goto L_005dec8b;
  // 0x5deb43: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5deb47: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5deb49: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5deb4d: jge 0x5deb55
  if ((!((fr>>31)&1u))) goto L_005deb55;
  // 0x5deb4f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5deb51: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_005deb55:;
  // 0x5deb55: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5deb59: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5deb5b: jl 0x5dec8b
  if ((((fr>>31)&1u))) goto L_005dec8b;
  // 0x5deb61: jne 0x5deb6a
  if ((fr!=0)) goto L_005deb6a;
  // 0x5deb63: mov esi, 0x80808
  esi=(uint32_t)(0x80808u);
  // 0x5deb68: jmp 0x5deba0
  goto L_005deba0;
L_005deb6a:;
  // 0x5deb6a: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5deb70: mov ecx, dword ptr [edx + 0x120]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x120u)));
  // 0x5deb76: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5deb77: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5deb78: call 0x5eb8d0
  esp-=4; W32(esp,0x5deb7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005eb8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5deb7d: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5deb81: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5deb83: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5deb86: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5deb88: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5deb8c: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5deb8e: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5deb91: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5deb92: and edx, 0x60000
  { uint32_t r=edx&0x60000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5deb98: add edx, 0x20808
  { uint32_t a=edx, b=0x20808u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5deb9e: mov esi, edx
  esi=(uint32_t)(edx);
L_005deba0:;
  // 0x5deba0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5deba2: jl 0x5dec8b
  if ((((fr>>31)&1u))) goto L_005dec8b;
  // 0x5deba8: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5debae: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5debb2: fmul dword ptr [0x692688]
  { double v=(double)rt_f32(R32((uint32_t)(0x692688u))); y1=y1*v; }
  // 0x5debb8: fsub dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1-v; }
  // 0x5debbe: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5debc4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5debc6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5debc9: jne 0x5debd5
  if ((fr!=0)) goto L_005debd5;
  // 0x5debcb: fstp st(0)
  y1=y1; (void)0;
  // 0x5debcd: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5debd3: jmp 0x5debea
  goto L_005debea;
L_005debd5:;
  // 0x5debd5: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5debdb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5debdd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5debe0: jp 0x5debea
  if (pf) goto L_005debea;
  // 0x5debe2: fstp st(0)
  y1=y1; (void)0;
  // 0x5debe4: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_005debea:;
  // 0x5debea: fmul dword ptr [0x68eae8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eae8u))); y1=y1*v; }
  // 0x5debf0: call 0x662c40
  esp-=4; W32(esp,0x5debf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5debf5: mov ebx, 0x100
  ebx=(uint32_t)(0x100u);
  // 0x5debfa: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5debfc: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5dec00: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dec02: jne 0x5dec34
  if ((fr!=0)) goto L_005dec34;
  // 0x5dec04: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5dec08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dec0a: jne 0x5dec1b
  if ((fr!=0)) goto L_005dec1b;
  // 0x5dec0c: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5dec10: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dec12: jne 0x5dec1b
  if ((fr!=0)) goto L_005dec1b;
  // 0x5dec14: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5dec19: jmp 0x5dec1d
  goto L_005dec1d;
L_005dec1b:;
  // 0x5dec1b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_005dec1d:;
  // 0x5dec1d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5dec1f: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5dec21: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5dec24: lea edx, [edx*8 + 8]
  edx=(uint32_t)((uint32_t)(edx*8u+0x8u));
  // 0x5dec2b: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5dec2d: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5dec2f: cmp ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dec32: jle 0x5dec39
  if (((int32_t)fa<=(int32_t)fb)) goto L_005dec39;
L_005dec34:;
  // 0x5dec34: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
L_005dec39:;
  // 0x5dec39: mov edx, dword ptr [0xbcc074]
  edx=(uint32_t)(R32((uint32_t)(0xbcc074u)));
  // 0x5dec3f: and esi, 0xf0f0f
  { uint32_t r=esi&0xf0f0fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5dec45: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5dec47: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x5dec4a: or eax, 0x80000000
  { uint32_t r=eax|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5dec4f: cmp edi, 0x400
  { uint32_t a=edi, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5dec55: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5dec57: jl 0x5dec67
  if (((int32_t)fa<(int32_t)fb)) goto L_005dec67;
  // 0x5dec59: mov edx, dword ptr [edx + 0x128]
  edx=(uint32_t)(R32((uint32_t)(edx+0x128u)));
  // 0x5dec5f: lea ecx, [edi - 0x400]
  ecx=(uint32_t)((uint32_t)(edi+0xfffffc00u));
  // 0x5dec65: jmp 0x5dec6d
  goto L_005dec6d;
L_005dec67:;
  // 0x5dec67: mov edx, dword ptr [edx + 0x124]
  edx=(uint32_t)(R32((uint32_t)(edx+0x124u)));
L_005dec6d:;
  // 0x5dec6d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dec6f: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5dec71: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5dec73: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5dec75: push 0x80000000
  { uint32_t v=0x80000000u; esp-=4; W32(esp,v); }
  // 0x5dec7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5dec7b: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x5dec80: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5dec81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5dec82: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5dec83: call 0x5ebda0
  esp-=4; W32(esp,0x5dec88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ebda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5dec88: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005dec8b:;
  // 0x5dec8b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5dec8c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5dec8d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5dec8e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5dec8f: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5dec92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
