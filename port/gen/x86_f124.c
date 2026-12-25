#include "x86rt.h"
#include "x86_funcs.h"

void F_005b5240(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b5240: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5243: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b5244: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b5245: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b5249: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5b524c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b524d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b524f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b5251: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b5253: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5b525b: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5b5263: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5b526b: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5b5273: jbe 0x5b5389
  if ((fa<=fb)) goto L_005b5389;
  // 0x5b5279: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b527a: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b527e: add esi, 0x45
  { uint32_t a=esi, b=0x45u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005b5281:;
  // 0x5b5281: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b5285: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b5289: lea eax, [esi + 3]
  eax=(uint32_t)((uint32_t)(esi+0x3u));
  // 0x5b528c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5b528e: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b5292: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b5295: mov dword ptr [eax + 8], ebp
  W32((uint32_t)(eax+0x8u),ebp);
  // 0x5b5298: mov dword ptr [esi - 9], ebx
  W32((uint32_t)(esi+0xfffffff7u),ebx);
  // 0x5b529b: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5b529e: call 0x60b3b0
  esp-=4; W32(esp,0x5b52a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b52a3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b52a5: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5b52aa: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b52ac: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b52ae: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b52b1: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b52b3: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b52b6: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b52b8: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b52bb: ja 0x5b52d9
  if ((fa>fb)) goto L_005b52d9;
  // 0x5b52bd: jmp dword ptr [edx*4 + 0x5b5390]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5b5390u)); switch (t) { case 0x5b52c4u: goto L_005b52c4; case 0x5b52c9u: goto L_005b52c9; case 0x5b52ceu: goto L_005b52ce; case 0x5b52d3u: goto L_005b52d3; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b52c4:;
  // 0x5b52c4: mov byte ptr [esi], 0xc
  W8((uint32_t)(esi),0xcu);
  // 0x5b52c7: jmp 0x5b52d6
  goto L_005b52d6;
L_005b52c9:;
  // 0x5b52c9: mov byte ptr [esi], 0xd
  W8((uint32_t)(esi),0xdu);
  // 0x5b52cc: jmp 0x5b52d6
  goto L_005b52d6;
L_005b52ce:;
  // 0x5b52ce: mov byte ptr [esi], 0xe
  W8((uint32_t)(esi),0xeu);
  // 0x5b52d1: jmp 0x5b52d6
  goto L_005b52d6;
L_005b52d3:;
  // 0x5b52d3: mov byte ptr [esi], 0xf
  W8((uint32_t)(esi),0xfu);
L_005b52d6:;
  // 0x5b52d6: mov byte ptr [esi + 1], bl
  W8((uint32_t)(esi+0x1u),(ebx&0xffu));
L_005b52d9:;
  // 0x5b52d9: call 0x60b3b0
  esp-=4; W32(esp,0x5b52deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b52de: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b52e0: mov eax, 0x80000003
  eax=(uint32_t)(0x80000003u);
  // 0x5b52e5: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b52e7: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b52e9: sar edx, 0x1d
  { uint32_t n=0x1du, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b52ec: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5b52ee: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b52f1: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b52f3: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)((!zf?1u:0u))&0xffu);
  // 0x5b52f6: dec dl
  { uint32_t a=(edx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b52f8: lea eax, [esi + 0x13]
  eax=(uint32_t)((uint32_t)(esi+0x13u));
  // 0x5b52fb: and edx, 2
  { uint32_t r=edx&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b52fe: mov byte ptr [esi + 2], dl
  W8((uint32_t)(esi+0x2u),(edx&0xffu));
  // 0x5b5301: mov ecx, dword ptr [0x714ef8]
  ecx=(uint32_t)(R32((uint32_t)(0x714ef8u)));
  // 0x5b5307: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5b5309: mov edx, dword ptr [0x714efc]
  edx=(uint32_t)(R32((uint32_t)(0x714efcu)));
  // 0x5b530f: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b5312: mov ecx, dword ptr [0x714f00]
  ecx=(uint32_t)(R32((uint32_t)(0x714f00u)));
  // 0x5b5318: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5b531b: mov edx, dword ptr [0x714f04]
  edx=(uint32_t)(R32((uint32_t)(0x714f04u)));
  // 0x5b5321: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b5324: fld dword ptr [0x714ec8]
  y1=((double)rt_f32(R32((uint32_t)(0x714ec8u))));
  // 0x5b532a: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b5330: mov eax, dword ptr [0x714ec4]
  eax=(uint32_t)(R32((uint32_t)(0x714ec4u)));
  // 0x5b5335: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5336: mov ecx, dword ptr [0x714ec0]
  ecx=(uint32_t)(R32((uint32_t)(0x714ec0u)));
  // 0x5b533c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b533f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5340: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5341: lea edx, [esi + 0x33]
  edx=(uint32_t)((uint32_t)(esi+0x33u));
  // 0x5b5344: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5345: call 0x5a03a0
  esp-=4; W32(esp,0x5b534au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b534a: fld dword ptr [0x714ed4]
  y1=((double)rt_f32(R32((uint32_t)(0x714ed4u))));
  // 0x5b5350: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b5356: mov eax, dword ptr [0x714ed0]
  eax=(uint32_t)(R32((uint32_t)(0x714ed0u)));
  // 0x5b535b: mov ecx, dword ptr [0x714ecc]
  ecx=(uint32_t)(R32((uint32_t)(0x714eccu)));
  // 0x5b5361: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5364: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b5367: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5368: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5369: lea edx, [esi + 0x23]
  edx=(uint32_t)((uint32_t)(esi+0x23u));
  // 0x5b536c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b536d: call 0x5a03a0
  esp-=4; W32(esp,0x5b5372u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5372: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b5376: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x5b5379: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b537c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b537d: add esi, 0x4c
  { uint32_t a=esi, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b5380: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b5382: jb 0x5b5281
  if ((fa<fb)) goto L_005b5281;
  // 0x5b5388: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005b5389:;
  // 0x5b5389: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b538a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b538b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b538c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b538f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b53a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b53a0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b53a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b53a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b53a5: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b53a9: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5b53ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b53ad: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b53af: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b53b1: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b53b3: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5b53bb: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5b53c3: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5b53cb: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5b53d3: jbe 0x5b54e9
  if ((fa<=fb)) goto L_005b54e9;
  // 0x5b53d9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b53da: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b53de: add esi, 0x45
  { uint32_t a=esi, b=0x45u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005b53e1:;
  // 0x5b53e1: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b53e5: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b53e9: lea eax, [esi + 3]
  eax=(uint32_t)((uint32_t)(esi+0x3u));
  // 0x5b53ec: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5b53ee: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b53f2: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b53f5: mov dword ptr [eax + 8], ebp
  W32((uint32_t)(eax+0x8u),ebp);
  // 0x5b53f8: mov dword ptr [esi - 9], ebx
  W32((uint32_t)(esi+0xfffffff7u),ebx);
  // 0x5b53fb: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5b53fe: call 0x60b3b0
  esp-=4; W32(esp,0x5b5403u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5403: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b5405: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5b540a: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b540c: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b540e: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b5411: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b5413: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b5416: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b5418: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b541b: ja 0x5b5439
  if ((fa>fb)) goto L_005b5439;
  // 0x5b541d: jmp dword ptr [edx*4 + 0x5b54f0]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5b54f0u)); switch (t) { case 0x5b5424u: goto L_005b5424; case 0x5b5429u: goto L_005b5429; case 0x5b542eu: goto L_005b542e; case 0x5b5433u: goto L_005b5433; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b5424:;
  // 0x5b5424: mov byte ptr [esi], 0xc
  W8((uint32_t)(esi),0xcu);
  // 0x5b5427: jmp 0x5b5436
  goto L_005b5436;
L_005b5429:;
  // 0x5b5429: mov byte ptr [esi], 0xd
  W8((uint32_t)(esi),0xdu);
  // 0x5b542c: jmp 0x5b5436
  goto L_005b5436;
L_005b542e:;
  // 0x5b542e: mov byte ptr [esi], 0xe
  W8((uint32_t)(esi),0xeu);
  // 0x5b5431: jmp 0x5b5436
  goto L_005b5436;
L_005b5433:;
  // 0x5b5433: mov byte ptr [esi], 0xf
  W8((uint32_t)(esi),0xfu);
L_005b5436:;
  // 0x5b5436: mov byte ptr [esi + 1], bl
  W8((uint32_t)(esi+0x1u),(ebx&0xffu));
L_005b5439:;
  // 0x5b5439: call 0x60b3b0
  esp-=4; W32(esp,0x5b543eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b543e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b5440: mov eax, 0x80000003
  eax=(uint32_t)(0x80000003u);
  // 0x5b5445: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b5447: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b5449: sar edx, 0x1d
  { uint32_t n=0x1du, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b544c: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5b544e: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b5451: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b5453: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)((!zf?1u:0u))&0xffu);
  // 0x5b5456: dec dl
  { uint32_t a=(edx&0xffu); uint32_t r=(a-1u)&0xffu; of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b5458: lea eax, [esi + 0x13]
  eax=(uint32_t)((uint32_t)(esi+0x13u));
  // 0x5b545b: and edx, 2
  { uint32_t r=edx&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b545e: mov byte ptr [esi + 2], dl
  W8((uint32_t)(esi+0x2u),(edx&0xffu));
  // 0x5b5461: mov ecx, dword ptr [0x714f08]
  ecx=(uint32_t)(R32((uint32_t)(0x714f08u)));
  // 0x5b5467: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5b5469: mov edx, dword ptr [0x714f0c]
  edx=(uint32_t)(R32((uint32_t)(0x714f0cu)));
  // 0x5b546f: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b5472: mov ecx, dword ptr [0x714f10]
  ecx=(uint32_t)(R32((uint32_t)(0x714f10u)));
  // 0x5b5478: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5b547b: mov edx, dword ptr [0x714f14]
  edx=(uint32_t)(R32((uint32_t)(0x714f14u)));
  // 0x5b5481: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b5484: fld dword ptr [0x714ee4]
  y1=((double)rt_f32(R32((uint32_t)(0x714ee4u))));
  // 0x5b548a: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b5490: mov eax, dword ptr [0x714ee0]
  eax=(uint32_t)(R32((uint32_t)(0x714ee0u)));
  // 0x5b5495: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5496: mov ecx, dword ptr [0x714edc]
  ecx=(uint32_t)(R32((uint32_t)(0x714edcu)));
  // 0x5b549c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b549f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b54a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b54a1: lea edx, [esi + 0x33]
  edx=(uint32_t)((uint32_t)(esi+0x33u));
  // 0x5b54a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b54a5: call 0x5a03a0
  esp-=4; W32(esp,0x5b54aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b54aa: fld dword ptr [0x714ef0]
  y1=((double)rt_f32(R32((uint32_t)(0x714ef0u))));
  // 0x5b54b0: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b54b6: mov eax, dword ptr [0x714eec]
  eax=(uint32_t)(R32((uint32_t)(0x714eecu)));
  // 0x5b54bb: mov ecx, dword ptr [0x714ee8]
  ecx=(uint32_t)(R32((uint32_t)(0x714ee8u)));
  // 0x5b54c1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b54c4: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b54c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b54c8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b54c9: lea edx, [esi + 0x23]
  edx=(uint32_t)((uint32_t)(esi+0x23u));
  // 0x5b54cc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b54cd: call 0x5a03a0
  esp-=4; W32(esp,0x5b54d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b54d2: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b54d6: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x5b54d9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b54dc: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b54dd: add esi, 0x4c
  { uint32_t a=esi, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b54e0: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b54e2: jb 0x5b53e1
  if ((fa<fb)) goto L_005b53e1;
  // 0x5b54e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005b54e9:;
  // 0x5b54e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b54ea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b54eb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b54ec: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b54ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b5580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b5580: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b5581: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b5583: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b5586: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5589: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5b558c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b558d: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5b5591: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5592: call 0x62bb56
  esp-=4; W32(esp,0x5b5597u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b5597: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5b559a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b559d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b559e: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5b55a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b55a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b55a4: call 0x62af9c
  esp-=4; W32(esp,0x5b55a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b55a9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b55ab: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b55ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b56a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b56a0: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b56a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b56a4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b56a5: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b56a7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b56a8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5b56aa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b56ac: call 0x5f65d0
  esp-=4; W32(esp,0x5b56b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b56b1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b56b4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b56b6: mov dword ptr [esp + 8], 0x8001
  W32((uint32_t)(esp+0x8u),0x8001u);
  // 0x5b56be: mov dword ptr [esp + 0xc], 0x40000000
  W32((uint32_t)(esp+0xcu),0x40000000u);
  // 0x5b56c6: mov dword ptr [esp + 0x10], 0xeeee
  W32((uint32_t)(esp+0x10u),0xeeeeu);
  // 0x5b56ce: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5b56d2: mov dword ptr [esp + 0x18], 0xff001fff
  W32((uint32_t)(esp+0x18u),0xff001fffu);
  // 0x5b56da: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x5b56e2: mov dword ptr [esp + 0x20], 8
  W32((uint32_t)(esp+0x20u),0x8u);
  // 0x5b56ea: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x5b56ee: mov dword ptr [esp + 0x28], 0x44
  W32((uint32_t)(esp+0x28u),0x44u);
  // 0x5b56f6: mov dword ptr [esp + 0x2c], 0x80
  W32((uint32_t)(esp+0x2cu),0x80u);
  // 0x5b56fe: mov dword ptr [esp + 0x30], 0x42
  W32((uint32_t)(esp+0x30u),0x42u);
  // 0x5b5706: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x5b570a: call 0x445a50
  esp-=4; W32(esp,0x5b570fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b570f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b5711: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5b5712: or eax, 0xa000000
  { uint32_t r=eax|0xa000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b5717: or edx, 1
  { uint32_t r=edx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b571a: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5b571e: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5b5722: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x5b5726: mov dword ptr [esp + 0x40], 0x4e
  W32((uint32_t)(esp+0x40u),0x4eu);
  // 0x5b572e: mov dword ptr [esp + 0x44], edi
  W32((uint32_t)(esp+0x44u),edi);
  // 0x5b5732: mov dword ptr [esp + 0x48], 0x180140
  W32((uint32_t)(esp+0x48u),0x180140u);
  // 0x5b573a: mov dword ptr [esp + 0x4c], 0x10
  W32((uint32_t)(esp+0x4cu),0x10u);
  // 0x5b5742: mov dword ptr [esp + 0x50], 0x14
  W32((uint32_t)(esp+0x50u),0x14u);
  // 0x5b574a: mov dword ptr [esp + 0x54], edi
  W32((uint32_t)(esp+0x54u),edi);
  // 0x5b574e: call 0x5b4fd0
  esp-=4; W32(esp,0x5b5753u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b4fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b5753: add dword ptr [esi], 0x50
  { uint32_t a=R32((uint32_t)(esi)), b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi),r); }
  // 0x5b5756: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b5757: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b575c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b575d: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5760: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b5770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b5770: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5773: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b5774: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b5775: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b5776: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b5777: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b5779: call 0x5f65b0
  esp-=4; W32(esp,0x5b577eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b577e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b5780: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x5b5782: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b5785: mov edx, 0x8001
  edx=(uint32_t)(0x8001u);
  // 0x5b578a: mov dword ptr [ebp], edx
  W32((uint32_t)(ebp),edx);
  // 0x5b578d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5b578f: mov esi, 0x10000000
  esi=(uint32_t)(0x10000000u);
  // 0x5b5794: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
  // 0x5b5797: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b5799: mov edi, 0xe
  edi=(uint32_t)(0xeu);
  // 0x5b579e: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
  // 0x5b57a1: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
  // 0x5b57a4: mov ecx, 0x180160
  ecx=(uint32_t)(0x180160u);
  // 0x5b57a9: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x5b57ab: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5b57b0: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b57b3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b57b6: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x5b57bb: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x5b57be: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5b57c0: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5b57c3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b57c5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b57c6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b57c7: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b57ca: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b57cb: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x5b57cf: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5b57d1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b57d6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b57d7: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b57da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b5820(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b5820: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5823: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b5825: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b5829: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5b582d: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b5831: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5832: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5b5836: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5837: mov dword ptr [esp + 0x1c], 0x27
  W32((uint32_t)(esp+0x1cu),0x27u);
  // 0x5b583f: call 0x62a5f0
  esp-=4; W32(esp,0x5b5844u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5844: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b5848: fmul dword ptr [0x714ef4]
  { double v=(double)rt_f32(R32((uint32_t)(0x714ef4u))); y1=y1*v; }
  // 0x5b584e: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b5852: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b5856: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5b585a: fmul dword ptr [0x714ef4]
  { double v=(double)rt_f32(R32((uint32_t)(0x714ef4u))); y2=y2*v; }
  // 0x5b5860: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5861: fld dword ptr [esp + 0x3c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5b5865: mov dword ptr [esp + 0x4c], 1
  W32((uint32_t)(esp+0x4cu),0x1u);
  // 0x5b586d: fmul dword ptr [0x714ef4]
  { double v=(double)rt_f32(R32((uint32_t)(0x714ef4u))); y3=y3*v; }
  // 0x5b5873: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x5b5877: fld dword ptr [esp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b587b: fmul dword ptr [0x714ef4]
  { double v=(double)rt_f32(R32((uint32_t)(0x714ef4u))); y3=y3*v; }
  // 0x5b5881: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x5b5885: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5b5887: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x5b5889: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x5b588d: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x5b5890: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5b5894: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b5898: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x5b589b: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5b589f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b58a3: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x5b58a6: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5b58aa: call 0x4e9960
  esp-=4; W32(esp,0x5b58afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b58af: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b58b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b58c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b58c0: mov dl, byte ptr [ecx + 0x38]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x38u)))&0xffu);
  // 0x5b58c3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b58c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b58c5: movsx esi, dl
  esi=(uint32_t)((uint32_t)(int32_t)(int8_t)(edx&0xffu));
  // 0x5b58c8: imul esi, esi, 0x1c
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x5b58cb: mov byte ptr [eax + 0x3a], dl
  W8((uint32_t)(eax+0x3au),(edx&0xffu));
  // 0x5b58ce: mov dword ptr [eax + 0xc], 0
  W32((uint32_t)(eax+0xcu),0x0u);
  // 0x5b58d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b58d6: fld dword ptr [esi + 0x714ebc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x714ebcu))));
  // 0x5b58dc: mov dword ptr [eax + 0x14], 5
  W32((uint32_t)(eax+0x14u),0x5u);
  // 0x5b58e3: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b58e9: lea esi, [ecx + 0x10]
  esi=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x5b58ec: lea edi, [eax + 0x18]
  edi=(uint32_t)((uint32_t)(eax+0x18u));
  // 0x5b58ef: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b58f2: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b58f4: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b58f7: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b58f9: mov dword ptr [edi], ebp
  W32((uint32_t)(edi),ebp);
  // 0x5b58fb: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5b58fe: mov dword ptr [edi + 4], ebp
  W32((uint32_t)(edi+0x4u),ebp);
  // 0x5b5901: mov ebp, dword ptr [esi + 8]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5b5904: mov dword ptr [edi + 8], ebp
  W32((uint32_t)(edi+0x8u),ebp);
  // 0x5b5907: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5b590a: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x5b590d: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5b590f: lea esi, [eax + 0x28]
  esi=(uint32_t)((uint32_t)(eax+0x28u));
  // 0x5b5912: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b5914: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5b5917: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b591a: mov edi, dword ptr [ecx + 8]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5b591d: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b5920: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5b5923: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b5924: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5b5927: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b5928: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b5929: mov word ptr [eax + 0x38], 0
  W16((uint32_t)(eax+0x38u),0x0u);
  // 0x5b592f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5930: jne 0x5b593b
  if ((fr!=0)) goto L_005b593b;
  // 0x5b5932: call 0x5b5240
  esp-=4; W32(esp,0x5b5937u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5937: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b593a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b593b:;
  // 0x5b593b: call 0x5b53a0
  esp-=4; W32(esp,0x5b5940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b53a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5940: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5b5941: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b5950(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b5950: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b5951: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b5953: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b5956: sub esp, 0x304
  { uint32_t a=esp, b=0x304u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b595c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b595d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b595e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b595f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b5961: mov dword ptr [esp + 0x124], 0xbf000000
  W32((uint32_t)(esp+0x124u),0xbf000000u);
  // 0x5b596c: mov dword ptr [esp + 0x128], 0xbf800000
  W32((uint32_t)(esp+0x128u),0xbf800000u);
  // 0x5b5977: mov dword ptr [esp + 0x12c], 0
  W32((uint32_t)(esp+0x12cu),0x0u);
  // 0x5b5982: mov dword ptr [esp + 0x130], 0x3f800000
  W32((uint32_t)(esp+0x130u),0x3f800000u);
  // 0x5b598d: mov dword ptr [esp + 0x134], 0xbf000000
  W32((uint32_t)(esp+0x134u),0xbf000000u);
  // 0x5b5998: mov dword ptr [esp + 0x138], 0
  W32((uint32_t)(esp+0x138u),0x0u);
  // 0x5b59a3: mov dword ptr [esp + 0x13c], 0
  W32((uint32_t)(esp+0x13cu),0x0u);
  // 0x5b59ae: mov dword ptr [esp + 0x140], 0x3f800000
  W32((uint32_t)(esp+0x140u),0x3f800000u);
  // 0x5b59b9: mov dword ptr [esp + 0x144], 0x3f000000
  W32((uint32_t)(esp+0x144u),0x3f000000u);
  // 0x5b59c4: mov dword ptr [esp + 0x148], 0xbf800000
  W32((uint32_t)(esp+0x148u),0xbf800000u);
  // 0x5b59cf: mov dword ptr [esp + 0x14c], 0
  W32((uint32_t)(esp+0x14cu),0x0u);
  // 0x5b59da: mov dword ptr [esp + 0x150], 0x3f800000
  W32((uint32_t)(esp+0x150u),0x3f800000u);
  // 0x5b59e5: mov dword ptr [esp + 0x154], 0x3f000000
  W32((uint32_t)(esp+0x154u),0x3f000000u);
  // 0x5b59f0: mov dword ptr [esp + 0x158], 0
  W32((uint32_t)(esp+0x158u),0x0u);
  // 0x5b59fb: mov dword ptr [esp + 0x15c], 0
  W32((uint32_t)(esp+0x15cu),0x0u);
  // 0x5b5a06: mov dword ptr [esp + 0x160], 0x3f800000
  W32((uint32_t)(esp+0x160u),0x3f800000u);
  // 0x5b5a11: call 0x5f6580
  esp-=4; W32(esp,0x5b5a16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5a16: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b5a19: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5b5a1c: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x5b5a1f: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b5a22: add ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b5a25: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5a28: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b5a2a: jb 0x5b6228
  if ((fa<fb)) goto L_005b6228;
  // 0x5b5a30: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b5a32: call 0x5f65b0
  esp-=4; W32(esp,0x5b5a37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5a37: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5a3a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5b5a3c: call 0x60d8e0
  esp-=4; W32(esp,0x5b5a41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b5a41: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b5a45: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5b5a48: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b5a4a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b5a4c: jbe 0x5b5a65
  if ((fr==0)) goto L_005b5a65;
  // 0x5b5a4e: lea eax, [esi + 0x3c]
  eax=(uint32_t)((uint32_t)(esi+0x3cu));
L_005b5a51:;
  // 0x5b5a51: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5b5a55: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b5a56: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x5b5a58: add eax, 0x4c
  { uint32_t a=eax, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b5a5b: fstp dword ptr [eax - 0x4c]
  W32((uint32_t)(eax+0xffffffb4u), rt_u32f((float)y1)); (void)0;
  // 0x5b5a5e: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5b5a61: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b5a63: jb 0x5b5a51
  if ((fa<fb)) goto L_005b5a51;
L_005b5a65:;
  // 0x5b5a65: lea edx, [esp + 0x290]
  edx=(uint32_t)((uint32_t)(esp+0x290u));
  // 0x5b5a6c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5a6d: call 0x59e540
  esp-=4; W32(esp,0x5b5a72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5a72: lea eax, [esp + 0x214]
  eax=(uint32_t)((uint32_t)(esp+0x214u));
  // 0x5b5a79: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5a7a: call 0x59e4c0
  esp-=4; W32(esp,0x5b5a7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5a7f: lea ecx, [esp + 0x178]
  ecx=(uint32_t)((uint32_t)(esp+0x178u));
  // 0x5b5a86: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5a87: call 0x471800
  esp-=4; W32(esp,0x5b5a8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5a8c: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5b5a8f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5a92: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b5a94: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5b5a9c: jbe 0x5b6224
  if ((fr==0)) goto L_005b6224;
L_005b5aa2:;
  // 0x5b5aa2: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5b5aa5: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b5aa9: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b5aaf: imul edx, edx, 0x4c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x4cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5b5ab2: fstp dword ptr [esp + 0x110]
  W32((uint32_t)(esp+0x110u), rt_u32f((float)y1)); (void)0;
  // 0x5b5ab9: fld dword ptr [esi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x5b5abc: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b5ac2: fstp dword ptr [esp + 0x114]
  W32((uint32_t)(esp+0x114u), rt_u32f((float)y1)); (void)0;
  // 0x5b5ac9: lea eax, [edx + esi + 0x3c]
  eax=(uint32_t)((uint32_t)(edx+esi+0x3cu));
  // 0x5b5acd: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x5b5ad0: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5b5ad5: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b5adb: lea edi, [esp + 0x180]
  edi=(uint32_t)((uint32_t)(esp+0x180u));
  // 0x5b5ae2: push 0x3fc90fdb
  { uint32_t v=0x3fc90fdbu; esp-=4; W32(esp,v); }
  // 0x5b5ae7: mov dword ptr [esp + 0x100], eax
  W32((uint32_t)(esp+0x100u),eax);
  // 0x5b5aee: fstp dword ptr [esp + 0x11c]
  W32((uint32_t)(esp+0x11cu), rt_u32f((float)y1)); (void)0;
  // 0x5b5af5: fld dword ptr [esi + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x34u))));
  // 0x5b5af8: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5b5afd: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b5b03: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5b5b05: fstp dword ptr [esp + 0x120]
  W32((uint32_t)(esp+0x120u), rt_u32f((float)y1)); (void)0;
  // 0x5b5b0c: lea ecx, [esp + 0x1d4]
  ecx=(uint32_t)((uint32_t)(esp+0x1d4u));
  // 0x5b5b13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5b14: call 0x62bb56
  esp-=4; W32(esp,0x5b5b19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5b19: lea edx, [esp + 0x180]
  edx=(uint32_t)((uint32_t)(esp+0x180u));
  // 0x5b5b20: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5b21: lea eax, [esp + 0x1d4]
  eax=(uint32_t)((uint32_t)(esp+0x1d4u));
  // 0x5b5b28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5b29: lea ecx, [esp + 0x188]
  ecx=(uint32_t)((uint32_t)(esp+0x188u));
  // 0x5b5b30: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5b31: call 0x62af9c
  esp-=4; W32(esp,0x5b5b36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5b36: lea edx, [esp + 0x180]
  edx=(uint32_t)((uint32_t)(esp+0x180u));
  // 0x5b5b3d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5b3e: lea eax, [esp + 0x114]
  eax=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x5b5b45: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5b46: lea ecx, [esp + 0x118]
  ecx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x5b5b4d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5b4e: call 0x62ade0
  esp-=4; W32(esp,0x5b5b53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5b53: lea edx, [esp + 0x110]
  edx=(uint32_t)((uint32_t)(esp+0x110u));
  // 0x5b5b5a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5b5b: lea eax, [esp + 0x174]
  eax=(uint32_t)((uint32_t)(esp+0x174u));
  // 0x5b5b62: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5b63: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b5b66: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b5b69: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5b6a: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5b5b6e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5b6f: call 0x5a0d00
  esp-=4; W32(esp,0x5b5b74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5b74: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x5b5b78: lea edx, [esp + 0x170]
  edx=(uint32_t)((uint32_t)(esp+0x170u));
  // 0x5b5b7f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5b80: fsub dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); y1=y1-v; }
  // 0x5b5b86: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5b5b8b: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5b5b90: lea edi, [esp + 0x194]
  edi=(uint32_t)((uint32_t)(esp+0x194u));
  // 0x5b5b97: fmul dword ptr [0x714ecc]
  { double v=(double)rt_f32(R32((uint32_t)(0x714eccu))); y1=y1*v; }
  // 0x5b5b9d: lea eax, [esp + 0x194]
  eax=(uint32_t)((uint32_t)(esp+0x194u));
  // 0x5b5ba4: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5b5ba6: fchs 
  y1=-y1;
  // 0x5b5ba8: fstp dword ptr [esp + 0x178]
  W32((uint32_t)(esp+0x178u), rt_u32f((float)y1)); (void)0;
  // 0x5b5baf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5bb0: lea ecx, [esp + 0x198]
  ecx=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x5b5bb7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5bb8: call 0x678090
  esp-=4; W32(esp,0x5b5bbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5bbd: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5bc0: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5b5bc4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5bc5: lea eax, [esp + 0x184]
  eax=(uint32_t)((uint32_t)(esp+0x184u));
  // 0x5b5bcc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5bcd: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5b5bd1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5bd2: call 0x62af9c
  esp-=4; W32(esp,0x5b5bd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5bd7: mov esi, dword ptr [esp + 0xfc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xfcu)));
  // 0x5b5bde: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b5be0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b5be2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5be3: lea eax, [esi + 0x2c]
  eax=(uint32_t)((uint32_t)(esi+0x2cu));
  // 0x5b5be6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5be7: call 0x5a03d0
  esp-=4; W32(esp,0x5b5becu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b5bec: fld dword ptr [0x6900e0]
  y2=((double)rt_f32(R32((uint32_t)(0x6900e0u))));
  // 0x5b5bf2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b5bf4: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b5bf7: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b5bfa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5bfb: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5b5bfd: lea ecx, [esp + 0x78]
  ecx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x5b5c01: fld dword ptr [esp + 0x78]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x5b5c05: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5c06: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b5c08: lea edx, [esp + 0x7c]
  edx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x5b5c0c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5c0d: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y4)); (void)0;
  // 0x5b5c14: fld dword ptr [esp + 0x84]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x5b5c1b: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b5c1d: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y4)); (void)0;
  // 0x5b5c24: fld dword ptr [esp + 0x88]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x5b5c2b: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b5c2d: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y4)); (void)0;
  // 0x5b5c34: fld dword ptr [esp + 0x8c]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x5b5c3b: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b5c3d: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y4)); (void)0;
  // 0x5b5c44: fstp st(0)
  y3=y3; (void)0;
  // 0x5b5c46: fld dword ptr [esp + 0x90]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x5b5c4d: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b5c4f: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)y3)); (void)0;
  // 0x5b5c56: fld dword ptr [esp + 0x94]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x94u))));
  // 0x5b5c5d: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b5c5f: fstp dword ptr [esp + 0x94]
  W32((uint32_t)(esp+0x94u), rt_u32f((float)y3)); (void)0;
  // 0x5b5c66: fld dword ptr [esp + 0x98]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x98u))));
  // 0x5b5c6d: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b5c6f: fstp dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y3)); (void)0;
  // 0x5b5c76: fld dword ptr [esp + 0x9c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x9cu))));
  // 0x5b5c7d: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b5c7f: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y3)); (void)0;
  // 0x5b5c86: fstp st(1)
  y1=y2; (void)0;
  // 0x5b5c88: fld dword ptr [esp + 0xa0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa0u))));
  // 0x5b5c8f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b5c91: fstp dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)y2)); (void)0;
  // 0x5b5c98: fld dword ptr [esp + 0xa4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa4u))));
  // 0x5b5c9f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b5ca1: fstp dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y2)); (void)0;
  // 0x5b5ca8: fld dword ptr [esp + 0xa8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x5b5caf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b5cb1: fstp dword ptr [esp + 0xa8]
  W32((uint32_t)(esp+0xa8u), rt_u32f((float)y2)); (void)0;
  // 0x5b5cb8: fld dword ptr [esp + 0xac]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xacu))));
  // 0x5b5cbf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b5cc1: fstp dword ptr [esp + 0xac]
  W32((uint32_t)(esp+0xacu), rt_u32f((float)y2)); (void)0;
  // 0x5b5cc8: fstp st(0)
  y1=y1; (void)0;
  // 0x5b5cca: call 0x678090
  esp-=4; W32(esp,0x5b5ccfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5ccf: lea eax, [esi + 0xc]
  eax=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x5b5cd2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5cd3: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x5b5cda: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5cdb: lea edx, [esp + 0x88]
  edx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x5b5ce2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5ce3: call 0x678090
  esp-=4; W32(esp,0x5b5ce8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5ce8: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5ceb: lea eax, [esp + 0x290]
  eax=(uint32_t)((uint32_t)(esp+0x290u));
  // 0x5b5cf2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5cf3: lea ecx, [esp + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x5b5cf7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5cf8: lea edx, [esp + 0x2d8]
  edx=(uint32_t)((uint32_t)(esp+0x2d8u));
  // 0x5b5cff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5d00: call 0x62af9c
  esp-=4; W32(esp,0x5b5d05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5d05: lea eax, [esp + 0x210]
  eax=(uint32_t)((uint32_t)(esp+0x210u));
  // 0x5b5d0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5d0d: lea ecx, [esp + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x5b5d11: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5d12: lea edx, [esp + 0x258]
  edx=(uint32_t)((uint32_t)(esp+0x258u));
  // 0x5b5d19: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5d1a: call 0x62af9c
  esp-=4; W32(esp,0x5b5d1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5d1f: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5b5d21: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b5d27: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b5d29: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b5d2c: jne 0x5b5d46
  if ((fr!=0)) goto L_005b5d46;
  // 0x5b5d2e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b5d30: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b5d32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5d33: lea ecx, [esi + 0x3c]
  ecx=(uint32_t)((uint32_t)(esi+0x3cu));
  // 0x5b5d36: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5d37: call 0x5a03d0
  esp-=4; W32(esp,0x5b5d3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b5d3c: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5b5d3f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5d42: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b5d44: jmp 0x5b5d4b
  goto L_005b5d4b;
L_005b5d46:;
  // 0x5b5d46: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b5d48: mov dword ptr [esi + 0x28], edi
  W32((uint32_t)(esi+0x28u),edi);
L_005b5d4b:;
  // 0x5b5d4b: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5b5d4e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b5d54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b5d56: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b5d59: jp 0x5b5d5e
  if (pf) goto L_005b5d5e;
  // 0x5b5d5b: mov dword ptr [esi + 0x28], edi
  W32((uint32_t)(esi+0x28u),edi);
L_005b5d5e:;
  // 0x5b5d5e: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b5d61: cmp word ptr [edx + 0x38], di
  { uint32_t a=R16((uint32_t)(edx+0x38u)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b5d65: jle 0x5b5d6a
  if (((int16_t)fa<=(int16_t)fb)) goto L_005b5d6a;
  // 0x5b5d67: mov dword ptr [esi + 0x28], edi
  W32((uint32_t)(esi+0x28u),edi);
L_005b5d6a:;
  // 0x5b5d6a: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5b5d6d: call 0x662c40
  esp-=4; W32(esp,0x5b5d72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5d72: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5b5d75: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x5b5d79: call 0x662c40
  esp-=4; W32(esp,0x5b5d7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5d7e: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5b5d81: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x5b5d85: call 0x662c40
  esp-=4; W32(esp,0x5b5d8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5d8a: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5b5d8d: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x5b5d91: call 0x662c40
  esp-=4; W32(esp,0x5b5d96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5d96: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5b5d9a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005b5da0:;
  // 0x5b5da0: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5b5da2: lea eax, [esp + edi + 0x124]
  eax=(uint32_t)((uint32_t)(esp+edi+0x124u));
  // 0x5b5da9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5daa: lea ecx, [esp + 0x258]
  ecx=(uint32_t)((uint32_t)(esp+0x258u));
  // 0x5b5db1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5db2: lea edx, [esp + 0x2dc]
  edx=(uint32_t)((uint32_t)(esp+0x2dcu));
  // 0x5b5db9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5dba: lea eax, [esp + 0x1d0]
  eax=(uint32_t)((uint32_t)(esp+0x1d0u));
  // 0x5b5dc1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5dc2: lea ecx, [esp + edi + 0xbc]
  ecx=(uint32_t)((uint32_t)(esp+edi+0xbcu));
  // 0x5b5dc9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5dca: call 0x59ef90
  esp-=4; W32(esp,0x5b5dcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5dcf: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b5dd2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5dd5: cmp edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b5dd8: jl 0x5b5da0
  if (((int32_t)fa<(int32_t)fb)) goto L_005b5da0;
  // 0x5b5dda: movzx edx, byte ptr [esi + 0xa]
  edx=(uint32_t)(R8((uint32_t)(esi+0xau)));
  // 0x5b5dde: movzx eax, byte ptr [esi + 9]
  eax=(uint32_t)(R8((uint32_t)(esi+0x9u)));
  // 0x5b5de2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b5de3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b5de4: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5b5de8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b5de9: call 0x5a0470
  esp-=4; W32(esp,0x5b5deeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b5dee: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b5df0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b5df5: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5b5df7: mov eax, 0x902a4000
  eax=(uint32_t)(0x902a4000u);
  // 0x5b5dfc: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5b5dff: mov eax, 0x24242421
  eax=(uint32_t)(0x24242421u);
  // 0x5b5e04: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5b5e07: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5b5e0c: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5b5e0f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b5e11: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5b5e15: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b5e18: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b5e1a: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5b5e1e: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b5e21: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5b5e25: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b5e29: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b5e2c: mov edx, dword ptr [esp + 0x70]
  edx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x5b5e30: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b5e33: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b5e35: mov edx, dword ptr [esp + 0xb4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x5b5e3c: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b5e3f: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b5e41: mov edx, dword ptr [esp + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x5b5e48: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b5e4b: mov edx, dword ptr [esp + 0xbc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x5b5e52: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b5e55: mov edx, dword ptr [esp + 0xc0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x5b5e5c: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b5e5f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b5e61: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b5e64: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b5e67: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b5e69: jne 0x5b5ef2
  if ((fr!=0)) goto L_005b5ef2;
  // 0x5b5e6f: mov edx, dword ptr [esp + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x5b5e76: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b5e78: mov edx, dword ptr [esp + 0xbc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x5b5e7f: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b5e82: mov edx, dword ptr [esp + 0xc0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x5b5e89: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b5e8c: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x5b5e93: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b5e96: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b5e98: mov edx, dword ptr [esp + 0xc8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5b5e9f: add eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b5ea2: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b5ea4: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5b5eab: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b5eae: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5b5eb5: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b5eb8: mov edx, dword ptr [esp + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5b5ebf: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b5ec2: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b5ec4: mov edx, dword ptr [esp + 0xd8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x5b5ecb: add eax, 0x90
  { uint32_t a=eax, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b5ed0: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b5ed2: mov edx, dword ptr [esp + 0xdc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x5b5ed9: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b5edc: mov edx, dword ptr [esp + 0xe0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5b5ee3: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b5ee6: mov edx, dword ptr [esp + 0xe4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5b5eed: jmp 0x5b5f70
  goto L_005b5f70;
L_005b5ef2:;
  // 0x5b5ef2: mov edx, dword ptr [esp + 0x100]
  edx=(uint32_t)(R32((uint32_t)(esp+0x100u)));
  // 0x5b5ef9: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b5efb: mov edx, dword ptr [esp + 0x104]
  edx=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x5b5f02: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b5f05: mov edx, dword ptr [esp + 0x108]
  edx=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x5b5f0c: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b5f0f: mov edx, dword ptr [esp + 0x10c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x5b5f16: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b5f19: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b5f1b: mov edx, dword ptr [esp + 0xc8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5b5f22: add eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b5f25: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b5f27: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5b5f2e: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b5f31: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5b5f38: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b5f3b: mov edx, dword ptr [esp + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5b5f42: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b5f45: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b5f47: mov edx, dword ptr [esp + 0xec]
  edx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x5b5f4e: add eax, 0x90
  { uint32_t a=eax, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b5f53: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b5f55: mov edx, dword ptr [esp + 0xf0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xf0u)));
  // 0x5b5f5c: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b5f5f: mov edx, dword ptr [esp + 0xf4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xf4u)));
  // 0x5b5f66: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b5f69: mov edx, dword ptr [esp + 0xf8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xf8u)));
L_005b5f70:;
  // 0x5b5f70: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b5f73: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x5b5f7a: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x5b5f81: mov dword ptr [esp + 0x100], eax
  W32((uint32_t)(esp+0x100u),eax);
  // 0x5b5f88: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x5b5f8f: mov dword ptr [esp + 0x108], eax
  W32((uint32_t)(esp+0x108u),eax);
  // 0x5b5f96: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5b5f9d: mov dword ptr [esp + 0x104], edx
  W32((uint32_t)(esp+0x104u),edx);
  // 0x5b5fa4: mov edx, dword ptr [esp + 0xb4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x5b5fab: mov dword ptr [esp + 0xec], eax
  W32((uint32_t)(esp+0xecu),eax);
  // 0x5b5fb2: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5b5fb9: mov dword ptr [esp + 0x10c], edx
  W32((uint32_t)(esp+0x10cu),edx);
  // 0x5b5fc0: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5b5fc7: mov dword ptr [esp + 0xf4], eax
  W32((uint32_t)(esp+0xf4u),eax);
  // 0x5b5fce: movsx eax, byte ptr [esi + 0xb]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xbu)));
  // 0x5b5fd2: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b5fd5: mov dword ptr [esp + 0xf0], edx
  W32((uint32_t)(esp+0xf0u),edx);
  // 0x5b5fdc: mov edx, dword ptr [esp + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5b5fe3: mov dword ptr [esp + 0xf8], edx
  W32((uint32_t)(esp+0xf8u),edx);
  // 0x5b5fea: ja 0x5b6205
  if ((fa>fb)) goto L_005b6205;
  // 0x5b5ff0: jmp dword ptr [eax*4 + 0x5b6230]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5b6230u)); switch (t) { case 0x5b5ff7u: goto L_005b5ff7; case 0x5b607bu: goto L_005b607b; case 0x5b60ffu: goto L_005b60ff; case 0x5b6183u: goto L_005b6183; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b5ff7:;
  // 0x5b5ff7: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b5ff9: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b5ffd: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6000: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6002: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b6006: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6009: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b600d: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6010: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b6014: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6017: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6019: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b601d: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6020: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6022: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b6026: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6029: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b602d: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6030: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b6034: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6037: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6039: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b603d: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6040: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6042: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b6046: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6049: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b604d: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6050: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b6054: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6057: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6059: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b605d: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6062: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6064: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b6068: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b606b: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b606f: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6072: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b6076: jmp 0x5b6202
  goto L_005b6202;
L_005b607b:;
  // 0x5b607b: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b607d: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b6081: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6084: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6086: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b608a: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b608d: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b6091: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6094: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b6098: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b609b: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b609d: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b60a1: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b60a4: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b60a6: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b60aa: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b60ad: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b60b1: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b60b4: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b60b8: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b60bb: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b60bd: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b60c1: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b60c4: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b60c6: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b60ca: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b60cd: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b60d1: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b60d4: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b60d8: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b60db: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b60dd: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b60e1: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b60e6: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b60e8: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b60ec: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b60ef: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b60f3: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b60f6: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b60fa: jmp 0x5b6202
  goto L_005b6202;
L_005b60ff:;
  // 0x5b60ff: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6101: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b6105: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6108: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b610a: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b610e: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6111: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b6115: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6118: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b611c: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b611f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6121: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b6125: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6128: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b612a: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b612e: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6131: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b6135: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6138: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b613c: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b613f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6141: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b6145: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6148: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b614a: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b614e: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6151: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b6155: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6158: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b615c: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b615f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6161: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b6165: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b616a: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b616c: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b6170: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6173: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b6177: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b617a: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b617e: jmp 0x5b6202
  goto L_005b6202;
L_005b6183:;
  // 0x5b6183: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6185: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b6189: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b618c: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b618e: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b6192: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6195: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b6199: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b619c: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b61a0: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b61a3: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b61a5: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b61a9: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b61ac: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b61ae: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b61b2: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b61b5: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b61b9: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b61bc: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b61c0: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b61c3: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b61c5: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b61c9: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b61cc: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b61ce: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b61d2: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b61d5: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b61d9: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b61dc: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b61e0: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b61e3: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b61e5: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b61e9: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b61ee: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b61f0: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b61f4: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b61f7: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b61fb: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b61fe: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
L_005b6202:;
  // 0x5b6202: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
L_005b6205:;
  // 0x5b6205: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6207: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b620a: add edi, 0xa0
  { uint32_t a=edi, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b6210: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
  // 0x5b6212: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x5b6215: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b6216: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b6218: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5b621c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b621e: jb 0x5b5aa2
  if ((fa<fb)) goto L_005b5aa2;
L_005b6224:;
  // 0x5b6224: inc word ptr [esi + 0x38]
  { uint32_t r=(R16((uint32_t)(esi+0x38u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x38u),r); }
L_005b6228:;
  // 0x5b6228: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b6229: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b622a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b622b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b622d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b622e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b6240(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b6240: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b6241: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b6243: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b6246: sub esp, 0x3c4
  { uint32_t a=esp, b=0x3c4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b624c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b624d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b624e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b624f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b6251: mov dword ptr [esp + 0x17c], 0xbf000000
  W32((uint32_t)(esp+0x17cu),0xbf000000u);
  // 0x5b625c: mov dword ptr [esp + 0x180], 0xbf800000
  W32((uint32_t)(esp+0x180u),0xbf800000u);
  // 0x5b6267: mov dword ptr [esp + 0x184], 0
  W32((uint32_t)(esp+0x184u),0x0u);
  // 0x5b6272: mov dword ptr [esp + 0x188], 0x3f800000
  W32((uint32_t)(esp+0x188u),0x3f800000u);
  // 0x5b627d: mov dword ptr [esp + 0x18c], 0xbf000000
  W32((uint32_t)(esp+0x18cu),0xbf000000u);
  // 0x5b6288: mov dword ptr [esp + 0x190], 0
  W32((uint32_t)(esp+0x190u),0x0u);
  // 0x5b6293: mov dword ptr [esp + 0x194], 0
  W32((uint32_t)(esp+0x194u),0x0u);
  // 0x5b629e: mov dword ptr [esp + 0x198], 0x3f800000
  W32((uint32_t)(esp+0x198u),0x3f800000u);
  // 0x5b62a9: mov dword ptr [esp + 0x19c], 0x3f000000
  W32((uint32_t)(esp+0x19cu),0x3f000000u);
  // 0x5b62b4: mov dword ptr [esp + 0x1a0], 0xbf800000
  W32((uint32_t)(esp+0x1a0u),0xbf800000u);
  // 0x5b62bf: mov dword ptr [esp + 0x1a4], 0
  W32((uint32_t)(esp+0x1a4u),0x0u);
  // 0x5b62ca: mov dword ptr [esp + 0x1a8], 0x3f800000
  W32((uint32_t)(esp+0x1a8u),0x3f800000u);
  // 0x5b62d5: mov dword ptr [esp + 0x1ac], 0x3f000000
  W32((uint32_t)(esp+0x1acu),0x3f000000u);
  // 0x5b62e0: mov dword ptr [esp + 0x1b0], 0
  W32((uint32_t)(esp+0x1b0u),0x0u);
  // 0x5b62eb: mov dword ptr [esp + 0x1b4], 0
  W32((uint32_t)(esp+0x1b4u),0x0u);
  // 0x5b62f6: mov dword ptr [esp + 0x1b8], 0x3f800000
  W32((uint32_t)(esp+0x1b8u),0x3f800000u);
  // 0x5b6301: call 0x5f6580
  esp-=4; W32(esp,0x5b6306u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6306: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b6309: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5b630c: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x5b630f: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b6312: add ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b6315: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b6318: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b631a: jb 0x5b6cfe
  if ((fa<fb)) goto L_005b6cfe;
  // 0x5b6320: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b6322: call 0x5f65b0
  esp-=4; W32(esp,0x5b6327u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6327: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b632a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5b632c: call 0x60d8e0
  esp-=4; W32(esp,0x5b6331u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b6331: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5b6335: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5b6338: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b633a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b633c: jbe 0x5b6355
  if ((fr==0)) goto L_005b6355;
  // 0x5b633e: lea eax, [esi + 0x3c]
  eax=(uint32_t)((uint32_t)(esi+0x3cu));
L_005b6341:;
  // 0x5b6341: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b6345: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b6346: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x5b6348: add eax, 0x4c
  { uint32_t a=eax, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b634b: fstp dword ptr [eax - 0x4c]
  W32((uint32_t)(eax+0xffffffb4u), rt_u32f((float)y1)); (void)0;
  // 0x5b634e: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5b6351: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b6353: jb 0x5b6341
  if ((fa<fb)) goto L_005b6341;
L_005b6355:;
  // 0x5b6355: mov ecx, dword ptr [0x697334]
  ecx=(uint32_t)(R32((uint32_t)(0x697334u)));
  // 0x5b635b: mov edx, dword ptr [0x69732c]
  edx=(uint32_t)(R32((uint32_t)(0x69732cu)));
  // 0x5b6361: mov eax, dword ptr [0x697330]
  eax=(uint32_t)(R32((uint32_t)(0x697330u)));
  // 0x5b6366: mov dword ptr [esp + 0x170], ecx
  W32((uint32_t)(esp+0x170u),ecx);
  // 0x5b636d: mov ecx, dword ptr [0x697340]
  ecx=(uint32_t)(R32((uint32_t)(0x697340u)));
  // 0x5b6373: mov dword ptr [esp + 0x168], edx
  W32((uint32_t)(esp+0x168u),edx);
  // 0x5b637a: mov edx, dword ptr [0x697338]
  edx=(uint32_t)(R32((uint32_t)(0x697338u)));
  // 0x5b6380: mov dword ptr [esp + 0x16c], eax
  W32((uint32_t)(esp+0x16cu),eax);
  // 0x5b6387: mov eax, dword ptr [0x69733c]
  eax=(uint32_t)(R32((uint32_t)(0x69733cu)));
  // 0x5b638c: mov dword ptr [esp + 0x11c], ecx
  W32((uint32_t)(esp+0x11cu),ecx);
  // 0x5b6393: mov dword ptr [esp + 0x174], edx
  W32((uint32_t)(esp+0x174u),edx);
  // 0x5b639a: mov edx, dword ptr [0x697344]
  edx=(uint32_t)(R32((uint32_t)(0x697344u)));
  // 0x5b63a0: mov dword ptr [esp + 0x118], eax
  W32((uint32_t)(esp+0x118u),eax);
  // 0x5b63a7: mov eax, dword ptr [0x697348]
  eax=(uint32_t)(R32((uint32_t)(0x697348u)));
  // 0x5b63ac: lea ecx, [esp + 0x250]
  ecx=(uint32_t)((uint32_t)(esp+0x250u));
  // 0x5b63b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b63b4: mov dword ptr [esp + 0x124], edx
  W32((uint32_t)(esp+0x124u),edx);
  // 0x5b63bb: mov dword ptr [esp + 0x128], eax
  W32((uint32_t)(esp+0x128u),eax);
  // 0x5b63c2: call 0x59e540
  esp-=4; W32(esp,0x5b63c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b63c7: lea edx, [esp + 0x294]
  edx=(uint32_t)((uint32_t)(esp+0x294u));
  // 0x5b63ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b63cf: call 0x59e4c0
  esp-=4; W32(esp,0x5b63d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b63d4: lea eax, [esp + 0x13c]
  eax=(uint32_t)((uint32_t)(esp+0x13cu));
  // 0x5b63db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b63dc: call 0x471800
  esp-=4; W32(esp,0x5b63e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b63e1: lea ecx, [esp + 0x6c]
  ecx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x5b63e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b63e6: call 0x472fe0
  esp-=4; W32(esp,0x5b63ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b63eb: fld dword ptr [esp + 0x144]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x144u))));
  // 0x5b63f2: fsub dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y1=y1-v; }
  // 0x5b63f6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b63f9: lea edx, [esp + 0x148]
  edx=(uint32_t)((uint32_t)(esp+0x148u));
  // 0x5b6400: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b6401: fstp dword ptr [esp + 0x14c]
  W32((uint32_t)(esp+0x14cu), rt_u32f((float)y1)); (void)0;
  // 0x5b6408: lea eax, [esp + 0x14c]
  eax=(uint32_t)((uint32_t)(esp+0x14cu));
  // 0x5b640f: fld dword ptr [esp + 0x13c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x13cu))));
  // 0x5b6416: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b6417: fsub dword ptr [esp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x6cu))); y1=y1-v; }
  // 0x5b641b: fstp dword ptr [esp + 0x154]
  W32((uint32_t)(esp+0x154u), rt_u32f((float)y1)); (void)0;
  // 0x5b6422: fld dword ptr [esp + 0x144]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x144u))));
  // 0x5b6429: fsub dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y1=y1-v; }
  // 0x5b642d: fstp dword ptr [esp + 0x158]
  W32((uint32_t)(esp+0x158u), rt_u32f((float)y1)); (void)0;
  // 0x5b6434: fld dword ptr [esp + 0x148]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x148u))));
  // 0x5b643b: fsub dword ptr [esp + 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x74u))); y1=y1-v; }
  // 0x5b643f: fstp dword ptr [esp + 0x15c]
  W32((uint32_t)(esp+0x15cu), rt_u32f((float)y1)); (void)0;
  // 0x5b6446: call 0x62a5f0
  esp-=4; W32(esp,0x5b644bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b644b: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
L_005b6453:;
  // 0x5b6453: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5b6456: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b6458: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5b6460: jbe 0x5b6ce8
  if ((fr==0)) goto L_005b6ce8;
  // 0x5b6466: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5b646a: fstp qword ptr [esp + 0x1b8]
  W64((uint32_t)(esp+0x1b8u), rt_u64f(y1)); (void)0;
  // 0x5b6471: fld dword ptr [esp + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x118u))));
  // 0x5b6478: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b647e: fstp dword ptr [esp + 0x12c]
  W32((uint32_t)(esp+0x12cu), rt_u32f((float)y1)); (void)0;
  // 0x5b6485: fld dword ptr [esp + 0x11c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x11cu))));
  // 0x5b648c: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b6492: fstp dword ptr [esp + 0x114]
  W32((uint32_t)(esp+0x114u), rt_u32f((float)y1)); (void)0;
  // 0x5b6499: fld dword ptr [esp + 0x120]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x120u))));
  // 0x5b64a0: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b64a6: fstp dword ptr [esp + 0x128]
  W32((uint32_t)(esp+0x128u), rt_u32f((float)y1)); (void)0;
  // 0x5b64ad: fld dword ptr [esp + 0x124]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x124u))));
  // 0x5b64b4: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b64ba: fstp dword ptr [esp + 0x130]
  W32((uint32_t)(esp+0x130u), rt_u32f((float)y1)); (void)0;
L_005b64c1:;
  // 0x5b64c1: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b64c5: imul ecx, ecx, 0x4c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x4cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5b64c8: lea edx, [ecx + esi + 0x3c]
  edx=(uint32_t)((uint32_t)(ecx+esi+0x3cu));
  // 0x5b64cc: mov dword ptr [esp + 0x100], edx
  W32((uint32_t)(esp+0x100u),edx);
  // 0x5b64d3: call 0x60b3b0
  esp-=4; W32(esp,0x5b64d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b64d8: mov dword ptr [esp + 0x144], eax
  W32((uint32_t)(esp+0x144u),eax);
  // 0x5b64df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b64e0: fild dword ptr [esp + 0x148]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x148u)));
  // 0x5b64e7: lea eax, [esp + 0x14c]
  eax=(uint32_t)((uint32_t)(esp+0x14cu));
  // 0x5b64ee: lea ecx, [esp + 0x2d4]
  ecx=(uint32_t)((uint32_t)(esp+0x2d4u));
  // 0x5b64f5: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5b64fb: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5b6501: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5b6507: fmul qword ptr [esp + 0x1bc]
  { double v=rt_f64(R64((uint32_t)(esp+0x1bcu))); y1=y1*v; }
  // 0x5b650e: fmul qword ptr [0x697908]
  { double v=rt_f64(R64((uint32_t)(0x697908u))); y1=y1*v; }
  // 0x5b6514: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b6517: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b6518: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b6519: call 0x5a1110
  esp-=4; W32(esp,0x5b651eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b651e: mov eax, dword ptr [esp + 0x120]
  eax=(uint32_t)(R32((uint32_t)(esp+0x120u)));
  // 0x5b6525: mov ecx, dword ptr [esp + 0x134]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x134u)));
  // 0x5b652c: mov edx, dword ptr [esp + 0x138]
  edx=(uint32_t)(R32((uint32_t)(esp+0x138u)));
  // 0x5b6533: mov dword ptr [esp + 0x168], eax
  W32((uint32_t)(esp+0x168u),eax);
  // 0x5b653a: lea eax, [esp + 0x140]
  eax=(uint32_t)((uint32_t)(esp+0x140u));
  // 0x5b6541: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b6542: mov dword ptr [esp + 0x168], edx
  W32((uint32_t)(esp+0x168u),edx);
  // 0x5b6549: mov edx, dword ptr [esp + 0x140]
  edx=(uint32_t)(R32((uint32_t)(esp+0x140u)));
  // 0x5b6550: mov dword ptr [esp + 0x170], ecx
  W32((uint32_t)(esp+0x170u),ecx);
  // 0x5b6557: lea ecx, [esp + 0x144]
  ecx=(uint32_t)((uint32_t)(esp+0x144u));
  // 0x5b655e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b655f: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5b6562: mov dword ptr [esp + 0x178], edx
  W32((uint32_t)(esp+0x178u),edx);
  // 0x5b6569: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b656a: lea edx, [esp + 0x228]
  edx=(uint32_t)((uint32_t)(esp+0x228u));
  // 0x5b6571: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b6572: call 0x5a0d00
  esp-=4; W32(esp,0x5b6577u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6577: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b657a: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5b657f: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5b6584: lea edi, [esp + 0x1c0]
  edi=(uint32_t)((uint32_t)(esp+0x1c0u));
  // 0x5b658b: lea eax, [esp + 0x210]
  eax=(uint32_t)((uint32_t)(esp+0x210u));
  // 0x5b6592: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5b6594: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b6595: lea ecx, [esp + 0x1c4]
  ecx=(uint32_t)((uint32_t)(esp+0x1c4u));
  // 0x5b659c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b659d: lea edx, [esp + 0x1c8]
  edx=(uint32_t)((uint32_t)(esp+0x1c8u));
  // 0x5b65a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b65a5: call 0x62af9c
  esp-=4; W32(esp,0x5b65aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b65aa: push 0x3fc90fdb
  { uint32_t v=0x3fc90fdbu; esp-=4; W32(esp,v); }
  // 0x5b65af: lea eax, [esp + 0x354]
  eax=(uint32_t)((uint32_t)(esp+0x354u));
  // 0x5b65b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b65b7: call 0x62bb56
  esp-=4; W32(esp,0x5b65bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b65bc: lea ecx, [esp + 0x1c0]
  ecx=(uint32_t)((uint32_t)(esp+0x1c0u));
  // 0x5b65c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b65c4: lea edx, [esp + 0x354]
  edx=(uint32_t)((uint32_t)(esp+0x354u));
  // 0x5b65cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b65cc: lea eax, [esp + 0x1c8]
  eax=(uint32_t)((uint32_t)(esp+0x1c8u));
  // 0x5b65d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b65d4: call 0x62af9c
  esp-=4; W32(esp,0x5b65d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b65d9: lea ecx, [esp + 0x1c0]
  ecx=(uint32_t)((uint32_t)(esp+0x1c0u));
  // 0x5b65e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b65e1: lea edx, [esp + 0x15c]
  edx=(uint32_t)((uint32_t)(esp+0x15cu));
  // 0x5b65e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b65e9: lea eax, [esp + 0x160]
  eax=(uint32_t)((uint32_t)(esp+0x160u));
  // 0x5b65f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b65f1: call 0x62ade0
  esp-=4; W32(esp,0x5b65f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b65f6: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b65f9: lea ecx, [esp + 0x158]
  ecx=(uint32_t)((uint32_t)(esp+0x158u));
  // 0x5b6600: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b6601: lea edx, [esp + 0x138]
  edx=(uint32_t)((uint32_t)(esp+0x138u));
  // 0x5b6608: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b6609: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b660c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b660d: lea eax, [esp + 0x8c]
  eax=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5b6614: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b6615: call 0x5a0d00
  esp-=4; W32(esp,0x5b661au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0d00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b661a: fild dword ptr [esp + 0x2c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x2cu)));
  // 0x5b661e: fmul dword ptr [0x714ee8]
  { double v=(double)rt_f32(R32((uint32_t)(0x714ee8u))); y1=y1*v; }
  // 0x5b6624: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5b6629: fchs 
  y1=-y1;
  // 0x5b662b: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5b6630: fstp dword ptr [esp + 0x17c]
  W32((uint32_t)(esp+0x17cu), rt_u32f((float)y1)); (void)0;
  // 0x5b6637: lea edi, [esp + 0x1d0]
  edi=(uint32_t)((uint32_t)(esp+0x1d0u));
  // 0x5b663e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5b6640: lea ecx, [esp + 0x178]
  ecx=(uint32_t)((uint32_t)(esp+0x178u));
  // 0x5b6647: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b6648: lea edx, [esp + 0x1d4]
  edx=(uint32_t)((uint32_t)(esp+0x1d4u));
  // 0x5b664f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b6650: lea eax, [esp + 0x1d8]
  eax=(uint32_t)((uint32_t)(esp+0x1d8u));
  // 0x5b6657: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b6658: call 0x678090
  esp-=4; W32(esp,0x5b665du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b665d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b6660: lea ecx, [esp + 0x80]
  ecx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x5b6667: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b6668: lea edx, [esp + 0x1c4]
  edx=(uint32_t)((uint32_t)(esp+0x1c4u));
  // 0x5b666f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b6670: lea eax, [esp + 0x88]
  eax=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x5b6677: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b6678: call 0x62af9c
  esp-=4; W32(esp,0x5b667du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b667d: lea ecx, [esp + 0x2d0]
  ecx=(uint32_t)((uint32_t)(esp+0x2d0u));
  // 0x5b6684: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b6685: lea edx, [esp + 0x84]
  edx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x5b668c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b668d: lea eax, [esp + 0x88]
  eax=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x5b6694: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b6695: call 0x62af9c
  esp-=4; W32(esp,0x5b669au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b669a: mov esi, dword ptr [esp + 0x100]
  esi=(uint32_t)(R32((uint32_t)(esp+0x100u)));
  // 0x5b66a1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b66a3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b66a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b66a6: lea edx, [esi + 0x2c]
  edx=(uint32_t)((uint32_t)(esi+0x2cu));
  // 0x5b66a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b66aa: call 0x5a03d0
  esp-=4; W32(esp,0x5b66afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b66af: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5b66b1: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x5b66b3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b66b6: add eax, 0x18
  { uint32_t a=eax, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b66b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b66ba: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5b66bc: lea eax, [esp + 0x90]
  eax=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x5b66c3: fld dword ptr [esp + 0x90]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x5b66ca: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b66cc: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)y4)); (void)0;
  // 0x5b66d3: fld dword ptr [esp + 0x94]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x94u))));
  // 0x5b66da: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b66dc: fstp dword ptr [esp + 0x94]
  W32((uint32_t)(esp+0x94u), rt_u32f((float)y4)); (void)0;
  // 0x5b66e3: fld dword ptr [esp + 0x98]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x98u))));
  // 0x5b66ea: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b66ec: fstp dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y4)); (void)0;
  // 0x5b66f3: fld dword ptr [esp + 0x9c]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x9cu))));
  // 0x5b66fa: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b66fc: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y4)); (void)0;
  // 0x5b6703: fstp st(0)
  y3=y3; (void)0;
  // 0x5b6705: fld dword ptr [esp + 0xa0]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xa0u))));
  // 0x5b670c: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b670e: fstp dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)y3)); (void)0;
  // 0x5b6715: fld dword ptr [esp + 0xa4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xa4u))));
  // 0x5b671c: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b671e: fstp dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y3)); (void)0;
  // 0x5b6725: fld dword ptr [esp + 0xa8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x5b672c: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b672e: fstp dword ptr [esp + 0xa8]
  W32((uint32_t)(esp+0xa8u), rt_u32f((float)y3)); (void)0;
  // 0x5b6735: fld dword ptr [esp + 0xac]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xacu))));
  // 0x5b673c: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b673e: fstp dword ptr [esp + 0xac]
  W32((uint32_t)(esp+0xacu), rt_u32f((float)y3)); (void)0;
  // 0x5b6745: fstp st(1)
  y1=y2; (void)0;
  // 0x5b6747: fld dword ptr [esp + 0xb0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb0u))));
  // 0x5b674e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b6750: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y2)); (void)0;
  // 0x5b6757: fld dword ptr [esp + 0xb4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb4u))));
  // 0x5b675e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b6760: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y2)); (void)0;
  // 0x5b6767: fld dword ptr [esp + 0xb8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x5b676e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b6770: fstp dword ptr [esp + 0xb8]
  W32((uint32_t)(esp+0xb8u), rt_u32f((float)y2)); (void)0;
  // 0x5b6777: fld dword ptr [esp + 0xbc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xbcu))));
  // 0x5b677e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b6780: fstp dword ptr [esp + 0xbc]
  W32((uint32_t)(esp+0xbcu), rt_u32f((float)y2)); (void)0;
  // 0x5b6787: fstp st(0)
  y1=y1; (void)0;
  // 0x5b6789: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b678a: lea ecx, [esp + 0x94]
  ecx=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x5b6791: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b6792: call 0x678090
  esp-=4; W32(esp,0x5b6797u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6797: lea edx, [esi + 0xc]
  edx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x5b679a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b679b: lea eax, [esp + 0x9c]
  eax=(uint32_t)((uint32_t)(esp+0x9cu));
  // 0x5b67a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b67a3: lea ecx, [esp + 0xa0]
  ecx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5b67aa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b67ab: call 0x678090
  esp-=4; W32(esp,0x5b67b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b67b0: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b67b3: lea edx, [esp + 0x250]
  edx=(uint32_t)((uint32_t)(esp+0x250u));
  // 0x5b67ba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b67bb: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x5b67c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b67c3: lea ecx, [esp + 0x398]
  ecx=(uint32_t)((uint32_t)(esp+0x398u));
  // 0x5b67ca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b67cb: call 0x62af9c
  esp-=4; W32(esp,0x5b67d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b67d0: lea edx, [esp + 0x290]
  edx=(uint32_t)((uint32_t)(esp+0x290u));
  // 0x5b67d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b67d8: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x5b67df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b67e0: lea ecx, [esp + 0x318]
  ecx=(uint32_t)((uint32_t)(esp+0x318u));
  // 0x5b67e7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b67e8: call 0x62af9c
  esp-=4; W32(esp,0x5b67edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b67ed: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b67f0: movsx eax, word ptr [edx + 0x38]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0x38u)));
  // 0x5b67f4: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b67f8: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b67fa: je 0x5b6801
  if ((fa==fb)) goto L_005b6801;
  // 0x5b67fc: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b67fd: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b67ff: jne 0x5b683d
  if ((fa!=fb)) goto L_005b683d;
L_005b6801:;
  // 0x5b6801: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5b6803: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b6809: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b680b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b680e: jne 0x5b6826
  if ((fr!=0)) goto L_005b6826;
  // 0x5b6810: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b6812: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b6814: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b6815: lea ecx, [esi + 0x3c]
  ecx=(uint32_t)((uint32_t)(esi+0x3cu));
  // 0x5b6818: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b6819: call 0x5a03d0
  esp-=4; W32(esp,0x5b681eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b681e: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5b6821: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b6824: jmp 0x5b682d
  goto L_005b682d;
L_005b6826:;
  // 0x5b6826: mov dword ptr [esi + 0x28], 0
  W32((uint32_t)(esi+0x28u),0x0u);
L_005b682d:;
  // 0x5b682d: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5b6830: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b6836: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b6838: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b683b: jp 0x5b6844
  if (pf) goto L_005b6844;
L_005b683d:;
  // 0x5b683d: mov dword ptr [esi + 0x28], 0
  W32((uint32_t)(esi+0x28u),0x0u);
L_005b6844:;
  // 0x5b6844: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x5b6847: call 0x662c40
  esp-=4; W32(esp,0x5b684cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b684c: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x5b684f: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x5b6853: call 0x662c40
  esp-=4; W32(esp,0x5b6858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6858: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x5b685b: mov dword ptr [esp + 0x74], eax
  W32((uint32_t)(esp+0x74u),eax);
  // 0x5b685f: call 0x662c40
  esp-=4; W32(esp,0x5b6864u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6864: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x5b6867: mov dword ptr [esp + 0x78], eax
  W32((uint32_t)(esp+0x78u),eax);
  // 0x5b686b: call 0x662c40
  esp-=4; W32(esp,0x5b6870u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6870: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x5b6874: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005b6876:;
  // 0x5b6876: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5b6878: lea edx, [esp + edi + 0x17c]
  edx=(uint32_t)((uint32_t)(esp+edi+0x17cu));
  // 0x5b687f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b6880: lea eax, [esp + 0x318]
  eax=(uint32_t)((uint32_t)(esp+0x318u));
  // 0x5b6887: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b6888: lea ecx, [esp + 0x39c]
  ecx=(uint32_t)((uint32_t)(esp+0x39cu));
  // 0x5b688f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b6890: lea edx, [esp + 0x210]
  edx=(uint32_t)((uint32_t)(esp+0x210u));
  // 0x5b6897: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b6898: lea eax, [esp + edi + 0xd4]
  eax=(uint32_t)((uint32_t)(esp+edi+0xd4u));
  // 0x5b689f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b68a0: call 0x59ef90
  esp-=4; W32(esp,0x5b68a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b68a5: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b68a8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b68ab: cmp edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b68ae: jl 0x5b6876
  if (((int32_t)fa<(int32_t)fb)) goto L_005b6876;
  // 0x5b68b0: movzx ecx, byte ptr [esi + 0xa]
  ecx=(uint32_t)(R8((uint32_t)(esi+0xau)));
  // 0x5b68b4: movzx edx, byte ptr [esi + 9]
  edx=(uint32_t)(R8((uint32_t)(esi+0x9u)));
  // 0x5b68b8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b68b9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b68ba: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b68be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b68bf: call 0x5a0470
  esp-=4; W32(esp,0x5b68c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b68c4: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b68c6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b68cb: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5b68cd: mov eax, 0x902a4000
  eax=(uint32_t)(0x902a4000u);
  // 0x5b68d2: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5b68d5: mov eax, 0x24242421
  eax=(uint32_t)(0x24242421u);
  // 0x5b68da: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5b68dd: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5b68e2: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5b68e5: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b68e7: mov edx, dword ptr [esp + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5b68eb: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b68ee: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b68f0: mov edx, dword ptr [esp + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5b68f7: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b68fa: mov edx, dword ptr [esp + 0x84]
  edx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x5b6901: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b6905: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6908: mov edx, dword ptr [esp + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x5b690f: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6912: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6914: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5b691b: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b691e: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6920: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5b6927: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b692a: mov edx, dword ptr [esp + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5b6931: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6934: mov edx, dword ptr [esp + 0xd8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x5b693b: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b693e: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6940: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b6943: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6946: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b6948: jne 0x5b69ce
  if ((fr!=0)) goto L_005b69ce;
  // 0x5b694e: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5b6955: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6957: mov edx, dword ptr [esp + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5b695e: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6961: mov edx, dword ptr [esp + 0xd8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x5b6968: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b696b: mov edx, dword ptr [esp + 0xdc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x5b6972: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6975: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6977: mov edx, dword ptr [esp + 0xe0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5b697e: add eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6981: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6983: mov edx, dword ptr [esp + 0xe4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5b698a: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b698d: mov edx, dword ptr [esp + 0xe8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x5b6994: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6997: mov edx, dword ptr [esp + 0xec]
  edx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x5b699e: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b69a1: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b69a3: mov edx, dword ptr [esp + 0xf0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xf0u)));
  // 0x5b69aa: add eax, 0x90
  { uint32_t a=eax, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b69af: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b69b1: mov edx, dword ptr [esp + 0xf4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xf4u)));
  // 0x5b69b8: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b69bb: mov edx, dword ptr [esp + 0xf8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xf8u)));
  // 0x5b69c2: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b69c5: mov edx, dword ptr [esp + 0xfc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xfcu)));
  // 0x5b69cc: jmp 0x5b6a40
  goto L_005b6a40;
L_005b69ce:;
  // 0x5b69ce: mov edx, dword ptr [esp + 0x104]
  edx=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x5b69d5: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b69d7: mov edx, dword ptr [esp + 0x108]
  edx=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x5b69de: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b69e1: mov edx, dword ptr [esp + 0x10c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x5b69e8: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b69eb: mov edx, dword ptr [esp + 0x110]
  edx=(uint32_t)(R32((uint32_t)(esp+0x110u)));
  // 0x5b69f2: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b69f5: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b69f7: mov edx, dword ptr [esp + 0xe0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5b69fe: add eax, 0x70
  { uint32_t a=eax, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6a01: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6a03: mov edx, dword ptr [esp + 0xe4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5b6a0a: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6a0d: mov edx, dword ptr [esp + 0xe8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x5b6a14: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6a17: mov edx, dword ptr [esp + 0xec]
  edx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x5b6a1e: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6a21: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6a23: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5b6a27: add eax, 0x90
  { uint32_t a=eax, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6a2c: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6a2e: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5b6a32: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6a35: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5b6a39: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6a3c: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
L_005b6a40:;
  // 0x5b6a40: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6a43: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x5b6a4a: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x5b6a51: mov dword ptr [esp + 0x104], eax
  W32((uint32_t)(esp+0x104u),eax);
  // 0x5b6a58: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5b6a5f: mov dword ptr [esp + 0x10c], eax
  W32((uint32_t)(esp+0x10cu),eax);
  // 0x5b6a66: mov eax, dword ptr [esp + 0xe0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5b6a6d: mov dword ptr [esp + 0x108], edx
  W32((uint32_t)(esp+0x108u),edx);
  // 0x5b6a74: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5b6a7b: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x5b6a7f: mov eax, dword ptr [esp + 0xe8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x5b6a86: mov dword ptr [esp + 0x110], edx
  W32((uint32_t)(esp+0x110u),edx);
  // 0x5b6a8d: mov edx, dword ptr [esp + 0xe4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5b6a94: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x5b6a98: movsx eax, byte ptr [esi + 0xb]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xbu)));
  // 0x5b6a9c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b6a9f: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x5b6aa3: mov edx, dword ptr [esp + 0xec]
  edx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x5b6aaa: mov dword ptr [esp + 0x6c], edx
  W32((uint32_t)(esp+0x6cu),edx);
  // 0x5b6aae: ja 0x5b6cc9
  if ((fa>fb)) goto L_005b6cc9;
  // 0x5b6ab4: jmp dword ptr [eax*4 + 0x5b6d08]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5b6d08u)); switch (t) { case 0x5b6abbu: goto L_005b6abb; case 0x5b6b3fu: goto L_005b6b3f; case 0x5b6bc3u: goto L_005b6bc3; case 0x5b6c47u: goto L_005b6c47; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b6abb:;
  // 0x5b6abb: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6abd: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b6ac1: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6ac4: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6ac6: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b6aca: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6acd: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b6ad1: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6ad4: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b6ad8: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6adb: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6add: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b6ae1: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6ae4: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6ae6: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b6aea: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6aed: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b6af1: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6af4: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b6af8: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6afb: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6afd: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b6b01: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6b04: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6b06: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b6b0a: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6b0d: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b6b11: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6b14: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b6b18: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6b1b: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6b1d: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b6b21: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6b26: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6b28: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b6b2c: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6b2f: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b6b33: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6b36: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5b6b3a: jmp 0x5b6cc6
  goto L_005b6cc6;
L_005b6b3f:;
  // 0x5b6b3f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6b41: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b6b45: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6b48: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6b4a: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b6b4e: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6b51: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b6b55: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6b58: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b6b5c: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6b5f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6b61: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b6b65: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6b68: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6b6a: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b6b6e: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6b71: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b6b75: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6b78: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b6b7c: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6b7f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6b81: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b6b85: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6b88: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6b8a: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b6b8e: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6b91: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b6b95: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6b98: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5b6b9c: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6b9f: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6ba1: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b6ba5: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6baa: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6bac: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b6bb0: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6bb3: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b6bb7: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6bba: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b6bbe: jmp 0x5b6cc6
  goto L_005b6cc6;
L_005b6bc3:;
  // 0x5b6bc3: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6bc5: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b6bc9: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6bcc: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6bce: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b6bd2: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6bd5: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b6bd9: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6bdc: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5b6be0: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6be3: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6be5: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b6be9: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6bec: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6bee: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b6bf2: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6bf5: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b6bf9: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6bfc: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b6c00: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6c03: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6c05: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b6c09: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6c0c: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6c0e: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b6c12: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6c15: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b6c19: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6c1c: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b6c20: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6c23: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6c25: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b6c29: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6c2e: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6c30: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b6c34: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6c37: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b6c3b: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6c3e: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b6c42: jmp 0x5b6cc6
  goto L_005b6cc6;
L_005b6c47:;
  // 0x5b6c47: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6c49: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b6c4d: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6c50: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6c52: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b6c56: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6c59: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b6c5d: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6c60: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b6c64: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6c67: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6c69: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b6c6d: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6c70: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6c72: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b6c76: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6c79: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b6c7d: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6c80: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5b6c84: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6c87: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6c89: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b6c8d: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6c90: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6c92: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b6c96: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6c99: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b6c9d: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6ca0: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b6ca4: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b6ca7: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6ca9: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b6cad: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6cb2: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5b6cb4: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b6cb8: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5b6cbb: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b6cbf: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5b6cc2: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
L_005b6cc6:;
  // 0x5b6cc6: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
L_005b6cc9:;
  // 0x5b6cc9: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b6ccb: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b6cce: add edi, 0xa0
  { uint32_t a=edi, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b6cd4: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
  // 0x5b6cd6: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x5b6cd9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b6cda: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b6cdc: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5b6ce0: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b6ce2: jb 0x5b64c1
  if ((fa<fb)) goto L_005b64c1;
L_005b6ce8:;
  // 0x5b6ce8: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b6cec: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b6ced: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b6cf0: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b6cf4: jl 0x5b6453
  if (((int32_t)fa<(int32_t)fb)) goto L_005b6453;
  // 0x5b6cfa: inc word ptr [esi + 0x38]
  { uint32_t r=(R16((uint32_t)(esi+0x38u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x38u),r); }
L_005b6cfe:;
  // 0x5b6cfe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b6cff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b6d00: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b6d01: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b6d03: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b6d04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b6d20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b6d20: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b6d23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b6d24: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b6d25: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b6d29: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x5b6d2d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6d30: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5b6d35: je 0x5b6dcc
  if ((fa==fb)) goto L_005b6dcc;
  // 0x5b6d3b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b6d3c: je 0x5b6d4c
  if (zf) goto L_005b6d4c;
  // 0x5b6d3e: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5b6d44: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b6d45: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b6d47: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b6d48: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b6d4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b6d4c:;
  // 0x5b6d4c: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5b6d4f: fcomp dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b6d52: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b6d54: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b6d57: jne 0x5b6d5d
  if ((fr!=0)) goto L_005b6d5d;
  // 0x5b6d59: mov byte ptr [esi + 8], 2
  W8((uint32_t)(esi+0x8u),0x2u);
L_005b6d5d:;
  // 0x5b6d5d: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5b6d61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b6d62: call 0x59e4c0
  esp-=4; W32(esp,0x5b6d67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6d67: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b6d68: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5b6d6b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b6d6c: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5b6d70: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b6d71: call 0x59f0f0
  esp-=4; W32(esp,0x5b6d76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6d76: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b6d79: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b6d7b: jne 0x5b6e16
  if ((fr!=0)) goto L_005b6e16;
  // 0x5b6d81: mov al, byte ptr [esi + 0x3a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3au)))&0xffu);
  // 0x5b6d84: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b6d86: jne 0x5b6daa
  if ((fr!=0)) goto L_005b6daa;
  // 0x5b6d88: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b6d8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b6d8d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b6d8e: call 0x5b5950
  esp-=4; W32(esp,0x5b6d93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6d93: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5b6d96: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5b6d9c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b6d9f: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5b6da1: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b6da4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b6da5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b6da6: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b6da9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b6daa:;
  // 0x5b6daa: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b6dae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b6daf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b6db0: call 0x5b6240
  esp-=4; W32(esp,0x5b6db5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b6240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6db5: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5b6db8: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5b6dbe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b6dc1: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5b6dc3: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b6dc6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b6dc7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b6dc8: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b6dcb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b6dcc:;
  // 0x5b6dcc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b6dcd: mov edi, dword ptr [esp + 0x54]
  edi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b6dd1: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5b6dd3: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5b6dd5: call 0x5b58c0
  esp-=4; W32(esp,0x5b6ddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b58c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6dda: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5b6dde: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b6ddf: call 0x59e4c0
  esp-=4; W32(esp,0x5b6de4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6de4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b6de5: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5b6de8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b6de9: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5b6ded: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b6dee: call 0x59f0f0
  esp-=4; W32(esp,0x5b6df3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059f0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6df3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b6df6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b6df8: jne 0x5b6e12
  if ((fr!=0)) goto L_005b6e12;
  // 0x5b6dfa: mov al, byte ptr [esi + 0x3a]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x3au)))&0xffu);
  // 0x5b6dfd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b6dff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b6e00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b6e01: jne 0x5b6e0a
  if ((fr!=0)) goto L_005b6e0a;
  // 0x5b6e03: call 0x5b5950
  esp-=4; W32(esp,0x5b6e08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b6e08: jmp 0x5b6e0f
  goto L_005b6e0f;
L_005b6e0a:;
  // 0x5b6e0a: call 0x5b6240
  esp-=4; W32(esp,0x5b6e0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b6240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005b6e0f:;
  // 0x5b6e0f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b6e12:;
  // 0x5b6e12: mov byte ptr [esi + 8], bl
  W8((uint32_t)(esi+0x8u),(ebx&0xffu));
  // 0x5b6e15: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005b6e16:;
  // 0x5b6e16: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5b6e19: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5b6e1b: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5b6e21: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b6e24: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b6e25: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b6e26: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b6e29: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b6e70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b6e70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b6e71: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b6e72: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5b6e74: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b6e76: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5b6e78: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b6e7a: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b6e7d: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b6e80: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5b6e83: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b6e86: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5b6e89: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5b6e8c: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b6e8f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6e92: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5b6e94: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b6e96: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5b6e98: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b6e9a: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b6e9d: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b6ea0: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5b6ea3: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b6ea6: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5b6ea9: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5b6eac: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b6eaf: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6eb2: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5b6eb4: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b6eb6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5b6eb8: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b6eba: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b6ebd: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b6ec0: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5b6ec3: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b6ec6: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5b6ec9: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5b6ecc: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x5b6ecf: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b6ed2: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b6ed5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b6ed7: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b6eda: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b6edd: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b6ee0: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b6ee3: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5b6ee6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b6ee7: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5b6eea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b6eeb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b7070(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b7070: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7073: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b7074: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b7078: mov eax, dword ptr [esi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x5b707b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b707d: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x5b7085: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5b708d: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5b7095: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5b709d: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x5b70a5: jbe 0x5b71ca
  if ((fr==0)) goto L_005b71ca;
  // 0x5b70ab: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b70ac: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b70b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b70b1: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b70b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b70b6: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b70ba: add esi, 0x50
  { uint32_t a=esi, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b70bd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005b70c0:;
  // 0x5b70c0: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5b70c4: lea eax, [esi - 4]
  eax=(uint32_t)((uint32_t)(esi+0xfffffffcu));
  // 0x5b70c7: fld dword ptr [0x697328]
  y2=((double)rt_f32(R32((uint32_t)(0x697328u))));
  // 0x5b70cd: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b70cf: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b70d3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b70d5: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x5b70d7: mov dword ptr [ecx + 4], ebp
  W32((uint32_t)(ecx+0x4u),ebp);
  // 0x5b70da: mov dword ptr [ecx + 8], edi
  W32((uint32_t)(ecx+0x8u),edi);
  // 0x5b70dd: fstp dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y2)); (void)0;
  // 0x5b70e0: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5b70e3: lea edx, [esi + 0xc]
  edx=(uint32_t)((uint32_t)(esi+0xcu));
  // 0x5b70e6: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x5b70ec: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x5b70ee: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x5b70f1: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x5b70f4: fsubr dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=v-y1; }
  // 0x5b70f6: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5b70f9: mov dword ptr [esi + 0x10], 0xc0400000
  W32((uint32_t)(esi+0x10u),0xc0400000u);
  // 0x5b7100: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5b7102: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5b7105: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x5b710b: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5b710e: call 0x60b3b0
  esp-=4; W32(esp,0x5b7113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7113: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b7115: mov eax, 0x80000003
  eax=(uint32_t)(0x80000003u);
  // 0x5b711a: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b711c: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b711e: sar edx, 0x1d
  { uint32_t n=0x1du, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b7121: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b7123: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b7126: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7128: sub edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b712b: je 0x5b7136
  if ((fa==fb)) goto L_005b7136;
  // 0x5b712d: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b712e: jne 0x5b713e
  if (!zf) goto L_005b713e;
  // 0x5b7130: mov byte ptr [esi - 7], 6
  W8((uint32_t)(esi+0xfffffff9u),0x6u);
  // 0x5b7134: jmp 0x5b713a
  goto L_005b713a;
L_005b7136:;
  // 0x5b7136: mov byte ptr [esi - 7], 5
  W8((uint32_t)(esi+0xfffffff9u),0x5u);
L_005b713a:;
  // 0x5b713a: mov byte ptr [esi - 6], 0
  W8((uint32_t)(esi+0xfffffffau),0x0u);
L_005b713e:;
  // 0x5b713e: call 0x60b3b0
  esp-=4; W32(esp,0x5b7143u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7143: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b7145: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5b714a: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b714c: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b714e: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b7151: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5b7153: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b7156: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7158: mov byte ptr [esi - 5], dl
  W8((uint32_t)(esi+0xfffffffbu),(edx&0xffu));
  // 0x5b715b: mov edx, dword ptr [0x714f30]
  edx=(uint32_t)(R32((uint32_t)(0x714f30u)));
  // 0x5b7161: fld dword ptr [0x714f34]
  y1=((double)rt_f32(R32((uint32_t)(0x714f34u))));
  // 0x5b7167: mov eax, dword ptr [0x714f2c]
  eax=(uint32_t)(R32((uint32_t)(0x714f2cu)));
  // 0x5b716c: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b7172: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7173: lea ecx, [esi + 0x2c]
  ecx=(uint32_t)((uint32_t)(esi+0x2cu));
  // 0x5b7176: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b7179: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b717a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b717b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b717c: call 0x5a03a0
  esp-=4; W32(esp,0x5b7181u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7181: fld dword ptr [0x714f40]
  y1=((double)rt_f32(R32((uint32_t)(0x714f40u))));
  // 0x5b7187: mov edx, dword ptr [0x714f3c]
  edx=(uint32_t)(R32((uint32_t)(0x714f3cu)));
  // 0x5b718d: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b7193: mov eax, dword ptr [0x714f38]
  eax=(uint32_t)(R32((uint32_t)(0x714f38u)));
  // 0x5b7198: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b719b: lea ecx, [esi + 0x1c]
  ecx=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x5b719e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b71a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b71a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b71a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b71a4: call 0x5a03a0
  esp-=4; W32(esp,0x5b71a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b71a9: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b71ad: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b71b1: mov ecx, dword ptr [edx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x5b71b4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b71b7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b71b8: add esi, 0x4c
  { uint32_t a=esi, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b71bb: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b71bd: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5b71c1: jb 0x5b70c0
  if ((fa<fb)) goto L_005b70c0;
  // 0x5b71c7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b71c8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b71c9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005b71ca:;
  // 0x5b71ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b71cb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b71ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b7200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b7200: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7203: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b7204: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b7205: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b7207: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b7208: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5b720a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b720c: call 0x5f65d0
  esp-=4; W32(esp,0x5b7211u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b7211: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7214: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b7216: mov dword ptr [esp + 8], 0x8001
  W32((uint32_t)(esp+0x8u),0x8001u);
  // 0x5b721e: mov dword ptr [esp + 0xc], 0x40000000
  W32((uint32_t)(esp+0xcu),0x40000000u);
  // 0x5b7226: mov dword ptr [esp + 0x10], 0xeeee
  W32((uint32_t)(esp+0x10u),0xeeeeu);
  // 0x5b722e: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x5b7232: mov dword ptr [esp + 0x18], 0xff001fff
  W32((uint32_t)(esp+0x18u),0xff001fffu);
  // 0x5b723a: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x5b7242: mov dword ptr [esp + 0x20], 8
  W32((uint32_t)(esp+0x20u),0x8u);
  // 0x5b724a: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x5b724e: mov dword ptr [esp + 0x28], 0x44
  W32((uint32_t)(esp+0x28u),0x44u);
  // 0x5b7256: mov dword ptr [esp + 0x2c], 0x80
  W32((uint32_t)(esp+0x2cu),0x80u);
  // 0x5b725e: mov dword ptr [esp + 0x30], 0x42
  W32((uint32_t)(esp+0x30u),0x42u);
  // 0x5b7266: mov dword ptr [esp + 0x34], edi
  W32((uint32_t)(esp+0x34u),edi);
  // 0x5b726a: call 0x445a50
  esp-=4; W32(esp,0x5b726fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00445a50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b726f: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b7271: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5b7272: or eax, 0xa000000
  { uint32_t r=eax|0xa000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b7277: or edx, 1
  { uint32_t r=edx|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b727a: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5b727e: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5b7282: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x5b7286: mov dword ptr [esp + 0x40], 0x4e
  W32((uint32_t)(esp+0x40u),0x4eu);
  // 0x5b728e: mov dword ptr [esp + 0x44], edi
  W32((uint32_t)(esp+0x44u),edi);
  // 0x5b7292: mov dword ptr [esp + 0x48], 0x180140
  W32((uint32_t)(esp+0x48u),0x180140u);
  // 0x5b729a: mov dword ptr [esp + 0x4c], 0x10
  W32((uint32_t)(esp+0x4cu),0x10u);
  // 0x5b72a2: mov dword ptr [esp + 0x50], 0x14
  W32((uint32_t)(esp+0x50u),0x14u);
  // 0x5b72aa: mov dword ptr [esp + 0x54], edi
  W32((uint32_t)(esp+0x54u),edi);
  // 0x5b72ae: call 0x5b6e70
  esp-=4; W32(esp,0x5b72b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b6e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b72b3: add dword ptr [esi], 0x50
  { uint32_t a=R32((uint32_t)(esi)), b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi),r); }
  // 0x5b72b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b72b7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b72bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b72bd: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b72c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b72f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b72f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b72f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b72f3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b72f6: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b72f9: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5b72fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b72fd: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5b7301: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7302: call 0x62bb56
  esp-=4; W32(esp,0x5b7307u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b7307: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5b730a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b730d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b730e: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5b7312: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7313: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7314: call 0x62af9c
  esp-=4; W32(esp,0x5b7319u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b7319: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b731b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b731c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b7320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b7320: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7323: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b7324: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b7325: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b7326: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b7327: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b7329: call 0x5f65b0
  esp-=4; W32(esp,0x5b732eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b732e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b7330: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x5b7332: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b7335: mov edx, 0x8001
  edx=(uint32_t)(0x8001u);
  // 0x5b733a: mov dword ptr [ebp], edx
  W32((uint32_t)(ebp),edx);
  // 0x5b733d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5b733f: mov esi, 0x10000000
  esi=(uint32_t)(0x10000000u);
  // 0x5b7344: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
  // 0x5b7347: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b7349: mov edi, 0xe
  edi=(uint32_t)(0xeu);
  // 0x5b734e: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
  // 0x5b7351: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
  // 0x5b7354: mov ecx, 0x180160
  ecx=(uint32_t)(0x180160u);
  // 0x5b7359: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x5b735b: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5b7360: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b7363: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7366: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x5b736b: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x5b736e: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5b7370: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5b7373: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b7375: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b7376: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b7377: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b737a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b737b: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x5b737f: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5b7381: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b7386: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b7387: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b738a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b7570(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b7570: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b7572: mov byte ptr [eax + 0x14], dl
  W8((uint32_t)(eax+0x14u),(edx&0xffu));
  // 0x5b7575: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5b7578: fld dword ptr [0x714f28]
  y1=((double)rt_f32(R32((uint32_t)(0x714f28u))));
  // 0x5b757e: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b7584: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b7585: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b7586: mov dword ptr [eax + 0x18], 0x96
  W32((uint32_t)(eax+0x18u),0x96u);
  // 0x5b758d: fstp dword ptr [eax + 0x10]
  W32((uint32_t)(eax+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b7590: lea esi, [ecx + 0x10]
  esi=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x5b7593: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b7595: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b7596: lea edi, [eax + 0x1c]
  edi=(uint32_t)((uint32_t)(eax+0x1cu));
  // 0x5b7599: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x5b759b: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5b759e: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x5b75a1: mov ebx, dword ptr [esi + 8]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5b75a4: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x5b75a7: mov esi, dword ptr [esi + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5b75aa: mov dword ptr [edi + 0xc], esi
  W32((uint32_t)(edi+0xcu),esi);
  // 0x5b75ad: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b75b0: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5b75b2: lea esi, [eax + 0x2c]
  esi=(uint32_t)((uint32_t)(eax+0x2cu));
  // 0x5b75b5: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b75b7: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5b75ba: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b75bd: mov edi, dword ptr [ecx + 8]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5b75c0: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b75c3: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5b75c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b75c7: mov byte ptr [0xbcb408], dl
  W8((uint32_t)(0xbcb408u),(edx&0xffu));
  // 0x5b75cd: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5b75d0: mov word ptr [eax + 0x3c], dx
  W16((uint32_t)(eax+0x3cu),(edx&0xffffu));
  // 0x5b75d4: call 0x5b7070
  esp-=4; W32(esp,0x5b75d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b7070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b75d9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b75dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b75dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b75de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b75df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b75e0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b75e0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b75e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b75e4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b75e5: mov ebp, dword ptr [esp + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b75e9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b75eb: call 0x60d8e0
  esp-=4; W32(esp,0x5b75f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b75f0: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5b75f4: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5b75f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b75f9: call 0x471800
  esp-=4; W32(esp,0x5b75feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b75fe: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x5b7601: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x5b7605: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7608: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5b760c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b760d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5b7611: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5b7615: fld dword ptr [ebp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x24u))));
  // 0x5b7618: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7619: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x5b761d: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x5b7621: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5b7625: fld dword ptr [ebp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x28u))));
  // 0x5b7628: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x5b762c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5b7630: call 0x62a5f0
  esp-=4; W32(esp,0x5b7635u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7635: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b7639: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x5b763d: fmul dword ptr [0x697340]
  { double v=(double)rt_f32(R32((uint32_t)(0x697340u))); y1=y1*v; }
  // 0x5b7643: fld dword ptr [0x697344]
  y2=((double)rt_f32(R32((uint32_t)(0x697344u))));
  // 0x5b7649: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x5b764d: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x5b764f: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b7653: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b7657: fld dword ptr [0x697344]
  y1=((double)rt_f32(R32((uint32_t)(0x697344u))));
  // 0x5b765d: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x5b7661: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b7665: fmul dword ptr [0x69733c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69733cu))); y2=y2*v; }
  // 0x5b766b: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x5b766d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b7671: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b7675: fld dword ptr [0x69733c]
  y1=((double)rt_f32(R32((uint32_t)(0x69733cu))));
  // 0x5b767b: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x5b767f: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5b7683: fld dword ptr [0x697340]
  y2=((double)rt_f32(R32((uint32_t)(0x697340u))));
  // 0x5b7689: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x5b768d: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b7691: movsx eax, word ptr [ebp + 0x3c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ebp+0x3cu)));
  // 0x5b7695: and eax, 0x80000001
  { uint32_t r=eax&0x80000001u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b769a: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x5b769c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b76a0: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b76a4: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b76a8: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5b76ac: fmul dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); y1=y1*v; }
  // 0x5b76b2: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5b76b6: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b76ba: fmul dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); y1=y1*v; }
  // 0x5b76c0: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5b76c4: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b76c8: fmul dword ptr [0x6900cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900ccu))); y1=y1*v; }
  // 0x5b76ce: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b76d2: jns 0x5b76d9
  if ((!((fr>>31)&1u))) goto L_005b76d9;
  // 0x5b76d4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b76d5: or eax, 0xfffffffe
  { uint32_t r=eax|0xfffffffeu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b76d8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005b76d9:;
  // 0x5b76d9: je 0x5b78ad
  if (zf) goto L_005b78ad;
  // 0x5b76df: cmp dword ptr [ebp + 0x18], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b76e2: mov dword ptr [esp + 0x3c], ebx
  W32((uint32_t)(esp+0x3cu),ebx);
  // 0x5b76e6: jbe 0x5b78ad
  if ((fa<=fb)) goto L_005b78ad;
  // 0x5b76ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b76ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b76ee: lea esi, [ebp + 0x50]
  esi=(uint32_t)((uint32_t)(ebp+0x50u));
L_005b76f1:;
  // 0x5b76f1: fld dword ptr [esi - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff0u))));
  // 0x5b76f4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b76fa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b76fc: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b76ff: jne 0x5b7723
  if ((fr!=0)) goto L_005b7723;
  // 0x5b7701: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5b7704: fadd dword ptr [esi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))); y1=y1+v; }
  // 0x5b7707: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5b770a: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5b770d: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5b770f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5b7711: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5b7714: fadd dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1+v; }
  // 0x5b7717: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5b771a: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5b771d: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5b7720: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
L_005b7723:;
  // 0x5b7723: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b7727: fadd dword ptr [esi - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff0u))); y1=y1+v; }
  // 0x5b772a: fst dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y1));
  // 0x5b772d: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b7733: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b7735: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b7738: jne 0x5b7894
  if ((fr!=0)) goto L_005b7894;
  // 0x5b773e: mov dword ptr [esi - 0x10], 0
  W32((uint32_t)(esi+0xfffffff0u),0x0u);
  // 0x5b7745: mov edx, dword ptr [0x69732c]
  edx=(uint32_t)(R32((uint32_t)(0x69732cu)));
  // 0x5b774b: lea edi, [esi - 4]
  edi=(uint32_t)((uint32_t)(esi+0xfffffffcu));
  // 0x5b774e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5b7750: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b7752: mov eax, dword ptr [0x697330]
  eax=(uint32_t)(R32((uint32_t)(0x697330u)));
  // 0x5b7757: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5b775a: mov edx, dword ptr [0x697334]
  edx=(uint32_t)(R32((uint32_t)(0x697334u)));
  // 0x5b7760: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b7763: mov eax, dword ptr [0x697338]
  eax=(uint32_t)(R32((uint32_t)(0x697338u)));
  // 0x5b7768: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5b776b: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5b776e: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x5b7774: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5b7777: call 0x60b3b0
  esp-=4; W32(esp,0x5b777cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b777c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b777e: mov eax, 0xf000001
  eax=(uint32_t)(0xf000001u);
  // 0x5b7783: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b7785: mov al, byte ptr [0xbcb409]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcb409u)))&0xffu);
  // 0x5b778a: sar edx, 0x16
  { uint32_t n=0x16u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b778d: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5b778f: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b7792: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7794: add al, dl
  { uint32_t a=(eax&0xffu), b=(edx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5b7796: cmp al, 0x32
  { uint32_t a=(eax&0xffu), b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b7798: mov byte ptr [0xbcb409], al
  W8((uint32_t)(0xbcb409u),(eax&0xffu));
  // 0x5b779d: jle 0x5b77ec
  if (((int8_t)fa<=(int8_t)fb)) goto L_005b77ec;
  // 0x5b779f: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x5b77a4: call 0x60b3b0
  esp-=4; W32(esp,0x5b77a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b77a9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5b77aa: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b77ac: sar eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b77ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b77b0: je 0x5b781e
  if ((fr==0)) goto L_005b781e;
  // 0x5b77b2: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b77b6: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b77bc: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5b77c0: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b77c4: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b77ca: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5b77ce: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b77d2: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b77d8: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5b77dc: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b77e0: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b77e6: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5b77ea: jmp 0x5b781e
  goto L_005b781e;
L_005b77ec:;
  // 0x5b77ec: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b77ef: je 0x5b781e
  if ((fa==fb)) goto L_005b781e;
  // 0x5b77f1: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b77f4: je 0x5b781e
  if ((fa==fb)) goto L_005b781e;
  // 0x5b77f6: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b77f8: jne 0x5b7843
  if ((fa!=fb)) goto L_005b7843;
  // 0x5b77fa: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b77fe: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5b7800: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5b7802: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b7806: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5b7808: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5b780a: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b780e: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5b7811: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5b7814: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b7818: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5b781b: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
L_005b781e:;
  // 0x5b781e: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b7822: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b7823: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5b7825: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x5b7827: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b782b: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5b782d: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5b782f: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b7833: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5b7836: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5b7839: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b783d: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5b7840: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
L_005b7843:;
  // 0x5b7843: fld dword ptr [0x714f34]
  y1=((double)rt_f32(R32((uint32_t)(0x714f34u))));
  // 0x5b7849: mov edx, dword ptr [0x714f30]
  edx=(uint32_t)(R32((uint32_t)(0x714f30u)));
  // 0x5b784f: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b7855: mov eax, dword ptr [0x714f2c]
  eax=(uint32_t)(R32((uint32_t)(0x714f2cu)));
  // 0x5b785a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b785b: lea ecx, [esi + 0x2c]
  ecx=(uint32_t)((uint32_t)(esi+0x2cu));
  // 0x5b785e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b7861: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7862: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7863: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7864: call 0x5a03a0
  esp-=4; W32(esp,0x5b7869u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7869: fld dword ptr [0x714f40]
  y1=((double)rt_f32(R32((uint32_t)(0x714f40u))));
  // 0x5b786f: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b7875: mov edx, dword ptr [0x714f3c]
  edx=(uint32_t)(R32((uint32_t)(0x714f3cu)));
  // 0x5b787b: mov eax, dword ptr [0x714f38]
  eax=(uint32_t)(R32((uint32_t)(0x714f38u)));
  // 0x5b7880: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7883: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b7886: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7887: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7888: lea ecx, [esi + 0x1c]
  ecx=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x5b788b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b788c: call 0x5a03a0
  esp-=4; W32(esp,0x5b7891u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7891: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b7894:;
  // 0x5b7894: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b7898: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x5b789b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b789c: add esi, 0x4c
  { uint32_t a=esi, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b789f: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b78a1: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x5b78a5: jb 0x5b76f1
  if ((fa<fb)) goto L_005b76f1;
  // 0x5b78ab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b78ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005b78ad:;
  // 0x5b78ad: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b78ae: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b78af: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b78b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b78c0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b78c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b78c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b78c3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b78c6: sub esp, 0x2c4
  { uint32_t a=esp, b=0x2c4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b78cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b78cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b78ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b78cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b78d1: mov dword ptr [esp + 0x24], 0x41800000
  W32((uint32_t)(esp+0x24u),0x41800000u);
  // 0x5b78d9: mov dword ptr [esp + 0x28], 0x41800000
  W32((uint32_t)(esp+0x28u),0x41800000u);
  // 0x5b78e1: mov dword ptr [esp + 0x2c], 0x41800000
  W32((uint32_t)(esp+0x2cu),0x41800000u);
  // 0x5b78e9: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x5b78f1: mov dword ptr [esp + 0xf4], 0xbf000000
  W32((uint32_t)(esp+0xf4u),0xbf000000u);
  // 0x5b78fc: mov dword ptr [esp + 0xf8], 0xbf800000
  W32((uint32_t)(esp+0xf8u),0xbf800000u);
  // 0x5b7907: mov dword ptr [esp + 0xfc], 0
  W32((uint32_t)(esp+0xfcu),0x0u);
  // 0x5b7912: mov dword ptr [esp + 0x100], 0x3f800000
  W32((uint32_t)(esp+0x100u),0x3f800000u);
  // 0x5b791d: mov dword ptr [esp + 0x104], 0xbf000000
  W32((uint32_t)(esp+0x104u),0xbf000000u);
  // 0x5b7928: mov dword ptr [esp + 0x108], 0
  W32((uint32_t)(esp+0x108u),0x0u);
  // 0x5b7933: mov dword ptr [esp + 0x10c], 0
  W32((uint32_t)(esp+0x10cu),0x0u);
  // 0x5b793e: mov dword ptr [esp + 0x110], 0x3f800000
  W32((uint32_t)(esp+0x110u),0x3f800000u);
  // 0x5b7949: mov dword ptr [esp + 0x114], 0x3f000000
  W32((uint32_t)(esp+0x114u),0x3f000000u);
  // 0x5b7954: mov dword ptr [esp + 0x118], 0xbf800000
  W32((uint32_t)(esp+0x118u),0xbf800000u);
  // 0x5b795f: mov dword ptr [esp + 0x11c], 0
  W32((uint32_t)(esp+0x11cu),0x0u);
  // 0x5b796a: mov dword ptr [esp + 0x120], 0x3f800000
  W32((uint32_t)(esp+0x120u),0x3f800000u);
  // 0x5b7975: mov dword ptr [esp + 0x124], 0x3f000000
  W32((uint32_t)(esp+0x124u),0x3f000000u);
  // 0x5b7980: mov dword ptr [esp + 0x128], 0
  W32((uint32_t)(esp+0x128u),0x0u);
  // 0x5b798b: mov dword ptr [esp + 0x12c], 0
  W32((uint32_t)(esp+0x12cu),0x0u);
  // 0x5b7996: mov dword ptr [esp + 0x130], 0x3f800000
  W32((uint32_t)(esp+0x130u),0x3f800000u);
  // 0x5b79a1: mov dword ptr [esp + 0xe4], 0
  W32((uint32_t)(esp+0xe4u),0x0u);
  // 0x5b79ac: mov dword ptr [esp + 0xe8], 0
  W32((uint32_t)(esp+0xe8u),0x0u);
  // 0x5b79b7: mov dword ptr [esp + 0xec], 0x3f800000
  W32((uint32_t)(esp+0xecu),0x3f800000u);
  // 0x5b79c2: mov dword ptr [esp + 0xf0], 0
  W32((uint32_t)(esp+0xf0u),0x0u);
  // 0x5b79cd: call 0x5f6580
  esp-=4; W32(esp,0x5b79d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b79d2: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b79d5: mov ecx, dword ptr [ecx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x18u)));
  // 0x5b79d8: lea edx, [ecx + ecx*2]
  edx=(uint32_t)((uint32_t)(ecx+ecx*2u));
  // 0x5b79db: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b79de: add edx, 0xa
  { uint32_t a=edx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b79e1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b79e4: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b79e6: jb 0x5b7fc4
  if ((fa<fb)) goto L_005b7fc4;
  // 0x5b79ec: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b79ee: call 0x5f65b0
  esp-=4; W32(esp,0x5b79f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b79f3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b79f5: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5b79f7: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5b79fb: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5b7a00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7a01: call 0x473600
  esp-=4; W32(esp,0x5b7a06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7a06: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b7a08: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5b7a0c: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x5b7a11: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7a12: call 0x473630
  esp-=4; W32(esp,0x5b7a17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7a17: fld dword ptr [0x697920]
  y1=((double)rt_f32(R32((uint32_t)(0x697920u))));
  // 0x5b7a1d: fsub dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y1=y1-v; }
  // 0x5b7a21: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7a24: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5b7a28: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7a29: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5b7a2d: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5b7a31: fld dword ptr [0x69791c]
  y1=((double)rt_f32(R32((uint32_t)(0x69791cu))));
  // 0x5b7a37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7a38: fsub dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1-v; }
  // 0x5b7a3c: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x5b7a44: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5b7a48: call 0x62a5f0
  esp-=4; W32(esp,0x5b7a4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7a4d: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5b7a52: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5b7a57: lea edi, [esp + 0x50]
  edi=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5b7a5b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5b7a5d: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b7a61: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7a62: lea edx, [esp + 0x254]
  edx=(uint32_t)((uint32_t)(esp+0x254u));
  // 0x5b7a69: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7a6a: call 0x62bb56
  esp-=4; W32(esp,0x5b7a6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7a6f: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5b7a73: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7a74: lea ecx, [esp + 0x254]
  ecx=(uint32_t)((uint32_t)(esp+0x254u));
  // 0x5b7a7b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7a7c: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5b7a80: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7a81: call 0x62af9c
  esp-=4; W32(esp,0x5b7a86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7a86: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5b7a8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7a8b: lea ecx, [esp + 0xe4]
  ecx=(uint32_t)((uint32_t)(esp+0xe4u));
  // 0x5b7a92: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7a93: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5b7a97: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7a98: call 0x62ade0
  esp-=4; W32(esp,0x5b7a9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7a9d: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5b7aa1: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1*v; }
  // 0x5b7aa5: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b7aa8: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b7aac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b7aad: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y2=y2*v; }
  // 0x5b7ab1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5b7ab3: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5b7ab7: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y2=y2*v; }
  // 0x5b7abb: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5b7abd: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5b7ac1: call 0x5b75e0
  esp-=4; W32(esp,0x5b7ac6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b75e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7ac6: lea eax, [esp + 0x194]
  eax=(uint32_t)((uint32_t)(esp+0x194u));
  // 0x5b7acd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7ace: call 0x59e540
  esp-=4; W32(esp,0x5b7ad3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7ad3: lea ecx, [esp + 0x1d8]
  ecx=(uint32_t)((uint32_t)(esp+0x1d8u));
  // 0x5b7ada: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7adb: call 0x59e4c0
  esp-=4; W32(esp,0x5b7ae0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7ae0: lea edx, [esp + 0x18c]
  edx=(uint32_t)((uint32_t)(esp+0x18cu));
  // 0x5b7ae7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7ae8: call 0x471800
  esp-=4; W32(esp,0x5b7aedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7aed: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x5b7af0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7af3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b7af5: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5b7afd: jbe 0x5b7fc0
  if ((fr==0)) goto L_005b7fc0;
  // 0x5b7b03: lea esi, [edi + 0x6c]
  esi=(uint32_t)((uint32_t)(edi+0x6cu));
L_005b7b06:;
  // 0x5b7b06: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5b7b0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7b0b: call 0x59e500
  esp-=4; W32(esp,0x5b7b10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7b10: fld dword ptr [0x714f44]
  y1=((double)rt_f32(R32((uint32_t)(0x714f44u))));
  // 0x5b7b16: fmul dword ptr [0x697918]
  { double v=(double)rt_f32(R32((uint32_t)(0x697918u))); y1=y1*v; }
  // 0x5b7b1c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7b1f: fcom dword ptr [esi - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe4u))); rt_fcom(c, y1, v);  }
  // 0x5b7b22: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b7b24: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b7b27: jne 0x5b7b3f
  if ((fr!=0)) goto L_005b7b3f;
  // 0x5b7b29: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5b7b2c: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2-v; }
  // 0x5b7b2e: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5b7b30: fsub dword ptr [esi - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffe4u))); y2=y2-v; }
  // 0x5b7b33: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x5b7b35: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b7b3b: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5b7b3d: jmp 0x5b7b43
  goto L_005b7b43;
L_005b7b3f:;
  // 0x5b7b3f: fstp st(0)
  y1=y1; (void)0;
  // 0x5b7b41: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
L_005b7b43:;
  // 0x5b7b43: fld dword ptr [0x68f030]
  y2=((double)rt_f32(R32((uint32_t)(0x68f030u))));
  // 0x5b7b49: lea eax, [edi + 0x1c]
  eax=(uint32_t)((uint32_t)(edi+0x1cu));
  // 0x5b7b4c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b7b4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7b4f: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5b7b53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7b54: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5b7b56: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5b7b5a: fld dword ptr [esp + 0x58]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x5b7b5e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7b5f: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b7b61: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y4)); (void)0;
  // 0x5b7b65: fld dword ptr [esp + 0x60]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x5b7b69: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b7b6b: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y4)); (void)0;
  // 0x5b7b6f: fld dword ptr [esp + 0x64]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x5b7b73: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b7b75: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y4)); (void)0;
  // 0x5b7b79: fld dword ptr [esp + 0x68]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x5b7b7d: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5b7b7f: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y4)); (void)0;
  // 0x5b7b83: fstp st(0)
  y3=y3; (void)0;
  // 0x5b7b85: fld dword ptr [esp + 0x6c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x5b7b89: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b7b8b: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y3)); (void)0;
  // 0x5b7b8f: fld dword ptr [esp + 0x70]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x5b7b93: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b7b95: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y3)); (void)0;
  // 0x5b7b99: fld dword ptr [esp + 0x74]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x74u))));
  // 0x5b7b9d: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b7b9f: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y3)); (void)0;
  // 0x5b7ba3: fld dword ptr [esp + 0x78]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x78u))));
  // 0x5b7ba7: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b7ba9: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y3)); (void)0;
  // 0x5b7bad: fstp st(1)
  y1=y2; (void)0;
  // 0x5b7baf: fld dword ptr [esp + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x5b7bb3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b7bb5: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y2)); (void)0;
  // 0x5b7bb9: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x5b7bc0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b7bc2: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y2)); (void)0;
  // 0x5b7bc9: fld dword ptr [esp + 0x84]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x5b7bd0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b7bd2: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y2)); (void)0;
  // 0x5b7bd9: fld dword ptr [esp + 0x88]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x5b7be0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b7be2: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y2)); (void)0;
  // 0x5b7be9: fstp st(0)
  y1=y1; (void)0;
  // 0x5b7beb: call 0x678090
  esp-=4; W32(esp,0x5b7bf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7bf0: lea eax, [esi - 0x20]
  eax=(uint32_t)((uint32_t)(esi+0xffffffe0u));
  // 0x5b7bf3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7bf4: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5b7bf8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7bf9: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5b7bfd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7bfe: call 0x678090
  esp-=4; W32(esp,0x5b7c03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7c03: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7c06: lea eax, [esp + 0x190]
  eax=(uint32_t)((uint32_t)(esp+0x190u));
  // 0x5b7c0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7c0e: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5b7c12: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7c13: lea edx, [esp + 0x298]
  edx=(uint32_t)((uint32_t)(esp+0x298u));
  // 0x5b7c1a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7c1b: call 0x62af9c
  esp-=4; W32(esp,0x5b7c20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7c20: lea eax, [esp + 0x1d0]
  eax=(uint32_t)((uint32_t)(esp+0x1d0u));
  // 0x5b7c27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7c28: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5b7c2c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7c2d: lea edx, [esp + 0x218]
  edx=(uint32_t)((uint32_t)(esp+0x218u));
  // 0x5b7c34: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7c35: call 0x62af9c
  esp-=4; W32(esp,0x5b7c3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7c3a: call 0x457980
  esp-=4; W32(esp,0x5b7c3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00457980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7c3f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b7c41: je 0x5b7c9a
  if ((fr==0)) goto L_005b7c9a;
  // 0x5b7c43: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b7c47: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b7c4d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b7c4f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b7c52: jne 0x5b7c78
  if ((fr!=0)) goto L_005b7c78;
  // 0x5b7c54: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b7c58: fmul qword ptr [0x697910]
  { double v=rt_f64(R64((uint32_t)(0x697910u))); y1=y1*v; }
  // 0x5b7c5e: fadd qword ptr [0x6900d0]
  { double v=rt_f64(R64((uint32_t)(0x6900d0u))); y1=y1+v; }
  // 0x5b7c64: fmul dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); y1=y1*v; }
  // 0x5b7c6a: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x5b7c6e: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x5b7c72: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b7c76: jmp 0x5b7cba
  goto L_005b7cba;
L_005b7c78:;
  // 0x5b7c78: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b7c7c: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b7c80: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b7c84: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5b7c88: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b7c8c: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5b7c90: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5b7c94: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b7c98: jmp 0x5b7cba
  goto L_005b7cba;
L_005b7c9a:;
  // 0x5b7c9a: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b7c9e: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b7ca2: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b7ca6: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5b7caa: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b7cae: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5b7cb2: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5b7cb6: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
L_005b7cba:;
  // 0x5b7cba: fld dword ptr [esi - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffd4u))));
  // 0x5b7cbd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b7cc3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b7cc5: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b7cc8: jne 0x5b7ceb
  if ((fr!=0)) goto L_005b7ceb;
  // 0x5b7cca: mov edx, dword ptr [esi - 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esi+0xffffffd4u)));
  // 0x5b7ccd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b7ccf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7cd0: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5b7cd3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7cd4: call 0x5a03d0
  esp-=4; W32(esp,0x5b7cd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b7cd9: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5b7cdf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7ce2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b7ce4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b7ce7: jp 0x5b7cf1
  if (pf) goto L_005b7cf1;
  // 0x5b7ce9: fstp st(0)
  y1=y1; (void)0;
L_005b7ceb:;
  // 0x5b7ceb: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_005b7cf1:;
  // 0x5b7cf1: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b7cf5: call 0x662c40
  esp-=4; W32(esp,0x5b7cfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b7cfa: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5b7cfe: mov dword ptr [esp + 0xd0], eax
  W32((uint32_t)(esp+0xd0u),eax);
  // 0x5b7d05: call 0x662c40
  esp-=4; W32(esp,0x5b7d0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b7d0a: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5b7d0e: mov dword ptr [esp + 0xd4], eax
  W32((uint32_t)(esp+0xd4u),eax);
  // 0x5b7d15: call 0x662c40
  esp-=4; W32(esp,0x5b7d1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b7d1a: mov dword ptr [esp + 0xd8], eax
  W32((uint32_t)(esp+0xd8u),eax);
  // 0x5b7d21: call 0x662c40
  esp-=4; W32(esp,0x5b7d26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7d26: mov dword ptr [esp + 0xdc], eax
  W32((uint32_t)(esp+0xdcu),eax);
  // 0x5b7d2d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b7d2f: nop 
L_005b7d30:;
  // 0x5b7d30: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x5b7d32: lea ecx, [esp + edi + 0xf4]
  ecx=(uint32_t)((uint32_t)(esp+edi+0xf4u));
  // 0x5b7d39: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7d3a: lea edx, [esp + 0x218]
  edx=(uint32_t)((uint32_t)(esp+0x218u));
  // 0x5b7d41: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7d42: lea eax, [esp + 0x29c]
  eax=(uint32_t)((uint32_t)(esp+0x29cu));
  // 0x5b7d49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7d4a: lea ecx, [esp + 0x180]
  ecx=(uint32_t)((uint32_t)(esp+0x180u));
  // 0x5b7d51: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7d52: lea edx, [esp + edi + 0x144]
  edx=(uint32_t)((uint32_t)(esp+edi+0x144u));
  // 0x5b7d59: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7d5a: call 0x59ef90
  esp-=4; W32(esp,0x5b7d5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7d5f: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b7d62: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7d65: cmp edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b7d68: jl 0x5b7d30
  if (((int32_t)fa<(int32_t)fb)) goto L_005b7d30;
  // 0x5b7d6a: movzx eax, byte ptr [esi - 0x22]
  eax=(uint32_t)(R8((uint32_t)(esi+0xffffffdeu)));
  // 0x5b7d6e: movzx ecx, byte ptr [esi - 0x23]
  ecx=(uint32_t)(R8((uint32_t)(esi+0xffffffddu)));
  // 0x5b7d72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b7d73: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b7d74: lea edx, [esp + 0x98]
  edx=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x5b7d7b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b7d7c: call 0x5a0470
  esp-=4; W32(esp,0x5b7d81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b7d81: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b7d83: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b7d88: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5b7d8a: mov eax, 0x502b4000
  eax=(uint32_t)(0x502b4000u);
  // 0x5b7d8f: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5b7d92: mov eax, 0x42421
  eax=(uint32_t)(0x42421u);
  // 0x5b7d97: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x5b7d9a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b7d9c: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5b7d9f: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b7da1: mov eax, dword ptr [esp + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x5b7da8: mov ecx, dword ptr [esp + 0xe0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5b7daf: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7db2: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5b7db4: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5b7dbb: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b7dbe: mov ecx, dword ptr [esp + 0xe8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x5b7dc5: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5b7dc8: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5b7dcb: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b7dcd: mov eax, dword ptr [esp + 0x13c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x13cu)));
  // 0x5b7dd4: add edx, 0x30
  { uint32_t a=edx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7dd7: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5b7dd9: mov ecx, dword ptr [esp + 0x140]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x140u)));
  // 0x5b7de0: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b7de3: mov eax, dword ptr [esp + 0x144]
  eax=(uint32_t)(R32((uint32_t)(esp+0x144u)));
  // 0x5b7dea: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5b7ded: mov ecx, dword ptr [esp + 0x148]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x148u)));
  // 0x5b7df4: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5b7df7: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b7df9: mov eax, dword ptr [esp + 0x16c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x16cu)));
  // 0x5b7e00: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7e03: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5b7e05: mov ecx, dword ptr [esp + 0x170]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x170u)));
  // 0x5b7e0c: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b7e0f: mov eax, dword ptr [esp + 0x174]
  eax=(uint32_t)(R32((uint32_t)(esp+0x174u)));
  // 0x5b7e16: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5b7e19: mov ecx, dword ptr [esp + 0x178]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x178u)));
  // 0x5b7e20: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5b7e23: movsx eax, byte ptr [esi - 0x21]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xffffffdfu)));
  // 0x5b7e27: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b7e2a: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b7e2d: ja 0x5b7f9d
  if ((fa>fb)) goto L_005b7f9d;
  // 0x5b7e33: jmp dword ptr [eax*4 + 0x5b7fcc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5b7fccu)); switch (t) { case 0x5b7e3au: goto L_005b7e3a; case 0x5b7e94u: goto L_005b7e94; case 0x5b7eeeu: goto L_005b7eee; case 0x5b7f45u: goto L_005b7f45; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b7e3a:;
  // 0x5b7e3a: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b7e3c: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x5b7e43: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7e46: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5b7e48: mov ecx, dword ptr [esp + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x5b7e4f: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b7e52: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x5b7e59: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5b7e5c: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x5b7e63: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5b7e66: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b7e68: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x5b7e6f: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7e72: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5b7e74: mov ecx, dword ptr [esp + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x5b7e7b: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b7e7e: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5b7e85: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5b7e88: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5b7e8f: jmp 0x5b7f9a
  goto L_005b7f9a;
L_005b7e94:;
  // 0x5b7e94: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b7e96: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x5b7e9d: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7ea0: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5b7ea2: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x5b7ea9: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b7eac: mov eax, dword ptr [esp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x5b7eb3: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5b7eb6: mov ecx, dword ptr [esp + 0xbc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x5b7ebd: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5b7ec0: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b7ec2: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x5b7ec9: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7ecc: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5b7ece: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x5b7ed5: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b7ed8: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x5b7edf: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5b7ee2: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x5b7ee9: jmp 0x5b7f9a
  goto L_005b7f9a;
L_005b7eee:;
  // 0x5b7eee: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b7ef0: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x5b7ef7: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7efa: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5b7efc: mov ecx, dword ptr [esp + 0xc4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x5b7f03: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b7f06: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5b7f0d: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5b7f10: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5b7f17: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5b7f1a: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b7f1c: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x5b7f23: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7f26: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5b7f28: mov ecx, dword ptr [esp + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x5b7f2f: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b7f32: mov eax, dword ptr [esp + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x5b7f39: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5b7f3c: mov ecx, dword ptr [esp + 0x9c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x5b7f43: jmp 0x5b7f9a
  goto L_005b7f9a;
L_005b7f45:;
  // 0x5b7f45: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b7f47: mov eax, dword ptr [esp + 0xa0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x5b7f4e: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7f51: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5b7f53: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x5b7f5a: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b7f5d: mov eax, dword ptr [esp + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x5b7f64: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5b7f67: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x5b7f6e: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5b7f71: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b7f73: mov eax, dword ptr [esp + 0xb0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x5b7f7a: add edx, 0x40
  { uint32_t a=edx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b7f7d: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5b7f7f: mov ecx, dword ptr [esp + 0xb4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb4u)));
  // 0x5b7f86: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b7f89: mov eax, dword ptr [esp + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xb8u)));
  // 0x5b7f90: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5b7f93: mov ecx, dword ptr [esp + 0xbc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
L_005b7f9a:;
  // 0x5b7f9a: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
L_005b7f9d:;
  // 0x5b7f9d: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b7f9f: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b7fa2: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b7fa5: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x5b7fa7: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b7fab: mov ecx, dword ptr [edx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x5b7fae: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b7faf: add esi, 0x4c
  { uint32_t a=esi, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b7fb2: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b7fb4: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5b7fb8: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5b7fba: jb 0x5b7b06
  if ((fa<fb)) goto L_005b7b06;
L_005b7fc0:;
  // 0x5b7fc0: inc word ptr [edi + 0x3c]
  { uint32_t r=(R16((uint32_t)(edi+0x3cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x3cu),r); }
L_005b7fc4:;
  // 0x5b7fc4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b7fc5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b7fc6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b7fc7: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b7fc9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b7fca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b7fe0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b7fe0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b7fe1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5b7fe5: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x5b7fe9: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b7fec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b7fed: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5b7ff2: je 0x5b8021
  if ((fa==fb)) goto L_005b8021;
  // 0x5b7ff4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b7ff5: je 0x5b8002
  if (zf) goto L_005b8002;
  // 0x5b7ff7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b7ff8: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5b7ffe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b8000: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b8001: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b8002:;
  // 0x5b8002: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b8006: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8007: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b8008: call 0x5b78c0
  esp-=4; W32(esp,0x5b800du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b78c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b800d: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5b8010: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5b8016: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8019: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b801b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b801c: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b801f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b8020: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b8021:;
  // 0x5b8021: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b8022: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b8026: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5b8028: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5b802a: call 0x5b7570
  esp-=4; W32(esp,0x5b802fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b7570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b802f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b8030: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b8031: call 0x5b78c0
  esp-=4; W32(esp,0x5b8036u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b78c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8036: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5b8039: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5b803f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8042: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b8043: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b8045: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b8046: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b8049: mov byte ptr [esi + 8], 1
  W8((uint32_t)(esi+0x8u),0x1u);
  // 0x5b804d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b804e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b8050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b8050: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b8051: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b8052: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5b8054: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b8056: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5b8058: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b805a: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b805d: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b8060: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5b8063: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b8066: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5b8069: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5b806c: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b806f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b8072: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5b8074: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b8076: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5b8078: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b807a: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b807d: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b8080: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5b8083: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b8086: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5b8089: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5b808c: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x5b808f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b8092: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8095: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8097: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b809a: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b809d: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b80a0: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b80a3: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5b80a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b80a7: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5b80aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b80ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b8140(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b8140: call 0x466fc0
  esp-=4; W32(esp,0x5b8145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b8145: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5b814b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b814d: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b8150: jp 0x5b8159
  if (pf) goto L_005b8159;
  // 0x5b8152: fstp st(0)
  y1=y1; (void)0;
  // 0x5b8154: call 0x467be0
  esp-=4; W32(esp,0x5b8159u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_005b8159:;
  // 0x5b8159: fst dword ptr [ebx + 0x54]
  W32((uint32_t)(ebx+0x54u), rt_u32f((float)y1));
  // 0x5b815c: fcomp dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b8162: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b8164: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b8167: jne 0x5b816d
  if ((fr!=0)) goto L_005b816d;
  // 0x5b8169: mov byte ptr [ebx + 8], 2
  W8((uint32_t)(ebx+0x8u),0x2u);
L_005b816d:;
  // 0x5b816d: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x5b8170: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b8171: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b8173: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b8175: jbe 0x5b8196
  if ((fr==0)) goto L_005b8196;
  // 0x5b8177: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b8178: lea esi, [ebx + 0x5c]
  esi=(uint32_t)((uint32_t)(ebx+0x5cu));
  // 0x5b817b: jmp 0x5b8180
  goto L_005b8180;
L_005b8180:;
  // 0x5b8180: call 0x60d8e0
  esp-=4; W32(esp,0x5b8185u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b8185: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5b8187: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5b8188: add esi, 0x54
  { uint32_t a=esi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b818b: fstp dword ptr [esi - 0x54]
  W32((uint32_t)(esi+0xffffffacu), rt_u32f((float)y1)); (void)0;
  // 0x5b818e: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x5b8191: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b8193: jb 0x5b8180
  if ((fa<fb)) goto L_005b8180;
  // 0x5b8195: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005b8196:;
  // 0x5b8196: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b8197: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b81d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b81d0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b81d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b81d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b81d6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5b81d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b81da: call 0x5f65d0
  esp-=4; W32(esp,0x5b81dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b81df: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b81e1: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b81e3: mov eax, 0x42
  eax=(uint32_t)(0x42u);
  // 0x5b81e8: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5b81ec: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5b81f0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b81f3: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5b81f7: mov dword ptr [esp + 4], 0x8001
  W32((uint32_t)(esp+0x4u),0x8001u);
  // 0x5b81ff: mov dword ptr [esp + 8], 0x20000000
  W32((uint32_t)(esp+0x8u),0x20000000u);
  // 0x5b8207: mov dword ptr [esp + 0xc], 0xee
  W32((uint32_t)(esp+0xcu),0xeeu);
  // 0x5b820f: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5b8217: mov dword ptr [esp + 0x14], 0xff001fff
  W32((uint32_t)(esp+0x14u),0xff001fffu);
  // 0x5b821f: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x5b8227: mov dword ptr [esp + 0x1c], 8
  W32((uint32_t)(esp+0x1cu),0x8u);
  // 0x5b822f: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5b8237: mov dword ptr [esp + 0x28], 0x80
  W32((uint32_t)(esp+0x28u),0x80u);
  // 0x5b823f: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x5b8247: call 0x5b8050
  esp-=4; W32(esp,0x5b824cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b8050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b824c: add dword ptr [esi], 0x30
  { uint32_t a=R32((uint32_t)(esi)), b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi),r); }
  // 0x5b824f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b8254: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b8255: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8258: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b8260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b8260: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b8265: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b8270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b8270: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b8271: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b8273: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b8276: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8279: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5b827c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b827d: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5b8281: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b8282: call 0x62bb56
  esp-=4; W32(esp,0x5b8287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b8287: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5b828a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b828d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b828e: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5b8292: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8293: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b8294: call 0x62af9c
  esp-=4; W32(esp,0x5b8299u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b8299: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b829b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b829c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b83a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b83a0: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b83a3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b83a5: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b83a9: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5b83ad: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b83b1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b83b3: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b83b6: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x5b83ba: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b83bd: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5b83c1: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5b83c4: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5b83c8: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5b83cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b83cd: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5b83d1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b83d2: mov dword ptr [esp + 0x1c], 0x24
  W32((uint32_t)(esp+0x1cu),0x24u);
  // 0x5b83da: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5b83de: call 0x62a5f0
  esp-=4; W32(esp,0x5b83e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b83e3: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b83e7: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b83e9: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b83ec: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5b83f0: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5b83f3: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5b83f7: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5b83fa: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5b83fe: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5b8402: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5b8406: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5b840a: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5b840e: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5b8412: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5b8416: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b841a: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5b841e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b841f: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x5b8423: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x5b8427: call 0x4e9960
  esp-=4; W32(esp,0x5b842cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b842c: add esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b842f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b8430(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b8430: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8433: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b8434: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b8435: mov ebp, dword ptr [esp + 0x44]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b8439: movsx eax, byte ptr [ebp + 0x4c]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0x4cu)));
  // 0x5b843d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b843e: lea edi, [eax + eax*4]
  edi=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5b8441: lea eax, [ebp + 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x5b8444: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8446: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b8449: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5b844d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b8450: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5b8454: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5b8457: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5b845b: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5b845f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8460: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5b8464: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b8465: lea edi, [edi*8 + 0x714f48]
  edi=(uint32_t)((uint32_t)(edi*8u+0x714f48u));
  // 0x5b846c: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5b8470: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5b8478: call 0x62a5f0
  esp-=4; W32(esp,0x5b847du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b847d: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b8481: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b8485: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b8489: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5b848d: movsx eax, byte ptr [edi]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi)));
  // 0x5b8490: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b8493: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5b8497: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b849b: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5b849f: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5b84a3: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x5b84a7: jle 0x5b84b3
  if (((int32_t)fa<=(int32_t)fb)) goto L_005b84b3;
  // 0x5b84a9: mov dword ptr [esp + 0x48], 5
  W32((uint32_t)(esp+0x48u),0x5u);
  // 0x5b84b1: jmp 0x5b84bf
  goto L_005b84bf;
L_005b84b3:;
  // 0x5b84b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b84b5: jge 0x5b84bf
  if ((!((fr>>31)&1u))) goto L_005b84bf;
  // 0x5b84b7: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
L_005b84bf:;
  // 0x5b84bf: fld dword ptr [ebp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x5b84c2: fcomp dword ptr [0x68edac]
  { double v=(double)rt_f32(R32((uint32_t)(0x68edacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b84c8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b84ca: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b84cd: jne 0x5b84d7
  if ((fr!=0)) goto L_005b84d7;
  // 0x5b84cf: mov dword ptr [esp + 0x48], 2
  W32((uint32_t)(esp+0x48u),0x2u);
L_005b84d7:;
  // 0x5b84d7: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5b84da: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b84dc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b84de: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x5b84e2: jbe 0x5b86df
  if ((fr==0)) goto L_005b86df;
  // 0x5b84e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b84e9: lea esi, [ebp + 0x64]
  esi=(uint32_t)((uint32_t)(ebp+0x64u));
  // 0x5b84ec: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005b84f0:;
  // 0x5b84f0: cmp ebx, dword ptr [esp + 0x4c]
  { uint32_t a=ebx, b=R32((uint32_t)(esp+0x4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b84f4: jge 0x5b84fc
  if (((int32_t)fa>=(int32_t)fb)) goto L_005b84fc;
  // 0x5b84f6: mov byte ptr [esi - 0xc], 0
  W8((uint32_t)(esi+0xfffffff4u),0x0u);
  // 0x5b84fa: jmp 0x5b8500
  goto L_005b8500;
L_005b84fc:;
  // 0x5b84fc: mov byte ptr [esi - 0xc], 1
  W8((uint32_t)(esi+0xfffffff4u),0x1u);
L_005b8500:;
  // 0x5b8500: mov dword ptr [esi + 4], 0
  W32((uint32_t)(esi+0x4u),0x0u);
  // 0x5b8507: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x5b850a: mov ecx, dword ptr [edi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x5b850d: mov edx, dword ptr [edi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x5b8510: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8511: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b8512: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b8513: lea eax, [esi + 0x38]
  eax=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x5b8516: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8517: call 0x5a03a0
  esp-=4; W32(esp,0x5b851cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b851c: mov al, byte ptr [esi - 0xc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xfffffff4u)))&0xffu);
  // 0x5b851f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8522: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b8524: jne 0x5b85be
  if ((fr!=0)) goto L_005b85be;
  // 0x5b852a: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5b852e: lea edx, [esi + 0x28]
  edx=(uint32_t)((uint32_t)(esi+0x28u));
  // 0x5b8531: fld dword ptr [0x691db4]
  y2=((double)rt_f32(R32((uint32_t)(0x691db4u))));
  // 0x5b8537: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8539: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x5b853c: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5b853f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b8540: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x5b8543: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8546: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5b854c: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5b854e: fmul dword ptr [edi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x10u))); y2=y2*v; }
  // 0x5b8551: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5b8555: fmul dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1*v; }
  // 0x5b8558: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b855b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b855c: call 0x5a03a0
  esp-=4; W32(esp,0x5b8561u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8561: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8564: call 0x60b3b0
  esp-=4; W32(esp,0x5b8569u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8569: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b856b: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5b8570: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b8572: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b8574: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b8577: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b8579: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b857c: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b857e: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b8581: ja 0x5b864a
  if ((fa>fb)) goto L_005b864a;
  // 0x5b8587: jmp dword ptr [edx*4 + 0x5b86e8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5b86e8u)); switch (t) { case 0x5b858eu: goto L_005b858e; case 0x5b859au: goto L_005b859a; case 0x5b85a6u: goto L_005b85a6; case 0x5b85b2u: goto L_005b85b2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b858e:;
  // 0x5b858e: mov byte ptr [esi], 0xd
  W8((uint32_t)(esi),0xdu);
  // 0x5b8591: mov byte ptr [esi + 1], 0xc
  W8((uint32_t)(esi+0x1u),0xcu);
  // 0x5b8595: jmp 0x5b864a
  goto L_005b864a;
L_005b859a:;
  // 0x5b859a: mov byte ptr [esi], 0xd
  W8((uint32_t)(esi),0xdu);
  // 0x5b859d: mov byte ptr [esi + 1], 0xd
  W8((uint32_t)(esi+0x1u),0xdu);
  // 0x5b85a1: jmp 0x5b864a
  goto L_005b864a;
L_005b85a6:;
  // 0x5b85a6: mov byte ptr [esi], 0xd
  W8((uint32_t)(esi),0xdu);
  // 0x5b85a9: mov byte ptr [esi + 1], 0xe
  W8((uint32_t)(esi+0x1u),0xeu);
  // 0x5b85ad: jmp 0x5b864a
  goto L_005b864a;
L_005b85b2:;
  // 0x5b85b2: mov byte ptr [esi], 0xd
  W8((uint32_t)(esi),0xdu);
  // 0x5b85b5: mov byte ptr [esi + 1], 0xf
  W8((uint32_t)(esi+0x1u),0xfu);
  // 0x5b85b9: jmp 0x5b864a
  goto L_005b864a;
L_005b85be:;
  // 0x5b85be: lea ecx, [ebx + 2]
  ecx=(uint32_t)((uint32_t)(ebx+0x2u));
  // 0x5b85c1: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5b85c5: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5b85c9: fmul dword ptr [0x691db4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db4u))); y1=y1*v; }
  // 0x5b85cf: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5b85d2: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5b85d5: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5b85d8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b85d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b85da: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b85dc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b85dd: lea edx, [esi + 0x28]
  edx=(uint32_t)((uint32_t)(esi+0x28u));
  // 0x5b85e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b85e1: call 0x5a03a0
  esp-=4; W32(esp,0x5b85e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b85e6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b85e9: call 0x60b3b0
  esp-=4; W32(esp,0x5b85eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b85ee: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b85f0: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5b85f5: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b85f7: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b85f9: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b85fc: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b85fe: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b8601: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b8603: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b8606: ja 0x5b864a
  if ((fa>fb)) goto L_005b864a;
  // 0x5b8608: jmp dword ptr [edx*4 + 0x5b86f8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5b86f8u)); switch (t) { case 0x5b860fu: goto L_005b860f; case 0x5b8618u: goto L_005b8618; case 0x5b8621u: goto L_005b8621; case 0x5b862au: goto L_005b862a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b860f:;
  // 0x5b860f: mov byte ptr [esi], 0
  W8((uint32_t)(esi),0x0u);
  // 0x5b8612: mov byte ptr [esi + 1], 2
  W8((uint32_t)(esi+0x1u),0x2u);
  // 0x5b8616: jmp 0x5b864a
  goto L_005b864a;
L_005b8618:;
  // 0x5b8618: mov byte ptr [esi], 1
  W8((uint32_t)(esi),0x1u);
  // 0x5b861b: mov byte ptr [esi + 1], 2
  W8((uint32_t)(esi+0x1u),0x2u);
  // 0x5b861f: jmp 0x5b864a
  goto L_005b864a;
L_005b8621:;
  // 0x5b8621: mov byte ptr [esi], 2
  W8((uint32_t)(esi),0x2u);
  // 0x5b8624: mov byte ptr [esi + 1], 2
  W8((uint32_t)(esi+0x1u),0x2u);
  // 0x5b8628: jmp 0x5b864a
  goto L_005b864a;
L_005b862a:;
  // 0x5b862a: fld dword ptr [ebp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x54u))));
  // 0x5b862d: fcomp dword ptr [0x68edac]
  { double v=(double)rt_f32(R32((uint32_t)(0x68edacu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b8633: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b8635: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b8638: jne 0x5b8643
  if ((fr!=0)) goto L_005b8643;
  // 0x5b863a: mov byte ptr [esi], 3
  W8((uint32_t)(esi),0x3u);
  // 0x5b863d: mov byte ptr [esi + 1], 2
  W8((uint32_t)(esi+0x1u),0x2u);
  // 0x5b8641: jmp 0x5b864a
  goto L_005b864a;
L_005b8643:;
  // 0x5b8643: mov byte ptr [esi], 5
  W8((uint32_t)(esi),0x5u);
  // 0x5b8646: mov byte ptr [esi + 1], 3
  W8((uint32_t)(esi+0x1u),0x3u);
L_005b864a:;
  // 0x5b864a: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5b864e: fmul dword ptr [0x694c74]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c74u))); y1=y1*v; }
  // 0x5b8654: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b8658: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b865a: fld dword ptr [esp + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b865e: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b8660: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y3)); (void)0;
  // 0x5b8664: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b8668: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b866a: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x5b866e: fld dword ptr [esp + 0x34]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b8672: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b8674: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y3)); (void)0;
  // 0x5b8678: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y2=y2+v; }
  // 0x5b867b: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5b867e: fstp st(0)
  y1=y1; (void)0;
  // 0x5b8680: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5b8684: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y1=y1+v; }
  // 0x5b8687: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b868a: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b868e: fadd dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y1=y1+v; }
  // 0x5b8691: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b8694: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b8698: fadd dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y1=y1+v; }
  // 0x5b869b: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5b869e: call 0x60b3b0
  esp-=4; W32(esp,0x5b86a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b86a3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b86a5: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5b86aa: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b86ac: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x5b86ae: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b86b0: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b86b3: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5b86b5: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b86b8: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b86ba: cmp al, 5
  { uint32_t a=(eax&0xffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b86bc: mov byte ptr [esi + 2], dl
  W8((uint32_t)(esi+0x2u),(edx&0xffu));
  // 0x5b86bf: jne 0x5b86cb
  if ((fa!=fb)) goto L_005b86cb;
  // 0x5b86c1: cmp byte ptr [esi + 1], 3
  { uint32_t a=R8((uint32_t)(esi+0x1u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b86c5: jne 0x5b86cb
  if ((fa!=fb)) goto L_005b86cb;
  // 0x5b86c7: mov byte ptr [esi + 2], 0
  W8((uint32_t)(esi+0x2u),0x0u);
L_005b86cb:;
  // 0x5b86cb: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5b86ce: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b86cf: add esi, 0x54
  { uint32_t a=esi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b86d2: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b86d4: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5b86d8: jb 0x5b84f0
  if ((fa<fb)) goto L_005b84f0;
  // 0x5b86de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005b86df:;
  // 0x5b86df: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b86e0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b86e1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b86e2: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b86e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b8710(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b8710: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b8711: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b8713: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b8716: sub esp, 0x294
  { uint32_t a=esp, b=0x294u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b871c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b871d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b871e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b871f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b8721: mov dword ptr [esp + 0x64], 1
  W32((uint32_t)(esp+0x64u),0x1u);
  // 0x5b8729: mov dword ptr [esp + 0x68], 0x902a4000
  W32((uint32_t)(esp+0x68u),0x902a4000u);
  // 0x5b8731: mov dword ptr [esp + 0x6c], 0x24242421
  W32((uint32_t)(esp+0x6cu),0x24242421u);
  // 0x5b8739: mov dword ptr [esp + 0x70], 4
  W32((uint32_t)(esp+0x70u),0x4u);
  // 0x5b8741: call 0x5f65b0
  esp-=4; W32(esp,0x5b8746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8746: mov dword ptr [esp + 0x60], eax
  W32((uint32_t)(esp+0x60u),eax);
  // 0x5b874a: lea eax, [esp + 0x124]
  eax=(uint32_t)((uint32_t)(esp+0x124u));
  // 0x5b8751: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8752: call 0x5a0650
  esp-=4; W32(esp,0x5b8757u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8757: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b875a: call 0x5b8140
  esp-=4; W32(esp,0x5b875fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b8140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b875f: lea ecx, [esp + 0x228]
  ecx=(uint32_t)((uint32_t)(esp+0x228u));
  // 0x5b8766: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b8767: call 0x59e540
  esp-=4; W32(esp,0x5b876cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b876c: lea edx, [esp + 0x26c]
  edx=(uint32_t)((uint32_t)(esp+0x26cu));
  // 0x5b8773: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b8774: call 0x59e4c0
  esp-=4; W32(esp,0x5b8779u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8779: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x5b877c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b877f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b8781: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x5b8789: jbe 0x5b8e13
  if ((fr==0)) goto L_005b8e13;
  // 0x5b878f: add ebx, 0x68
  { uint32_t a=ebx, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_005b8792:;
  // 0x5b8792: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x5b8794: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5b8799: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b879f: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5b87a4: lea edi, [esp + 0x70]
  edi=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5b87a8: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5b87aa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b87ac: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b87af: jnp 0x5b87d8
  if (!pf) goto L_005b87d8;
  // 0x5b87b1: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b87b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b87b4: lea ecx, [esp + 0x1e4]
  ecx=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x5b87bb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b87bc: call 0x62bb56
  esp-=4; W32(esp,0x5b87c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b87c1: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5b87c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b87c6: lea eax, [esp + 0x1e4]
  eax=(uint32_t)((uint32_t)(esp+0x1e4u));
  // 0x5b87cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b87ce: lea ecx, [esp + 0x78]
  ecx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x5b87d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b87d3: call 0x62af9c
  esp-=4; W32(esp,0x5b87d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005b87d8:;
  // 0x5b87d8: mov edx, dword ptr [ebx - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xfffffff4u)));
  // 0x5b87db: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b87dd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b87de: lea eax, [ebx + 0x24]
  eax=(uint32_t)((uint32_t)(ebx+0x24u));
  // 0x5b87e1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b87e2: call 0x5a03d0
  esp-=4; W32(esp,0x5b87e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b87e7: fld dword ptr [esp + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x5b87eb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b87ed: lea ecx, [ebx + 4]
  ecx=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x5b87f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b87f1: lea edx, [esp + 0x80]
  edx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x5b87f8: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y2)); (void)0;
  // 0x5b87ff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b8800: fld dword ptr [esp + 0x88]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x5b8807: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x5b880e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8810: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8811: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y2)); (void)0;
  // 0x5b8818: fld dword ptr [esp + 0x90]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x5b881f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8821: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)y2)); (void)0;
  // 0x5b8828: fld dword ptr [esp + 0x94]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x94u))));
  // 0x5b882f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8831: fstp dword ptr [esp + 0x94]
  W32((uint32_t)(esp+0x94u), rt_u32f((float)y2)); (void)0;
  // 0x5b8838: fld dword ptr [esp + 0x98]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x98u))));
  // 0x5b883f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8841: fstp dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y2)); (void)0;
  // 0x5b8848: fld dword ptr [esp + 0x9c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x9cu))));
  // 0x5b884f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8851: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y2)); (void)0;
  // 0x5b8858: fld dword ptr [esp + 0xa0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa0u))));
  // 0x5b885f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8861: fstp dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)y2)); (void)0;
  // 0x5b8868: fld dword ptr [esp + 0xa4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa4u))));
  // 0x5b886f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8871: fstp dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y2)); (void)0;
  // 0x5b8878: fld dword ptr [esp + 0xa8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x5b887f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8881: fstp dword ptr [esp + 0xa8]
  W32((uint32_t)(esp+0xa8u), rt_u32f((float)y2)); (void)0;
  // 0x5b8888: fld dword ptr [esp + 0xac]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xacu))));
  // 0x5b888f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8891: fstp dword ptr [esp + 0xac]
  W32((uint32_t)(esp+0xacu), rt_u32f((float)y2)); (void)0;
  // 0x5b8898: fld dword ptr [esp + 0xb0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb0u))));
  // 0x5b889f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b88a1: fstp dword ptr [esp + 0xb0]
  W32((uint32_t)(esp+0xb0u), rt_u32f((float)y2)); (void)0;
  // 0x5b88a8: fld dword ptr [esp + 0xb4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb4u))));
  // 0x5b88af: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b88b1: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y2)); (void)0;
  // 0x5b88b8: fstp st(0)
  y1=y1; (void)0;
  // 0x5b88ba: call 0x678090
  esp-=4; W32(esp,0x5b88bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b88bf: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b88c2: lea ecx, [esp + 0x220]
  ecx=(uint32_t)((uint32_t)(esp+0x220u));
  // 0x5b88c9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b88ca: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5b88ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b88cf: lea eax, [esp + 0x1a8]
  eax=(uint32_t)((uint32_t)(esp+0x1a8u));
  // 0x5b88d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b88d7: call 0x62af9c
  esp-=4; W32(esp,0x5b88dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b88dc: lea ecx, [esp + 0x260]
  ecx=(uint32_t)((uint32_t)(esp+0x260u));
  // 0x5b88e3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b88e4: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5b88e8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b88e9: lea eax, [esp + 0x168]
  eax=(uint32_t)((uint32_t)(esp+0x168u));
  // 0x5b88f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b88f1: call 0x62af9c
  esp-=4; W32(esp,0x5b88f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b88f6: call 0x5a12d0
  esp-=4; W32(esp,0x5b88fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a12d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b88fb: fld dword ptr [ebx - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xfffffff4u))));
  // 0x5b88fe: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8900: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b8906: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b8909: mov dword ptr [esp + 0xb0], ecx
  W32((uint32_t)(esp+0xb0u),ecx);
  // 0x5b8910: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b8913: mov dword ptr [esp + 0xb4], edx
  W32((uint32_t)(esp+0xb4u),edx);
  // 0x5b891a: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5b891d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b891f: mov dword ptr [esp + 0xb8], ecx
  W32((uint32_t)(esp+0xb8u),ecx);
  // 0x5b8926: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b8929: mov dword ptr [esp + 0xbc], edx
  W32((uint32_t)(esp+0xbcu),edx);
  // 0x5b8930: jne 0x5b8946
  if ((fr!=0)) goto L_005b8946;
  // 0x5b8932: mov eax, dword ptr [ebx - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xfffffff4u)));
  // 0x5b8935: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5b8937: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8938: lea ecx, [ebx + 0x34]
  ecx=(uint32_t)((uint32_t)(ebx+0x34u));
  // 0x5b893b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b893c: call 0x5a03d0
  esp-=4; W32(esp,0x5b8941u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b8941: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8944: jmp 0x5b894c
  goto L_005b894c;
L_005b8946:;
  // 0x5b8946: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_005b894c:;
  // 0x5b894c: fld dword ptr [ebx - 0xc]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0xfffffff4u))));
  // 0x5b894f: fcomp dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); rt_fcom(c, y2, v); (void)0; }
  // 0x5b8952: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b8954: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b8957: jne 0x5b895e
  if ((fr!=0)) goto L_005b895e;
  // 0x5b8959: fstp st(0)
  y1=y1; (void)0;
  // 0x5b895b: fld dword ptr [ebx + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x38u))));
L_005b895e:;
  // 0x5b895e: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5b8964: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b8966: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b8969: jp 0x5b8973
  if (pf) goto L_005b8973;
  // 0x5b896b: fstp st(0)
  y1=y1; (void)0;
  // 0x5b896d: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_005b8973:;
  // 0x5b8973: fld dword ptr [esp + 0xb0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb0u))));
  // 0x5b897a: call 0x662c40
  esp-=4; W32(esp,0x5b897fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b897f: fld dword ptr [esp + 0xb4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb4u))));
  // 0x5b8986: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b8988: call 0x662c40
  esp-=4; W32(esp,0x5b898du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b898d: fld dword ptr [esp + 0xb8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb8u))));
  // 0x5b8994: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b8996: call 0x662c40
  esp-=4; W32(esp,0x5b899bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b899b: mov dword ptr [esp + 0x118], eax
  W32((uint32_t)(esp+0x118u),eax);
  // 0x5b89a2: call 0x662c40
  esp-=4; W32(esp,0x5b89a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b89a7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b89a9: mov dword ptr [esp + 0x120], eax
  W32((uint32_t)(esp+0x120u),eax);
  // 0x5b89b0: lea edx, [esp + 0x124]
  edx=(uint32_t)((uint32_t)(esp+0x124u));
  // 0x5b89b7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b89b8: lea eax, [esp + 0x168]
  eax=(uint32_t)((uint32_t)(esp+0x168u));
  // 0x5b89bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b89c0: lea ecx, [esp + 0x1ac]
  ecx=(uint32_t)((uint32_t)(esp+0x1acu));
  // 0x5b89c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b89c8: lea edx, [esp + 0x110]
  edx=(uint32_t)((uint32_t)(esp+0x110u));
  // 0x5b89cf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b89d0: lea eax, [esp + 0xd4]
  eax=(uint32_t)((uint32_t)(esp+0xd4u));
  // 0x5b89d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b89d8: call 0x59ef90
  esp-=4; W32(esp,0x5b89ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b89dd: mov ecx, dword ptr [esp + 0xe0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5b89e4: add ecx, 0x320
  { uint32_t a=ecx, b=0x320u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b89ea: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b89ec: mov dword ptr [esp + 0xe4], ecx
  W32((uint32_t)(esp+0xe4u),ecx);
  // 0x5b89f3: lea ecx, [esp + 0x14c]
  ecx=(uint32_t)((uint32_t)(esp+0x14cu));
  // 0x5b89fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b89fb: lea edx, [esp + 0x180]
  edx=(uint32_t)((uint32_t)(esp+0x180u));
  // 0x5b8a02: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b8a03: lea eax, [esp + 0x1c4]
  eax=(uint32_t)((uint32_t)(esp+0x1c4u));
  // 0x5b8a0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8a0b: lea ecx, [esp + 0x128]
  ecx=(uint32_t)((uint32_t)(esp+0x128u));
  // 0x5b8a12: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b8a13: lea edx, [esp + 0xfc]
  edx=(uint32_t)((uint32_t)(esp+0xfcu));
  // 0x5b8a1a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b8a1b: call 0x59ef90
  esp-=4; W32(esp,0x5b8a20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8a20: mov eax, dword ptr [esp + 0x108]
  eax=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x5b8a27: add eax, 0x320
  { uint32_t a=eax, b=0x320u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b8a2c: push 0x3ffff
  { uint32_t v=0x3ffffu; esp-=4; W32(esp,v); }
  // 0x5b8a31: mov dword ptr [esp + 0x10c], eax
  W32((uint32_t)(esp+0x10cu),eax);
  // 0x5b8a38: lea eax, [esp + 0x174]
  eax=(uint32_t)((uint32_t)(esp+0x174u));
  // 0x5b8a3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8a40: lea ecx, [esp + 0x198]
  ecx=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x5b8a47: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b8a48: lea edx, [esp + 0x1dc]
  edx=(uint32_t)((uint32_t)(esp+0x1dcu));
  // 0x5b8a4f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b8a50: lea eax, [esp + 0x140]
  eax=(uint32_t)((uint32_t)(esp+0x140u));
  // 0x5b8a57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8a58: lea ecx, [esp + 0x124]
  ecx=(uint32_t)((uint32_t)(esp+0x124u));
  // 0x5b8a5f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b8a60: call 0x59ef90
  esp-=4; W32(esp,0x5b8a65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8a65: mov edx, dword ptr [esp + 0x130]
  edx=(uint32_t)(R32((uint32_t)(esp+0x130u)));
  // 0x5b8a6c: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8a6f: add edx, 0x320
  { uint32_t a=edx, b=0x320u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b8a75: push 0x3ffff
  { uint32_t v=0x3ffffu; esp-=4; W32(esp,v); }
  // 0x5b8a7a: mov dword ptr [esp + 0xec], edx
  W32((uint32_t)(esp+0xecu),edx);
  // 0x5b8a81: lea edx, [esp + 0x154]
  edx=(uint32_t)((uint32_t)(esp+0x154u));
  // 0x5b8a88: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b8a89: lea eax, [esp + 0x168]
  eax=(uint32_t)((uint32_t)(esp+0x168u));
  // 0x5b8a90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8a91: lea ecx, [esp + 0x1ac]
  ecx=(uint32_t)((uint32_t)(esp+0x1acu));
  // 0x5b8a98: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b8a99: lea edx, [esp + 0x110]
  edx=(uint32_t)((uint32_t)(esp+0x110u));
  // 0x5b8aa0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b8aa1: lea eax, [esp + 0x104]
  eax=(uint32_t)((uint32_t)(esp+0x104u));
  // 0x5b8aa8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8aa9: call 0x59ef90
  esp-=4; W32(esp,0x5b8aaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8aae: mov eax, dword ptr [esp + 0x110]
  eax=(uint32_t)(R32((uint32_t)(esp+0x110u)));
  // 0x5b8ab5: movzx ecx, byte ptr [ebx - 3]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0xfffffffdu)));
  // 0x5b8ab9: movzx edx, byte ptr [ebx - 4]
  edx=(uint32_t)(R8((uint32_t)(ebx+0xfffffffcu)));
  // 0x5b8abd: add eax, 0x320
  { uint32_t a=eax, b=0x320u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b8ac2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b8ac3: mov dword ptr [esp + 0x114], eax
  W32((uint32_t)(esp+0x114u),eax);
  // 0x5b8aca: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b8acb: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5b8acf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8ad0: call 0x5a0470
  esp-=4; W32(esp,0x5b8ad5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8ad5: mov eax, dword ptr [esp + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x5b8adc: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8adf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8ae1: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5b8ae5: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8ae7: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5b8aeb: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8aee: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5b8af2: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8af5: mov edx, dword ptr [esp + 0x6c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5b8af9: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8afc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8afe: mov edx, dword ptr [esp + 0x118]
  edx=(uint32_t)(R32((uint32_t)(esp+0x118u)));
  // 0x5b8b05: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8b08: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x5b8b0a: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x5b8b0d: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8b10: mov edx, dword ptr [esp + 0x11c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x11cu)));
  // 0x5b8b17: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8b1a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8b1c: mov edx, dword ptr [esp + 0xc0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x5b8b23: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8b26: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8b28: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x5b8b2f: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8b32: mov edx, dword ptr [esp + 0xc8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5b8b39: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8b3c: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5b8b43: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8b46: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8b48: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5b8b4f: add ecx, 0x50
  { uint32_t a=ecx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8b52: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8b54: mov edx, dword ptr [esp + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5b8b5b: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8b5e: mov edx, dword ptr [esp + 0xd8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x5b8b65: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8b68: mov edx, dword ptr [esp + 0xdc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x5b8b6f: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8b72: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8b74: mov edx, dword ptr [esp + 0xe0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5b8b7b: add ecx, 0x70
  { uint32_t a=ecx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8b7e: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8b80: mov edx, dword ptr [esp + 0xe4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5b8b87: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8b8a: mov edx, dword ptr [esp + 0xe8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x5b8b91: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8b94: mov edx, dword ptr [esp + 0xec]
  edx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x5b8b9b: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8b9e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8ba0: mov edx, dword ptr [esp + 0xf0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xf0u)));
  // 0x5b8ba7: add ecx, 0x90
  { uint32_t a=ecx, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8bad: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8baf: mov edx, dword ptr [esp + 0xf4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xf4u)));
  // 0x5b8bb6: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8bb9: mov edx, dword ptr [esp + 0xf8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xf8u)));
  // 0x5b8bc0: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8bc3: mov edx, dword ptr [esp + 0xfc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xfcu)));
  // 0x5b8bca: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8bcd: movsx ecx, byte ptr [ebx - 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebx+0xfffffffeu)));
  // 0x5b8bd1: cmp ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b8bd4: ja 0x5b8df3
  if ((fa>fb)) goto L_005b8df3;
  // 0x5b8bda: jmp dword ptr [ecx*4 + 0x5b8e1c]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5b8e1cu)); switch (t) { case 0x5b8be1u: goto L_005b8be1; case 0x5b8c66u: goto L_005b8c66; case 0x5b8cebu: goto L_005b8ceb; case 0x5b8d70u: goto L_005b8d70; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b8be1:;
  // 0x5b8be1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8be3: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b8be7: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8bea: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8bec: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b8bf0: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8bf3: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b8bf7: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8bfa: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b8bfe: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8c01: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8c03: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b8c07: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8c0a: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8c0c: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b8c10: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8c13: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b8c17: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8c1a: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b8c1e: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8c21: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8c23: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b8c27: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8c2a: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8c2c: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b8c30: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8c33: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b8c37: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8c3a: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b8c3e: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8c41: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8c43: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b8c47: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8c4d: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8c4f: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b8c53: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8c56: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b8c5a: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8c5d: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b8c61: jmp 0x5b8df0
  goto L_005b8df0;
L_005b8c66:;
  // 0x5b8c66: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8c68: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b8c6c: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8c6f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8c71: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b8c75: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8c78: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b8c7c: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8c7f: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b8c83: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8c86: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8c88: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b8c8c: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8c8f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8c91: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b8c95: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8c98: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b8c9c: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8c9f: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b8ca3: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8ca6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8ca8: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b8cac: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8caf: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8cb1: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b8cb5: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8cb8: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b8cbc: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8cbf: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b8cc3: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8cc6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8cc8: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b8ccc: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8cd2: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8cd4: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b8cd8: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8cdb: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b8cdf: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8ce2: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b8ce6: jmp 0x5b8df0
  goto L_005b8df0;
L_005b8ceb:;
  // 0x5b8ceb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8ced: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b8cf1: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8cf4: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8cf6: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b8cfa: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8cfd: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b8d01: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8d04: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b8d08: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8d0b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8d0d: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b8d11: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8d14: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8d16: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b8d1a: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8d1d: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b8d21: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8d24: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b8d28: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8d2b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8d2d: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b8d31: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8d34: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8d36: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b8d3a: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8d3d: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b8d41: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8d44: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b8d48: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8d4b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8d4d: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b8d51: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8d57: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8d59: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b8d5d: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8d60: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b8d64: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8d67: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b8d6b: jmp 0x5b8df0
  goto L_005b8df0;
L_005b8d70:;
  // 0x5b8d70: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8d72: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5b8d76: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8d79: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8d7b: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5b8d7f: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8d82: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5b8d86: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8d89: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b8d8d: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8d90: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8d92: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5b8d96: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8d99: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8d9b: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b8d9f: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8da2: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5b8da6: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8da9: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b8dad: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8db0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8db2: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b8db6: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8db9: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8dbb: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b8dbf: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8dc2: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b8dc6: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8dc9: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5b8dcd: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8dd0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8dd2: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b8dd6: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b8ddc: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b8dde: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b8de2: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b8de5: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b8de9: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b8dec: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
L_005b8df0:;
  // 0x5b8df0: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
L_005b8df3:;
  // 0x5b8df3: add dword ptr [eax], 0xa0
  { uint32_t a=R32((uint32_t)(eax)), b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x5b8df9: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b8dfd: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b8e00: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x5b8e03: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b8e04: add ebx, 0x54
  { uint32_t a=ebx, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5b8e07: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b8e09: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x5b8e0d: jb 0x5b8792
  if ((fa<fb)) goto L_005b8792;
L_005b8e13:;
  // 0x5b8e13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b8e14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b8e15: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b8e16: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b8e18: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b8e19: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b8e30(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b8e30: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8e33: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b8e34: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b8e35: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b8e36: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5b8e38: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5b8e3a: call 0x664051
  esp-=4; W32(esp,0x5b8e3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00664051(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8e3f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8e42: mov byte ptr [esi + 0x4c], 0
  W8((uint32_t)(esi+0x4cu),0x0u);
  // 0x5b8e46: mov byte ptr [esi + 0x18], 0
  W8((uint32_t)(esi+0x18u),0x0u);
  // 0x5b8e4a: call 0x466fd0
  esp-=4; W32(esp,0x5b8e4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8e4f: mov dword ptr [esi + 0x50], eax
  W32((uint32_t)(esi+0x50u),eax);
  // 0x5b8e52: call 0x466fc0
  esp-=4; W32(esp,0x5b8e57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b8e57: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5b8e5d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b8e5f: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b8e62: jp 0x5b8e6b
  if (pf) goto L_005b8e6b;
  // 0x5b8e64: fstp st(0)
  y1=y1; (void)0;
  // 0x5b8e66: call 0x467be0
  esp-=4; W32(esp,0x5b8e6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_005b8e6b:;
  // 0x5b8e6b: movsx eax, byte ptr [esi + 0x4c]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0x4cu)));
  // 0x5b8e6f: fst dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1));
  // 0x5b8e72: lea ebp, [eax + eax*4]
  ebp=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x5b8e75: lea ebp, [ebp*8 + 0x714f48]
  ebp=(uint32_t)((uint32_t)(ebp*8u+0x714f48u));
  // 0x5b8e7c: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x5b8e83: movsx eax, byte ptr [ebp + 1]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0x1u)));
  // 0x5b8e87: movsx ecx, byte ptr [ebp]
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp)));
  // 0x5b8e8b: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b8e8d: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b8e90: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x5b8e93: jbe 0x5b8e9c
  if ((fa<=fb)) goto L_005b8e9c;
  // 0x5b8e95: mov dword ptr [esi + 0x14], 5
  W32((uint32_t)(esi+0x14u),0x5u);
L_005b8e9c:;
  // 0x5b8e9c: lea edi, [ebx + 0x10]
  edi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5b8e9f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b8ea1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b8ea3: lea edx, [esi + 0x1c]
  edx=(uint32_t)((uint32_t)(esi+0x1cu));
  // 0x5b8ea6: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x5b8ea8: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b8eab: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5b8eae: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b8eb1: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x5b8eb4: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5b8eb7: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5b8eba: add ebx, 0x20
  { uint32_t a=ebx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5b8ebd: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x5b8ebf: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b8ec1: lea ecx, [esi + 0x2c]
  ecx=(uint32_t)((uint32_t)(esi+0x2cu));
  // 0x5b8ec4: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5b8ec6: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b8ec9: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5b8ecc: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5b8ecf: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x5b8ed2: cmp dword ptr [esi + 0x50], 5
  { uint32_t a=R32((uint32_t)(esi+0x50u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b8ed6: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5b8ed9: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
  // 0x5b8edc: jne 0x5b8fb9
  if ((fa!=fb)) goto L_005b8fb9;
  // 0x5b8ee2: fcomp dword ptr [0x694e78]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e78u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b8ee8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5b8eea: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b8eed: jp 0x5b8efc
  if (pf) goto L_005b8efc;
  // 0x5b8eef: push 0x12639
  { uint32_t v=0x12639u; esp-=4; W32(esp,v); }
  // 0x5b8ef4: call 0x664051
  esp-=4; W32(esp,0x5b8ef9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00664051(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8ef9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b8efc:;
  // 0x5b8efc: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5b8efe: mov edx, dword ptr [edi + 8]
  edx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5b8f01: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5b8f04: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5b8f08: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5b8f0b: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5b8f0f: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5b8f12: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5b8f16: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5b8f19: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5b8f1d: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5b8f1f: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5b8f23: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5b8f27: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5b8f2b: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x5b8f2f: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5b8f32: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b8f33: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5b8f37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b8f38: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5b8f3c: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5b8f44: call 0x62a5f0
  esp-=4; W32(esp,0x5b8f49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8f49: fld dword ptr [ebp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x24u))));
  // 0x5b8f4c: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5b8f50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b8f51: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8f53: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5b8f57: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5b8f5b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8f5d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5b8f61: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b8f65: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8f67: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x5b8f6b: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b8f6f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b8f71: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x5b8f75: fstp st(0)
  y1=y1; (void)0;
  // 0x5b8f77: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b8f7b: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x5b8f7f: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5b8f82: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b8f86: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5b8f8a: fstp dword ptr [esi + 0x40]
  W32((uint32_t)(esi+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5b8f8d: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b8f91: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x5b8f95: fstp dword ptr [esi + 0x44]
  W32((uint32_t)(esi+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x5b8f98: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b8f9c: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x5b8fa0: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5b8fa3: mov dword ptr [esi + 0x40], 0xc1a00000
  W32((uint32_t)(esi+0x40u),0xc1a00000u);
  // 0x5b8faa: call 0x5b8430
  esp-=4; W32(esp,0x5b8fafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b8430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8faf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8fb2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b8fb3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b8fb4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b8fb5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8fb8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b8fb9:;
  // 0x5b8fb9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b8fba: fstp st(0)
  y1=y1; (void)0;
  // 0x5b8fbc: call 0x5b8430
  esp-=4; W32(esp,0x5b8fc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b8430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8fc1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8fc4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b8fc5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b8fc6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b8fc7: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b8fca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b8fd0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b8fd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b8fd1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5b8fd5: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x5b8fd9: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b8fdc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b8fdd: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5b8fe2: je 0x5b902f
  if ((fa==fb)) goto L_005b902f;
  // 0x5b8fe4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b8fe5: je 0x5b8ff2
  if (zf) goto L_005b8ff2;
  // 0x5b8fe7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b8fe8: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5b8fee: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b8ff0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b8ff1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b8ff2:;
  // 0x5b8ff2: call 0x466fd0
  esp-=4; W32(esp,0x5b8ff7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b8ff7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b8ff9: je 0x5b901a
  if ((fr==0)) goto L_005b901a;
  // 0x5b8ffb: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b8fff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9000: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b9001: call 0x5b8710
  esp-=4; W32(esp,0x5b9006u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b8710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9006: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5b9009: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5b900f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9012: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b9014: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b9015: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b9018: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b9019: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b901a:;
  // 0x5b901a: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5b901d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b901f: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5b9025: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b9026: mov byte ptr [esi + 8], 2
  W8((uint32_t)(esi+0x8u),0x2u);
  // 0x5b902a: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b902d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b902e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b902f:;
  // 0x5b902f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b9033: call 0x5b8e30
  esp-=4; W32(esp,0x5b9038u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b8e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9038: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5b903a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b903b: mov byte ptr [esi + 8], 1
  W8((uint32_t)(esi+0x8u),0x1u);
  // 0x5b903f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b9040: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b9050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b9050: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b9051: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b9052: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5b9054: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b9056: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5b9058: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b905a: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b905d: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b9060: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5b9063: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b9066: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5b9069: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5b906c: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b906f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b9072: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5b9074: mov edi, dword ptr [edx]
  edi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5b9076: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5b9078: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5b907a: mov edi, dword ptr [edx + 4]
  edi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5b907d: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x5b9080: mov edi, dword ptr [edx + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5b9083: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5b9086: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x5b9089: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x5b908c: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x5b908f: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b9092: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5b9095: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5b9097: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b909a: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5b909d: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b90a0: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5b90a3: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5b90a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b90a7: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5b90aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b90ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b9190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b9190: movzx edx, word ptr [edx + 0x154]
  edx=(uint32_t)(R16((uint32_t)(edx+0x154u)));
  // 0x5b9197: add edx, -0x53
  { uint32_t a=edx, b=0xffffffadu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b919a: cmp edx, 0x85
  { uint32_t a=edx, b=0x85u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b91a0: ja 0x5b91fe
  if ((fa>fb)) goto L_005b91fe;
  // 0x5b91a2: movzx edx, byte ptr [edx + 0x5b9228]
  edx=(uint32_t)(R8((uint32_t)(edx+0x5b9228u)));
  // 0x5b91a9: jmp dword ptr [edx*4 + 0x5b9208]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5b9208u)); switch (t) { case 0x5b91b0u: goto L_005b91b0; case 0x5b91bdu: goto L_005b91bd; case 0x5b91cau: goto L_005b91ca; case 0x5b91d7u: goto L_005b91d7; case 0x5b91e4u: goto L_005b91e4; case 0x5b91f1u: goto L_005b91f1; case 0x5b91feu: goto L_005b91fe; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005b91b0:;
  // 0x5b91b0: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5b91b6: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x5b91bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b91bd:;
  // 0x5b91bd: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5b91c3: mov dword ptr [ecx], 4
  W32((uint32_t)(ecx),0x4u);
  // 0x5b91c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b91ca:;
  // 0x5b91ca: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5b91d0: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x5b91d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b91d7:;
  // 0x5b91d7: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x5b91dd: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x5b91e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b91e4:;
  // 0x5b91e4: mov dword ptr [eax], 2
  W32((uint32_t)(eax),0x2u);
  // 0x5b91ea: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x5b91f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b91f1:;
  // 0x5b91f1: mov dword ptr [eax], 2
  W32((uint32_t)(eax),0x2u);
  // 0x5b91f7: mov dword ptr [ecx], 2
  W32((uint32_t)(ecx),0x2u);
  // 0x5b91fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b91fe:;
  // 0x5b91fe: mov dword ptr [eax], 0xffffffff
  W32((uint32_t)(eax),0xffffffffu);
  // 0x5b9204: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b92b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b92b0: movzx ecx, word ptr [ecx + 0x154]
  ecx=(uint32_t)(R16((uint32_t)(ecx+0x154u)));
  // 0x5b92b7: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5b92b8: cmp ecx, 0x51
  { uint32_t a=ecx, b=0x51u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b92bb: ja 0x5b933b
  if ((fa>fb)) goto L_005b933b;
  // 0x5b92bd: movzx edx, byte ptr [ecx + 0x5b9364]
  edx=(uint32_t)(R8((uint32_t)(ecx+0x5b9364u)));
  // 0x5b92c4: jmp dword ptr [edx*4 + 0x5b9344]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5b9344u)); switch (t) { case 0x5b92cbu: goto L_005b92cb; case 0x5b92fau: goto L_005b92fa; case 0x5b9307u: goto L_005b9307; case 0x5b9314u: goto L_005b9314; case 0x5b9321u: goto L_005b9321; case 0x5b932eu: goto L_005b932e; case 0x5b933bu: goto L_005b933b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005b92cb:;
  // 0x5b92cb: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5b92d1: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5b92d7: call 0x60b3b0
  esp-=4; W32(esp,0x5b92dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b92dc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b92de: mov eax, 0xa000000b
  eax=(uint32_t)(0xa000000bu);
  // 0x5b92e3: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b92e5: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b92e7: sar edx, 0x1b
  { uint32_t n=0x1bu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b92ea: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b92ec: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b92ef: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b92f1: jne 0x5b9341
  if (!zf) goto L_005b9341;
  // 0x5b92f3: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5b92f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b92fa:;
  // 0x5b92fa: mov dword ptr [esi], 2
  W32((uint32_t)(esi),0x2u);
  // 0x5b9300: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x5b9306: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b9307:;
  // 0x5b9307: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5b930d: mov dword ptr [eax], 4
  W32((uint32_t)(eax),0x4u);
  // 0x5b9313: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b9314:;
  // 0x5b9314: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5b931a: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x5b9320: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b9321:;
  // 0x5b9321: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5b9327: mov dword ptr [eax], 3
  W32((uint32_t)(eax),0x3u);
  // 0x5b932d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b932e:;
  // 0x5b932e: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5b9334: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5b933a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005b933b:;
  // 0x5b933b: mov dword ptr [esi], 0xffffffff
  W32((uint32_t)(esi),0xffffffffu);
L_005b9341:;
  // 0x5b9341: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b93f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b93f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b93f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5b93f3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5b93f6: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b93f9: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5b93fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b93fd: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5b9401: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9402: call 0x62bb56
  esp-=4; W32(esp,0x5b9407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b9407: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5b940a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5b940d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b940e: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5b9412: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9413: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9414: call 0x62af9c
  esp-=4; W32(esp,0x5b9419u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b9419: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5b941b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b941c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b94e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b94e0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b94e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b94e4: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5b94e6: mov eax, 0x42
  eax=(uint32_t)(0x42u);
  // 0x5b94eb: mov dword ptr [esp + 4], 0x8001
  W32((uint32_t)(esp+0x4u),0x8001u);
  // 0x5b94f3: mov dword ptr [esp + 8], 0x20000000
  W32((uint32_t)(esp+0x8u),0x20000000u);
  // 0x5b94fb: mov dword ptr [esp + 0xc], 0xee
  W32((uint32_t)(esp+0xcu),0xeeu);
  // 0x5b9503: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5b9507: mov dword ptr [esp + 0x14], 0xff001fff
  W32((uint32_t)(esp+0x14u),0xff001fffu);
  // 0x5b950f: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x5b9517: mov dword ptr [esp + 0x1c], 8
  W32((uint32_t)(esp+0x1cu),0x8u);
  // 0x5b951f: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x5b9523: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5b9527: mov dword ptr [esp + 0x28], 0x80
  W32((uint32_t)(esp+0x28u),0x80u);
  // 0x5b952f: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5b9533: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x5b9537: call 0x464940
  esp-=4; W32(esp,0x5b953cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b953c: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b953f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b9540: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5b9542: jne 0x5b9548
  if ((fa!=fb)) goto L_005b9548;
  // 0x5b9544: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5b9546: jmp 0x5b954a
  goto L_005b954a;
L_005b9548:;
  // 0x5b9548: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_005b954a:;
  // 0x5b954a: call 0x5f65d0
  esp-=4; W32(esp,0x5b954fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b954f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5b9551: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5b9553: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9556: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5b955a: call 0x5b9050
  esp-=4; W32(esp,0x5b955fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005b9050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5b955f: add dword ptr [esi], 0x30
  { uint32_t a=R32((uint32_t)(esi)), b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(esi),r); }
  // 0x5b9562: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b9567: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b9568: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b956b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b9570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b9570: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5b9575: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005b9610(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b9610: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b9614: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9617: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b9619: jne 0x5b962c
  if ((fr!=0)) goto L_005b962c;
  // 0x5b961b: push 0x697924
  { uint32_t v=0x697924u; esp-=4; W32(esp,v); }
  // 0x5b9620: call 0x41b6a0
  esp-=4; W32(esp,0x5b9625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9625: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9628: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b962b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b962c:;
  // 0x5b962c: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5b9630: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5b9632: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5b963a: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b9640: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5b9648: mov dword ptr [esp + 0x14], 0x23
  W32((uint32_t)(esp+0x14u),0x23u);
  // 0x5b9650: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b9654: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5b9657: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b965d: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5b9661: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5b9664: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b966a: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5b966e: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5b9671: mov al, byte ptr [ecx + 0x1a4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x1a4u)))&0xffu);
  // 0x5b9677: test al, 6
  { uint32_t r=(eax&0xffu)&0x6u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b9679: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5b967f: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5b9683: jne 0x5b9739
  if ((fr!=0)) goto L_005b9739;
  // 0x5b9689: mov al, byte ptr [0xbcb410]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbcb410u)))&0xffu);
  // 0x5b968e: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b9690: jne 0x5b96ce
  if ((fr!=0)) goto L_005b96ce;
  // 0x5b9692: mov ax, word ptr [ecx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x80u)))&0xffffu);
  // 0x5b9699: cmp ax, 0x100
  { uint32_t a=(eax&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b969d: jne 0x5b96b2
  if ((fa!=fb)) goto L_005b96b2;
  // 0x5b969f: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5b96a1: mov ecx, 0xbcb414
  ecx=(uint32_t)(0xbcb414u);
  // 0x5b96a6: mov eax, 0x714f70
  eax=(uint32_t)(0x714f70u);
  // 0x5b96ab: call 0x5b9190
  esp-=4; W32(esp,0x5b96b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b9190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b96b0: jmp 0x5b96ce
  goto L_005b96ce;
L_005b96b2:;
  // 0x5b96b2: and eax, 0xffffff00
  { uint32_t r=eax&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b96b7: cmp ax, 0x200
  { uint32_t a=(eax&0xffffu), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b96bb: jne 0x5b96ce
  if ((fa!=fb)) goto L_005b96ce;
  // 0x5b96bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b96be: mov eax, 0xbcb414
  eax=(uint32_t)(0xbcb414u);
  // 0x5b96c3: mov esi, 0x714f70
  esi=(uint32_t)(0x714f70u);
  // 0x5b96c8: call 0x5b92b0
  esp-=4; W32(esp,0x5b96cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b92b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b96cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005b96ce:;
  // 0x5b96ce: mov eax, dword ptr [0x714f70]
  eax=(uint32_t)(R32((uint32_t)(0x714f70u)));
  // 0x5b96d3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b96d5: jl 0x5b9739
  if ((((fr>>31)&1u))) goto L_005b9739;
  // 0x5b96d7: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5b96db: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5b96dd: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5b96e1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5b96e4: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5b96e8: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5b96eb: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5b96ee: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5b96f2: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5b96f6: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5b96fa: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5b96fe: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x5b9702: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5b9706: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5b970a: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5b970e: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x5b9712: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5b9716: mov edx, dword ptr [0xbcb414]
  edx=(uint32_t)(R32((uint32_t)(0xbcb414u)));
  // 0x5b971c: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x5b9720: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5b9724: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5b9728: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9729: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x5b972d: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x5b9731: call 0x4e9960
  esp-=4; W32(esp,0x5b9736u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9736: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005b9739:;
  // 0x5b9739: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b973c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b9740(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b9740: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9743: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b9744: mov ebp, dword ptr [esp + 0x40]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b9748: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b9749: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b974a: movsx edi, byte ptr [ebp + 0x4c]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0x4cu)));
  // 0x5b974e: lea eax, [ebp + 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x5b9751: imul edi, edi, 0x38
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5b9754: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b9756: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b9759: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x5b975d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b9760: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5b9764: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5b9767: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5b976b: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x5b976f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9770: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5b9774: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9775: add edi, 0x714f78
  { uint32_t a=edi, b=0x714f78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b977b: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x5b977f: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x5b9787: call 0x62a5f0
  esp-=4; W32(esp,0x5b978cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b978c: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5b9790: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5b9794: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5b9798: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5b979c: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b97a0: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5b97a4: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5b97a8: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5b97ac: call 0x60b3b0
  esp-=4; W32(esp,0x5b97b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b97b1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b97b3: mov eax, 0x80000003
  eax=(uint32_t)(0x80000003u);
  // 0x5b97b8: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b97ba: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b97bc: sar edx, 0x1d
  { uint32_t n=0x1du, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b97bf: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b97c1: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b97c4: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b97c6: movsx eax, byte ptr [edi]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(edi)));
  // 0x5b97c9: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b97cb: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b97ce: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x5b97d2: jle 0x5b97de
  if (((int32_t)fa<=(int32_t)fb)) goto L_005b97de;
  // 0x5b97d4: mov dword ptr [esp + 0x48], 5
  W32((uint32_t)(esp+0x48u),0x5u);
  // 0x5b97dc: jmp 0x5b97ea
  goto L_005b97ea;
L_005b97de:;
  // 0x5b97de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b97e0: jge 0x5b97ee
  if ((!((fr>>31)&1u))) goto L_005b97ee;
  // 0x5b97e2: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
L_005b97ea:;
  // 0x5b97ea: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
L_005b97ee:;
  // 0x5b97ee: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5b97f1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b97f2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b97f4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b97f6: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5b97fa: jbe 0x5b99c8
  if ((fr==0)) goto L_005b99c8;
  // 0x5b9800: lea esi, [ebp + 0x6c]
  esi=(uint32_t)((uint32_t)(ebp+0x6cu));
  // 0x5b9803: jmp 0x5b9810
  goto L_005b9810;
L_005b9805:;
  // 0x5b9805: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5b9809: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005b9810:;
  // 0x5b9810: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b9812: jge 0x5b981a
  if (((int32_t)fa>=(int32_t)fb)) goto L_005b981a;
  // 0x5b9814: mov byte ptr [esi - 0x1c], 0
  W8((uint32_t)(esi+0xffffffe4u),0x0u);
  // 0x5b9818: jmp 0x5b981e
  goto L_005b981e;
L_005b981a:;
  // 0x5b981a: mov byte ptr [esi - 0x1c], 1
  W8((uint32_t)(esi+0xffffffe4u),0x1u);
L_005b981e:;
  // 0x5b981e: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x5b9821: mov dword ptr [esi - 0xc], 0
  W32((uint32_t)(esi+0xfffffff4u),0x0u);
  // 0x5b9828: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b982e: fstp dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x5b9831: mov ecx, dword ptr [edi + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x5b9834: mov edx, dword ptr [edi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x5b9837: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x5b983a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b983b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b983c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b983d: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5b9840: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9841: call 0x5a03a0
  esp-=4; W32(esp,0x5b9846u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9846: mov al, byte ptr [esi - 0x1c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xffffffe4u)))&0xffu);
  // 0x5b9849: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b984c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b984e: jne 0x5b98de
  if ((fr!=0)) goto L_005b98de;
  // 0x5b9854: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5b9858: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5b985b: fld dword ptr [0x691db4]
  y2=((double)rt_f32(R32((uint32_t)(0x691db4u))));
  // 0x5b9861: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b9863: fstp dword ptr [esi - 0x18]
  W32((uint32_t)(esi+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x5b9866: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5b9869: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b986a: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x5b986d: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9870: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v-y1; }
  // 0x5b9876: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5b9878: fmul dword ptr [edi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x10u))); y2=y2*v; }
  // 0x5b987b: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5b987f: fmul dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1*v; }
  // 0x5b9882: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b9885: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9886: call 0x5a03a0
  esp-=4; W32(esp,0x5b988bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b988b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b988e: call 0x60b3b0
  esp-=4; W32(esp,0x5b9893u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9893: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b9895: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5b989a: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b989c: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b989e: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b98a1: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5b98a3: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b98a6: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b98a8: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b98ab: ja 0x5b98c6
  if ((fa>fb)) goto L_005b98c6;
  // 0x5b98ad: jmp dword ptr [edx*4 + 0x5b9a78]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5b9a78u)); switch (t) { case 0x5b98b4u: goto L_005b98b4; case 0x5b98bau: goto L_005b98ba; case 0x5b98c0u: goto L_005b98c0; case 0x5b98c6u: goto L_005b98c6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005b98b4:;
  // 0x5b98b4: mov byte ptr [esi - 0x10], 8
  W8((uint32_t)(esi+0xfffffff0u),0x8u);
  // 0x5b98b8: jmp 0x5b98ca
  goto L_005b98ca;
L_005b98ba:;
  // 0x5b98ba: mov byte ptr [esi - 0x10], 9
  W8((uint32_t)(esi+0xfffffff0u),0x9u);
  // 0x5b98be: jmp 0x5b98ca
  goto L_005b98ca;
L_005b98c0:;
  // 0x5b98c0: mov byte ptr [esi - 0x10], 0xa
  W8((uint32_t)(esi+0xfffffff0u),0xau);
  // 0x5b98c4: jmp 0x5b98ca
  goto L_005b98ca;
L_005b98c6:;
  // 0x5b98c6: mov byte ptr [esi - 0x10], 7
  W8((uint32_t)(esi+0xfffffff0u),0x7u);
L_005b98ca:;
  // 0x5b98ca: lea edx, [ebx - 1]
  edx=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x5b98cd: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5b98d1: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5b98d5: mov byte ptr [esi - 0xf], 2
  W8((uint32_t)(esi+0xfffffff1u),0x2u);
  // 0x5b98d9: fmul dword ptr [edi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x30u))); y1=y1*v; }
  // 0x5b98dc: jmp 0x5b994f
  goto L_005b994f;
L_005b98de:;
  // 0x5b98de: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x5b98e1: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5b98e5: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b98e8: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5b98ec: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5b98f0: fmul dword ptr [0x691db4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db4u))); y1=y1*v; }
  // 0x5b98f6: fstp dword ptr [esi - 0x18]
  W32((uint32_t)(esi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5b98f9: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5b98fc: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5b98ff: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5b9902: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9903: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9904: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b9905: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5b9908: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9909: call 0x5a03a0
  esp-=4; W32(esp,0x5b990eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b990e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9911: call 0x60b3b0
  esp-=4; W32(esp,0x5b9916u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9916: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b9918: mov eax, 0x30000001
  eax=(uint32_t)(0x30000001u);
  // 0x5b991d: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b991f: sar edx, 0x1b
  { uint32_t n=0x1bu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b9922: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5b9924: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b9927: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b9929: sub edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b992c: je 0x5b9940
  if ((fa==fb)) goto L_005b9940;
  // 0x5b992e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b992f: je 0x5b993a
  if (zf) goto L_005b993a;
  // 0x5b9931: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5b9932: jne 0x5b9948
  if (!zf) goto L_005b9948;
  // 0x5b9934: mov byte ptr [esi - 0x10], 2
  W8((uint32_t)(esi+0xfffffff0u),0x2u);
  // 0x5b9938: jmp 0x5b9944
  goto L_005b9944;
L_005b993a:;
  // 0x5b993a: mov byte ptr [esi - 0x10], 1
  W8((uint32_t)(esi+0xfffffff0u),0x1u);
  // 0x5b993e: jmp 0x5b9944
  goto L_005b9944;
L_005b9940:;
  // 0x5b9940: mov byte ptr [esi - 0x10], 0
  W8((uint32_t)(esi+0xfffffff0u),0x0u);
L_005b9944:;
  // 0x5b9944: mov byte ptr [esi - 0xf], 2
  W8((uint32_t)(esi+0xfffffff1u),0x2u);
L_005b9948:;
  // 0x5b9948: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5b994c: fmul dword ptr [edi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x34u))); y1=y1*v; }
L_005b994f:;
  // 0x5b994f: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b9953: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b9955: fld dword ptr [esp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5b9959: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b995b: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x5b995f: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5b9963: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b9965: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x5b9969: fld dword ptr [esp + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b996d: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b996f: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y3)); (void)0;
  // 0x5b9973: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y2=y2+v; }
  // 0x5b9976: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x5b9979: fstp st(0)
  y1=y1; (void)0;
  // 0x5b997b: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b997f: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y1=y1+v; }
  // 0x5b9982: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5b9985: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b9989: fadd dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y1=y1+v; }
  // 0x5b998c: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5b998e: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b9992: fadd dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y1=y1+v; }
  // 0x5b9995: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5b9998: call 0x60b3b0
  esp-=4; W32(esp,0x5b999du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b999d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b999f: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5b99a4: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b99a6: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b99a8: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b99ab: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b99ad: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b99b0: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b99b2: mov byte ptr [esi - 0xe], dl
  W8((uint32_t)(esi+0xfffffff2u),(edx&0xffu));
  // 0x5b99b5: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5b99b8: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b99b9: add esi, 0x44
  { uint32_t a=esi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b99bc: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b99be: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x5b99c2: jb 0x5b9805
  if ((fa<fb)) goto L_005b9805;
L_005b99c8:;
  // 0x5b99c8: mov al, byte ptr [ebp + 0x4c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x4cu)))&0xffu);
  // 0x5b99cb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b99cd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b99ce: je 0x5b9a71
  if ((fr==0)) goto L_005b9a71;
  // 0x5b99d4: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b99d6: je 0x5b9a71
  if ((fa==fb)) goto L_005b9a71;
  // 0x5b99dc: call 0x60b3b0
  esp-=4; W32(esp,0x5b99e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b99e1: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5b99e3: mov eax, 0x2c000001
  eax=(uint32_t)(0x2c000001u);
  // 0x5b99e8: imul edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b99ea: sar edx, 0x19
  { uint32_t n=0x19u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b99ed: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5b99ef: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b99f2: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b99f4: cmp edx, 0xa
  { uint32_t a=edx, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b99f7: jne 0x5b9a71
  if ((fa!=fb)) goto L_005b9a71;
  // 0x5b99f9: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5b99fd: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5b9a00: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x5b9a04: imul edx, edx, 0x44
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x5b9a07: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x5b9a0d: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x5b9a11: lea esi, [edx + ebp + 0xc]
  esi=(uint32_t)((uint32_t)(edx+ebp+0xcu));
  // 0x5b9a15: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x5b9a19: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5b9a1d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5b9a23: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5b9a27: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5b9a29: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5b9a2c: jp 0x5b9a37
  if (pf) goto L_005b9a37;
  // 0x5b9a2e: call 0x6631e0
  esp-=4; W32(esp,0x5b9a33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_006631e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5b9a33: fchs 
  y1=-y1;
  // 0x5b9a35: jmp 0x5b9a3c
  goto L_005b9a3c;
L_005b9a37:;
  // 0x5b9a37: call 0x6631e0
  esp-=4; W32(esp,0x5b9a3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_006631e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_005b9a3c:;
  // 0x5b9a3c: mov eax, 0x30000001
  eax=(uint32_t)(0x30000001u);
  // 0x5b9a41: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5b9a44: imul edi
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edi; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b9a46: sar edx, 0x1b
  { uint32_t n=0x1bu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b9a49: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b9a4b: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b9a4e: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b9a50: je 0x5b9a65
  if (zf) goto L_005b9a65;
  // 0x5b9a52: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b9a53: mov byte ptr [esi + 0xc], 0xe
  W8((uint32_t)(esi+0xcu),0xeu);
  // 0x5b9a57: mov byte ptr [esi + 0xd], 0xf
  W8((uint32_t)(esi+0xdu),0xfu);
  // 0x5b9a5b: mov byte ptr [esi + 0xe], 0
  W8((uint32_t)(esi+0xeu),0x0u);
  // 0x5b9a5f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b9a60: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b9a61: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9a64: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005b9a65:;
  // 0x5b9a65: mov byte ptr [esi + 0xc], 0xf
  W8((uint32_t)(esi+0xcu),0xfu);
  // 0x5b9a69: mov byte ptr [esi + 0xd], 0xc
  W8((uint32_t)(esi+0xdu),0xcu);
  // 0x5b9a6d: mov byte ptr [esi + 0xe], 0
  W8((uint32_t)(esi+0xeu),0x0u);
L_005b9a71:;
  // 0x5b9a71: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b9a72: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5b9a73: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b9a74: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9a77: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b9a90(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b9a90: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9a93: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b9a94: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b9a95: mov ebp, dword ptr [esp + 0x44]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b9a99: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b9a9a: movsx edi, byte ptr [ebp + 0x4c]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0x4cu)));
  // 0x5b9a9e: lea eax, [ebp + 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x5b9aa1: imul edi, edi, 0x38
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5b9aa4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b9aa6: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b9aa9: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5b9aad: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b9ab0: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5b9ab4: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5b9ab7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5b9abb: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5b9abf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9ac0: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5b9ac4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9ac5: add edi, 0x715090
  { uint32_t a=edi, b=0x715090u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b9acb: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5b9acf: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5b9ad7: call 0x62a5f0
  esp-=4; W32(esp,0x5b9adcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9adc: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b9ae0: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b9ae4: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b9ae8: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5b9aec: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5b9aef: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5b9af3: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b9af7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b9af9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b9afb: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5b9aff: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5b9b03: mov dword ptr [esp + 0x48], ebx
  W32((uint32_t)(esp+0x48u),ebx);
  // 0x5b9b07: jbe 0x5b9ca2
  if ((fr==0)) goto L_005b9ca2;
  // 0x5b9b0d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b9b0e: lea esi, [ebp + 0x6c]
  esi=(uint32_t)((uint32_t)(ebp+0x6cu));
L_005b9b11:;
  // 0x5b9b11: mov byte ptr [esi - 0x1c], 1
  W8((uint32_t)(esi+0xffffffe4u),0x1u);
  // 0x5b9b15: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x5b9b18: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b9b1e: mov dword ptr [esi - 0xc], 0
  W32((uint32_t)(esi+0xfffffff4u),0x0u);
  // 0x5b9b25: fstp dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x5b9b28: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x5b9b2b: mov ecx, dword ptr [edi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x5b9b2e: mov edx, dword ptr [edi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x5b9b31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9b32: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9b33: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b9b34: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5b9b37: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9b38: call 0x5a03a0
  esp-=4; W32(esp,0x5b9b3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9b3d: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x5b9b40: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5b9b44: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b9b47: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5b9b4b: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x5b9b4f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9b52: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5b9b55: fmul dword ptr [0x691db4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db4u))); y1=y1*v; }
  // 0x5b9b5b: fstp dword ptr [esi - 0x18]
  W32((uint32_t)(esi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5b9b5e: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5b9b61: fild dword ptr [esp + 0x4c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4cu)));
  // 0x5b9b65: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5b9b68: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9b69: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9b6a: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5b9b70: fadd dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1+v; }
  // 0x5b9b76: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1*v; }
  // 0x5b9b79: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b9b7c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b9b7d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9b7e: call 0x5a03a0
  esp-=4; W32(esp,0x5b9b83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9b83: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9b86: mov byte ptr [esi - 0x10], bl
  W8((uint32_t)(esi+0xfffffff0u),(ebx&0xffu));
  // 0x5b9b89: mov byte ptr [esi - 0xf], 2
  W8((uint32_t)(esi+0xfffffff1u),0x2u);
  // 0x5b9b8d: call 0x60cc50
  esp-=4; W32(esp,0x5b9b92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9b92: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5b9b95: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b9b98: je 0x5b9bc2
  if ((fa==fb)) goto L_005b9bc2;
  // 0x5b9b9a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b9b9b: je 0x5b9bb6
  if (zf) goto L_005b9bb6;
  // 0x5b9b9d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5b9b9e: jne 0x5b9bd6
  if (!zf) goto L_005b9bd6;
  // 0x5b9ba0: mov dword ptr [0x7151a8], 0x42c80000
  W32((uint32_t)(0x7151a8u),0x42c80000u);
  // 0x5b9baa: mov dword ptr [0xbcb40c], 0x43160000
  W32((uint32_t)(0xbcb40cu),0x43160000u);
  // 0x5b9bb4: jmp 0x5b9bd6
  goto L_005b9bd6;
L_005b9bb6:;
  // 0x5b9bb6: mov dword ptr [0x7151a8], 0x42a00000
  W32((uint32_t)(0x7151a8u),0x42a00000u);
  // 0x5b9bc0: jmp 0x5b9bcc
  goto L_005b9bcc;
L_005b9bc2:;
  // 0x5b9bc2: mov dword ptr [0x7151a8], 0x42480000
  W32((uint32_t)(0x7151a8u),0x42480000u);
L_005b9bcc:;
  // 0x5b9bcc: mov dword ptr [0xbcb40c], 0x42c80000
  W32((uint32_t)(0xbcb40cu),0x42c80000u);
L_005b9bd6:;
  // 0x5b9bd6: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x5b9bda: fmul dword ptr [0x7151a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7151a8u))); y1=y1*v; }
  // 0x5b9be0: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b9be4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b9be6: fld dword ptr [esp + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b9bea: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b9bec: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y3)); (void)0;
  // 0x5b9bf0: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b9bf4: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b9bf6: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x5b9bfa: fld dword ptr [esp + 0x34]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b9bfe: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b9c00: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y3)); (void)0;
  // 0x5b9c04: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y2=y2+v; }
  // 0x5b9c07: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x5b9c0a: fstp st(0)
  y1=y1; (void)0;
  // 0x5b9c0c: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5b9c10: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y1=y1+v; }
  // 0x5b9c13: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5b9c16: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b9c1a: fadd dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y1=y1+v; }
  // 0x5b9c1d: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5b9c1f: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b9c23: fadd dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y1=y1+v; }
  // 0x5b9c26: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5b9c29: call 0x60b3b0
  esp-=4; W32(esp,0x5b9c2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9c2e: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5b9c32: fild dword ptr [esp + 0x4c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4cu)));
  // 0x5b9c36: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5b9c3c: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5b9c42: fmul dword ptr [0xbcb40c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcb40cu))); y1=y1*v; }
  // 0x5b9c48: fadd dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y1=y1+v; }
  // 0x5b9c4b: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5b9c4e: call 0x60b3b0
  esp-=4; W32(esp,0x5b9c53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9c53: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5b9c57: fild dword ptr [esp + 0x4c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4cu)));
  // 0x5b9c5b: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5b9c61: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5b9c67: fmul dword ptr [0xbcb40c]
  { double v=(double)rt_f32(R32((uint32_t)(0xbcb40cu))); y1=y1*v; }
  // 0x5b9c6d: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5b9c6f: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5b9c71: call 0x60b3b0
  esp-=4; W32(esp,0x5b9c76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9c76: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b9c78: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5b9c7d: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b9c7f: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b9c81: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b9c84: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5b9c86: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b9c89: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b9c8b: mov byte ptr [esi - 0xe], dl
  W8((uint32_t)(esi+0xfffffff2u),(edx&0xffu));
  // 0x5b9c8e: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5b9c91: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b9c92: add esi, 0x44
  { uint32_t a=esi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b9c95: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b9c97: mov dword ptr [esp + 0x4c], ebx
  W32((uint32_t)(esp+0x4cu),ebx);
  // 0x5b9c9b: jb 0x5b9b11
  if ((fa<fb)) goto L_005b9b11;
  // 0x5b9ca1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005b9ca2:;
  // 0x5b9ca2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b9ca3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b9ca4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b9ca5: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9ca8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b9cb0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b9cb0: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9cb3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b9cb4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b9cb5: mov ebp, dword ptr [esp + 0x40]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5b9cb9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b9cba: movsx edi, byte ptr [ebp + 0x4c]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0x4cu)));
  // 0x5b9cbe: lea eax, [ebp + 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x5b9cc1: imul edi, edi, 0x38
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5b9cc4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b9cc6: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b9cc9: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5b9ccd: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b9cd0: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5b9cd4: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5b9cd7: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5b9cdb: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5b9cdf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9ce0: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5b9ce4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9ce5: add edi, 0x7150c8
  { uint32_t a=edi, b=0x7150c8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b9ceb: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5b9cef: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5b9cf7: call 0x62a5f0
  esp-=4; W32(esp,0x5b9cfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9cfc: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b9d00: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5b9d04: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b9d08: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5b9d0c: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5b9d0f: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5b9d13: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b9d17: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b9d19: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b9d1b: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x5b9d1f: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5b9d23: mov dword ptr [esp + 0x44], ebx
  W32((uint32_t)(esp+0x44u),ebx);
  // 0x5b9d27: jbe 0x5b9e78
  if ((fr==0)) goto L_005b9e78;
  // 0x5b9d2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b9d2e: lea esi, [ebp + 0x6c]
  esi=(uint32_t)((uint32_t)(ebp+0x6cu));
L_005b9d31:;
  // 0x5b9d31: mov byte ptr [esi - 0x1c], 1
  W8((uint32_t)(esi+0xffffffe4u),0x1u);
  // 0x5b9d35: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x5b9d38: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b9d3e: mov dword ptr [esi - 0xc], 0
  W32((uint32_t)(esi+0xfffffff4u),0x0u);
  // 0x5b9d45: fstp dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x5b9d48: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x5b9d4b: mov ecx, dword ptr [edi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x5b9d4e: mov edx, dword ptr [edi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x5b9d51: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9d52: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9d53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b9d54: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5b9d57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9d58: call 0x5a03a0
  esp-=4; W32(esp,0x5b9d5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9d5d: lea ecx, [ebx + 2]
  ecx=(uint32_t)((uint32_t)(ebx+0x2u));
  // 0x5b9d60: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5b9d64: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x5b9d68: fmul dword ptr [0x691db4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db4u))); y1=y1*v; }
  // 0x5b9d6e: fstp dword ptr [esi - 0x18]
  W32((uint32_t)(esi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5b9d71: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5b9d74: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5b9d77: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b9d78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9d79: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b9d7b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9d7c: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5b9d7f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b9d80: call 0x5a03a0
  esp-=4; W32(esp,0x5b9d85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9d85: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9d88: call 0x60b3b0
  esp-=4; W32(esp,0x5b9d8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9d8d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b9d8f: mov eax, 0x80000003
  eax=(uint32_t)(0x80000003u);
  // 0x5b9d94: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b9d96: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b9d98: sar edx, 0x1d
  { uint32_t n=0x1du, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b9d9b: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5b9d9d: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5b9da0: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b9da2: mov byte ptr [esi - 0xf], 2
  W8((uint32_t)(esi+0xfffffff1u),0x2u);
  // 0x5b9da6: je 0x5b9dae
  if (zf) goto L_005b9dae;
  // 0x5b9da8: mov byte ptr [esi - 0x10], 3
  W8((uint32_t)(esi+0xfffffff0u),0x3u);
  // 0x5b9dac: jmp 0x5b9db2
  goto L_005b9db2;
L_005b9dae:;
  // 0x5b9dae: mov byte ptr [esi - 0x10], 4
  W8((uint32_t)(esi+0xfffffff0u),0x4u);
L_005b9db2:;
  // 0x5b9db2: fild dword ptr [esp + 0x48]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x48u)));
  // 0x5b9db6: fmul dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1*v; }
  // 0x5b9dbc: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5b9dc0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b9dc2: fld dword ptr [esp + 0x28]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b9dc6: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b9dc8: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y3)); (void)0;
  // 0x5b9dcc: fld dword ptr [esp + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b9dd0: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b9dd2: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y3)); (void)0;
  // 0x5b9dd6: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b9dda: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b9ddc: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x5b9de0: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y2=y2+v; }
  // 0x5b9de3: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x5b9de6: fstp st(0)
  y1=y1; (void)0;
  // 0x5b9de8: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x5b9dec: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y1=y1+v; }
  // 0x5b9def: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5b9df2: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5b9df6: fadd dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y1=y1+v; }
  // 0x5b9df9: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5b9dfb: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b9dff: fadd dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y1=y1+v; }
  // 0x5b9e02: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5b9e05: call 0x60b3b0
  esp-=4; W32(esp,0x5b9e0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9e0a: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x5b9e0e: fild dword ptr [esp + 0x48]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x48u)));
  // 0x5b9e12: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5b9e18: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5b9e1e: fmul dword ptr [edi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x34u))); y1=y1*v; }
  // 0x5b9e21: fadd dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y1=y1+v; }
  // 0x5b9e24: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5b9e27: call 0x60b3b0
  esp-=4; W32(esp,0x5b9e2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9e2c: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x5b9e30: fild dword ptr [esp + 0x48]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x48u)));
  // 0x5b9e34: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5b9e3a: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5b9e40: fmul dword ptr [edi + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x34u))); y1=y1*v; }
  // 0x5b9e43: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5b9e45: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5b9e47: call 0x60b3b0
  esp-=4; W32(esp,0x5b9e4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9e4c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5b9e4e: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5b9e53: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5b9e55: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b9e57: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5b9e5a: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5b9e5c: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5b9e5f: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5b9e61: mov byte ptr [esi - 0xe], dl
  W8((uint32_t)(esi+0xfffffff2u),(edx&0xffu));
  // 0x5b9e64: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5b9e67: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b9e68: add esi, 0x44
  { uint32_t a=esi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5b9e6b: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5b9e6d: mov dword ptr [esp + 0x48], ebx
  W32((uint32_t)(esp+0x48u),ebx);
  // 0x5b9e71: jb 0x5b9d31
  if ((fa<fb)) goto L_005b9d31;
  // 0x5b9e77: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005b9e78:;
  // 0x5b9e78: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5b9e79: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5b9e7a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5b9e7b: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9e7e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005b9e80(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5b9e80: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9e83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5b9e84: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5b9e85: mov ebp, dword ptr [esp + 0x44]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5b9e89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5b9e8a: movsx edi, byte ptr [ebp + 0x4c]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0x4cu)));
  // 0x5b9e8e: lea eax, [ebp + 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0x2cu));
  // 0x5b9e91: imul edi, edi, 0x38
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x38u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x5b9e94: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5b9e96: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5b9e99: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x5b9e9d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5b9ea0: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5b9ea4: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5b9ea7: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5b9eab: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5b9eaf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9eb0: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5b9eb4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9eb5: add edi, 0x715170
  { uint32_t a=edi, b=0x715170u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5b9ebb: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x5b9ebf: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5b9ec7: call 0x62a5f0
  esp-=4; W32(esp,0x5b9eccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9ecc: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5b9ed0: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5b9ed4: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5b9ed8: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5b9edc: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5b9edf: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5b9ee3: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5b9ee7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5b9ee9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5b9eeb: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5b9eef: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x5b9ef3: mov dword ptr [esp + 0x48], ebx
  W32((uint32_t)(esp+0x48u),ebx);
  // 0x5b9ef7: jbe 0x5ba049
  if ((fr==0)) goto L_005ba049;
  // 0x5b9efd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5b9efe: lea esi, [ebp + 0x6c]
  esi=(uint32_t)((uint32_t)(ebp+0x6cu));
L_005b9f01:;
  // 0x5b9f01: mov byte ptr [esi - 0x1c], 1
  W8((uint32_t)(esi+0xffffffe4u),0x1u);
  // 0x5b9f05: fld dword ptr [edi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x24u))));
  // 0x5b9f08: fmul dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1*v; }
  // 0x5b9f0e: mov dword ptr [esi - 0xc], 0
  W32((uint32_t)(esi+0xfffffff4u),0x0u);
  // 0x5b9f15: fstp dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x5b9f18: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x5b9f1b: mov ecx, dword ptr [edi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x5b9f1e: mov edx, dword ptr [edi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x5b9f21: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9f22: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9f23: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b9f24: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x5b9f27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9f28: call 0x5a03a0
  esp-=4; W32(esp,0x5b9f2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9f2d: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x5b9f30: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5b9f34: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5b9f37: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5b9f3b: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x5b9f3f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9f42: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5b9f45: fmul dword ptr [0x691db4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db4u))); y1=y1*v; }
  // 0x5b9f4b: fstp dword ptr [esi - 0x18]
  W32((uint32_t)(esi+0xffffffe8u), rt_u32f((float)y1)); (void)0;
  // 0x5b9f4e: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5b9f51: fild dword ptr [esp + 0x4c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4cu)));
  // 0x5b9f55: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5b9f58: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9f59: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5b9f5a: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x5b9f60: fadd dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1+v; }
  // 0x5b9f66: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1*v; }
  // 0x5b9f69: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5b9f6c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5b9f6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5b9f6e: call 0x5a03a0
  esp-=4; W32(esp,0x5b9f73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9f73: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x5b9f77: mov byte ptr [esi - 0x10], bl
  W8((uint32_t)(esi+0xfffffff0u),(ebx&0xffu));
  // 0x5b9f7a: mov byte ptr [esi - 0xf], 2
  W8((uint32_t)(esi+0xfffffff1u),0x2u);
  // 0x5b9f7e: fmul dword ptr [0x7151ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x7151acu))); y1=y1*v; }
  // 0x5b9f84: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5b9f87: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5b9f8b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5b9f8d: fld dword ptr [esp + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5b9f91: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b9f93: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y3)); (void)0;
  // 0x5b9f97: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5b9f9b: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b9f9d: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x5b9fa1: fld dword ptr [esp + 0x34]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x5b9fa5: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5b9fa7: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y3)); (void)0;
  // 0x5b9fab: fadd dword ptr [ebp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x3cu))); y2=y2+v; }
  // 0x5b9fae: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x5b9fb1: fstp st(0)
  y1=y1; (void)0;
  // 0x5b9fb3: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5b9fb7: fadd dword ptr [ebp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x40u))); y1=y1+v; }
  // 0x5b9fba: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5b9fbd: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5b9fc1: fadd dword ptr [ebp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x44u))); y1=y1+v; }
  // 0x5b9fc4: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5b9fc6: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5b9fca: fadd dword ptr [ebp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x48u))); y1=y1+v; }
  // 0x5b9fcd: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5b9fd0: call 0x60b3b0
  esp-=4; W32(esp,0x5b9fd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9fd5: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5b9fd9: fild dword ptr [esp + 0x4c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4cu)));
  // 0x5b9fdd: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5b9fe3: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5b9fe9: fmul dword ptr [0x7151b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7151b0u))); y1=y1*v; }
  // 0x5b9fef: fadd dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y1=y1+v; }
  // 0x5b9ff2: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5b9ff5: call 0x60b3b0
  esp-=4; W32(esp,0x5b9ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5b9ffa: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x5b9ffe: fild dword ptr [esp + 0x4c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4cu)));
  // 0x5ba002: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x5ba008: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x5ba00e: fmul dword ptr [0x7151b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7151b0u))); y1=y1*v; }
  // 0x5ba014: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5ba016: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5ba018: call 0x60b3b0
  esp-=4; W32(esp,0x5ba01du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba01d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5ba01f: mov eax, 0x80000005
  eax=(uint32_t)(0x80000005u);
  // 0x5ba024: imul ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5ba026: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ba028: sar edx, 0x1c
  { uint32_t n=0x1cu, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5ba02b: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5ba02d: shr ecx, 0x1f
  { uint32_t n=0x1fu, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ba030: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ba032: mov byte ptr [esi - 0xe], dl
  W8((uint32_t)(esi+0xfffffff2u),(edx&0xffu));
  // 0x5ba035: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x5ba038: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5ba039: add esi, 0x44
  { uint32_t a=esi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ba03c: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ba03e: mov dword ptr [esp + 0x4c], ebx
  W32((uint32_t)(esp+0x4cu),ebx);
  // 0x5ba042: jb 0x5b9f01
  if ((fa<fb)) goto L_005b9f01;
  // 0x5ba048: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005ba049:;
  // 0x5ba049: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ba04a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ba04b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ba04c: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba04f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ba050(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ba050: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ba051: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5ba053: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5ba056: sub esp, 0x284
  { uint32_t a=esp, b=0x284u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba05c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ba05d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ba05e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ba05f: call 0x464940
  esp-=4; W32(esp,0x5ba064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba064: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ba067: jne 0x5ba093
  if ((fa!=fb)) goto L_005ba093;
  // 0x5ba069: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ba06b: call 0x5f6580
  esp-=4; W32(esp,0x5ba070u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba070: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5ba073: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5ba076: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x5ba079: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ba07c: add ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba07f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba082: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ba084: jb 0x5ba886
  if ((fa<fb)) goto L_005ba886;
  // 0x5ba08a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ba08c: call 0x5f65b0
  esp-=4; W32(esp,0x5ba091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba091: jmp 0x5ba0be
  goto L_005ba0be;
L_005ba093:;
  // 0x5ba093: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ba095: call 0x5f6580
  esp-=4; W32(esp,0x5ba09au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba09a: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5ba09d: mov ecx, dword ptr [edx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x5ba0a0: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x5ba0a3: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5ba0a6: add ecx, 0xa
  { uint32_t a=ecx, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba0a9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba0ac: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ba0ae: jb 0x5ba886
  if ((fa<fb)) goto L_005ba886;
  // 0x5ba0b4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ba0b6: call 0x5f65b0
  esp-=4; W32(esp,0x5ba0bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba0bb: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_005ba0be:;
  // 0x5ba0be: lea edx, [esp + 0x154]
  edx=(uint32_t)((uint32_t)(esp+0x154u));
  // 0x5ba0c5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba0c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba0c9: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ba0cb: call 0x5a0650
  esp-=4; W32(esp,0x5ba0d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba0d0: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5ba0d3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba0d6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ba0d8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ba0da: jbe 0x5ba0f9
  if ((fr==0)) goto L_005ba0f9;
  // 0x5ba0dc: add esi, 0x54
  { uint32_t a=esi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ba0df: nop 
L_005ba0e0:;
  // 0x5ba0e0: call 0x60d8e0
  esp-=4; W32(esp,0x5ba0e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ba0e5: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5ba0e7: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5ba0ea: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ba0eb: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5ba0ed: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x5ba0f0: add esi, 0x44
  { uint32_t a=esi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ba0f3: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ba0f5: jb 0x5ba0e0
  if ((fa<fb)) goto L_005ba0e0;
  // 0x5ba0f7: mov esi, eax
  esi=(uint32_t)(eax);
L_005ba0f9:;
  // 0x5ba0f9: lea ecx, [esp + 0x210]
  ecx=(uint32_t)((uint32_t)(esp+0x210u));
  // 0x5ba100: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba101: call 0x59e540
  esp-=4; W32(esp,0x5ba106u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba106: lea edx, [esp + 0x254]
  edx=(uint32_t)((uint32_t)(esp+0x254u));
  // 0x5ba10d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba10e: call 0x59e4c0
  esp-=4; W32(esp,0x5ba113u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba113: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5ba116: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba119: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ba11b: mov dword ptr [esp + 0x6c], 0
  W32((uint32_t)(esp+0x6cu),0x0u);
  // 0x5ba123: jbe 0x5ba886
  if ((fr==0)) goto L_005ba886;
  // 0x5ba129: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5ba12c: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5ba130: jmp 0x5ba140
  goto L_005ba140;
L_005ba132:;
  // 0x5ba132: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ba136: jmp 0x5ba140
  goto L_005ba140;
L_005ba140:;
  // 0x5ba140: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x5ba142: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5ba147: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ba14d: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5ba152: lea edi, [esp + 0x70]
  edi=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5ba156: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5ba158: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ba15a: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ba15d: jnp 0x5ba18a
  if (!pf) goto L_005ba18a;
  // 0x5ba15f: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5ba161: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba162: lea ecx, [esp + 0x1d4]
  ecx=(uint32_t)((uint32_t)(esp+0x1d4u));
  // 0x5ba169: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba16a: call 0x62bb56
  esp-=4; W32(esp,0x5ba16fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba16f: lea edx, [esp + 0x70]
  edx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5ba173: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba174: lea eax, [esp + 0x1d4]
  eax=(uint32_t)((uint32_t)(esp+0x1d4u));
  // 0x5ba17b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba17c: lea ecx, [esp + 0x78]
  ecx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x5ba180: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba181: call 0x62af9c
  esp-=4; W32(esp,0x5ba186u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba186: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_005ba18a:;
  // 0x5ba18a: mov al, byte ptr [edx - 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0xfffffff0u)))&0xffu);
  // 0x5ba18d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ba18f: jne 0x5ba1a9
  if ((fr!=0)) goto L_005ba1a9;
  // 0x5ba191: mov eax, dword ptr [edx - 0xc]
  eax=(uint32_t)(R32((uint32_t)(edx+0xfffffff4u)));
  // 0x5ba194: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ba196: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba197: add edx, 0x14
  { uint32_t a=edx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ba19a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba19b: call 0x5a03d0
  esp-=4; W32(esp,0x5ba1a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ba1a0: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5ba1a4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba1a7: jmp 0x5ba1b0
  goto L_005ba1b0;
L_005ba1a9:;
  // 0x5ba1a9: mov ecx, dword ptr [edx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x5ba1ac: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
L_005ba1b0:;
  // 0x5ba1b0: call 0x60cc50
  esp-=4; W32(esp,0x5ba1b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060cc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba1b5: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ba1b8: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ba1bb: je 0x5ba1cc
  if ((fa==fb)) goto L_005ba1cc;
  // 0x5ba1bd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ba1be: jne 0x5ba1d8
  if (!zf) goto L_005ba1d8;
  // 0x5ba1c0: fld dword ptr [0x7151b8]
  y1=((double)rt_f32(R32((uint32_t)(0x7151b8u))));
  // 0x5ba1c6: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5ba1ca: jmp 0x5ba1dc
  goto L_005ba1dc;
L_005ba1cc:;
  // 0x5ba1cc: fld dword ptr [0x7151b4]
  y1=((double)rt_f32(R32((uint32_t)(0x7151b4u))));
  // 0x5ba1d2: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x5ba1d6: jmp 0x5ba1dc
  goto L_005ba1dc;
L_005ba1d8:;
  // 0x5ba1d8: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
L_005ba1dc:;
  // 0x5ba1dc: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x5ba1e0: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ba1e4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ba1e6: lea edx, [esi + 4]
  edx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x5ba1e9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba1ea: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5ba1ee: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y2)); (void)0;
  // 0x5ba1f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba1f3: fld dword ptr [esp + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x5ba1f7: lea ecx, [esp + 0x78]
  ecx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x5ba1fb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ba1fd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba1fe: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y2)); (void)0;
  // 0x5ba205: fld dword ptr [esp + 0x84]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x5ba20c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ba20e: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y2)); (void)0;
  // 0x5ba215: fld dword ptr [esp + 0x88]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x5ba21c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ba21e: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y2)); (void)0;
  // 0x5ba225: fld dword ptr [esp + 0x8c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8cu))));
  // 0x5ba22c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ba22e: fstp dword ptr [esp + 0x8c]
  W32((uint32_t)(esp+0x8cu), rt_u32f((float)y2)); (void)0;
  // 0x5ba235: fld dword ptr [esp + 0x90]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x5ba23c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ba23e: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)y2)); (void)0;
  // 0x5ba245: fld dword ptr [esp + 0x94]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x94u))));
  // 0x5ba24c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ba24e: fstp dword ptr [esp + 0x94]
  W32((uint32_t)(esp+0x94u), rt_u32f((float)y2)); (void)0;
  // 0x5ba255: fld dword ptr [esp + 0x98]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x98u))));
  // 0x5ba25c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ba25e: fstp dword ptr [esp + 0x98]
  W32((uint32_t)(esp+0x98u), rt_u32f((float)y2)); (void)0;
  // 0x5ba265: fld dword ptr [esp + 0x9c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x9cu))));
  // 0x5ba26c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ba26e: fstp dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y2)); (void)0;
  // 0x5ba275: fld dword ptr [esp + 0xa0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa0u))));
  // 0x5ba27c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ba27e: fstp dword ptr [esp + 0xa0]
  W32((uint32_t)(esp+0xa0u), rt_u32f((float)y2)); (void)0;
  // 0x5ba285: fld dword ptr [esp + 0xa4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa4u))));
  // 0x5ba28c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ba28e: fstp dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y2)); (void)0;
  // 0x5ba295: fld dword ptr [esp + 0xa8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x5ba29c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ba29e: fstp dword ptr [esp + 0xa8]
  W32((uint32_t)(esp+0xa8u), rt_u32f((float)y2)); (void)0;
  // 0x5ba2a5: fstp st(0)
  y1=y1; (void)0;
  // 0x5ba2a7: call 0x678090
  esp-=4; W32(esp,0x5ba2acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba2ac: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba2af: lea edx, [esp + 0x210]
  edx=(uint32_t)((uint32_t)(esp+0x210u));
  // 0x5ba2b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba2b7: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5ba2bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba2bc: lea ecx, [esp + 0x198]
  ecx=(uint32_t)((uint32_t)(esp+0x198u));
  // 0x5ba2c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba2c4: call 0x62af9c
  esp-=4; W32(esp,0x5ba2c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba2c9: lea edx, [esp + 0x250]
  edx=(uint32_t)((uint32_t)(esp+0x250u));
  // 0x5ba2d0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba2d1: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5ba2d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba2d6: lea ecx, [esp + 0x118]
  ecx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x5ba2dd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba2de: call 0x62af9c
  esp-=4; W32(esp,0x5ba2e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba2e3: call 0x5a12d0
  esp-=4; W32(esp,0x5ba2e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a12d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba2e8: fld dword ptr [esi - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))));
  // 0x5ba2eb: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ba2ed: fcomp dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ba2f3: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ba2f6: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5ba2fa: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5ba2fd: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5ba300: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x5ba304: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ba306: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x5ba30a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ba30d: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x5ba311: jp 0x5ba31c
  if (pf) goto L_005ba31c;
  // 0x5ba313: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x5ba316: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5ba31a: jmp 0x5ba33b
  goto L_005ba33b;
L_005ba31c:;
  // 0x5ba31c: fld dword ptr [esi - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))));
  // 0x5ba31f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ba321: fsub dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1-v; }
  // 0x5ba327: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba328: lea edx, [esi + 0x24]
  edx=(uint32_t)((uint32_t)(esi+0x24u));
  // 0x5ba32b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5ba32e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba32f: call 0x5a03d0
  esp-=4; W32(esp,0x5ba334u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a03d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ba334: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5ba338: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ba33b:;
  // 0x5ba33b: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5ba33f: fcomp dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ba345: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ba347: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ba34a: jp 0x5ba35d
  if (pf) goto L_005ba35d;
  // 0x5ba34c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5ba34f: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x5ba357: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
L_005ba35d:;
  // 0x5ba35d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ba35f: lea ecx, [esp + 0x154]
  ecx=(uint32_t)((uint32_t)(esp+0x154u));
  // 0x5ba366: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba367: lea edx, [esp + 0x118]
  edx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x5ba36e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba36f: lea eax, [esp + 0x19c]
  eax=(uint32_t)((uint32_t)(esp+0x19cu));
  // 0x5ba376: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba377: lea ecx, [esp + 0x110]
  ecx=(uint32_t)((uint32_t)(esp+0x110u));
  // 0x5ba37e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba37f: lea edx, [esp + 0xc4]
  edx=(uint32_t)((uint32_t)(esp+0xc4u));
  // 0x5ba386: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba387: call 0x59ef90
  esp-=4; W32(esp,0x5ba38cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba38c: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5ba393: mov edi, 0xc80
  edi=(uint32_t)(0xc80u);
  // 0x5ba398: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ba39a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ba39c: mov dword ptr [esp + 0xd4], eax
  W32((uint32_t)(esp+0xd4u),eax);
  // 0x5ba3a3: lea eax, [esp + 0x17c]
  eax=(uint32_t)((uint32_t)(esp+0x17cu));
  // 0x5ba3aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba3ab: lea ecx, [esp + 0x130]
  ecx=(uint32_t)((uint32_t)(esp+0x130u));
  // 0x5ba3b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba3b3: lea edx, [esp + 0x1b4]
  edx=(uint32_t)((uint32_t)(esp+0x1b4u));
  // 0x5ba3ba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba3bb: lea eax, [esp + 0x128]
  eax=(uint32_t)((uint32_t)(esp+0x128u));
  // 0x5ba3c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba3c3: lea ecx, [esp + 0xec]
  ecx=(uint32_t)((uint32_t)(esp+0xecu));
  // 0x5ba3ca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba3cb: call 0x59ef90
  esp-=4; W32(esp,0x5ba3d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba3d0: mov edx, dword ptr [esp + 0xf8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xf8u)));
  // 0x5ba3d7: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ba3d9: push 0x3ffff
  { uint32_t v=0x3ffffu; esp-=4; W32(esp,v); }
  // 0x5ba3de: mov dword ptr [esp + 0xfc], edx
  W32((uint32_t)(esp+0xfcu),edx);
  // 0x5ba3e5: lea edx, [esp + 0x1a4]
  edx=(uint32_t)((uint32_t)(esp+0x1a4u));
  // 0x5ba3ec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba3ed: lea eax, [esp + 0x148]
  eax=(uint32_t)((uint32_t)(esp+0x148u));
  // 0x5ba3f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba3f5: lea ecx, [esp + 0x1cc]
  ecx=(uint32_t)((uint32_t)(esp+0x1ccu));
  // 0x5ba3fc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba3fd: lea edx, [esp + 0x140]
  edx=(uint32_t)((uint32_t)(esp+0x140u));
  // 0x5ba404: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba405: lea eax, [esp + 0x114]
  eax=(uint32_t)((uint32_t)(esp+0x114u));
  // 0x5ba40c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba40d: call 0x59ef90
  esp-=4; W32(esp,0x5ba412u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba412: mov ecx, dword ptr [esp + 0x120]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x120u)));
  // 0x5ba419: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba41c: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba41e: push 0x3ffff
  { uint32_t v=0x3ffffu; esp-=4; W32(esp,v); }
  // 0x5ba423: mov dword ptr [esp + 0xdc], ecx
  W32((uint32_t)(esp+0xdcu),ecx);
  // 0x5ba42a: lea ecx, [esp + 0x184]
  ecx=(uint32_t)((uint32_t)(esp+0x184u));
  // 0x5ba431: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba432: lea edx, [esp + 0x118]
  edx=(uint32_t)((uint32_t)(esp+0x118u));
  // 0x5ba439: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba43a: lea eax, [esp + 0x19c]
  eax=(uint32_t)((uint32_t)(esp+0x19cu));
  // 0x5ba441: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba442: lea ecx, [esp + 0x110]
  ecx=(uint32_t)((uint32_t)(esp+0x110u));
  // 0x5ba449: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba44a: lea edx, [esp + 0xf4]
  edx=(uint32_t)((uint32_t)(esp+0xf4u));
  // 0x5ba451: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba452: call 0x59ef90
  esp-=4; W32(esp,0x5ba457u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ef90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba457: mov eax, dword ptr [esp + 0x100]
  eax=(uint32_t)(R32((uint32_t)(esp+0x100u)));
  // 0x5ba45e: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ba460: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba463: mov dword ptr [esp + 0xe8], eax
  W32((uint32_t)(esp+0xe8u),eax);
  // 0x5ba46a: call 0x43a9a0
  esp-=4; W32(esp,0x5ba46fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ba46f: fmul dword ptr [esp + 0x108]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x108u))); y1=y1*v; }
  // 0x5ba476: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5ba47a: call 0x43a990
  esp-=4; W32(esp,0x5ba47fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ba47f: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x5ba483: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5ba489: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ba48b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ba48e: jp 0x5ba49a
  if (pf) goto L_005ba49a;
  // 0x5ba490: fstp st(0)
  y1=y1; (void)0;
  // 0x5ba492: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5ba498: jmp 0x5ba4af
  goto L_005ba4af;
L_005ba49a:;
  // 0x5ba49a: fcom dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); rt_fcom(c, y1, v);  }
  // 0x5ba4a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5ba4a2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ba4a5: jne 0x5ba4af
  if ((fr!=0)) goto L_005ba4af;
  // 0x5ba4a7: fstp st(0)
  y1=y1; (void)0;
  // 0x5ba4a9: fld dword ptr [0x68e6fc]
  y1=((double)rt_f32(R32((uint32_t)(0x68e6fcu))));
L_005ba4af:;
  // 0x5ba4af: fmul dword ptr [0x68ee90]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee90u))); y1=y1*v; }
  // 0x5ba4b5: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5ba4b9: call 0x464940
  esp-=4; W32(esp,0x5ba4beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba4be: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ba4c1: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5ba4c5: jne 0x5ba4cd
  if ((fa!=fb)) goto L_005ba4cd;
  // 0x5ba4c7: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
L_005ba4cd:;
  // 0x5ba4cd: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5ba4d1: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ba4d3: fld dword ptr [esp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5ba4d7: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5ba4d9: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x5ba4dd: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5ba4e1: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5ba4e3: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x5ba4e7: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5ba4e9: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2*v; }
  // 0x5ba4ed: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x5ba4f1: call 0x662c40
  esp-=4; W32(esp,0x5ba4f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba4f6: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5ba4fa: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ba4fc: call 0x662c40
  esp-=4; W32(esp,0x5ba501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba501: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5ba505: mov dword ptr [esp + 0xf4], eax
  W32((uint32_t)(esp+0xf4u),eax);
  // 0x5ba50c: call 0x662c40
  esp-=4; W32(esp,0x5ba511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba511: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5ba515: mov dword ptr [esp + 0xf8], eax
  W32((uint32_t)(esp+0xf8u),eax);
  // 0x5ba51c: call 0x662c40
  esp-=4; W32(esp,0x5ba521u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba521: movzx ecx, byte ptr [esi - 4]
  ecx=(uint32_t)(R8((uint32_t)(esi+0xfffffffcu)));
  // 0x5ba525: mov dword ptr [esp + 0xfc], eax
  W32((uint32_t)(esp+0xfcu),eax);
  // 0x5ba52c: movzx eax, byte ptr [esi - 3]
  eax=(uint32_t)(R8((uint32_t)(esi+0xfffffffdu)));
  // 0x5ba530: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ba531: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ba532: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5ba536: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ba537: call 0x5a0470
  esp-=4; W32(esp,0x5ba53cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a0470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ba53c: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba53e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5ba543: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5ba545: mov eax, 0x902a4000
  eax=(uint32_t)(0x902a4000u);
  // 0x5ba54a: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba54d: mov eax, 0x24242421
  eax=(uint32_t)(0x24242421u);
  // 0x5ba552: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x5ba555: mov eax, 4
  eax=(uint32_t)(0x4u);
  // 0x5ba55a: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba55d: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba55f: mov eax, dword ptr [esp + 0x100]
  eax=(uint32_t)(R32((uint32_t)(esp+0x100u)));
  // 0x5ba566: mov ecx, dword ptr [esp + 0x104]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x104u)));
  // 0x5ba56d: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ba570: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x5ba572: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5ba575: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x5ba578: mov eax, dword ptr [esp + 0x108]
  eax=(uint32_t)(R32((uint32_t)(esp+0x108u)));
  // 0x5ba57f: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5ba582: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba584: mov edx, dword ptr [esp + 0xbc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x5ba58b: add ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba58e: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba590: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x5ba597: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba59a: mov edx, dword ptr [esp + 0xc4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xc4u)));
  // 0x5ba5a1: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba5a4: mov eax, dword ptr [esp + 0xc8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc8u)));
  // 0x5ba5ab: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba5ae: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba5b0: mov edx, dword ptr [esp + 0xcc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x5ba5b7: add ecx, 0x50
  { uint32_t a=ecx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba5ba: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba5bc: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x5ba5c3: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba5c6: mov edx, dword ptr [esp + 0xd4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5ba5cd: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba5d0: mov eax, dword ptr [esp + 0xd8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x5ba5d7: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba5da: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba5dc: mov edx, dword ptr [esp + 0xdc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x5ba5e3: add ecx, 0x70
  { uint32_t a=ecx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba5e6: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba5e8: mov eax, dword ptr [esp + 0xe0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe0u)));
  // 0x5ba5ef: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba5f2: mov edx, dword ptr [esp + 0xe4]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5ba5f9: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba5fc: mov eax, dword ptr [esp + 0xe8]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x5ba603: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba606: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba608: mov edx, dword ptr [esp + 0xec]
  edx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x5ba60f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ba612: add ecx, 0x90
  { uint32_t a=ecx, b=0x90u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba618: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba61a: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x5ba621: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba624: mov edx, dword ptr [esp + 0xe8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xe8u)));
  // 0x5ba62b: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba62e: mov eax, dword ptr [esp + 0xec]
  eax=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x5ba635: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba638: movsx eax, byte ptr [esi - 2]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(esi+0xfffffffeu)));
  // 0x5ba63c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ba63f: ja 0x5ba85e
  if ((fa>fb)) goto L_005ba85e;
  // 0x5ba645: jmp dword ptr [eax*4 + 0x5ba890]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5ba890u)); switch (t) { case 0x5ba64cu: goto L_005ba64c; case 0x5ba6d1u: goto L_005ba6d1; case 0x5ba756u: goto L_005ba756; case 0x5ba7dbu: goto L_005ba7db; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005ba64c:;
  // 0x5ba64c: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba64e: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ba652: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba655: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba657: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ba65b: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba65e: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ba662: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba665: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5ba669: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba66c: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba66e: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5ba672: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba675: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba677: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5ba67b: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba67e: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ba682: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba685: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5ba689: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba68c: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba68e: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5ba692: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba695: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba697: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5ba69b: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba69e: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ba6a2: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba6a5: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5ba6a9: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba6ac: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba6ae: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5ba6b2: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba6b8: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba6ba: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5ba6be: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba6c1: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5ba6c5: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba6c8: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5ba6cc: jmp 0x5ba85b
  goto L_005ba85b;
L_005ba6d1:;
  // 0x5ba6d1: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba6d3: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5ba6d7: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba6da: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba6dc: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5ba6e0: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba6e3: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ba6e7: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba6ea: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5ba6ee: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba6f1: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba6f3: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ba6f7: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba6fa: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba6fc: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ba700: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba703: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ba707: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba70a: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5ba70e: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba711: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba713: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5ba717: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba71a: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba71c: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5ba720: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba723: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5ba727: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba72a: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5ba72e: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba731: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba733: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5ba737: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba73d: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba73f: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5ba743: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba746: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ba74a: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba74d: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5ba751: jmp 0x5ba85b
  goto L_005ba85b;
L_005ba756:;
  // 0x5ba756: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba758: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5ba75c: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba75f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba761: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5ba765: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba768: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5ba76c: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba76f: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5ba773: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba776: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba778: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5ba77c: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba77f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba781: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5ba785: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba788: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ba78c: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba78f: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5ba793: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba796: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba798: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5ba79c: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba79f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba7a1: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5ba7a5: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba7a8: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ba7ac: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba7af: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5ba7b3: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba7b6: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba7b8: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ba7bc: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba7c2: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba7c4: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ba7c8: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba7cb: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ba7cf: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba7d2: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5ba7d6: jmp 0x5ba85b
  goto L_005ba85b;
L_005ba7db:;
  // 0x5ba7db: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba7dd: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5ba7e1: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba7e4: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba7e6: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5ba7ea: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba7ed: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5ba7f1: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba7f4: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5ba7f8: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba7fb: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba7fd: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5ba801: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba804: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba806: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5ba80a: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba80d: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5ba811: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba814: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5ba818: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba81b: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba81d: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5ba821: add ecx, 0x60
  { uint32_t a=ecx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba824: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba826: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5ba82a: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba82d: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5ba831: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba834: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5ba838: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5ba83b: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba83d: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5ba841: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5ba847: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5ba849: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5ba84d: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5ba850: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5ba854: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5ba857: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
L_005ba85b:;
  // 0x5ba85b: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
L_005ba85e:;
  // 0x5ba85e: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ba860: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5ba864: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5ba867: add edx, 0xa0
  { uint32_t a=edx, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5ba86d: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x5ba86f: mov edx, dword ptr [ecx + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x5ba872: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ba873: add esi, 0x44
  { uint32_t a=esi, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ba876: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ba878: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x5ba87c: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5ba880: jb 0x5ba132
  if ((fa<fb)) goto L_005ba132;
L_005ba886:;
  // 0x5ba886: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ba887: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ba888: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ba889: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5ba88b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5ba88c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
