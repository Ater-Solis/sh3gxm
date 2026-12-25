#include "x86rt.h"
#include "x86_funcs.h"

void F_0065690d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65690d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65690e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x656910: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656913: mov ecx, dword ptr [edi + 0x180]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x180u)));
  // 0x656919: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65691d: cmp dword ptr [edi + 0x20], 0
  { uint32_t a=R32((uint32_t)(edi+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656921: mov eax, dword ptr [edi + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(edi+0xc4u)));
  // 0x656927: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656928: mov esi, dword ptr [edi + 0x114]
  esi=(uint32_t)(R32((uint32_t)(edi+0x114u)));
  // 0x65692e: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x656931: mov dword ptr [ebp - 0x18], esi
  W32((uint32_t)(ebp+0xffffffe8u),esi);
  // 0x656934: jle 0x6569de
  if (((int32_t)fa<=(int32_t)fb)) goto L_006569de;
  // 0x65693a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65693b: lea ebx, [eax + 0xc]
  ebx=(uint32_t)((uint32_t)(eax+0xcu));
  // 0x65693e: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
L_00656941:;
  // 0x656941: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x656944: imul eax, dword ptr [ebx]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebx)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x656947: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x656948: idiv dword ptr [edi + 0x114]
  { int32_t d=(int32_t)R32((uint32_t)(edi+0x114u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x656948u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65694e: mov edx, dword ptr [ecx + 0x38]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x38u)));
  // 0x656951: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x656954: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x656957: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65695a: mov edx, dword ptr [eax + edx]
  edx=(uint32_t)(R32((uint32_t)(eax+edx)));
  // 0x65695d: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x656960: mov edx, dword ptr [ecx + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x3cu)));
  // 0x656963: mov edx, dword ptr [eax + edx]
  edx=(uint32_t)(R32((uint32_t)(eax+edx)));
  // 0x656966: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x656969: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65696b: jle 0x6569c8
  if (((fr==0||((fr>>31)&1u)))) goto L_006569c8;
  // 0x65696d: lea ecx, [esi + 2]
  ecx=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x656970: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x656973: lea ebx, [edx + ecx*4]
  ebx=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x656976: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x656979: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x65697b: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65697d: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x65697e: imul esi, dword ptr [ebp - 0xc]
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x656982: lea eax, [edx + esi*4]
  eax=(uint32_t)((uint32_t)(edx+esi*4u));
  // 0x656985: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x656988: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65698b: sub esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x65698d: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x656990: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
L_00656993:;
  // 0x656993: mov edx, dword ptr [esi + eax]
  edx=(uint32_t)(R32((uint32_t)(esi+eax)));
  // 0x656996: mov dword ptr [esi + ecx], edx
  W32((uint32_t)(esi+ecx),edx);
  // 0x656999: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65699b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x65699d: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6569a0: mov edx, dword ptr [esi + edx]
  edx=(uint32_t)(R32((uint32_t)(esi+edx)));
  // 0x6569a3: mov dword ptr [esi + ebx], edx
  W32((uint32_t)(esi+ebx),edx);
  // 0x6569a6: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6569a9: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x6569ab: add dword ptr [ebp - 4], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6569af: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x6569b1: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6569b4: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6569b7: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6569ba: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x6569bd: jne 0x656993
  if (!zf) goto L_00656993;
  // 0x6569bf: mov esi, dword ptr [ebp - 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6569c2: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6569c5: mov ebx, dword ptr [ebp - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
L_006569c8:;
  // 0x6569c8: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x6569cb: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6569ce: add ebx, 0x54
  { uint32_t a=ebx, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x6569d1: cmp eax, dword ptr [edi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6569d4: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x6569d7: jl 0x656941
  if (((int32_t)fa<(int32_t)fb)) goto L_00656941;
  // 0x6569dd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006569de:;
  // 0x6569de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6569df: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6569e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006569e1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6569e1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6569e2: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6569e4: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6569e7: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6569eb: cmp dword ptr [esi + 0x20], 0
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6569ef: mov eax, dword ptr [esi + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x6569f5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6569f6: mov ebx, dword ptr [esi + 0x180]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x180u)));
  // 0x6569fc: jle 0x656a74
  if (((int32_t)fa<=(int32_t)fb)) goto L_00656a74;
  // 0x6569fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6569ff: lea edi, [eax + 0xc]
  edi=(uint32_t)((uint32_t)(eax+0xcu));
L_00656a02:;
  // 0x656a02: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x656a05: imul ecx, dword ptr [edi]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(edi)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x656a08: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x656a0a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x656a0b: idiv dword ptr [esi + 0x114]
  { int32_t d=(int32_t)R32((uint32_t)(esi+0x114u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x656a0bu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x656a11: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x656a13: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x656a16: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x656a19: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x656a19u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x656a1b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x656a1d: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x656a20: jne 0x656a25
  if ((fr!=0)) goto L_00656a25;
  // 0x656a22: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
L_00656a25:;
  // 0x656a25: cmp dword ptr [ebp - 4], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656a29: jne 0x656a37
  if ((fa!=fb)) goto L_00656a37;
  // 0x656a2b: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x656a2e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656a2f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x656a30: idiv dword ptr [ebp - 0xc]
  { int32_t d=(int32_t)R32((uint32_t)(ebp+0xfffffff4u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x656a30u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x656a33: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656a34: mov dword ptr [ebx + 0x48], eax
  W32((uint32_t)(ebx+0x48u),eax);
L_00656a37:;
  // 0x656a37: mov eax, dword ptr [ebx + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x40u)));
  // 0x656a3a: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x656a3d: mov eax, dword ptr [ebx + eax*4 + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+eax*4u+0x38u)));
  // 0x656a41: mov eax, dword ptr [eax + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*4u)));
  // 0x656a44: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x656a47: add ecx, ecx
  { uint32_t a=ecx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x656a49: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x656a4b: jle 0x656a65
  if (((fr==0||((fr>>31)&1u)))) goto L_00656a65;
  // 0x656a4d: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x656a50: lea eax, [eax + edx*4]
  eax=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x656a53: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x656a55: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
L_00656a58:;
  // 0x656a58: mov ecx, dword ptr [eax - 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xfffffffcu)));
  // 0x656a5b: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x656a5d: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x656a60: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x656a63: jne 0x656a58
  if (!zf) goto L_00656a58;
L_00656a65:;
  // 0x656a65: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x656a68: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x656a6b: add edi, 0x54
  { uint32_t a=edi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x656a6e: cmp eax, dword ptr [esi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656a71: jl 0x656a02
  if (((int32_t)fa<(int32_t)fb)) goto L_00656a02;
  // 0x656a73: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00656a74:;
  // 0x656a74: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x656a75: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x656a76: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00656a77(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x656a77: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x656a78: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x656a7a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656a7b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656a7c: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x656a7f: mov esi, dword ptr [edi + 0x180]
  esi=(uint32_t)(R32((uint32_t)(edi+0x180u)));
  // 0x656a85: cmp byte ptr [esi + 0x30], 0
  { uint32_t a=R8((uint32_t)(esi+0x30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656a89: jne 0x656aa3
  if ((fa!=fb)) goto L_00656aa3;
  // 0x656a8b: mov eax, dword ptr [edi + 0x184]
  eax=(uint32_t)(R32((uint32_t)(edi+0x184u)));
  // 0x656a91: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x656a94: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x656a95: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656a96: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x656a99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656a99: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x656a9b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x656a9c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x656a9d: je 0x656adb
  if ((fr==0)) goto L_00656adb;
  // 0x656a9f: mov byte ptr [esi + 0x30], 1
  W8((uint32_t)(esi+0x30u),0x1u);
L_00656aa3:;
  // 0x656aa3: mov eax, dword ptr [edi + 0x114]
  eax=(uint32_t)(R32((uint32_t)(edi+0x114u)));
  // 0x656aa9: mov ecx, dword ptr [edi + 0x188]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x188u)));
  // 0x656aaf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x656ab0: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x656ab3: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x656ab6: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x656ab9: lea ebx, [esi + 0x34]
  ebx=(uint32_t)((uint32_t)(esi+0x34u));
  // 0x656abc: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x656abf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x656ac0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x656ac1: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x656ac4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x656ac5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656ac6: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x656ac9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656ac9: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x656acc: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656acf: cmp dword ptr [ebx], eax
  { uint32_t a=R32((uint32_t)(ebx)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656ad1: jb 0x656ada
  if ((fa<fb)) goto L_00656ada;
  // 0x656ad3: and byte ptr [esi + 0x30], 0
  { uint32_t r=R8((uint32_t)(esi+0x30u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x30u),r); }
  // 0x656ad7: and dword ptr [ebx], 0
  { uint32_t r=R32((uint32_t)(ebx))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx),r); }
L_00656ada:;
  // 0x656ada: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00656adb:;
  // 0x656adb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x656adc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x656add: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x656ade: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00656adf(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x656adf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x656ae0: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x656ae2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x656ae3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656ae4: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x656ae7: mov ebx, dword ptr [edi + 0x180]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x180u)));
  // 0x656aed: cmp byte ptr [ebx + 0x30], 0
  { uint32_t a=R8((uint32_t)(ebx+0x30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656af1: jne 0x656b15
  if ((fa!=fb)) goto L_00656b15;
  // 0x656af3: mov ecx, dword ptr [ebx + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x40u)));
  // 0x656af6: push dword ptr [ebx + ecx*4 + 0x38]
  { uint32_t v=R32((uint32_t)(ebx+ecx*4u+0x38u)); esp-=4; W32(esp,v); }
  // 0x656afa: mov eax, dword ptr [edi + 0x184]
  eax=(uint32_t)(R32((uint32_t)(edi+0x184u)));
  // 0x656b00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656b01: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x656b04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656b04: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x656b06: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x656b07: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x656b08: je 0x656be3
  if ((fr==0)) goto L_00656be3;
  // 0x656b0e: inc dword ptr [ebx + 0x4c]
  { uint32_t r=(R32((uint32_t)(ebx+0x4cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x4cu),r); }
  // 0x656b11: mov byte ptr [ebx + 0x30], 1
  W8((uint32_t)(ebx+0x30u),0x1u);
L_00656b15:;
  // 0x656b15: mov eax, dword ptr [ebx + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x656b18: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x656b1b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656b1c: je 0x656b65
  if ((fa==fb)) goto L_00656b65;
  // 0x656b1e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656b1f: je 0x656b8c
  if (zf) goto L_00656b8c;
  // 0x656b21: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656b22: jne 0x656be2
  if (!zf) goto L_00656be2;
  // 0x656b28: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x656b2b: mov ecx, dword ptr [ebx + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x40u)));
  // 0x656b2e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x656b31: mov eax, dword ptr [edi + 0x188]
  eax=(uint32_t)(R32((uint32_t)(edi+0x188u)));
  // 0x656b37: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x656b3a: lea esi, [ebx + 0x34]
  esi=(uint32_t)((uint32_t)(ebx+0x34u));
  // 0x656b3d: push dword ptr [ebx + 0x48]
  { uint32_t v=R32((uint32_t)(ebx+0x48u)); esp-=4; W32(esp,v); }
  // 0x656b40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656b41: push dword ptr [ebx + ecx*4 + 0x38]
  { uint32_t v=R32((uint32_t)(ebx+ecx*4u+0x38u)); esp-=4; W32(esp,v); }
  // 0x656b45: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656b46: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x656b49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656b49: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x656b4b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656b4e: cmp eax, dword ptr [ebx + 0x48]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x48u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656b51: jb 0x656be2
  if ((fa<fb)) goto L_00656be2;
  // 0x656b57: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x656b5a: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x656b5d: and dword ptr [ebx + 0x44], 0
  { uint32_t r=R32((uint32_t)(ebx+0x44u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x44u),r); }
  // 0x656b61: cmp dword ptr [ecx], eax
  { uint32_t a=R32((uint32_t)(ecx)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656b63: jae 0x656be2
  if ((fa>=fb)) goto L_00656be2;
L_00656b65:;
  // 0x656b65: and dword ptr [ebx + 0x34], 0
  { uint32_t r=R32((uint32_t)(ebx+0x34u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x34u),r); }
  // 0x656b69: mov eax, dword ptr [edi + 0x114]
  eax=(uint32_t)(R32((uint32_t)(edi+0x114u)));
  // 0x656b6f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656b70: mov dword ptr [ebx + 0x48], eax
  W32((uint32_t)(ebx+0x48u),eax);
  // 0x656b73: mov eax, dword ptr [ebx + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4cu)));
  // 0x656b76: cmp eax, dword ptr [edi + 0x118]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x118u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656b7c: jne 0x656b85
  if ((fa!=fb)) goto L_00656b85;
  // 0x656b7e: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x656b80: call 0x6569e1
  esp-=4; W32(esp,0x656b85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006569e1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00656b85:;
  // 0x656b85: mov dword ptr [ebx + 0x44], 1
  W32((uint32_t)(ebx+0x44u),0x1u);
L_00656b8c:;
  // 0x656b8c: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x656b8f: mov ecx, dword ptr [ebx + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x40u)));
  // 0x656b92: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x656b95: mov eax, dword ptr [edi + 0x188]
  eax=(uint32_t)(R32((uint32_t)(edi+0x188u)));
  // 0x656b9b: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x656b9e: lea esi, [ebx + 0x34]
  esi=(uint32_t)((uint32_t)(ebx+0x34u));
  // 0x656ba1: push dword ptr [ebx + 0x48]
  { uint32_t v=R32((uint32_t)(ebx+0x48u)); esp-=4; W32(esp,v); }
  // 0x656ba4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656ba5: push dword ptr [ebx + ecx*4 + 0x38]
  { uint32_t v=R32((uint32_t)(ebx+ecx*4u+0x38u)); esp-=4; W32(esp,v); }
  // 0x656ba9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656baa: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x656badu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656bad: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x656baf: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656bb2: cmp eax, dword ptr [ebx + 0x48]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x48u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656bb5: jb 0x656be2
  if ((fa<fb)) goto L_00656be2;
  // 0x656bb7: cmp dword ptr [ebx + 0x4c], 1
  { uint32_t a=R32((uint32_t)(ebx+0x4cu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656bbb: jne 0x656bc2
  if ((fa!=fb)) goto L_00656bc2;
  // 0x656bbd: call 0x65690d
  esp-=4; W32(esp,0x656bc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065690d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00656bc2:;
  // 0x656bc2: xor dword ptr [ebx + 0x40], 1
  { uint32_t r=R32((uint32_t)(ebx+0x40u))^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x40u),r); }
  // 0x656bc6: and byte ptr [ebx + 0x30], 0
  { uint32_t r=R8((uint32_t)(ebx+0x30u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x30u),r); }
  // 0x656bca: lea eax, [edi + 0x114]
  eax=(uint32_t)((uint32_t)(edi+0x114u));
  // 0x656bd0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x656bd2: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x656bd3: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x656bd5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x656bd7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x656bd9: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x656bda: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x656bdc: mov dword ptr [ebx + 0x48], ecx
  W32((uint32_t)(ebx+0x48u),ecx);
  // 0x656bdf: mov dword ptr [ebx + 0x44], eax
  W32((uint32_t)(ebx+0x44u),eax);
L_00656be2:;
  // 0x656be2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00656be3:;
  // 0x656be3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x656be4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x656be5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x656be6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00656be7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x656be7: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x656beb: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x656bef: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x656bf3: mov edx, dword ptr [eax + 0x188]
  edx=(uint32_t)(R32((uint32_t)(eax+0x188u)));
  // 0x656bf9: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x656bfd: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x656bff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x656c00: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x656c01: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x656c02: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x656c03: call dword ptr [edx + 4]
  { uint32_t t=R32((uint32_t)(edx+0x4u)); esp-=4; W32(esp,0x656c06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656c06: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656c09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00656c0a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x656c0a: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x656c0e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x656c0f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656c10: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656c11: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x656c15: mov esi, dword ptr [edi + 0x180]
  esi=(uint32_t)(R32((uint32_t)(edi+0x180u)));
  // 0x656c1b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x656c1d: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x656c1f: je 0x656c3f
  if ((fa==fb)) goto L_00656c3f;
  // 0x656c21: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656c22: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656c23: je 0x656c36
  if (zf) goto L_00656c36;
  // 0x656c25: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x656c27: mov dword ptr [eax + 0x14], 4
  W32((uint32_t)(eax+0x14u),0x4u);
  // 0x656c2e: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x656c30: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656c31: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x656c33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656c33: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x656c34: jmp 0x656c6e
  goto L_00656c6e;
L_00656c36:;
  // 0x656c36: mov dword ptr [esi + 4], 0x656be7
  W32((uint32_t)(esi+0x4u),0x656be7u);
  // 0x656c3d: jmp 0x656c6e
  goto L_00656c6e;
L_00656c3f:;
  // 0x656c3f: mov eax, dword ptr [edi + 0x19c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x19cu)));
  // 0x656c45: cmp byte ptr [eax + 8], bl
  { uint32_t a=R8((uint32_t)(eax+0x8u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656c48: je 0x656c61
  if ((fa==fb)) {
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00656c61(c); return;
  }
  // 0x656c4a: mov dword ptr [esi + 4], 0x656adf
  W32((uint32_t)(esi+0x4u),0x656adfu);
  // 0x656c51: call 0x6567dc
  esp-=4; W32(esp,0x656c56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006567dc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x656c56: mov dword ptr [esi + 0x40], ebx
  W32((uint32_t)(esi+0x40u),ebx);
  // 0x656c59: mov dword ptr [esi + 0x44], ebx
  W32((uint32_t)(esi+0x44u),ebx);
  // 0x656c5c: mov dword ptr [esi + 0x4c], ebx
  W32((uint32_t)(esi+0x4cu),ebx);
  // 0x656c5f: jmp 0x656c68
  goto L_00656c68;
L_00656c68:;
  // 0x656c68: mov byte ptr [esi + 0x30], bl
  W8((uint32_t)(esi+0x30u),(ebx&0xffu));
  // 0x656c6b: mov dword ptr [esi + 0x34], ebx
  W32((uint32_t)(esi+0x34u),ebx);
L_00656c6e:;
  // 0x656c6e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x656c6f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x656c70: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x656c71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00656c61(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x656c61: mov dword ptr [esi + 4], 0x656a77
  W32((uint32_t)(esi+0x4u),0x656a77u);
  // 0x656c68: mov byte ptr [esi + 0x30], bl
  W8((uint32_t)(esi+0x30u),(ebx&0xffu));
  // 0x656c6b: mov dword ptr [esi + 0x34], ebx
  W32((uint32_t)(esi+0x34u),ebx);
  // 0x656c6e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x656c6f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x656c70: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x656c71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00656c69(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x656c69: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x656c6a: xor byte ptr [ecx + 0x5e5f345e], cl
  { uint32_t r=R8((uint32_t)(ecx+0x5e5f345eu))^(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx+0x5e5f345eu),r); }
  // 0x656c70: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x656c71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00656c72(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x656c72: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x656c73: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x656c75: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x656c76: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656c77: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x656c7a: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x656c7d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656c7e: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x656c80: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x656c82: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656c83: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x656c85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656c85: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x656c87: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656c8a: cmp byte ptr [ebp + 0xc], 0
  { uint32_t a=R8((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656c8e: mov dword ptr [esi + 0x180], ebx
  W32((uint32_t)(esi+0x180u),ebx);
  // 0x656c94: mov dword ptr [ebx], 0x656c0a
  W32((uint32_t)(ebx),0x656c0au);
  // 0x656c9a: je 0x656cab
  if ((fa==fb)) goto L_00656cab;
  // 0x656c9c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x656c9e: mov dword ptr [eax + 0x14], 4
  W32((uint32_t)(eax+0x14u),0x4u);
  // 0x656ca5: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x656ca7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656ca8: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x656caau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656caa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00656cab:;
  // 0x656cab: mov eax, dword ptr [esi + 0x19c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x19cu)));
  // 0x656cb1: cmp byte ptr [eax + 8], 0
  { uint32_t a=R8((uint32_t)(eax+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656cb5: je 0x656ce1
  if ((fa==fb)) goto L_00656ce1;
  // 0x656cb7: cmp dword ptr [esi + 0x114], 2
  { uint32_t a=R32((uint32_t)(esi+0x114u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656cbe: jge 0x656ccf
  if (((int32_t)fa>=(int32_t)fb)) goto L_00656ccf;
  // 0x656cc0: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x656cc2: mov dword ptr [eax + 0x14], 0x2e
  W32((uint32_t)(eax+0x14u),0x2eu);
  // 0x656cc9: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x656ccb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656ccc: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x656cceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656cce: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00656ccf:;
  // 0x656ccf: call 0x656734
  esp-=4; W32(esp,0x656cd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00656734(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x656cd4: mov ecx, dword ptr [esi + 0x114]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x114u)));
  // 0x656cda: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x656cdb: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x656cdc: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x656cdf: jmp 0x656cec
  goto L_00656cec;
L_00656ce1:;
  // 0x656ce1: mov eax, dword ptr [esi + 0x114]
  eax=(uint32_t)(R32((uint32_t)(esi+0x114u)));
  // 0x656ce7: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x656cea: mov ecx, eax
  ecx=(uint32_t)(eax);
L_00656cec:;
  // 0x656cec: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x656cf0: cmp dword ptr [esi + 0x20], 0
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656cf4: mov edi, dword ptr [esi + 0xc4]
  edi=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x656cfa: jle 0x656d40
  if (((int32_t)fa<=(int32_t)fb)) goto L_00656d40;
  // 0x656cfc: add edi, 0x24
  { uint32_t a=edi, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x656cff: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x656d02: jmp 0x656d07
  goto L_00656d07;
L_00656d04:;
  // 0x656d04: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00656d07:;
  // 0x656d07: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x656d09: mov eax, dword ptr [edi - 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0xffffffe8u)));
  // 0x656d0c: imul eax, edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x656d0f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x656d10: idiv dword ptr [esi + 0x114]
  { int32_t d=(int32_t)R32((uint32_t)(esi+0x114u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x656d10u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x656d16: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x656d19: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x656d1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x656d1d: mov eax, dword ptr [edi - 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffff8u)));
  // 0x656d20: imul eax, dword ptr [edi]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(edi)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x656d23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x656d24: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x656d26: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656d27: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x656d2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656d2a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656d2d: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x656d30: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x656d32: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x656d35: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x656d38: add edi, 0x54
  { uint32_t a=edi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x656d3b: cmp eax, dword ptr [esi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656d3e: jl 0x656d04
  if (((int32_t)fa<(int32_t)fb)) goto L_00656d04;
L_00656d40:;
  // 0x656d40: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x656d41: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x656d42: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x656d43: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x656d44: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00656d45(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x656d45: mov eax, dword ptr [ecx + 0x184]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x184u)));
  // 0x656d4b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x656d4d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x656d4e: cmp dword ptr [ecx + 0x120], edx
  { uint32_t a=R32((uint32_t)(ecx+0x120u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656d54: jle 0x656d5b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00656d5b;
  // 0x656d56: mov dword ptr [eax + 0x1c], edx
  W32((uint32_t)(eax+0x1cu),edx);
  // 0x656d59: jmp 0x656d7b
  goto L_00656d7b;
L_00656d5b:;
  // 0x656d5b: mov edx, dword ptr [ecx + 0x118]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x118u)));
  // 0x656d61: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x656d62: cmp dword ptr [ecx + 0x80], edx
  { uint32_t a=R32((uint32_t)(ecx+0x80u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656d68: mov ecx, dword ptr [ecx + 0x124]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x124u)));
  // 0x656d6e: jae 0x656d75
  if ((fa>=fb)) goto L_00656d75;
  // 0x656d70: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x656d73: jmp 0x656d78
  goto L_00656d78;
L_00656d75:;
  // 0x656d75: mov ecx, dword ptr [ecx + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x48u)));
L_00656d78:;
  // 0x656d78: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
L_00656d7b:;
  // 0x656d7b: and dword ptr [eax + 0x14], 0
  { uint32_t r=R32((uint32_t)(eax+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x14u),r); }
  // 0x656d7f: and dword ptr [eax + 0x18], 0
  { uint32_t r=R32((uint32_t)(eax+0x18u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x18u),r); }
  // 0x656d83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00656d69(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x656d69: mov dword ptr [ecx + eax], esp
  W32((uint32_t)(ecx+eax),esp);
  // 0x656d6c: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x656d6e: jae 0x656d75
  if (!cf) goto L_00656d75;
  // 0x656d70: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x656d73: jmp 0x656d78
  goto L_00656d78;
L_00656d75:;
  // 0x656d75: mov ecx, dword ptr [ecx + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x48u)));
L_00656d78:;
  // 0x656d78: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x656d7b: and dword ptr [eax + 0x14], 0
  { uint32_t r=R32((uint32_t)(eax+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x14u),r); }
  // 0x656d7f: and dword ptr [eax + 0x18], 0
  { uint32_t r=R32((uint32_t)(eax+0x18u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x18u),r); }
  // 0x656d83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00656d84(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x656d84: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x656d88: and dword ptr [ecx + 0x80], 0
  { uint32_t r=R32((uint32_t)(ecx+0x80u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0x80u),r); }
  // 0x656d8f: jmp 0x656d45
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00656d45(c); return;
}

void F_00656d94(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x656d94: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x656d95: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x656d97: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656d9a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x656d9b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656d9c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656d9d: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x656da0: mov esi, dword ptr [edi + 0x134]
  esi=(uint32_t)(R32((uint32_t)(edi+0x134u)));
  // 0x656da6: mov eax, dword ptr [edi + 0x118]
  eax=(uint32_t)(R32((uint32_t)(edi+0x118u)));
  // 0x656dac: mov ebx, dword ptr [edi + 0x184]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x184u)));
  // 0x656db2: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x656db3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656db4: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x656db7: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x656dba: mov dword ptr [ebp - 0x20], ebx
  W32((uint32_t)(ebp+0xffffffe0u),ebx);
  // 0x656dbd: mov dword ptr [ebp - 0x30], esi
  W32((uint32_t)(ebp+0xffffffd0u),esi);
  // 0x656dc0: jmp 0x656f1c
  goto L_00656f1c;
L_00656dc5:;
  // 0x656dc5: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x656dc8: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656dca: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x656dcd: ja 0x656f17
  if ((fa>fb)) goto L_00656f17;
L_00656dd3:;
  // 0x656dd3: mov eax, dword ptr [edi + 0x13c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x13cu)));
  // 0x656dd9: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x656ddc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x656ddd: push dword ptr [ebx + 0x20]
  { uint32_t v=R32((uint32_t)(ebx+0x20u)); esp-=4; W32(esp,v); }
  // 0x656de0: call 0x64997c
  esp-=4; W32(esp,0x656de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064997c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x656de5: mov ecx, dword ptr [edi + 0x194]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x194u)));
  // 0x656deb: lea eax, [ebx + 0x20]
  eax=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x656dee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x656def: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656df0: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x656df3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656df3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656df6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x656df8: je 0x656f4b
  if ((fr==0)) goto L_00656f4b;
  // 0x656dfe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656e00: cmp dword ptr [edi + 0x120], eax
  { uint32_t a=R32((uint32_t)(edi+0x120u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656e06: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x656e09: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x656e0c: jle 0x656f08
  if (((int32_t)fa<=(int32_t)fb)) goto L_00656f08;
  // 0x656e12: lea ecx, [edi + 0x124]
  ecx=(uint32_t)((uint32_t)(edi+0x124u));
  // 0x656e18: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
L_00656e1b:;
  // 0x656e1b: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x656e1e: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x656e20: cmp byte ptr [esi + 0x30], 0
  { uint32_t a=R8((uint32_t)(esi+0x30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656e24: jne 0x656e31
  if ((fa!=fb)) goto L_00656e31;
  // 0x656e26: add eax, dword ptr [esi + 0x3c]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x3cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x656e29: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x656e2c: jmp 0x656eef
  goto L_00656eef;
L_00656e31:;
  // 0x656e31: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x656e34: mov edx, dword ptr [edi + 0x198]
  edx=(uint32_t)(R32((uint32_t)(edi+0x198u)));
  // 0x656e3a: mov ecx, dword ptr [edx + ecx*4 + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+ecx*4u+0x4u)));
  // 0x656e3e: mov dword ptr [ebp - 0x38], ecx
  W32((uint32_t)(ebp+0xffffffc8u),ecx);
  // 0x656e41: mov ecx, dword ptr [ebp - 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x656e44: cmp dword ptr [ebp + 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656e47: jae 0x656e4e
  if ((fa>=fb)) goto L_00656e4e;
  // 0x656e49: mov ecx, dword ptr [esi + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x656e4c: jmp 0x656e51
  goto L_00656e51;
L_00656e4e:;
  // 0x656e4e: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
L_00656e51:;
  // 0x656e51: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x656e54: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x656e57: mov edx, dword ptr [edx + ebx*4]
  edx=(uint32_t)(R32((uint32_t)(edx+ebx*4u)));
  // 0x656e5a: mov ebx, dword ptr [esi + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x656e5d: imul ebx, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x656e61: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x656e65: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x656e68: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x656e6b: imul ecx, dword ptr [ebp - 4]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x656e6f: cmp dword ptr [esi + 0x38], 0
  { uint32_t a=R32((uint32_t)(esi+0x38u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656e73: lea ecx, [edx + ecx*4]
  ecx=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x656e76: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x656e79: jle 0x656eec
  if (((int32_t)fa<=(int32_t)fb)) goto L_00656eec;
L_00656e7b:;
  // 0x656e7b: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x656e7e: cmp dword ptr [edi + 0x80], ecx
  { uint32_t a=R32((uint32_t)(edi+0x80u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656e84: jb 0x656e93
  if ((fa<fb)) goto L_00656e93;
  // 0x656e86: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x656e89: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x656e8c: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x656e8e: cmp edx, dword ptr [esi + 0x48]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x48u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656e91: jge 0x656ecf
  if (((int32_t)fa>=(int32_t)fb)) goto L_00656ecf;
L_00656e93:;
  // 0x656e93: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x656e96: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x656e98: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x656e9b: jle 0x656ecf
  if (((fr==0||((fr>>31)&1u)))) goto L_00656ecf;
  // 0x656e9d: mov edx, dword ptr [ebp - 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x656ea0: lea eax, [edx + eax*4 + 0x20]
  eax=(uint32_t)((uint32_t)(edx+eax*4u+0x20u));
  // 0x656ea4: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x656ea7: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
L_00656eaa:;
  // 0x656eaa: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x656ead: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x656eb0: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x656eb3: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x656eb5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656eb6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656eb7: call dword ptr [ebp - 0x38]
  { uint32_t t=R32((uint32_t)(ebp+0xffffffc8u)); esp-=4; W32(esp,0x656ebau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656eba: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x656ebd: add dword ptr [ebp - 0x10], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x656ec0: add dword ptr [ebp - 0x14], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x656ec4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656ec7: dec dword ptr [ebp - 0x2c]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x656eca: jne 0x656eaa
  if (!zf) goto L_00656eaa;
  // 0x656ecc: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
L_00656ecf:;
  // 0x656ecf: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x656ed2: add eax, dword ptr [esi + 0x34]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x34u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x656ed5: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x656ed8: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x656edb: lea ecx, [edx + ecx*4]
  ecx=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x656ede: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x656ee1: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x656ee4: cmp ecx, dword ptr [esi + 0x38]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x38u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656ee7: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x656eea: jl 0x656e7b
  if (((int32_t)fa<(int32_t)fb)) goto L_00656e7b;
L_00656eec:;
  // 0x656eec: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
L_00656eef:;
  // 0x656eef: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x656ef2: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x656ef5: add dword ptr [ebp - 0x24], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x656ef9: cmp ecx, dword ptr [edi + 0x120]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0x120u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656eff: jl 0x656e1b
  if (((int32_t)fa<(int32_t)fb)) goto L_00656e1b;
  // 0x656f05: mov esi, dword ptr [ebp - 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
L_00656f08:;
  // 0x656f08: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x656f0b: cmp dword ptr [ebp + 8], esi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656f0e: jbe 0x656dd3
  if ((fa<=fb)) goto L_00656dd3;
  // 0x656f14: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_00656f17:;
  // 0x656f17: and dword ptr [ebx + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebx+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x14u),r); }
  // 0x656f1b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00656f1c:;
  // 0x656f1c: cmp eax, dword ptr [ebx + 0x1c]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656f1f: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x656f22: jl 0x656dc5
  if (((int32_t)fa<(int32_t)fb)) goto L_00656dc5;
  // 0x656f28: inc dword ptr [edi + 0x88]
  { uint32_t r=(R32((uint32_t)(edi+0x88u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x88u),r); }
  // 0x656f2e: lea eax, [edi + 0x80]
  eax=(uint32_t)((uint32_t)(edi+0x80u));
  // 0x656f34: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x656f36: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x656f38: cmp eax, dword ptr [edi + 0x118]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x118u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656f3e: jae 0x656f5b
  if ((fa>=fb)) goto L_00656f5b;
  // 0x656f40: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x656f42: call 0x656d45
  esp-=4; W32(esp,0x656f47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00656d45(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x656f47: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x656f49: jmp 0x656f68
  goto L_00656f68;
L_00656f4b:;
  // 0x656f4b: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x656f4e: mov dword ptr [ebx + 0x18], eax
  W32((uint32_t)(ebx+0x18u),eax);
  // 0x656f51: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x656f54: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
  // 0x656f57: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656f59: jmp 0x656f69
  goto L_00656f69;
L_00656f5b:;
  // 0x656f5b: mov eax, dword ptr [edi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18cu)));
  // 0x656f61: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656f62: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x656f65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656f65: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x656f66: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
L_00656f68:;
  // 0x656f68: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
L_00656f69:;
  // 0x656f69: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x656f6a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x656f6b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x656f6c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x656f6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00656e4f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00656e4f;
L_00656dc5:;
  // 0x656dc5: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x656dc8: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656dca: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x656dcd: ja 0x656f17
  if ((fa>fb)) goto L_00656f17;
L_00656dd3:;
  // 0x656dd3: mov eax, dword ptr [edi + 0x13c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x13cu)));
  // 0x656dd9: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x656ddc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x656ddd: push dword ptr [ebx + 0x20]
  { uint32_t v=R32((uint32_t)(ebx+0x20u)); esp-=4; W32(esp,v); }
  // 0x656de0: call 0x64997c
  esp-=4; W32(esp,0x656de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064997c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x656de5: mov ecx, dword ptr [edi + 0x194]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x194u)));
  // 0x656deb: lea eax, [ebx + 0x20]
  eax=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x656dee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x656def: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656df0: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x656df3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656df3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656df6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x656df8: je 0x656f4b
  if ((fr==0)) goto L_00656f4b;
  // 0x656dfe: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656e00: cmp dword ptr [edi + 0x120], eax
  { uint32_t a=R32((uint32_t)(edi+0x120u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656e06: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x656e09: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x656e0c: jle 0x656f08
  if (((int32_t)fa<=(int32_t)fb)) goto L_00656f08;
  // 0x656e12: lea ecx, [edi + 0x124]
  ecx=(uint32_t)((uint32_t)(edi+0x124u));
  // 0x656e18: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
L_00656e1b:;
  // 0x656e1b: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x656e1e: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x656e20: cmp byte ptr [esi + 0x30], 0
  { uint32_t a=R8((uint32_t)(esi+0x30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656e24: jne 0x656e31
  if ((fa!=fb)) goto L_00656e31;
  // 0x656e26: add eax, dword ptr [esi + 0x3c]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x3cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x656e29: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x656e2c: jmp 0x656eef
  goto L_00656eef;
L_00656e31:;
  // 0x656e31: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x656e34: mov edx, dword ptr [edi + 0x198]
  edx=(uint32_t)(R32((uint32_t)(edi+0x198u)));
  // 0x656e3a: mov ecx, dword ptr [edx + ecx*4 + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+ecx*4u+0x4u)));
  // 0x656e3e: mov dword ptr [ebp - 0x38], ecx
  W32((uint32_t)(ebp+0xffffffc8u),ecx);
  // 0x656e41: mov ecx, dword ptr [ebp - 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x656e44: cmp dword ptr [ebp + 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656e47: jae 0x656e4e
  if ((fa>=fb)) goto L_00656e4e;
  // 0x656e49: mov ecx, dword ptr [esi + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x656e4c: jmp 0x656e51
  goto L_00656e51;
L_00656e4e:;
  // 0x656e4e: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  goto L_00656e51;
L_00656e4f:;
  // 0x656e4f: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x656e50: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
L_00656e51:;
  // 0x656e51: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x656e54: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x656e57: mov edx, dword ptr [edx + ebx*4]
  edx=(uint32_t)(R32((uint32_t)(edx+ebx*4u)));
  // 0x656e5a: mov ebx, dword ptr [esi + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x656e5d: imul ebx, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x656e61: and dword ptr [ebp - 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x656e65: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x656e68: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x656e6b: imul ecx, dword ptr [ebp - 4]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x656e6f: cmp dword ptr [esi + 0x38], 0
  { uint32_t a=R32((uint32_t)(esi+0x38u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656e73: lea ecx, [edx + ecx*4]
  ecx=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x656e76: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x656e79: jle 0x656eec
  if (((int32_t)fa<=(int32_t)fb)) goto L_00656eec;
L_00656e7b:;
  // 0x656e7b: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x656e7e: cmp dword ptr [edi + 0x80], ecx
  { uint32_t a=R32((uint32_t)(edi+0x80u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656e84: jb 0x656e93
  if ((fa<fb)) goto L_00656e93;
  // 0x656e86: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x656e89: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x656e8c: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x656e8e: cmp edx, dword ptr [esi + 0x48]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x48u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656e91: jge 0x656ecf
  if (((int32_t)fa>=(int32_t)fb)) goto L_00656ecf;
L_00656e93:;
  // 0x656e93: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x656e96: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x656e98: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x656e9b: jle 0x656ecf
  if (((fr==0||((fr>>31)&1u)))) goto L_00656ecf;
  // 0x656e9d: mov edx, dword ptr [ebp - 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x656ea0: lea eax, [edx + eax*4 + 0x20]
  eax=(uint32_t)((uint32_t)(edx+eax*4u+0x20u));
  // 0x656ea4: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x656ea7: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
L_00656eaa:;
  // 0x656eaa: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x656ead: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x656eb0: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x656eb3: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x656eb5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656eb6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656eb7: call dword ptr [ebp - 0x38]
  { uint32_t t=R32((uint32_t)(ebp+0xffffffc8u)); esp-=4; W32(esp,0x656ebau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656eba: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x656ebd: add dword ptr [ebp - 0x10], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x656ec0: add dword ptr [ebp - 0x14], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x656ec4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656ec7: dec dword ptr [ebp - 0x2c]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffd4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffd4u),r); }
  // 0x656eca: jne 0x656eaa
  if (!zf) goto L_00656eaa;
  // 0x656ecc: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
L_00656ecf:;
  // 0x656ecf: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x656ed2: add eax, dword ptr [esi + 0x34]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x34u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x656ed5: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x656ed8: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x656edb: lea ecx, [edx + ecx*4]
  ecx=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x656ede: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x656ee1: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x656ee4: cmp ecx, dword ptr [esi + 0x38]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x38u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656ee7: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x656eea: jl 0x656e7b
  if (((int32_t)fa<(int32_t)fb)) goto L_00656e7b;
L_00656eec:;
  // 0x656eec: mov ebx, dword ptr [ebp - 0x20]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
L_00656eef:;
  // 0x656eef: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x656ef2: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x656ef5: add dword ptr [ebp - 0x24], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffdcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffdcu),r); }
  // 0x656ef9: cmp ecx, dword ptr [edi + 0x120]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0x120u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656eff: jl 0x656e1b
  if (((int32_t)fa<(int32_t)fb)) goto L_00656e1b;
  // 0x656f05: mov esi, dword ptr [ebp - 0x30]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
L_00656f08:;
  // 0x656f08: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x656f0b: cmp dword ptr [ebp + 8], esi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656f0e: jbe 0x656dd3
  if ((fa<=fb)) goto L_00656dd3;
  // 0x656f14: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_00656f17:;
  // 0x656f17: and dword ptr [ebx + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebx+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x14u),r); }
  // 0x656f1b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656f1c: cmp eax, dword ptr [ebx + 0x1c]
  { uint32_t a=eax, b=R32((uint32_t)(ebx+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656f1f: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x656f22: jl 0x656dc5
  if (((int32_t)fa<(int32_t)fb)) goto L_00656dc5;
  // 0x656f28: inc dword ptr [edi + 0x88]
  { uint32_t r=(R32((uint32_t)(edi+0x88u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x88u),r); }
  // 0x656f2e: lea eax, [edi + 0x80]
  eax=(uint32_t)((uint32_t)(edi+0x80u));
  // 0x656f34: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x656f36: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x656f38: cmp eax, dword ptr [edi + 0x118]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x118u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656f3e: jae 0x656f5b
  if ((fa>=fb)) goto L_00656f5b;
  // 0x656f40: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x656f42: call 0x656d45
  esp-=4; W32(esp,0x656f47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00656d45(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x656f47: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x656f49: jmp 0x656f68
  goto L_00656f68;
L_00656f4b:;
  // 0x656f4b: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x656f4e: mov dword ptr [ebx + 0x18], eax
  W32((uint32_t)(ebx+0x18u),eax);
  // 0x656f51: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x656f54: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
  // 0x656f57: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656f59: jmp 0x656f69
  goto L_00656f69;
L_00656f5b:;
  // 0x656f5b: mov eax, dword ptr [edi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18cu)));
  // 0x656f61: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656f62: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x656f65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656f65: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x656f66: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
L_00656f68:;
  // 0x656f68: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
L_00656f69:;
  // 0x656f69: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x656f6a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x656f6b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x656f6c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x656f6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00656f6e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x656f6e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656f70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00656f71(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x656f71: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x656f72: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x656f74: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656f77: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x656f78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656f79: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x656f7c: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x656f80: cmp dword ptr [esi + 0x120], 0
  { uint32_t a=R32((uint32_t)(esi+0x120u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656f87: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x656f88: mov edi, dword ptr [esi + 0x184]
  edi=(uint32_t)(R32((uint32_t)(esi+0x184u)));
  // 0x656f8e: jle 0x656fd6
  if (((int32_t)fa<=(int32_t)fb)) goto L_00656fd6;
  // 0x656f90: lea eax, [esi + 0x124]
  eax=(uint32_t)((uint32_t)(esi+0x124u));
  // 0x656f96: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00656f99:;
  // 0x656f99: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x656f9c: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x656f9e: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x656fa1: mov ebx, dword ptr [esi + 0x80]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x656fa7: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x656faa: imul ebx, ecx
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x656fad: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x656fb0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x656fb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x656fb3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x656fb4: push dword ptr [edi + eax*4 + 0x48]
  { uint32_t v=R32((uint32_t)(edi+eax*4u+0x48u)); esp-=4; W32(esp,v); }
  // 0x656fb8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x656fb9: call dword ptr [edx + 0x20]
  { uint32_t t=R32((uint32_t)(edx+0x20u)); esp-=4; W32(esp,0x656fbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x656fbc: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x656fbf: add dword ptr [ebp - 4], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x656fc3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x656fc6: mov dword ptr [ebp + ecx*4 - 0x34], eax
  W32((uint32_t)(ebp+ecx*4u+0xffffffccu),eax);
  // 0x656fca: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x656fcb: cmp ecx, dword ptr [esi + 0x120]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x120u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656fd1: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x656fd4: jl 0x656f99
  if (((int32_t)fa<(int32_t)fb)) goto L_00656f99;
L_00656fd6:;
  // 0x656fd6: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x656fd9: jmp 0x6570c7
  goto L_006570c7;
L_00656fde:;
  // 0x656fde: mov ebx, dword ptr [edi + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x656fe1: cmp ebx, dword ptr [esi + 0x134]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x134u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656fe7: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x656fea: jae 0x6570c2
  if ((fa>=fb)) goto L_006570c2;
L_00656ff0:;
  // 0x656ff0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x656ff2: cmp dword ptr [esi + 0x120], eax
  { uint32_t a=R32((uint32_t)(esi+0x120u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x656ff8: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x656ffb: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x656ffe: jle 0x65709b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065709b;
  // 0x657004: lea eax, [esi + 0x124]
  eax=(uint32_t)((uint32_t)(esi+0x124u));
  // 0x65700a: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
L_0065700d:;
  // 0x65700d: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x657010: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657012: mov ebx, dword ptr [ecx + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x657015: and dword ptr [ebp - 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffecu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x657019: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x65701b: imul eax, dword ptr [ebp - 0x1c]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0xffffffe4u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65701f: cmp dword ptr [ecx + 0x38], 0
  { uint32_t a=R32((uint32_t)(ecx+0x38u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657023: jle 0x657082
  if (((int32_t)fa<=(int32_t)fb)) goto L_00657082;
  // 0x657025: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x657028: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65702b: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x65702e: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x657031: mov eax, dword ptr [ebp + eax*4 - 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+eax*4u+0xffffffccu)));
  // 0x657035: lea eax, [eax + edx*4]
  eax=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x657038: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
L_0065703b:;
  // 0x65703b: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65703e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657040: add edx, dword ptr [ebp - 0x20]
  { uint32_t a=edx, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x657043: and dword ptr [ebp - 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x657047: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657049: jle 0x657073
  if (((fr==0||((fr>>31)&1u)))) goto L_00657073;
  // 0x65704b: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65704e: lea ebx, [edi + eax*4 + 0x20]
  ebx=(uint32_t)((uint32_t)(edi+eax*4u+0x20u));
  // 0x657052: jmp 0x657057
  goto L_00657057;
L_00657054:;
  // 0x657054: mov ebx, dword ptr [ebp - 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
L_00657057:;
  // 0x657057: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x65705a: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x65705c: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65705f: add edx, 0x80
  { uint32_t a=edx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x657065: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x657068: mov dword ptr [ebp - 0x24], ebx
  W32((uint32_t)(ebp+0xffffffdcu),ebx);
  // 0x65706b: mov ebx, dword ptr [ecx + 0x34]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x65706e: cmp dword ptr [ebp - 0xc], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657071: jl 0x657054
  if (((int32_t)fa<(int32_t)fb)) goto L_00657054;
L_00657073:;
  // 0x657073: inc dword ptr [ebp - 0x14]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffecu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x657076: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x657079: add dword ptr [ebp - 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x65707d: cmp eax, dword ptr [ecx + 0x38]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x38u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657080: jl 0x65703b
  if (((int32_t)fa<(int32_t)fb)) goto L_0065703b;
L_00657082:;
  // 0x657082: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x657085: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x657088: add dword ptr [ebp - 0x18], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x65708c: cmp eax, dword ptr [esi + 0x120]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x120u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657092: jl 0x65700d
  if (((int32_t)fa<(int32_t)fb)) goto L_0065700d;
  // 0x657098: mov ebx, dword ptr [ebp - 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
L_0065709b:;
  // 0x65709b: mov ecx, dword ptr [esi + 0x194]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x194u)));
  // 0x6570a1: lea eax, [edi + 0x20]
  eax=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x6570a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6570a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6570a6: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x6570a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6570a9: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6570ab: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6570ac: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6570ad: je 0x6570f0
  if ((fr==0)) goto L_006570f0;
  // 0x6570af: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6570b0: cmp ebx, dword ptr [esi + 0x134]
  { uint32_t a=ebx, b=R32((uint32_t)(esi+0x134u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6570b6: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x6570b9: jb 0x656ff0
  if ((fa<fb)) goto L_00656ff0;
  // 0x6570bf: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_006570c2:;
  // 0x6570c2: and dword ptr [edi + 0x14], 0
  { uint32_t r=R32((uint32_t)(edi+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(edi+0x14u),r); }
  // 0x6570c6: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006570c7:;
  // 0x6570c7: cmp eax, dword ptr [edi + 0x1c]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x1cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6570ca: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6570cd: jl 0x656fde
  if (((int32_t)fa<(int32_t)fb)) goto L_00656fde;
  // 0x6570d3: lea eax, [esi + 0x80]
  eax=(uint32_t)((uint32_t)(esi+0x80u));
  // 0x6570d9: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x6570db: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6570dd: cmp eax, dword ptr [esi + 0x118]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x118u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6570e3: jae 0x6570fd
  if ((fa>=fb)) goto L_006570fd;
  // 0x6570e5: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6570e7: call 0x656d45
  esp-=4; W32(esp,0x6570ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00656d45(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6570ec: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x6570ee: jmp 0x65710a
  goto L_0065710a;
L_006570f0:;
  // 0x6570f0: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6570f3: mov dword ptr [edi + 0x18], eax
  W32((uint32_t)(edi+0x18u),eax);
  // 0x6570f6: mov dword ptr [edi + 0x14], ebx
  W32((uint32_t)(edi+0x14u),ebx);
  // 0x6570f9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6570fb: jmp 0x65710b
  goto L_0065710b;
L_006570fd:;
  // 0x6570fd: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x657103: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x657104: call dword ptr [eax + 0xc]
  { uint32_t t=R32((uint32_t)(eax+0xcu)); esp-=4; W32(esp,0x657107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x657107: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657108: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
L_0065710a:;
  // 0x65710a: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
L_0065710b:;
  // 0x65710b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65710c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65710d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65710e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65710f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00657110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x657110: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x657111: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x657113: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657116: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x657117: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x657118: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65711b: mov ebx, dword ptr [esi + 0x118]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x118u)));
  // 0x657121: mov eax, dword ptr [esi + 0x184]
  eax=(uint32_t)(R32((uint32_t)(esi+0x184u)));
  // 0x657127: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x657128: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x65712b: mov dword ptr [ebp - 0x24], ebx
  W32((uint32_t)(ebp+0xffffffdcu),ebx);
L_0065712e:;
  // 0x65712e: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x657131: mov ecx, dword ptr [esi + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x84u)));
  // 0x657137: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657139: jl 0x65714b
  if (((int32_t)fa<(int32_t)fb)) goto L_0065714b;
  // 0x65713b: jne 0x65715d
  if ((fa!=fb)) goto L_0065715d;
  // 0x65713d: mov eax, dword ptr [esi + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x657143: cmp eax, dword ptr [esi + 0x88]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x88u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657149: ja 0x65715d
  if ((fa>fb)) goto L_0065715d;
L_0065714b:;
  // 0x65714b: mov eax, dword ptr [esi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x18cu)));
  // 0x657151: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x657152: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x657154u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x657154: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657156: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657157: jne 0x65712e
  if ((fr!=0)) goto L_0065712e;
L_00657159:;
  // 0x657159: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65715a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65715b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65715c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0065715d:;
  // 0x65715d: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x657161: cmp dword ptr [esi + 0x20], 0
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657165: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657166: mov edi, dword ptr [esi + 0xc4]
  edi=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x65716c: jle 0x65725b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065725b;
  // 0x657172: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x657175: add eax, 0x48
  { uint32_t a=eax, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657178: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
L_0065717b:;
  // 0x65717b: cmp byte ptr [edi + 0x30], 0
  { uint32_t a=R8((uint32_t)(edi+0x30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65717f: je 0x657245
  if ((fa==fb)) goto L_00657245;
  // 0x657185: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x657188: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x65718e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x657191: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x657194: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x657196: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657197: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x65719a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x65719b: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x65719d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65719e: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x6571a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6571a1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6571a4: cmp dword ptr [esi + 0x88], ebx
  { uint32_t a=R32((uint32_t)(esi+0x88u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6571aa: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x6571ad: jae 0x6571b7
  if ((fa>=fb)) goto L_006571b7;
  // 0x6571af: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x6571b2: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x6571b5: jmp 0x6571cb
  goto L_006571cb;
L_006571b7:;
  // 0x6571b7: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x6571ba: mov eax, dword ptr [edi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x6571bd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6571bf: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6571bfu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x6571c1: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6571c3: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x6571c6: jne 0x6571cb
  if ((fr!=0)) goto L_006571cb;
  // 0x6571c8: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
L_006571cb:;
  // 0x6571cb: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6571ce: mov ecx, dword ptr [esi + 0x198]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x198u)));
  // 0x6571d4: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6571d7: mov ecx, dword ptr [ecx + eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+eax+0x4u)));
  // 0x6571db: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x6571de: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6571e1: mov eax, dword ptr [eax + ecx]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx)));
  // 0x6571e4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6571e6: cmp dword ptr [ebp + 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6571e9: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x6571ec: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x6571ef: jle 0x657245
  if (((int32_t)fa<=(int32_t)fb)) goto L_00657245;
  // 0x6571f1: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
L_006571f4:;
  // 0x6571f4: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6571f7: mov ecx, dword ptr [edx + ecx*4]
  ecx=(uint32_t)(R32((uint32_t)(edx+ecx*4u)));
  // 0x6571fa: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6571fc: and dword ptr [ebp - 0xc], ebx
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x6571ff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657201: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x657204: jbe 0x65722a
  if ((fr==0)) goto L_0065722a;
L_00657206:;
  // 0x657206: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x657207: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x65720a: push dword ptr [ebp - 8]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff8u)); esp-=4; W32(esp,v); }
  // 0x65720d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65720e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65720f: call dword ptr [ebp - 0x20]
  { uint32_t t=R32((uint32_t)(ebp+0xffffffe0u)); esp-=4; W32(esp,0x657212u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x657212: add dword ptr [ebp - 8], 0x80
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x657219: add ebx, dword ptr [edi + 0x24]
  { uint32_t a=ebx, b=R32((uint32_t)(edi+0x24u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65721c: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x65721f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657222: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x657225: cmp dword ptr [ebp - 0xc], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657228: jb 0x657206
  if ((fa<fb)) goto L_00657206;
L_0065722a:;
  // 0x65722a: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65722d: mov ecx, dword ptr [edi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x657230: lea ecx, [edx + ecx*4]
  ecx=(uint32_t)((uint32_t)(edx+ecx*4u));
  // 0x657233: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x657236: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x657239: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x65723a: cmp ecx, dword ptr [ebp + 8]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65723d: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x657240: jl 0x6571f4
  if (((int32_t)fa<(int32_t)fb)) goto L_006571f4;
  // 0x657242: mov ebx, dword ptr [ebp - 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
L_00657245:;
  // 0x657245: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x657248: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65724b: add dword ptr [ebp - 0x14], 4
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x65724f: add edi, 0x54
  { uint32_t a=edi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x657252: cmp eax, dword ptr [esi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657255: jl 0x65717b
  if (((int32_t)fa<(int32_t)fb)) goto L_0065717b;
L_0065725b:;
  // 0x65725b: lea eax, [esi + 0x88]
  eax=(uint32_t)((uint32_t)(esi+0x88u));
  // 0x657261: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x657263: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657265: cmp eax, dword ptr [esi + 0x118]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x118u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65726b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65726c: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65726e: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657271: jmp 0x657159
  goto L_00657159;
}

void F_00657276(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x657276: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x657277: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x657279: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65727c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65727d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65727f: cmp byte ptr [esi + 0xc8], bl
  { uint32_t a=R8((uint32_t)(esi+0xc8u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657285: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657286: mov edi, dword ptr [esi + 0x184]
  edi=(uint32_t)(R32((uint32_t)(esi+0x184u)));
  // 0x65728c: mov byte ptr [ebp - 1], bl
  W8((uint32_t)(ebp+0xffffffffu),(ebx&0xffu));
  // 0x65728f: je 0x657353
  if ((fa==fb)) goto L_00657353;
  // 0x657295: cmp dword ptr [esi + 0x8c], ebx
  { uint32_t a=R32((uint32_t)(esi+0x8cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65729b: je 0x657353
  if ((fa==fb)) goto L_00657353;
  // 0x6572a1: cmp dword ptr [edi + 0x70], ebx
  { uint32_t a=R32((uint32_t)(edi+0x70u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6572a4: jne 0x6572be
  if ((fa!=fb)) goto L_006572be;
  // 0x6572a6: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x6572a9: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6572ac: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x6572af: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6572b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6572b3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6572b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6572b6: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x6572b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6572b8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6572bb: mov dword ptr [edi + 0x70], eax
  W32((uint32_t)(edi+0x70u),eax);
L_006572be:;
  // 0x6572be: cmp dword ptr [esi + 0x20], ebx
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6572c1: mov eax, dword ptr [edi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edi+0x70u)));
  // 0x6572c4: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x6572c7: mov eax, dword ptr [esi + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x6572cd: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x6572d0: jle 0x65734e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065734e;
  // 0x6572d2: add eax, 0x4c
  { uint32_t a=eax, b=0x4cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6572d5: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x6572d8: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
L_006572db:;
  // 0x6572db: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6572dd: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6572df: je 0x657353
  if ((fa==fb)) goto L_00657353;
  // 0x6572e1: cmp word ptr [eax], bx
  { uint32_t a=R16((uint32_t)(eax)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6572e4: je 0x657353
  if ((fa==fb)) goto L_00657353;
  // 0x6572e6: cmp word ptr [eax + 2], bx
  { uint32_t a=R16((uint32_t)(eax+0x2u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6572ea: je 0x657353
  if ((fa==fb)) goto L_00657353;
  // 0x6572ec: cmp word ptr [eax + 0x10], bx
  { uint32_t a=R16((uint32_t)(eax+0x10u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6572f0: je 0x657353
  if ((fa==fb)) goto L_00657353;
  // 0x6572f2: cmp word ptr [eax + 0x20], bx
  { uint32_t a=R16((uint32_t)(eax+0x20u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6572f6: je 0x657353
  if ((fa==fb)) goto L_00657353;
  // 0x6572f8: cmp word ptr [eax + 0x12], bx
  { uint32_t a=R16((uint32_t)(eax+0x12u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6572fc: je 0x657353
  if ((fa==fb)) goto L_00657353;
  // 0x6572fe: cmp word ptr [eax + 4], bx
  { uint32_t a=R16((uint32_t)(eax+0x4u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657302: je 0x657353
  if ((fa==fb)) goto L_00657353;
  // 0x657304: mov eax, dword ptr [esi + 0x8c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8cu)));
  // 0x65730a: add eax, dword ptr [ebp - 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65730d: cmp dword ptr [eax], ebx
  { uint32_t a=R32((uint32_t)(eax)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65730f: jl 0x657353
  if (((int32_t)fa<(int32_t)fb)) goto L_00657353;
  // 0x657311: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x657314: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x657316: lea ecx, [eax + 4]
  ecx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x657319: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65731b: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
L_0065731c:;
  // 0x65731c: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65731e: mov dword ptr [edx + ecx], edi
  W32((uint32_t)(edx+ecx),edi);
  // 0x657321: cmp dword ptr [ecx], ebx
  { uint32_t a=R32((uint32_t)(ecx)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657323: je 0x657329
  if ((fa==fb)) goto L_00657329;
  // 0x657325: mov byte ptr [ebp - 1], 1
  W8((uint32_t)(ebp+0xffffffffu),0x1u);
L_00657329:;
  // 0x657329: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65732c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65732d: jne 0x65731c
  if (!zf) goto L_0065731c;
  // 0x65732f: add dword ptr [ebp - 8], 0x18
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x657333: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x657336: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x657339: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x65733c: add dword ptr [ebp - 0xc], 0x100
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x657343: add eax, 0x54
  { uint32_t a=eax, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657346: cmp ecx, dword ptr [esi + 0x20]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657349: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x65734c: jl 0x6572db
  if (((int32_t)fa<(int32_t)fb)) goto L_006572db;
L_0065734e:;
  // 0x65734e: mov al, byte ptr [ebp - 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffffu)))&0xffu);
  // 0x657351: jmp 0x657355
  goto L_00657355;
L_00657353:;
  // 0x657353: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00657355:;
  // 0x657355: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x657356: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x657357: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x657358: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00657359(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x657359: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65735a: lea ebp, [esp - 0x70]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff90u));
  // 0x65735e: sub esp, 0x108
  { uint32_t a=esp, b=0x108u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657364: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657365(c); return;
}

void F_00657365(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x657365: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657366: mov edi, dword ptr [ebp + 0x78]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x657369: mov eax, dword ptr [edi + 0x184]
  eax=(uint32_t)(R32((uint32_t)(edi+0x184u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0065736f(c); return;
}

void F_0065736f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65736f: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x657372: mov eax, dword ptr [edi + 0x118]
  eax=(uint32_t)(R32((uint32_t)(edi+0x118u)));
  // 0x657378: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x657379: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x65737c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65737e: jmp 0x6573b8
  goto L_006573b8;
L_00657380:;
  // 0x657380: mov eax, dword ptr [edi + 0x18c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18cu)));
  // 0x657386: cmp byte ptr [eax + 0x11], 0
  { uint32_t a=R8((uint32_t)(eax+0x11u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65738a: jne 0x6573c3
  if ((fa!=fb)) goto L_006573c3;
  // 0x65738c: mov ecx, dword ptr [edi + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x7cu)));
  // 0x65738f: cmp ecx, dword ptr [edi + 0x84]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0x84u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657395: jne 0x6573b0
  if ((fa!=fb)) goto L_006573b0;
  // 0x657397: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x657399: cmp dword ptr [edi + 0x168], ebx
  { uint32_t a=R32((uint32_t)(edi+0x168u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65739f: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x6573a2: add ecx, dword ptr [edi + 0x88]
  { uint32_t a=ecx, b=R32((uint32_t)(edi+0x88u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6573a8: cmp dword ptr [edi + 0x80], ecx
  { uint32_t a=R32((uint32_t)(edi+0x80u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6573ae: ja 0x6573c3
  if ((fa>fb)) goto L_006573c3;
L_006573b0:;
  // 0x6573b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6573b1: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6573b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6573b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6573b5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6573b6: je 0x657412
  if ((fr==0)) goto L_00657412;
L_006573b8:;
  // 0x6573b8: mov eax, dword ptr [edi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x7cu)));
  // 0x6573bb: cmp eax, dword ptr [edi + 0x84]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x84u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6573c1: jle 0x657380
  if (((int32_t)fa<=(int32_t)fb)) goto L_00657380;
L_006573c3:;
  // 0x6573c3: cmp dword ptr [edi + 0x20], ebx
  { uint32_t a=R32((uint32_t)(edi+0x20u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6573c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6573c7: mov esi, dword ptr [edi + 0xc4]
  esi=(uint32_t)(R32((uint32_t)(edi+0xc4u)));
  // 0x6573cd: mov dword ptr [ebp + 0x20], ebx
  W32((uint32_t)(ebp+0x20u),ebx);
  // 0x6573d0: jle 0x657859
  if (((int32_t)fa<=(int32_t)fb)) goto L_00657859;
  // 0x6573d6: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x6573d9: and dword ptr [ebp + 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0x4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x4u),r); }
  // 0x6573dd: lea ecx, [eax + 0x48]
  ecx=(uint32_t)((uint32_t)(eax+0x48u));
  // 0x6573e0: mov dword ptr [ebp + 8], 0xffffffb8
  W32((uint32_t)(ebp+0x8u),0xffffffb8u);
  // 0x6573e7: sub dword ptr [ebp + 8], eax
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6573ea: mov dword ptr [ebp + 0x50], ecx
  W32((uint32_t)(ebp+0x50u),ecx);
L_006573ed:;
  // 0x6573ed: cmp byte ptr [esi + 0x30], 0
  { uint32_t a=R8((uint32_t)(esi+0x30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6573f1: je 0x65783f
  if ((fa==fb)) goto L_0065783f;
  // 0x6573f7: mov ebx, dword ptr [edi + 0x88]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x88u)));
  // 0x6573fd: cmp ebx, dword ptr [ebp - 0x14]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657400: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x657403: jae 0x657419
  if ((fa>=fb)) goto L_00657419;
  // 0x657405: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657407: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
  // 0x65740a: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65740c: and byte ptr [ebp + 0x6b], 0
  { uint32_t r=R8((uint32_t)(ebp+0x6bu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x6bu),r); }
  // 0x657410: jmp 0x657431
  goto L_00657431;
L_00657412:;
  // 0x657412: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x657414: jmp 0x65786f
  goto L_0065786f;
L_00657419:;
  // 0x657419: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x65741c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65741e: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65741eu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x657420: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657422: mov dword ptr [ebp + 0x60], edx
  W32((uint32_t)(ebp+0x60u),edx);
  // 0x657425: jne 0x65742a
  if ((fr!=0)) goto L_0065742a;
  // 0x657427: mov dword ptr [ebp + 0x60], ecx
  W32((uint32_t)(ebp+0x60u),ecx);
L_0065742a:;
  // 0x65742a: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x65742d: mov byte ptr [ebp + 0x6b], 1
  W8((uint32_t)(ebp+0x6bu),0x1u);
L_00657431:;
  // 0x657431: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657433: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x657435: jbe 0x65745a
  if ((fr==0)) goto L_0065745a;
  // 0x657437: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65743a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65743c: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65743d: imul ebx, ecx
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x657440: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657441: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x657444: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x657445: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x657447: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657448: call dword ptr [edx + 0x20]
  { uint32_t t=R32((uint32_t)(edx+0x20u)); esp-=4; W32(esp,0x65744bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65744b: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x65744e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657451: and byte ptr [ebp + 0x7b], 0
  { uint32_t r=R8((uint32_t)(ebp+0x7bu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x7bu),r); }
  // 0x657455: lea eax, [eax + ecx*4]
  eax=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x657458: jmp 0x657470
  goto L_00657470;
L_0065745a:;
  // 0x65745a: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65745d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65745e: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657461(c); return;
L_00657470:;
  // 0x657470: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x657473: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x657476: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657479(c); return;
L_0065783f:;
  // 0x65783f: inc dword ptr [ebp + 0x20]
  { uint32_t r=(R32((uint32_t)(ebp+0x20u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x20u),r); }
  // 0x657842: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x657845: add dword ptr [ebp + 4], 0x18
  { uint32_t a=R32((uint32_t)(ebp+0x4u)), b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x4u),r); }
  // 0x657849: add dword ptr [ebp + 0x50], 4
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x50u),r); }
  // 0x65784d: add esi, 0x54
  { uint32_t a=esi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x657850: cmp eax, dword ptr [edi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657853: jl 0x6573ed
  if (((int32_t)fa<(int32_t)fb)) goto L_006573ed;
L_00657859:;
  // 0x657859: lea eax, [edi + 0x88]
  eax=(uint32_t)((uint32_t)(edi+0x88u));
  // 0x65785f: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x657861: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657863: cmp eax, dword ptr [edi + 0x118]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x118u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657869: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65786a: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65786c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0065786f:;
  // 0x65786f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x657870: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x657871: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x657874: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x657875: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00657461(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x657461: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x657463: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x657465: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657466: call dword ptr [ecx + 0x20]
  { uint32_t t=R32((uint32_t)(ecx+0x20u)); esp-=4; W32(esp,0x657469u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657469(c); return;
}

void F_00657469(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x657469: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65746c: mov byte ptr [ebp + 0x7b], 1
  W8((uint32_t)(ebp+0x7bu),0x1u);
  // 0x657470: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x657473: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x657476: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657479(c); return;
}

void F_00657479(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00657479;
L_006573ed:;
  // 0x6573ed: cmp byte ptr [esi + 0x30], 0
  { uint32_t a=R8((uint32_t)(esi+0x30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6573f1: je 0x65783f
  if ((fa==fb)) goto L_0065783f;
  // 0x6573f7: mov ebx, dword ptr [edi + 0x88]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x88u)));
  // 0x6573fd: cmp ebx, dword ptr [ebp - 0x14]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657400: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x657403: jae 0x657419
  if ((fa>=fb)) goto L_00657419;
  // 0x657405: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657407: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
  // 0x65740a: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65740c: and byte ptr [ebp + 0x6b], 0
  { uint32_t r=R8((uint32_t)(ebp+0x6bu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x6bu),r); }
  // 0x657410: jmp 0x657431
  goto L_00657431;
L_00657419:;
  // 0x657419: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x65741c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65741e: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65741eu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x657420: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657422: mov dword ptr [ebp + 0x60], edx
  W32((uint32_t)(ebp+0x60u),edx);
  // 0x657425: jne 0x65742a
  if ((fr!=0)) goto L_0065742a;
  // 0x657427: mov dword ptr [ebp + 0x60], ecx
  W32((uint32_t)(ebp+0x60u),ecx);
L_0065742a:;
  // 0x65742a: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x65742d: mov byte ptr [ebp + 0x6b], 1
  W8((uint32_t)(ebp+0x6bu),0x1u);
L_00657431:;
  // 0x657431: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657433: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x657435: jbe 0x65745a
  if ((fr==0)) goto L_0065745a;
  // 0x657437: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65743a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65743c: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65743d: imul ebx, ecx
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x657440: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657441: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x657444: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x657445: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x657447: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657448: call dword ptr [edx + 0x20]
  { uint32_t t=R32((uint32_t)(edx+0x20u)); esp-=4; W32(esp,0x65744bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65744b: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x65744e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657451: and byte ptr [ebp + 0x7b], 0
  { uint32_t r=R8((uint32_t)(ebp+0x7bu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x7bu),r); }
  // 0x657455: lea eax, [eax + ecx*4]
  eax=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x657458: jmp 0x657470
  goto L_00657470;
L_0065745a:;
  // 0x65745a: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65745d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65745e: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657461(c); return;
L_00657470:;
  // 0x657470: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x657473: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x657476: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
L_00657479:;
  // 0x657479: add eax, dword ptr [ebp + 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x4u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65747c: and dword ptr [ebp + 0x58], 0
  { uint32_t r=R32((uint32_t)(ebp+0x58u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x58u),r); }
  // 0x657480: mov dword ptr [ebp + 0x6c], eax
  W32((uint32_t)(ebp+0x6cu),eax);
  // 0x657483: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x657486: movzx ecx, word ptr [eax]
  ecx=(uint32_t)(R16((uint32_t)(eax)));
  // 0x657489: mov dword ptr [ebp + 0x54], ecx
  W32((uint32_t)(ebp+0x54u),ecx);
  // 0x65748c: movzx ecx, word ptr [eax + 2]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x2u)));
  // 0x657490: mov dword ptr [ebp + 0x30], ecx
  W32((uint32_t)(ebp+0x30u),ecx);
  // 0x657493: movzx ecx, word ptr [eax + 0x10]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x10u)));
  // 0x657497: mov dword ptr [ebp + 0x44], ecx
  W32((uint32_t)(ebp+0x44u),ecx);
  // 0x65749a: movzx ecx, word ptr [eax + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x20u)));
  // 0x65749e: mov dword ptr [ebp + 0x24], ecx
  W32((uint32_t)(ebp+0x24u),ecx);
  // 0x6574a1: movzx ecx, word ptr [eax + 0x12]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x12u)));
  // 0x6574a5: movzx eax, word ptr [eax + 4]
  eax=(uint32_t)(R16((uint32_t)(eax+0x4u)));
  // 0x6574a9: mov dword ptr [ebp + 0x2c], eax
  W32((uint32_t)(ebp+0x2cu),eax);
  // 0x6574ac: mov eax, dword ptr [edi + 0x198]
  eax=(uint32_t)(R32((uint32_t)(edi+0x198u)));
  // 0x6574b2: add eax, dword ptr [ebp + 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6574b5: cmp dword ptr [ebp + 0x60], 0
  { uint32_t a=R32((uint32_t)(ebp+0x60u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6574b9: mov dword ptr [ebp + 0x3c], ecx
  W32((uint32_t)(ebp+0x3cu),ecx);
  // 0x6574bc: mov ecx, dword ptr [ebp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x6574bf: mov eax, dword ptr [eax + ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx+0x4u)));
  // 0x6574c3: mov ecx, dword ptr [ebp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x6574c6: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x6574c9: mov eax, dword ptr [ebp + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x7cu)));
  // 0x6574cc: mov eax, dword ptr [eax + ecx*4]
  eax=(uint32_t)(R32((uint32_t)(eax+ecx*4u)));
  // 0x6574cf: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x6574d2: jle 0x65783f
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065783f;
  // 0x6574d8: mov ebx, 0x80
  ebx=(uint32_t)(0x80u);
  // 0x6574dd: cmp byte ptr [ebp + 0x7b], 0
  { uint32_t a=R8((uint32_t)(ebp+0x7bu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6574e1: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6574e4: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x6574e7: lea edx, [ecx + eax*4]
  edx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6574ea: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x6574ec: mov dword ptr [ebp + 0x64], ecx
  W32((uint32_t)(ebp+0x64u),ecx);
  // 0x6574ef: je 0x6574f5
  if ((fa==fb)) goto L_006574f5;
  // 0x6574f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6574f3: je 0x6574f8
  if ((fr==0)) goto L_006574f8;
L_006574f5:;
  // 0x6574f5: mov ecx, dword ptr [edx - 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xfffffffcu)));
L_006574f8:;
  // 0x6574f8: cmp byte ptr [ebp + 0x6b], 0
  { uint32_t a=R8((uint32_t)(ebp+0x6bu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6574fc: je 0x65750a
  if ((fa==fb)) goto L_0065750a;
  // 0x6574fe: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x657501: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x657502: cmp dword ptr [ebp + 0x58], eax
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657505: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x657508: je 0x65750d
  if ((fa==fb)) goto L_0065750d;
L_0065750a:;
  // 0x65750a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
L_0065750d:;
  // 0x65750d: movsx edx, word ptr [ecx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x657510: and dword ptr [ebp + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x657514: and dword ptr [ebp + 0x28], 0
  { uint32_t r=R32((uint32_t)(ebp+0x28u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x28u),r); }
  // 0x657518: mov dword ptr [ebp + 0x34], edx
  W32((uint32_t)(ebp+0x34u),edx);
  // 0x65751b: mov dword ptr [ebp + 0x48], edx
  W32((uint32_t)(ebp+0x48u),edx);
  // 0x65751e: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x657521: mov edx, dword ptr [ebp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x657524: movsx edx, word ptr [edx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx)));
  // 0x657527: mov dword ptr [ebp + 0x5c], edx
  W32((uint32_t)(ebp+0x5cu),edx);
  // 0x65752a: mov dword ptr [ebp + 0x40], edx
  W32((uint32_t)(ebp+0x40u),edx);
  // 0x65752d: mov dword ptr [ebp + 0x1c], edx
  W32((uint32_t)(ebp+0x1cu),edx);
  // 0x657530: movsx edx, word ptr [eax]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x657533: mov dword ptr [ebp + 0x38], edx
  W32((uint32_t)(ebp+0x38u),edx);
  // 0x657536: mov dword ptr [ebp + 0x4c], edx
  W32((uint32_t)(ebp+0x4cu),edx);
  // 0x657539: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x65753c: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x65753f: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657540: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657545: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65754b: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65754e: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
  // 0x657551: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657554(c); return;
L_0065783f:;
  // 0x65783f: inc dword ptr [ebp + 0x20]
  { uint32_t r=(R32((uint32_t)(ebp+0x20u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x20u),r); }
  // 0x657842: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x657845: add dword ptr [ebp + 4], 0x18
  { uint32_t a=R32((uint32_t)(ebp+0x4u)), b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x4u),r); }
  // 0x657849: add dword ptr [ebp + 0x50], 4
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x50u),r); }
  // 0x65784d: add esi, 0x54
  { uint32_t a=esi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x657850: cmp eax, dword ptr [edi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657853: jl 0x6573ed
  if (((int32_t)fa<(int32_t)fb)) goto L_006573ed;
  // 0x657859: lea eax, [edi + 0x88]
  eax=(uint32_t)((uint32_t)(edi+0x88u));
  // 0x65785f: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x657861: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657863: cmp eax, dword ptr [edi + 0x118]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x118u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657869: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65786a: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65786c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65786f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x657870: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x657871: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x657874: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x657875: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00657554(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00657554;
L_006573ed:;
  // 0x6573ed: cmp byte ptr [esi + 0x30], 0
  { uint32_t a=R8((uint32_t)(esi+0x30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6573f1: je 0x65783f
  if ((fa==fb)) goto L_0065783f;
  // 0x6573f7: mov ebx, dword ptr [edi + 0x88]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x88u)));
  // 0x6573fd: cmp ebx, dword ptr [ebp - 0x14]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657400: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x657403: jae 0x657419
  if ((fa>=fb)) goto L_00657419;
  // 0x657405: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657407: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
  // 0x65740a: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65740c: and byte ptr [ebp + 0x6b], 0
  { uint32_t r=R8((uint32_t)(ebp+0x6bu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x6bu),r); }
  // 0x657410: jmp 0x657431
  goto L_00657431;
L_00657419:;
  // 0x657419: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x65741c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65741e: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65741eu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x657420: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657422: mov dword ptr [ebp + 0x60], edx
  W32((uint32_t)(ebp+0x60u),edx);
  // 0x657425: jne 0x65742a
  if ((fr!=0)) goto L_0065742a;
  // 0x657427: mov dword ptr [ebp + 0x60], ecx
  W32((uint32_t)(ebp+0x60u),ecx);
L_0065742a:;
  // 0x65742a: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x65742d: mov byte ptr [ebp + 0x6b], 1
  W8((uint32_t)(ebp+0x6bu),0x1u);
L_00657431:;
  // 0x657431: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657433: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x657435: jbe 0x65745a
  if ((fr==0)) goto L_0065745a;
  // 0x657437: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65743a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65743c: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65743d: imul ebx, ecx
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x657440: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657441: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x657444: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x657445: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x657447: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657448: call dword ptr [edx + 0x20]
  { uint32_t t=R32((uint32_t)(edx+0x20u)); esp-=4; W32(esp,0x65744bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65744b: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x65744e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657451: and byte ptr [ebp + 0x7b], 0
  { uint32_t r=R8((uint32_t)(ebp+0x7bu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x7bu),r); }
  // 0x657455: lea eax, [eax + ecx*4]
  eax=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x657458: jmp 0x657470
  goto L_00657470;
L_0065745a:;
  // 0x65745a: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65745d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65745e: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657461(c); return;
L_00657470:;
  // 0x657470: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x657473: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x657476: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657479(c); return;
L_006574dd:;
  // 0x6574dd: cmp byte ptr [ebp + 0x7b], 0
  { uint32_t a=R8((uint32_t)(ebp+0x7bu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6574e1: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6574e4: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x6574e7: lea edx, [ecx + eax*4]
  edx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6574ea: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x6574ec: mov dword ptr [ebp + 0x64], ecx
  W32((uint32_t)(ebp+0x64u),ecx);
  // 0x6574ef: je 0x6574f5
  if ((fa==fb)) goto L_006574f5;
  // 0x6574f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6574f3: je 0x6574f8
  if ((fr==0)) goto L_006574f8;
L_006574f5:;
  // 0x6574f5: mov ecx, dword ptr [edx - 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xfffffffcu)));
L_006574f8:;
  // 0x6574f8: cmp byte ptr [ebp + 0x6b], 0
  { uint32_t a=R8((uint32_t)(ebp+0x6bu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6574fc: je 0x65750a
  if ((fa==fb)) goto L_0065750a;
  // 0x6574fe: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x657501: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x657502: cmp dword ptr [ebp + 0x58], eax
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657505: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x657508: je 0x65750d
  if ((fa==fb)) goto L_0065750d;
L_0065750a:;
  // 0x65750a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
L_0065750d:;
  // 0x65750d: movsx edx, word ptr [ecx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x657510: and dword ptr [ebp + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x657514: and dword ptr [ebp + 0x28], 0
  { uint32_t r=R32((uint32_t)(ebp+0x28u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x28u),r); }
  // 0x657518: mov dword ptr [ebp + 0x34], edx
  W32((uint32_t)(ebp+0x34u),edx);
  // 0x65751b: mov dword ptr [ebp + 0x48], edx
  W32((uint32_t)(ebp+0x48u),edx);
  // 0x65751e: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x657521: mov edx, dword ptr [ebp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x657524: movsx edx, word ptr [edx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx)));
  // 0x657527: mov dword ptr [ebp + 0x5c], edx
  W32((uint32_t)(ebp+0x5cu),edx);
  // 0x65752a: mov dword ptr [ebp + 0x40], edx
  W32((uint32_t)(ebp+0x40u),edx);
  // 0x65752d: mov dword ptr [ebp + 0x1c], edx
  W32((uint32_t)(ebp+0x1cu),edx);
  // 0x657530: movsx edx, word ptr [eax]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x657533: mov dword ptr [ebp + 0x38], edx
  W32((uint32_t)(ebp+0x38u),edx);
  // 0x657536: mov dword ptr [ebp + 0x4c], edx
  W32((uint32_t)(ebp+0x4cu),edx);
  // 0x657539: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x65753c: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x65753f: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657540: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657545: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65754b: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65754e: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
  // 0x657551: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
L_00657554:;
  // 0x657554: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x657556: lea eax, [ebp - 0x98]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x65755c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65755d: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x657560: call 0x64995a
  esp-=4; W32(esp,0x657565u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064995a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x657565: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x657568: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65756b: cmp dword ptr [ebp + 0x28], eax
  { uint32_t a=R32((uint32_t)(ebp+0x28u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65756e: jae 0x65758f
  if ((fa>=fb)) goto L_0065758f;
  // 0x657570: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x657573: movsx eax, word ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x657576: mov dword ptr [ebp + 0x34], eax
  W32((uint32_t)(ebp+0x34u),eax);
  // 0x657579: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x65757c: movsx eax, word ptr [eax + 0x80]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x80u)));
  // 0x657583: mov dword ptr [ebp + 0x5c], eax
  W32((uint32_t)(ebp+0x5cu),eax);
  // 0x657586: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x657589: movsx eax, word ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x65758c: mov dword ptr [ebp + 0x38], eax
  W32((uint32_t)(ebp+0x38u),eax);
L_0065758f:;
  // 0x65758f: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x657592: cmp dword ptr [eax + 4], 0
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657596: je 0x657600
  if ((fa==fb)) goto L_00657600;
  // 0x657598: cmp word ptr [ebp - 0x96], 0
  { uint32_t a=R16((uint32_t)(ebp+0xffffff6au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6575a0: jne 0x657600
  if ((fa!=fb)) goto L_00657600;
  // 0x6575a2: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6575a5: sub eax, dword ptr [ebp + 0x5c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x5cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6575a8: mov ecx, dword ptr [ebp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x30u)));
  // 0x6575ab: imul eax, dword ptr [ebp + 0x54]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x54u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6575af: lea edx, [eax + eax*8]
  edx=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x6575b2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6575b4: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6575b7: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6575ba: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6575bd: js 0x6575dc
  if (sf) goto L_006575dc;
  // 0x6575bf: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6575c1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6575c2: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6575c2u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6575c4: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6575c7: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6575ca: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6575cc: jle 0x6575f9
  if (((fr==0||((fr>>31)&1u)))) goto L_006575f9;
  // 0x6575ce: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6575d0: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6575d1: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6575d3: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6575d5: jl 0x6575f9
  if (((int32_t)fa<(int32_t)fb)) goto L_006575f9;
  // 0x6575d7: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x6575da: jmp 0x6575f9
  goto L_006575f9;
L_006575dc:;
  // 0x6575dc: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6575de: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6575df: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6575dfu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6575e1: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6575e4: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6575e7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6575e9: jle 0x6575f7
  if (((fr==0||((fr>>31)&1u)))) goto L_006575f7;
  // 0x6575eb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6575ed: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6575ee: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6575f0: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6575f2: jl 0x6575f7
  if (((int32_t)fa<(int32_t)fb)) goto L_006575f7;
  // 0x6575f4: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_006575f7:;
  // 0x6575f7: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006575f9:;
  // 0x6575f9: mov word ptr [ebp - 0x96], ax
  W16((uint32_t)(ebp+0xffffff6au),(eax&0xffffu));
L_00657600:;
  // 0x657600: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x657603: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x657606: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657608: je 0x65766b
  if ((fr==0)) goto L_0065766b;
  // 0x65760a: cmp word ptr [ebp - 0x88], 0
  { uint32_t a=R16((uint32_t)(ebp+0xffffff78u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657612: jne 0x65766b
  if ((fa!=fb)) goto L_0065766b;
  // 0x657614: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x657617: sub eax, dword ptr [ebp + 0x4c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65761a: mov ebx, dword ptr [ebp + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x65761d: imul eax, dword ptr [ebp + 0x54]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x54u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x657621: lea edx, [eax + eax*8]
  edx=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x657624: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x657626: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x657629: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65762c: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65762f: js 0x657648
  if (sf) goto L_00657648;
  // 0x657631: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657633: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x657634: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x657634u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x657636: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657638: jle 0x65765f
  if (((fr==0||((fr>>31)&1u)))) goto L_0065765f;
  // 0x65763a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65763c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65763d: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65763f: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657641: jl 0x65765f
  if (((int32_t)fa<(int32_t)fb)) goto L_0065765f;
  // 0x657643: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x657646: jmp 0x65765f
  goto L_0065765f;
L_00657648:;
  // 0x657648: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65764a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65764b: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65764bu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65764d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65764f: jle 0x65765d
  if (((fr==0||((fr>>31)&1u)))) goto L_0065765d;
  // 0x657651: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657653: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657654: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x657656: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657658: jl 0x65765d
  if (((int32_t)fa<(int32_t)fb)) goto L_0065765d;
  // 0x65765a: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_0065765d:;
  // 0x65765d: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0065765f:;
  // 0x65765f: mov word ptr [ebp - 0x88], ax
  W16((uint32_t)(ebp+0xffffff78u),(eax&0xffffu));
  // 0x657666: mov ebx, 0x80
  ebx=(uint32_t)(0x80u);
L_0065766b:;
  // 0x65766b: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x65766e: cmp dword ptr [eax + 0xc], 0
  { uint32_t a=R32((uint32_t)(eax+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657672: je 0x6576de
  if ((fa==fb)) goto L_006576de;
  // 0x657674: cmp word ptr [ebp - 0x78], 0
  { uint32_t a=R16((uint32_t)(ebp+0xffffff88u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657679: jne 0x6576de
  if ((fa!=fb)) goto L_006576de;
  // 0x65767b: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x65767e: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657680: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x657682: mov eax, dword ptr [ebp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x657685: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657687: add eax, dword ptr [ebp + 0x48]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x48u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65768a: mov ecx, dword ptr [ebp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x65768d: imul eax, dword ptr [ebp + 0x54]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x54u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x657691: lea edx, [eax + eax*8]
  edx=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x657694: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657696: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x657699: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65769c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65769e: jl 0x6576bd
  if ((((fr>>31)&1u))) goto L_006576bd;
  // 0x6576a0: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6576a2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6576a3: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6576a3u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6576a5: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6576a8: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x6576ab: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6576ad: jle 0x6576da
  if (((fr==0||((fr>>31)&1u)))) goto L_006576da;
  // 0x6576af: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6576b1: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6576b2: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6576b4: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6576b6: jl 0x6576da
  if (((int32_t)fa<(int32_t)fb)) goto L_006576da;
  // 0x6576b8: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x6576bb: jmp 0x6576da
  goto L_006576da;
L_006576bd:;
  // 0x6576bd: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6576bf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6576c0: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6576c0u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6576c2: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6576c5: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x6576c8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6576ca: jle 0x6576d8
  if (((fr==0||((fr>>31)&1u)))) goto L_006576d8;
  // 0x6576cc: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6576ce: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6576cf: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6576d1: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6576d3: jl 0x6576d8
  if (((int32_t)fa<(int32_t)fb)) goto L_006576d8;
  // 0x6576d5: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_006576d8:;
  // 0x6576d8: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006576da:;
  // 0x6576da: mov word ptr [ebp - 0x78], ax
  W16((uint32_t)(ebp+0xffffff88u),(eax&0xffffu));
L_006576de:;
  // 0x6576de: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6576e1: cmp dword ptr [eax + 0x10], 0
  { uint32_t a=R32((uint32_t)(eax+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6576e5: je 0x657754
  if ((fa==fb)) goto L_00657754;
  // 0x6576e7: cmp word ptr [ebp - 0x86], 0
  { uint32_t a=R16((uint32_t)(ebp+0xffffff7au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6576ef: jne 0x657754
  if ((fa!=fb)) goto L_00657754;
  // 0x6576f1: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x6576f4: sub eax, dword ptr [ebp - 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6576f7: mov ecx, dword ptr [ebp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x6576fa: sub eax, dword ptr [ebp + 0x34]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x34u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6576fd: add eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657700: imul eax, dword ptr [ebp + 0x54]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x54u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x657704: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x657707: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657709: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65770c: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65770f: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657711: jl 0x657730
  if ((((fr>>31)&1u))) goto L_00657730;
  // 0x657713: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657715: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x657716: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x657716u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x657718: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x65771b: mov ecx, dword ptr [ecx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x65771e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657720: jle 0x65774d
  if (((fr==0||((fr>>31)&1u)))) goto L_0065774d;
  // 0x657722: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657724: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657725: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x657727: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657729: jl 0x65774d
  if (((int32_t)fa<(int32_t)fb)) goto L_0065774d;
  // 0x65772b: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x65772e: jmp 0x65774d
  goto L_0065774d;
L_00657730:;
  // 0x657730: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657732: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x657733: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x657733u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x657735: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x657738: mov ecx, dword ptr [ecx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x65773b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65773d: jle 0x65774b
  if (((fr==0||((fr>>31)&1u)))) goto L_0065774b;
  // 0x65773f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657741: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657742: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x657744: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657746: jl 0x65774b
  if (((int32_t)fa<(int32_t)fb)) goto L_0065774b;
  // 0x657748: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_0065774b:;
  // 0x65774b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0065774d:;
  // 0x65774d: mov word ptr [ebp - 0x86], ax
  W16((uint32_t)(ebp+0xffffff7au),(eax&0xffffu));
L_00657754:;
  // 0x657754: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x657757: cmp dword ptr [eax + 0x14], 0
  { uint32_t a=R32((uint32_t)(eax+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65775b: je 0x6577cd
  if ((fa==fb)) goto L_006577cd;
  // 0x65775d: cmp word ptr [ebp - 0x94], 0
  { uint32_t a=R16((uint32_t)(ebp+0xffffff6cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657765: jne 0x6577cd
  if ((fa!=fb)) goto L_006577cd;
  // 0x657767: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x65776a: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65776c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65776e: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x657771: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657773: add eax, dword ptr [ebp + 0x1c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x1cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657776: mov ecx, dword ptr [ebp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x657779: imul eax, dword ptr [ebp + 0x54]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x54u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65777d: lea edx, [eax + eax*8]
  edx=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x657780: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657782: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x657785: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x657788: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65778a: jl 0x6577a9
  if ((((fr>>31)&1u))) goto L_006577a9;
  // 0x65778c: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65778e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65778f: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65778fu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x657791: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x657794: mov ecx, dword ptr [ecx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x657797: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657799: jle 0x6577c6
  if (((fr==0||((fr>>31)&1u)))) goto L_006577c6;
  // 0x65779b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65779d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65779e: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6577a0: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6577a2: jl 0x6577c6
  if (((int32_t)fa<(int32_t)fb)) goto L_006577c6;
  // 0x6577a4: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x6577a7: jmp 0x6577c6
  goto L_006577c6;
L_006577a9:;
  // 0x6577a9: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6577ab: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6577ac: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6577acu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6577ae: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6577b1: mov ecx, dword ptr [ecx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x6577b4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6577b6: jle 0x6577c4
  if (((fr==0||((fr>>31)&1u)))) goto L_006577c4;
  // 0x6577b8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6577ba: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6577bb: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6577bd: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6577bf: jl 0x6577c4
  if (((int32_t)fa<(int32_t)fb)) goto L_006577c4;
  // 0x6577c1: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_006577c4:;
  // 0x6577c4: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006577c6:;
  // 0x6577c6: mov word ptr [ebp - 0x94], ax
  W16((uint32_t)(ebp+0xffffff6cu),(eax&0xffffu));
L_006577cd:;
  // 0x6577cd: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6577d0: lea eax, [ebp - 0x98]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x6577d6: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6577d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6577da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6577db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6577dc: call dword ptr [ebp - 0x18]
  { uint32_t t=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,0x6577dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6577df: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x6577e2: add dword ptr [ebp + 0x64], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x64u),r); }
  // 0x6577e5: add dword ptr [ebp + 0x10], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x6577e8: add dword ptr [ebp + 0x18], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x18u),r); }
  // 0x6577eb: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x6577ee: mov eax, dword ptr [ebp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x6577f1: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
  // 0x6577f4: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x6577f7: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x6577fa: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6577fd: mov dword ptr [ebp + 0x40], eax
  W32((uint32_t)(ebp+0x40u),eax);
  // 0x657800: mov eax, dword ptr [ebp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x657803: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x657806: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x657809: mov dword ptr [ebp + 0x4c], eax
  W32((uint32_t)(ebp+0x4cu),eax);
  // 0x65780c: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x65780f: add dword ptr [ebp + 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x14u),r); }
  // 0x657812: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657815: inc dword ptr [ebp + 0x28]
  { uint32_t r=(R32((uint32_t)(ebp+0x28u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x28u),r); }
  // 0x657818: mov eax, dword ptr [ebp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x65781b: cmp eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65781e: jbe 0x657554
  if ((fa<=fb)) goto L_00657554;
  // 0x657824: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x657827: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x65782a: inc dword ptr [ebp + 0x58]
  { uint32_t r=(R32((uint32_t)(ebp+0x58u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x58u),r); }
  // 0x65782d: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x657830: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x657833: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x657836: cmp eax, dword ptr [ebp + 0x60]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x60u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657839: jl 0x6574dd
  if (((int32_t)fa<(int32_t)fb)) goto L_006574dd;
L_0065783f:;
  // 0x65783f: inc dword ptr [ebp + 0x20]
  { uint32_t r=(R32((uint32_t)(ebp+0x20u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x20u),r); }
  // 0x657842: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x657845: add dword ptr [ebp + 4], 0x18
  { uint32_t a=R32((uint32_t)(ebp+0x4u)), b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x4u),r); }
  // 0x657849: add dword ptr [ebp + 0x50], 4
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x50u),r); }
  // 0x65784d: add esi, 0x54
  { uint32_t a=esi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x657850: cmp eax, dword ptr [edi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657853: jl 0x6573ed
  if (((int32_t)fa<(int32_t)fb)) goto L_006573ed;
  // 0x657859: lea eax, [edi + 0x88]
  eax=(uint32_t)((uint32_t)(edi+0x88u));
  // 0x65785f: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x657861: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657863: cmp eax, dword ptr [edi + 0x118]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x118u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657869: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65786a: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65786c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65786f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x657870: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x657871: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x657874: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x657875: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065756c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0065756c;
L_006573ed:;
  // 0x6573ed: cmp byte ptr [esi + 0x30], 0
  { uint32_t a=R8((uint32_t)(esi+0x30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6573f1: je 0x65783f
  if ((fa==fb)) goto L_0065783f;
  // 0x6573f7: mov ebx, dword ptr [edi + 0x88]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x88u)));
  // 0x6573fd: cmp ebx, dword ptr [ebp - 0x14]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657400: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x657403: jae 0x657419
  if ((fa>=fb)) goto L_00657419;
  // 0x657405: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657407: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
  // 0x65740a: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65740c: and byte ptr [ebp + 0x6b], 0
  { uint32_t r=R8((uint32_t)(ebp+0x6bu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x6bu),r); }
  // 0x657410: jmp 0x657431
  goto L_00657431;
L_00657419:;
  // 0x657419: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x65741c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65741e: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65741eu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x657420: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657422: mov dword ptr [ebp + 0x60], edx
  W32((uint32_t)(ebp+0x60u),edx);
  // 0x657425: jne 0x65742a
  if ((fr!=0)) goto L_0065742a;
  // 0x657427: mov dword ptr [ebp + 0x60], ecx
  W32((uint32_t)(ebp+0x60u),ecx);
L_0065742a:;
  // 0x65742a: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x65742d: mov byte ptr [ebp + 0x6b], 1
  W8((uint32_t)(ebp+0x6bu),0x1u);
L_00657431:;
  // 0x657431: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657433: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x657435: jbe 0x65745a
  if ((fr==0)) goto L_0065745a;
  // 0x657437: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65743a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65743c: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65743d: imul ebx, ecx
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x657440: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657441: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x657444: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x657445: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x657447: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657448: call dword ptr [edx + 0x20]
  { uint32_t t=R32((uint32_t)(edx+0x20u)); esp-=4; W32(esp,0x65744bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65744b: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x65744e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657451: and byte ptr [ebp + 0x7b], 0
  { uint32_t r=R8((uint32_t)(ebp+0x7bu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x7bu),r); }
  // 0x657455: lea eax, [eax + ecx*4]
  eax=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x657458: jmp 0x657470
  goto L_00657470;
L_0065745a:;
  // 0x65745a: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65745d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65745e: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657461(c); return;
L_00657470:;
  // 0x657470: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x657473: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x657476: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657479(c); return;
L_006574dd:;
  // 0x6574dd: cmp byte ptr [ebp + 0x7b], 0
  { uint32_t a=R8((uint32_t)(ebp+0x7bu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6574e1: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6574e4: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x6574e7: lea edx, [ecx + eax*4]
  edx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6574ea: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x6574ec: mov dword ptr [ebp + 0x64], ecx
  W32((uint32_t)(ebp+0x64u),ecx);
  // 0x6574ef: je 0x6574f5
  if ((fa==fb)) goto L_006574f5;
  // 0x6574f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6574f3: je 0x6574f8
  if ((fr==0)) goto L_006574f8;
L_006574f5:;
  // 0x6574f5: mov ecx, dword ptr [edx - 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xfffffffcu)));
L_006574f8:;
  // 0x6574f8: cmp byte ptr [ebp + 0x6b], 0
  { uint32_t a=R8((uint32_t)(ebp+0x6bu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6574fc: je 0x65750a
  if ((fa==fb)) goto L_0065750a;
  // 0x6574fe: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x657501: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x657502: cmp dword ptr [ebp + 0x58], eax
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657505: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x657508: je 0x65750d
  if ((fa==fb)) goto L_0065750d;
L_0065750a:;
  // 0x65750a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
L_0065750d:;
  // 0x65750d: movsx edx, word ptr [ecx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x657510: and dword ptr [ebp + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x657514: and dword ptr [ebp + 0x28], 0
  { uint32_t r=R32((uint32_t)(ebp+0x28u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x28u),r); }
  // 0x657518: mov dword ptr [ebp + 0x34], edx
  W32((uint32_t)(ebp+0x34u),edx);
  // 0x65751b: mov dword ptr [ebp + 0x48], edx
  W32((uint32_t)(ebp+0x48u),edx);
  // 0x65751e: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x657521: mov edx, dword ptr [ebp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x657524: movsx edx, word ptr [edx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx)));
  // 0x657527: mov dword ptr [ebp + 0x5c], edx
  W32((uint32_t)(ebp+0x5cu),edx);
  // 0x65752a: mov dword ptr [ebp + 0x40], edx
  W32((uint32_t)(ebp+0x40u),edx);
  // 0x65752d: mov dword ptr [ebp + 0x1c], edx
  W32((uint32_t)(ebp+0x1cu),edx);
  // 0x657530: movsx edx, word ptr [eax]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x657533: mov dword ptr [ebp + 0x38], edx
  W32((uint32_t)(ebp+0x38u),edx);
  // 0x657536: mov dword ptr [ebp + 0x4c], edx
  W32((uint32_t)(ebp+0x4cu),edx);
  // 0x657539: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x65753c: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x65753f: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657540: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657545: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65754b: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65754e: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
  // 0x657551: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657554(c); return;
L_0065756c:;
  // 0x65756c: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x65756d: sub byte ptr [ebx + 0x1f], dh
  { uint32_t a=R8((uint32_t)(ebx+0x1fu)), b=((edx>>8)&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0x1fu),r); }
  // 0x657570: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x657573: movsx eax, word ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x657576: mov dword ptr [ebp + 0x34], eax
  W32((uint32_t)(ebp+0x34u),eax);
  // 0x657579: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x65757c: movsx eax, word ptr [eax + 0x80]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0x80u)));
  // 0x657583: mov dword ptr [ebp + 0x5c], eax
  W32((uint32_t)(ebp+0x5cu),eax);
  // 0x657586: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x657589: movsx eax, word ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x65758c: mov dword ptr [ebp + 0x38], eax
  W32((uint32_t)(ebp+0x38u),eax);
  // 0x65758f: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x657592: cmp dword ptr [eax + 4], 0
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657596: je 0x657600
  if ((fa==fb)) goto L_00657600;
  // 0x657598: cmp word ptr [ebp - 0x96], 0
  { uint32_t a=R16((uint32_t)(ebp+0xffffff6au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6575a0: jne 0x657600
  if ((fa!=fb)) goto L_00657600;
  // 0x6575a2: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6575a5: sub eax, dword ptr [ebp + 0x5c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x5cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6575a8: mov ecx, dword ptr [ebp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x30u)));
  // 0x6575ab: imul eax, dword ptr [ebp + 0x54]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x54u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6575af: lea edx, [eax + eax*8]
  edx=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x6575b2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6575b4: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6575b7: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6575ba: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6575bd: js 0x6575dc
  if (sf) goto L_006575dc;
  // 0x6575bf: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6575c1: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6575c2: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6575c2u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6575c4: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6575c7: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6575ca: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6575cc: jle 0x6575f9
  if (((fr==0||((fr>>31)&1u)))) goto L_006575f9;
  // 0x6575ce: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6575d0: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6575d1: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6575d3: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6575d5: jl 0x6575f9
  if (((int32_t)fa<(int32_t)fb)) goto L_006575f9;
  // 0x6575d7: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x6575da: jmp 0x6575f9
  goto L_006575f9;
L_006575dc:;
  // 0x6575dc: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6575de: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6575df: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6575dfu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6575e1: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6575e4: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x6575e7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6575e9: jle 0x6575f7
  if (((fr==0||((fr>>31)&1u)))) goto L_006575f7;
  // 0x6575eb: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6575ed: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6575ee: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6575f0: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6575f2: jl 0x6575f7
  if (((int32_t)fa<(int32_t)fb)) goto L_006575f7;
  // 0x6575f4: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_006575f7:;
  // 0x6575f7: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006575f9:;
  // 0x6575f9: mov word ptr [ebp - 0x96], ax
  W16((uint32_t)(ebp+0xffffff6au),(eax&0xffffu));
L_00657600:;
  // 0x657600: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x657603: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x657606: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657608: je 0x65766b
  if ((fr==0)) goto L_0065766b;
  // 0x65760a: cmp word ptr [ebp - 0x88], 0
  { uint32_t a=R16((uint32_t)(ebp+0xffffff78u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657612: jne 0x65766b
  if ((fa!=fb)) goto L_0065766b;
  // 0x657614: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x657617: sub eax, dword ptr [ebp + 0x4c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x4cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65761a: mov ebx, dword ptr [ebp + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x44u)));
  // 0x65761d: imul eax, dword ptr [ebp + 0x54]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x54u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x657621: lea edx, [eax + eax*8]
  edx=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x657624: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x657626: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x657629: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65762c: shl edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65762f: js 0x657648
  if (sf) goto L_00657648;
  // 0x657631: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657633: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x657634: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x657634u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x657636: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657638: jle 0x65765f
  if (((fr==0||((fr>>31)&1u)))) goto L_0065765f;
  // 0x65763a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65763c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65763d: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65763f: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657641: jl 0x65765f
  if (((int32_t)fa<(int32_t)fb)) goto L_0065765f;
  // 0x657643: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x657646: jmp 0x65765f
  goto L_0065765f;
L_00657648:;
  // 0x657648: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65764a: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65764b: idiv ebx
  { int32_t d=(int32_t)ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65764bu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x65764d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65764f: jle 0x65765d
  if (((fr==0||((fr>>31)&1u)))) goto L_0065765d;
  // 0x657651: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657653: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657654: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x657656: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657658: jl 0x65765d
  if (((int32_t)fa<(int32_t)fb)) goto L_0065765d;
  // 0x65765a: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_0065765d:;
  // 0x65765d: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0065765f:;
  // 0x65765f: mov word ptr [ebp - 0x88], ax
  W16((uint32_t)(ebp+0xffffff78u),(eax&0xffffu));
  // 0x657666: mov ebx, 0x80
  ebx=(uint32_t)(0x80u);
L_0065766b:;
  // 0x65766b: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x65766e: cmp dword ptr [eax + 0xc], 0
  { uint32_t a=R32((uint32_t)(eax+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657672: je 0x6576de
  if ((fa==fb)) goto L_006576de;
  // 0x657674: cmp word ptr [ebp - 0x78], 0
  { uint32_t a=R16((uint32_t)(ebp+0xffffff88u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657679: jne 0x6576de
  if ((fa!=fb)) goto L_006576de;
  // 0x65767b: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x65767e: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657680: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x657682: mov eax, dword ptr [ebp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x657685: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657687: add eax, dword ptr [ebp + 0x48]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x48u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65768a: mov ecx, dword ptr [ebp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x65768d: imul eax, dword ptr [ebp + 0x54]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x54u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x657691: lea edx, [eax + eax*8]
  edx=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x657694: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657696: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x657699: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65769c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65769e: jl 0x6576bd
  if ((((fr>>31)&1u))) goto L_006576bd;
  // 0x6576a0: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6576a2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6576a3: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6576a3u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6576a5: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6576a8: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x6576ab: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6576ad: jle 0x6576da
  if (((fr==0||((fr>>31)&1u)))) goto L_006576da;
  // 0x6576af: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6576b1: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6576b2: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6576b4: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6576b6: jl 0x6576da
  if (((int32_t)fa<(int32_t)fb)) goto L_006576da;
  // 0x6576b8: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x6576bb: jmp 0x6576da
  goto L_006576da;
L_006576bd:;
  // 0x6576bd: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6576bf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6576c0: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6576c0u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6576c2: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6576c5: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x6576c8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6576ca: jle 0x6576d8
  if (((fr==0||((fr>>31)&1u)))) goto L_006576d8;
  // 0x6576cc: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6576ce: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6576cf: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6576d1: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6576d3: jl 0x6576d8
  if (((int32_t)fa<(int32_t)fb)) goto L_006576d8;
  // 0x6576d5: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_006576d8:;
  // 0x6576d8: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006576da:;
  // 0x6576da: mov word ptr [ebp - 0x78], ax
  W16((uint32_t)(ebp+0xffffff88u),(eax&0xffffu));
L_006576de:;
  // 0x6576de: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6576e1: cmp dword ptr [eax + 0x10], 0
  { uint32_t a=R32((uint32_t)(eax+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6576e5: je 0x657754
  if ((fa==fb)) goto L_00657754;
  // 0x6576e7: cmp word ptr [ebp - 0x86], 0
  { uint32_t a=R16((uint32_t)(ebp+0xffffff7au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6576ef: jne 0x657754
  if ((fa!=fb)) goto L_00657754;
  // 0x6576f1: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x6576f4: sub eax, dword ptr [ebp - 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6576f7: mov ecx, dword ptr [ebp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x6576fa: sub eax, dword ptr [ebp + 0x34]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x34u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6576fd: add eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657700: imul eax, dword ptr [ebp + 0x54]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x54u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x657704: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x657707: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657709: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65770c: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65770f: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657711: jl 0x657730
  if ((((fr>>31)&1u))) goto L_00657730;
  // 0x657713: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657715: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x657716: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x657716u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x657718: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x65771b: mov ecx, dword ptr [ecx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x65771e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657720: jle 0x65774d
  if (((fr==0||((fr>>31)&1u)))) goto L_0065774d;
  // 0x657722: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657724: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657725: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x657727: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657729: jl 0x65774d
  if (((int32_t)fa<(int32_t)fb)) goto L_0065774d;
  // 0x65772b: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x65772e: jmp 0x65774d
  goto L_0065774d;
L_00657730:;
  // 0x657730: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657732: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x657733: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x657733u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x657735: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x657738: mov ecx, dword ptr [ecx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x65773b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65773d: jle 0x65774b
  if (((fr==0||((fr>>31)&1u)))) goto L_0065774b;
  // 0x65773f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657741: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657742: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x657744: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657746: jl 0x65774b
  if (((int32_t)fa<(int32_t)fb)) goto L_0065774b;
  // 0x657748: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_0065774b:;
  // 0x65774b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0065774d:;
  // 0x65774d: mov word ptr [ebp - 0x86], ax
  W16((uint32_t)(ebp+0xffffff7au),(eax&0xffffu));
L_00657754:;
  // 0x657754: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x657757: cmp dword ptr [eax + 0x14], 0
  { uint32_t a=R32((uint32_t)(eax+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65775b: je 0x6577cd
  if ((fa==fb)) goto L_006577cd;
  // 0x65775d: cmp word ptr [ebp - 0x94], 0
  { uint32_t a=R16((uint32_t)(ebp+0xffffff6cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657765: jne 0x6577cd
  if ((fa!=fb)) goto L_006577cd;
  // 0x657767: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x65776a: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65776c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65776e: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x657771: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657773: add eax, dword ptr [ebp + 0x1c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x1cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657776: mov ecx, dword ptr [ebp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x657779: imul eax, dword ptr [ebp + 0x54]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x54u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65777d: lea edx, [eax + eax*8]
  edx=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x657780: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657782: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x657785: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x657788: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65778a: jl 0x6577a9
  if ((((fr>>31)&1u))) goto L_006577a9;
  // 0x65778c: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65778e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65778f: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65778fu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x657791: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x657794: mov ecx, dword ptr [ecx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x657797: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657799: jle 0x6577c6
  if (((fr==0||((fr>>31)&1u)))) goto L_006577c6;
  // 0x65779b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65779d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65779e: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6577a0: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6577a2: jl 0x6577c6
  if (((int32_t)fa<(int32_t)fb)) goto L_006577c6;
  // 0x6577a4: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x6577a7: jmp 0x6577c6
  goto L_006577c6;
L_006577a9:;
  // 0x6577a9: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6577ab: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6577ac: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6577acu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6577ae: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6577b1: mov ecx, dword ptr [ecx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x6577b4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6577b6: jle 0x6577c4
  if (((fr==0||((fr>>31)&1u)))) goto L_006577c4;
  // 0x6577b8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6577ba: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6577bb: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6577bd: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6577bf: jl 0x6577c4
  if (((int32_t)fa<(int32_t)fb)) goto L_006577c4;
  // 0x6577c1: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_006577c4:;
  // 0x6577c4: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006577c6:;
  // 0x6577c6: mov word ptr [ebp - 0x94], ax
  W16((uint32_t)(ebp+0xffffff6cu),(eax&0xffffu));
L_006577cd:;
  // 0x6577cd: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6577d0: lea eax, [ebp - 0x98]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x6577d6: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6577d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6577da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6577db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6577dc: call dword ptr [ebp - 0x18]
  { uint32_t t=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,0x6577dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6577df: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x6577e2: add dword ptr [ebp + 0x64], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x64u),r); }
  // 0x6577e5: add dword ptr [ebp + 0x10], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x6577e8: add dword ptr [ebp + 0x18], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x18u),r); }
  // 0x6577eb: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x6577ee: mov eax, dword ptr [ebp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x6577f1: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
  // 0x6577f4: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x6577f7: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x6577fa: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6577fd: mov dword ptr [ebp + 0x40], eax
  W32((uint32_t)(ebp+0x40u),eax);
  // 0x657800: mov eax, dword ptr [ebp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x657803: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x657806: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x657809: mov dword ptr [ebp + 0x4c], eax
  W32((uint32_t)(ebp+0x4cu),eax);
  // 0x65780c: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x65780f: add dword ptr [ebp + 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x14u),r); }
  // 0x657812: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657815: inc dword ptr [ebp + 0x28]
  { uint32_t r=(R32((uint32_t)(ebp+0x28u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x28u),r); }
  // 0x657818: mov eax, dword ptr [ebp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x65781b: cmp eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65781e: jbe 0x657554
  if ((fa<=fb)) {
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657554(c); return;
  }
  // 0x657824: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x657827: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x65782a: inc dword ptr [ebp + 0x58]
  { uint32_t r=(R32((uint32_t)(ebp+0x58u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x58u),r); }
  // 0x65782d: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x657830: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x657833: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x657836: cmp eax, dword ptr [ebp + 0x60]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x60u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657839: jl 0x6574dd
  if (((int32_t)fa<(int32_t)fb)) goto L_006574dd;
L_0065783f:;
  // 0x65783f: inc dword ptr [ebp + 0x20]
  { uint32_t r=(R32((uint32_t)(ebp+0x20u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x20u),r); }
  // 0x657842: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x657845: add dword ptr [ebp + 4], 0x18
  { uint32_t a=R32((uint32_t)(ebp+0x4u)), b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x4u),r); }
  // 0x657849: add dword ptr [ebp + 0x50], 4
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x50u),r); }
  // 0x65784d: add esi, 0x54
  { uint32_t a=esi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x657850: cmp eax, dword ptr [edi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657853: jl 0x6573ed
  if (((int32_t)fa<(int32_t)fb)) goto L_006573ed;
  // 0x657859: lea eax, [edi + 0x88]
  eax=(uint32_t)((uint32_t)(edi+0x88u));
  // 0x65785f: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x657861: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657863: cmp eax, dword ptr [edi + 0x118]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x118u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657869: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65786a: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65786c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65786f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x657870: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x657871: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x657874: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x657875: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065766f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0065766f;
L_006573ed:;
  // 0x6573ed: cmp byte ptr [esi + 0x30], 0
  { uint32_t a=R8((uint32_t)(esi+0x30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6573f1: je 0x65783f
  if ((fa==fb)) goto L_0065783f;
  // 0x6573f7: mov ebx, dword ptr [edi + 0x88]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x88u)));
  // 0x6573fd: cmp ebx, dword ptr [ebp - 0x14]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657400: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x657403: jae 0x657419
  if ((fa>=fb)) goto L_00657419;
  // 0x657405: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657407: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
  // 0x65740a: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65740c: and byte ptr [ebp + 0x6b], 0
  { uint32_t r=R8((uint32_t)(ebp+0x6bu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x6bu),r); }
  // 0x657410: jmp 0x657431
  goto L_00657431;
L_00657419:;
  // 0x657419: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x65741c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65741e: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65741eu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x657420: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657422: mov dword ptr [ebp + 0x60], edx
  W32((uint32_t)(ebp+0x60u),edx);
  // 0x657425: jne 0x65742a
  if ((fr!=0)) goto L_0065742a;
  // 0x657427: mov dword ptr [ebp + 0x60], ecx
  W32((uint32_t)(ebp+0x60u),ecx);
L_0065742a:;
  // 0x65742a: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x65742d: mov byte ptr [ebp + 0x6b], 1
  W8((uint32_t)(ebp+0x6bu),0x1u);
L_00657431:;
  // 0x657431: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657433: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x657435: jbe 0x65745a
  if ((fr==0)) goto L_0065745a;
  // 0x657437: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65743a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65743c: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65743d: imul ebx, ecx
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x657440: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657441: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x657444: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x657445: push dword ptr [eax]
  { uint32_t v=R32((uint32_t)(eax)); esp-=4; W32(esp,v); }
  // 0x657447: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657448: call dword ptr [edx + 0x20]
  { uint32_t t=R32((uint32_t)(edx+0x20u)); esp-=4; W32(esp,0x65744bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65744b: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x65744e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657451: and byte ptr [ebp + 0x7b], 0
  { uint32_t r=R8((uint32_t)(ebp+0x7bu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x7bu),r); }
  // 0x657455: lea eax, [eax + ecx*4]
  eax=(uint32_t)((uint32_t)(eax+ecx*4u));
  // 0x657458: jmp 0x657470
  goto L_00657470;
L_0065745a:;
  // 0x65745a: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x65745d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65745e: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657461(c); return;
L_00657470:;
  // 0x657470: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x657473: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x657476: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657479(c); return;
L_006574dd:;
  // 0x6574dd: cmp byte ptr [ebp + 0x7b], 0
  { uint32_t a=R8((uint32_t)(ebp+0x7bu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6574e1: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6574e4: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x6574e7: lea edx, [ecx + eax*4]
  edx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6574ea: mov ecx, dword ptr [edx]
  ecx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x6574ec: mov dword ptr [ebp + 0x64], ecx
  W32((uint32_t)(ebp+0x64u),ecx);
  // 0x6574ef: je 0x6574f5
  if ((fa==fb)) goto L_006574f5;
  // 0x6574f1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6574f3: je 0x6574f8
  if ((fr==0)) goto L_006574f8;
L_006574f5:;
  // 0x6574f5: mov ecx, dword ptr [edx - 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xfffffffcu)));
L_006574f8:;
  // 0x6574f8: cmp byte ptr [ebp + 0x6b], 0
  { uint32_t a=R8((uint32_t)(ebp+0x6bu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6574fc: je 0x65750a
  if ((fa==fb)) goto L_0065750a;
  // 0x6574fe: mov eax, dword ptr [ebp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x657501: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x657502: cmp dword ptr [ebp + 0x58], eax
  { uint32_t a=R32((uint32_t)(ebp+0x58u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657505: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x657508: je 0x65750d
  if ((fa==fb)) goto L_0065750d;
L_0065750a:;
  // 0x65750a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
L_0065750d:;
  // 0x65750d: movsx edx, word ptr [ecx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x657510: and dword ptr [ebp + 0x14], 0
  { uint32_t r=R32((uint32_t)(ebp+0x14u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x657514: and dword ptr [ebp + 0x28], 0
  { uint32_t r=R32((uint32_t)(ebp+0x28u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x28u),r); }
  // 0x657518: mov dword ptr [ebp + 0x34], edx
  W32((uint32_t)(ebp+0x34u),edx);
  // 0x65751b: mov dword ptr [ebp + 0x48], edx
  W32((uint32_t)(ebp+0x48u),edx);
  // 0x65751e: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x657521: mov edx, dword ptr [ebp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x657524: movsx edx, word ptr [edx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx)));
  // 0x657527: mov dword ptr [ebp + 0x5c], edx
  W32((uint32_t)(ebp+0x5cu),edx);
  // 0x65752a: mov dword ptr [ebp + 0x40], edx
  W32((uint32_t)(ebp+0x40u),edx);
  // 0x65752d: mov dword ptr [ebp + 0x1c], edx
  W32((uint32_t)(ebp+0x1cu),edx);
  // 0x657530: movsx edx, word ptr [eax]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x657533: mov dword ptr [ebp + 0x38], edx
  W32((uint32_t)(ebp+0x38u),edx);
  // 0x657536: mov dword ptr [ebp + 0x4c], edx
  W32((uint32_t)(ebp+0x4cu),edx);
  // 0x657539: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x65753c: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x65753f: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657540: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657545: add ecx, 0x80
  { uint32_t a=ecx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65754b: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x65754e: mov dword ptr [ebp + 0x18], eax
  W32((uint32_t)(ebp+0x18u),eax);
  // 0x657551: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657554(c); return;
L_0065766f:;
  // 0x65766f: js 0x65767d
  if (sf) goto L_0065767d;
  // 0x657671: add byte ptr [edx + ebp*2 + 0x66], dh
  { uint32_t a=R8((uint32_t)(edx+ebp*2u+0x66u)), b=((edx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(edx+ebp*2u+0x66u),r); }
  // 0x657675: cmp dword ptr [ebp - 0x78], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffff88u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657679: jne 0x6576de
  if ((fa!=fb)) goto L_006576de;
  // 0x65767b: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  goto L_0065767e;
L_0065767d:;
  // 0x65767d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0065767e:;
  // 0x65767e: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657680: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x657682: mov eax, dword ptr [ebp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x657685: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657687: add eax, dword ptr [ebp + 0x48]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x48u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65768a: mov ecx, dword ptr [ebp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x65768d: imul eax, dword ptr [ebp + 0x54]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x54u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x657691: lea edx, [eax + eax*8]
  edx=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x657694: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657696: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x657699: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65769c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65769e: jl 0x6576bd
  if ((((fr>>31)&1u))) goto L_006576bd;
  // 0x6576a0: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6576a2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6576a3: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6576a3u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6576a5: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6576a8: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x6576ab: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6576ad: jle 0x6576da
  if (((fr==0||((fr>>31)&1u)))) goto L_006576da;
  // 0x6576af: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6576b1: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6576b2: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6576b4: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6576b6: jl 0x6576da
  if (((int32_t)fa<(int32_t)fb)) goto L_006576da;
  // 0x6576b8: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x6576bb: jmp 0x6576da
  goto L_006576da;
L_006576bd:;
  // 0x6576bd: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6576bf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6576c0: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6576c0u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6576c2: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6576c5: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x6576c8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6576ca: jle 0x6576d8
  if (((fr==0||((fr>>31)&1u)))) goto L_006576d8;
  // 0x6576cc: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6576ce: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6576cf: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6576d1: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6576d3: jl 0x6576d8
  if (((int32_t)fa<(int32_t)fb)) goto L_006576d8;
  // 0x6576d5: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_006576d8:;
  // 0x6576d8: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006576da:;
  // 0x6576da: mov word ptr [ebp - 0x78], ax
  W16((uint32_t)(ebp+0xffffff88u),(eax&0xffffu));
L_006576de:;
  // 0x6576de: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6576e1: cmp dword ptr [eax + 0x10], 0
  { uint32_t a=R32((uint32_t)(eax+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6576e5: je 0x657754
  if ((fa==fb)) goto L_00657754;
  // 0x6576e7: cmp word ptr [ebp - 0x86], 0
  { uint32_t a=R16((uint32_t)(ebp+0xffffff7au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6576ef: jne 0x657754
  if ((fa!=fb)) goto L_00657754;
  // 0x6576f1: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x6576f4: sub eax, dword ptr [ebp - 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6576f7: mov ecx, dword ptr [ebp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x6576fa: sub eax, dword ptr [ebp + 0x34]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x34u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6576fd: add eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657700: imul eax, dword ptr [ebp + 0x54]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x54u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x657704: lea edx, [eax + eax*4]
  edx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x657707: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657709: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x65770c: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65770f: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657711: jl 0x657730
  if ((((fr>>31)&1u))) goto L_00657730;
  // 0x657713: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657715: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x657716: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x657716u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x657718: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x65771b: mov ecx, dword ptr [ecx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x65771e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657720: jle 0x65774d
  if (((fr==0||((fr>>31)&1u)))) goto L_0065774d;
  // 0x657722: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657724: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657725: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x657727: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657729: jl 0x65774d
  if (((int32_t)fa<(int32_t)fb)) goto L_0065774d;
  // 0x65772b: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x65772e: jmp 0x65774d
  goto L_0065774d;
L_00657730:;
  // 0x657730: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657732: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x657733: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x657733u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x657735: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x657738: mov ecx, dword ptr [ecx + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x65773b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65773d: jle 0x65774b
  if (((fr==0||((fr>>31)&1u)))) goto L_0065774b;
  // 0x65773f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657741: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657742: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x657744: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657746: jl 0x65774b
  if (((int32_t)fa<(int32_t)fb)) goto L_0065774b;
  // 0x657748: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_0065774b:;
  // 0x65774b: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0065774d:;
  // 0x65774d: mov word ptr [ebp - 0x86], ax
  W16((uint32_t)(ebp+0xffffff7au),(eax&0xffffu));
L_00657754:;
  // 0x657754: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x657757: cmp dword ptr [eax + 0x14], 0
  { uint32_t a=R32((uint32_t)(eax+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65775b: je 0x6577cd
  if ((fa==fb)) goto L_006577cd;
  // 0x65775d: cmp word ptr [ebp - 0x94], 0
  { uint32_t a=R16((uint32_t)(ebp+0xffffff6cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657765: jne 0x6577cd
  if ((fa!=fb)) goto L_006577cd;
  // 0x657767: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x65776a: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65776c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65776e: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x657771: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657773: add eax, dword ptr [ebp + 0x1c]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x1cu)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657776: mov ecx, dword ptr [ebp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x2cu)));
  // 0x657779: imul eax, dword ptr [ebp + 0x54]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x54u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x65777d: lea edx, [eax + eax*8]
  edx=(uint32_t)((uint32_t)(eax+eax*8u));
  // 0x657780: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x657782: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x657785: shl eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x657788: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65778a: jl 0x6577a9
  if ((((fr>>31)&1u))) goto L_006577a9;
  // 0x65778c: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65778e: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x65778f: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x65778fu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x657791: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x657794: mov ecx, dword ptr [ecx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x657797: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657799: jle 0x6577c6
  if (((fr==0||((fr>>31)&1u)))) goto L_006577c6;
  // 0x65779b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65779d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65779e: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6577a0: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6577a2: jl 0x6577c6
  if (((int32_t)fa<(int32_t)fb)) goto L_006577c6;
  // 0x6577a4: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x6577a7: jmp 0x6577c6
  goto L_006577c6;
L_006577a9:;
  // 0x6577a9: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6577ab: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6577ac: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6577acu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6577ae: mov ecx, dword ptr [ebp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6577b1: mov ecx, dword ptr [ecx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x6577b4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6577b6: jle 0x6577c4
  if (((fr==0||((fr>>31)&1u)))) goto L_006577c4;
  // 0x6577b8: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6577ba: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6577bb: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6577bd: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6577bf: jl 0x6577c4
  if (((int32_t)fa<(int32_t)fb)) goto L_006577c4;
  // 0x6577c1: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
L_006577c4:;
  // 0x6577c4: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006577c6:;
  // 0x6577c6: mov word ptr [ebp - 0x94], ax
  W16((uint32_t)(ebp+0xffffff6cu),(eax&0xffffu));
L_006577cd:;
  // 0x6577cd: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6577d0: lea eax, [ebp - 0x98]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x6577d6: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6577d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6577da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6577db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6577dc: call dword ptr [ebp - 0x18]
  { uint32_t t=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,0x6577dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6577df: mov eax, dword ptr [ebp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x48u)));
  // 0x6577e2: add dword ptr [ebp + 0x64], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x64u),r); }
  // 0x6577e5: add dword ptr [ebp + 0x10], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x6577e8: add dword ptr [ebp + 0x18], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x18u),r); }
  // 0x6577eb: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x6577ee: mov eax, dword ptr [ebp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x34u)));
  // 0x6577f1: mov dword ptr [ebp + 0x48], eax
  W32((uint32_t)(ebp+0x48u),eax);
  // 0x6577f4: mov eax, dword ptr [ebp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x6577f7: mov dword ptr [ebp + 0x1c], eax
  W32((uint32_t)(ebp+0x1cu),eax);
  // 0x6577fa: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6577fd: mov dword ptr [ebp + 0x40], eax
  W32((uint32_t)(ebp+0x40u),eax);
  // 0x657800: mov eax, dword ptr [ebp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4cu)));
  // 0x657803: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x657806: mov eax, dword ptr [ebp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x657809: mov dword ptr [ebp + 0x4c], eax
  W32((uint32_t)(ebp+0x4cu),eax);
  // 0x65780c: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x65780f: add dword ptr [ebp + 0x14], eax
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x14u),r); }
  // 0x657812: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657815: inc dword ptr [ebp + 0x28]
  { uint32_t r=(R32((uint32_t)(ebp+0x28u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x28u),r); }
  // 0x657818: mov eax, dword ptr [ebp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x28u)));
  // 0x65781b: cmp eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65781e: jbe 0x657554
  if ((fa<=fb)) {
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657554(c); return;
  }
  // 0x657824: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x657827: mov eax, dword ptr [esi + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x65782a: inc dword ptr [ebp + 0x58]
  { uint32_t r=(R32((uint32_t)(ebp+0x58u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x58u),r); }
  // 0x65782d: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x657830: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x657833: mov eax, dword ptr [ebp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x657836: cmp eax, dword ptr [ebp + 0x60]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x60u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657839: jl 0x6574dd
  if (((int32_t)fa<(int32_t)fb)) goto L_006574dd;
L_0065783f:;
  // 0x65783f: inc dword ptr [ebp + 0x20]
  { uint32_t r=(R32((uint32_t)(ebp+0x20u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x20u),r); }
  // 0x657842: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x657845: add dword ptr [ebp + 4], 0x18
  { uint32_t a=R32((uint32_t)(ebp+0x4u)), b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x4u),r); }
  // 0x657849: add dword ptr [ebp + 0x50], 4
  { uint32_t a=R32((uint32_t)(ebp+0x50u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x50u),r); }
  // 0x65784d: add esi, 0x54
  { uint32_t a=esi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x657850: cmp eax, dword ptr [edi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657853: jl 0x6573ed
  if (((int32_t)fa<(int32_t)fb)) goto L_006573ed;
  // 0x657859: lea eax, [edi + 0x88]
  eax=(uint32_t)((uint32_t)(edi+0x88u));
  // 0x65785f: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x657861: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657863: cmp eax, dword ptr [edi + 0x118]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x118u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657869: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65786a: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65786c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65786f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x657870: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x657871: add ebp, 0x70
  { uint32_t a=ebp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x657874: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x657875: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00657876(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x657876: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x657877: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x65787b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65787c: mov edi, dword ptr [esi + 0x184]
  edi=(uint32_t)(R32((uint32_t)(esi+0x184u)));
  // 0x657882: cmp dword ptr [edi + 0x10], 0
  { uint32_t a=R32((uint32_t)(edi+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657886: je 0x6578a7
  if ((fa==fb)) goto L_006578a7;
  // 0x657888: cmp byte ptr [esi + 0x49], 0
  { uint32_t a=R8((uint32_t)(esi+0x49u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65788c: je 0x6578a0
  if ((fa==fb)) goto L_006578a0;
  // 0x65788e: call 0x657276
  esp-=4; W32(esp,0x657893u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657276(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x657893: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x657895: je 0x6578a0
  if ((fr==0)) goto L_006578a0;
  // 0x657897: mov dword ptr [edi + 0xc], 0x657359
  W32((uint32_t)(edi+0xcu),0x657359u);
  // 0x65789e: jmp 0x6578a7
  goto L_006578a7;
L_006578a0:;
  // 0x6578a0: mov dword ptr [edi + 0xc], 0x657110
  W32((uint32_t)(edi+0xcu),0x657110u);
L_006578a7:;
  // 0x6578a7: and dword ptr [esi + 0x88], 0
  { uint32_t r=R32((uint32_t)(esi+0x88u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x88u),r); }
  // 0x6578ae: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6578af: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6578b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006578b1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6578b1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6578b2: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6578b4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6578b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6578b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6578b7: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6578ba: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6578bd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6578be: push 0x74
  { uint32_t v=0x74u; esp-=4; W32(esp,v); }
  // 0x6578c0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6578c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6578c3: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6578c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6578c5: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6578c7: mov dword ptr [esi + 0x184], ebx
  W32((uint32_t)(esi+0x184u),ebx);
  // 0x6578cd: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6578cf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6578d2: cmp byte ptr [ebp + 0xc], 0
  { uint32_t a=R8((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6578d6: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x6578d9: mov dword ptr [ebx], 0x656d84
  W32((uint32_t)(ebx),0x656d84u);
  // 0x6578df: mov dword ptr [ebx + 8], 0x657876
  W32((uint32_t)(ebx+0x8u),0x657876u);
  // 0x6578e6: mov dword ptr [ebx + 0x70], edi
  W32((uint32_t)(ebx+0x70u),edi);
  // 0x6578e9: je 0x65796f
  if ((fa==fb)) goto L_0065796f;
  // 0x6578ef: cmp dword ptr [esi + 0x20], edi
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6578f2: mov eax, dword ptr [esi + 0xc4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xc4u)));
  // 0x6578f8: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
  // 0x6578fb: jle 0x657959
  if (((int32_t)fa<=(int32_t)fb)) goto L_00657959;
  // 0x6578fd: add ebx, 0x48
  { uint32_t a=ebx, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x657900: lea edi, [eax + 0xc]
  edi=(uint32_t)((uint32_t)(eax+0xcu));
  // 0x657903: mov dword ptr [ebp + 0xc], ebx
  W32((uint32_t)(ebp+0xcu),ebx);
L_00657906:;
  // 0x657906: cmp byte ptr [esi + 0xc8], 0
  { uint32_t a=R8((uint32_t)(esi+0xc8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65790d: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x65790f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x657911: je 0x657916
  if ((fa==fb)) goto L_00657916;
  // 0x657913: lea ecx, [ecx + ecx*2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*2u));
L_00657916:;
  // 0x657916: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x657919: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x65791a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65791b: push dword ptr [edi + 0x14]
  { uint32_t v=R32((uint32_t)(edi+0x14u)); esp-=4; W32(esp,v); }
  // 0x65791e: call 0x6498fb
  esp-=4; W32(esp,0x657923u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006498fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x657923: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657924: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657925: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657926: push dword ptr [edi - 4]
  { uint32_t v=R32((uint32_t)(edi+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x657929: push dword ptr [edi + 0x10]
  { uint32_t v=R32((uint32_t)(edi+0x10u)); esp-=4; W32(esp,v); }
  // 0x65792c: call 0x6498fb
  esp-=4; W32(esp,0x657931u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006498fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x657931: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657932: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657933: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657934: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x657936: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x657938: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x657939: call dword ptr [ebx + 0x14]
  { uint32_t t=R32((uint32_t)(ebx+0x14u)); esp-=4; W32(esp,0x65793cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65793c: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65793f: add dword ptr [ebp + 0xc], 4
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xcu),r); }
  // 0x657943: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657946: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x657949: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x65794b: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65794e: add edi, 0x54
  { uint32_t a=edi, b=0x54u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x657951: cmp eax, dword ptr [esi + 0x20]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x20u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657954: jl 0x657906
  if (((int32_t)fa<(int32_t)fb)) goto L_00657906;
  // 0x657956: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_00657959:;
  // 0x657959: lea eax, [ebx + 0x48]
  eax=(uint32_t)((uint32_t)(ebx+0x48u));
  // 0x65795c: mov dword ptr [ebx + 4], 0x656f71
  W32((uint32_t)(ebx+0x4u),0x656f71u);
  // 0x657963: mov dword ptr [ebx + 0xc], 0x657110
  W32((uint32_t)(ebx+0xcu),0x657110u);
  // 0x65796a: mov dword ptr [ebx + 0x10], eax
  W32((uint32_t)(ebx+0x10u),eax);
  // 0x65796d: jmp 0x6579a4
  goto L_006579a4;
L_0065796f:;
  // 0x65796f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x657972: push 0x500
  { uint32_t v=0x500u; esp-=4; W32(esp,v); }
  // 0x657977: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x657979: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65797a: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x65797du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x65797d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657980: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x657982: lea ecx, [ebx + 0x20]
  ecx=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x657985: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
L_00657986:;
  // 0x657986: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x657988: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x65798b: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657990: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657991: jne 0x657986
  if (!zf) goto L_00657986;
  // 0x657993: mov dword ptr [ebx + 4], 0x656f6e
  W32((uint32_t)(ebx+0x4u),0x656f6eu);
  // 0x65799a: mov dword ptr [ebx + 0xc], 0x656d94
  W32((uint32_t)(ebx+0xcu),0x656d94u);
  // 0x6579a1: mov dword ptr [ebx + 0x10], edi
  W32((uint32_t)(ebx+0x10u),edi);
L_006579a4:;
  // 0x6579a4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6579a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6579a6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6579a7: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6579a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006579a9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6579a9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6579aa: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6579ac: sub esp, 0x51c
  { uint32_t a=esp, b=0x51cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6579b2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6579b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6579b4: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6579b7: cmp dword ptr [esi], 0
  { uint32_t a=R32((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6579ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6579bb: jne 0x6579d2
  if ((fa!=fb)) goto L_006579d2;
  // 0x6579bd: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6579c0: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6579c3: push 0x5d4
  { uint32_t v=0x5d4u; esp-=4; W32(esp,v); }
  // 0x6579c8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6579ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6579cb: call dword ptr [ecx]
  { uint32_t t=R32((uint32_t)(ecx)); esp-=4; W32(esp,0x6579cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6579cd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6579d0: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
L_006579d2:;
  // 0x6579d2: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6579d4: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6579d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6579d9: mov dword ptr [esi + 0xd0], ebx
  W32((uint32_t)(esi+0xd0u),ebx);
  // 0x6579df: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6579e2: mov dword ptr [ebp + 0x10], 1
  W32((uint32_t)(ebp+0x10u),0x1u);
L_006579e9:;
  // 0x6579e9: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6579ec: movzx ecx, byte ptr [ecx + ebx]
  ecx=(uint32_t)(R8((uint32_t)(ecx+ebx)));
  // 0x6579f0: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6579f3: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x6579f6: jl 0x657a27
  if (((int32_t)fa<(int32_t)fb)) goto L_00657a27;
  // 0x6579f8: lea edi, [ebp + eax - 0x118]
  edi=(uint32_t)((uint32_t)(ebp+eax+0xfffffee8u));
  // 0x6579ff: mov al, byte ptr [ebp + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x10u)))&0xffu);
  // 0x657a02: mov bl, al
  ebx=(ebx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x657a04: mov bh, bl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x657a06: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x657a08: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x657a0b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x657a0d: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x657a10: mov ax, bx
  eax=(eax&0xffff0000u)|((uint32_t)((ebx&0xffffu))&0xffffu);
  // 0x657a13: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x657a16: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x657a18: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x657a1a: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x657a1d: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x657a1f: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x657a22: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657a24: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00657a27:;
  // 0x657a27: inc dword ptr [ebp + 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x657a2a: cmp dword ptr [ebp + 0x10], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657a2e: jle 0x6579e9
  if (((int32_t)fa<=(int32_t)fb)) goto L_006579e9;
  // 0x657a30: and byte ptr [ebp + eax - 0x118], 0
  { uint32_t r=R8((uint32_t)(ebp+eax+0xfffffee8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+eax+0xfffffee8u),r); }
  // 0x657a38: movsx edi, byte ptr [ebp - 0x118]
  edi=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+0xfffffee8u)));
  // 0x657a3f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x657a41: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657a43: cmp byte ptr [ebp - 0x118], cl
  { uint32_t a=R8((uint32_t)(ebp+0xfffffee8u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657a49: je 0x657a7a
  if ((fa==fb)) goto L_00657a7a;
  // 0x657a4b: lea eax, [ebp - 0x118]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffee8u));
L_00657a51:;
  // 0x657a51: movsx eax, byte ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(eax)));
  // 0x657a54: jmp 0x657a67
  goto L_00657a67;
L_00657a56:;
  // 0x657a56: movsx eax, byte ptr [ebp + ecx - 0x117]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(ebp+ecx+0xfffffee9u)));
  // 0x657a5e: mov dword ptr [ebp + ecx*4 - 0x51c], edx
  W32((uint32_t)(ebp+ecx*4u+0xfffffae4u),edx);
  // 0x657a65: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x657a66: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00657a67:;
  // 0x657a67: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657a69: je 0x657a56
  if ((fa==fb)) goto L_00657a56;
  // 0x657a6b: shl edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x657a6d: lea eax, [ebp + ecx - 0x118]
  eax=(uint32_t)((uint32_t)(ebp+ecx+0xfffffee8u));
  // 0x657a74: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x657a75: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657a78: jne 0x657a51
  if ((fa!=fb)) goto L_00657a51;
L_00657a7a:;
  // 0x657a7a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657a7c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x657a7e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657a7f: lea eax, [esi + 0x48]
  eax=(uint32_t)((uint32_t)(esi+0x48u));
L_00657a82:;
  // 0x657a82: cmp byte ptr [edx + ebx], 0
  { uint32_t a=R8((uint32_t)(edx+ebx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657a86: je 0x657aa6
  if ((fa==fb)) goto L_00657aa6;
  // 0x657a88: mov edi, dword ptr [ebp + ecx*4 - 0x51c]
  edi=(uint32_t)(R32((uint32_t)(ebp+ecx*4u+0xfffffae4u)));
  // 0x657a8f: mov dword ptr [eax + 0x48], ecx
  W32((uint32_t)(eax+0x48u),ecx);
  // 0x657a92: mov dword ptr [eax - 0x44], edi
  W32((uint32_t)(eax+0xffffffbcu),edi);
  // 0x657a95: movzx edi, byte ptr [edx + ebx]
  edi=(uint32_t)(R8((uint32_t)(edx+ebx)));
  // 0x657a99: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x657a9b: mov edi, dword ptr [ebp + ecx*4 - 0x520]
  edi=(uint32_t)(R32((uint32_t)(ebp+ecx*4u+0xfffffae0u)));
  // 0x657aa2: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x657aa4: jmp 0x657aa9
  goto L_00657aa9;
L_00657aa6:;
  // 0x657aa6: or dword ptr [eax], 0xffffffff
  { uint32_t r=R32((uint32_t)(eax))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_00657aa9:;
  // 0x657aa9: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657aaa: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657aad: cmp edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657ab0: jle 0x657a82
  if (((int32_t)fa<=(int32_t)fb)) goto L_00657a82;
  // 0x657ab2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x657ab4: and dword ptr [ebp - 4], eax
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x657ab7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657ab9: mov ecx, 0x100
  ecx=(uint32_t)(0x100u);
  // 0x657abe: lea edi, [esi + 0xd4]
  edi=(uint32_t)((uint32_t)(esi+0xd4u));
  // 0x657ac4: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657ac5: mov dword ptr [esi + 0x88], 0xfffff
  W32((uint32_t)(esi+0x88u),0xfffffu);
  // 0x657acf: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x657ad1: mov dword ptr [ebp + 0x10], edx
  W32((uint32_t)(ebp+0x10u),edx);
  // 0x657ad4: mov dword ptr [ebp - 0xc], 7
  W32((uint32_t)(ebp+0xfffffff4u),0x7u);
L_00657adb:;
  // 0x657adb: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x657ade: lea edi, [eax + ebx]
  edi=(uint32_t)((uint32_t)(eax+ebx));
  // 0x657ae1: cmp byte ptr [edi], 1
  { uint32_t a=R8((uint32_t)(edi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657ae4: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x657ae7: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x657aea: jb 0x657b46
  if ((fa<fb)) goto L_00657b46;
  // 0x657aec: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x657aef: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x657af2: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x657af4: lea ebx, [eax + ebx + 0x11]
  ebx=(uint32_t)((uint32_t)(eax+ebx+0x11u));
L_00657af8:;
  // 0x657af8: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x657afb: mov eax, dword ptr [ebp + eax*4 - 0x51c]
  eax=(uint32_t)(R32((uint32_t)(ebp+eax*4u+0xfffffae4u)));
  // 0x657b02: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x657b05: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x657b07: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657b09: jle 0x657b31
  if (((fr==0||((fr>>31)&1u)))) goto L_00657b31;
  // 0x657b0b: lea edi, [eax + esi + 0x4d4]
  edi=(uint32_t)((uint32_t)(eax+esi+0x4d4u));
  // 0x657b12: lea eax, [esi + eax*4 + 0xd4]
  eax=(uint32_t)((uint32_t)(esi+eax*4u+0xd4u));
  // 0x657b19: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
L_00657b1c:;
  // 0x657b1c: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x657b1f: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x657b21: mov cl, byte ptr [ebx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x657b23: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657b26: mov byte ptr [edi], cl
  W8((uint32_t)(edi),(ecx&0xffu));
  // 0x657b28: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x657b29: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x657b2c: jne 0x657b1c
  if (!zf) goto L_00657b1c;
  // 0x657b2e: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_00657b31:;
  // 0x657b31: inc dword ptr [ebp - 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x657b34: movzx eax, byte ptr [edi]
  eax=(uint32_t)(R8((uint32_t)(edi)));
  // 0x657b37: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x657b3a: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x657b3b: cmp dword ptr [ebp - 0x10], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657b3e: jle 0x657af8
  if (((int32_t)fa<=(int32_t)fb)) goto L_00657af8;
  // 0x657b40: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x657b43: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657b45: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00657b46:;
  // 0x657b46: inc dword ptr [ebp + 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x657b49: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x657b4c: jns 0x657adb
  if (!sf) goto L_00657adb;
  // 0x657b4e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x657b4f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x657b50: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x657b51: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x657b52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00657b53(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x657b53: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x657b54: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x657b56: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x657b57: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x657b58: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x657b5b: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x657b5e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657b5f: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x657b61: jmp 0x657c17
  goto L_00657c17;
L_00657b66:;
  // 0x657b66: cmp dword ptr [esi + 8], 0
  { uint32_t a=R32((uint32_t)(esi+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657b6a: jne 0x657bd7
  if ((fa!=fb)) goto L_00657bd7;
  // 0x657b6c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657b6e: jne 0x657b8e
  if ((fr!=0)) goto L_00657b8e;
  // 0x657b70: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x657b73: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x657b76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657b77: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x657b7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x657b7a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x657b7c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657b7d: je 0x657c39
  if ((fr==0)) goto L_00657c39;
  // 0x657b83: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x657b86: mov eax, dword ptr [eax + 0x14]
  eax=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x657b89: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657b8b: mov ebx, dword ptr [eax + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
L_00657b8e:;
  // 0x657b8e: movzx ecx, byte ptr [edi]
  ecx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x657b91: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x657b92: mov eax, 0xff
  eax=(uint32_t)(0xffu);
  // 0x657b97: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x657b98: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657b9a: jne 0x657c08
  if ((fa!=fb)) goto L_00657c08;
L_00657b9c:;
  // 0x657b9c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657b9e: jne 0x657bc3
  if ((fr!=0)) goto L_00657bc3;
  // 0x657ba0: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x657ba3: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x657ba6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657ba7: call dword ptr [ecx + 0xc]
  { uint32_t t=R32((uint32_t)(ecx+0xcu)); esp-=4; W32(esp,0x657baau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x657baa: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x657bac: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657bad: je 0x657c39
  if ((fr==0)) goto L_00657c39;
  // 0x657bb3: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x657bb6: mov eax, dword ptr [eax + 0x14]
  eax=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x657bb9: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657bbb: mov ebx, dword ptr [eax + 4]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x657bbe: mov eax, 0xff
  eax=(uint32_t)(0xffu);
L_00657bc3:;
  // 0x657bc3: movzx ecx, byte ptr [edi]
  ecx=(uint32_t)(R8((uint32_t)(edi)));
  // 0x657bc6: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x657bc7: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x657bc8: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657bca: je 0x657b9c
  if ((fa==fb)) goto L_00657b9c;
  // 0x657bcc: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657bce: jne 0x657bd4
  if ((fr!=0)) goto L_00657bd4;
  // 0x657bd0: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x657bd2: jmp 0x657c08
  goto L_00657c08;
L_00657bd4:;
  // 0x657bd4: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
L_00657bd7:;
  // 0x657bd7: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x657bda: cmp eax, dword ptr [ebp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657bdd: jge 0x657c21
  if (((int32_t)fa>=(int32_t)fb)) goto L_00657c21;
  // 0x657bdf: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x657be2: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657be5: jne 0x657c06
  if ((fa!=fb)) goto L_00657c06;
  // 0x657be7: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x657bea: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657bec: mov dword ptr [eax + 0x14], 0x71
  W32((uint32_t)(eax+0x14u),0x71u);
  // 0x657bf3: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x657bf6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657bf8: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x657bfa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657bfb: call dword ptr [ecx + 4]
  { uint32_t t=R32((uint32_t)(ecx+0x4u)); esp-=4; W32(esp,0x657bfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x657bfe: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x657c01: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657c02: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657c03: mov byte ptr [eax], 1
  W8((uint32_t)(eax),0x1u);
L_00657c06:;
  // 0x657c06: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00657c08:;
  // 0x657c08: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x657c0b: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x657c0e: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x657c10: add dword ptr [ebp + 0x10], 8
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x10u),r); }
  // 0x657c14: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
L_00657c17:;
  // 0x657c17: cmp dword ptr [ebp + 0x10], 0x19
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657c1b: jl 0x657b66
  if (((int32_t)fa<(int32_t)fb)) goto L_00657b66;
L_00657c21:;
  // 0x657c21: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x657c24: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x657c27: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x657c2a: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x657c2d: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x657c2f: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
  // 0x657c32: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00657c34:;
  // 0x657c34: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x657c35: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x657c36: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x657c37: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x657c38: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00657c39:;
  // 0x657c39: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x657c3b: jmp 0x657c34
  goto L_00657c34;
}

void F_00657c3d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x657c3d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x657c3e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x657c40: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x657c41: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x657c44: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x657c45: mov ebx, dword ptr [ebp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x657c48: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657c4a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657c4b: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x657c4e: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x657c51: jge 0x657c75
  if (((int32_t)fa>=(int32_t)fb)) goto L_00657c75;
  // 0x657c53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x657c54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657c55: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x657c58: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657c59: call 0x657b53
  esp-=4; W32(esp,0x657c5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x657c5e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657c61: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x657c63: jne 0x657c6d
  if ((fr!=0)) goto L_00657c6d;
  // 0x657c65: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x657c68: jmp 0x657d23
  goto L_00657d23;
L_00657c6d:;
  // 0x657c6d: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x657c70: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x657c73: jmp 0x657c78
  goto L_00657c78;
L_00657c75:;
  // 0x657c75: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_00657c78:;
  // 0x657c78: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657c7a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x657c7b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x657c7d: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x657c7f: sar esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x657c81: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x657c83: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x657c84: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x657c87: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x657c89: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x657c8c: shl ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x657c8e: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x657c91: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x657c92: and esi, ebx
  { uint32_t r=esi&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x657c94: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x657c97: lea ecx, [ebx + ecx*4 + 0x44]
  ecx=(uint32_t)((uint32_t)(ebx+ecx*4u+0x44u));
  // 0x657c9b: cmp esi, dword ptr [ecx]
  { uint32_t a=esi, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657c9d: jle 0x657cdd
  if (((int32_t)fa<=(int32_t)fb)) goto L_00657cdd;
  // 0x657c9f: mov dword ptr [ebp + 0x18], ecx
  W32((uint32_t)(ebp+0x18u),ecx);
L_00657ca2:;
  // 0x657ca2: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x657ca4: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657ca7: jge 0x657cc0
  if (((int32_t)fa>=(int32_t)fb)) goto L_00657cc0;
  // 0x657ca9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x657cab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657cac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x657cad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657cae: call 0x657b53
  esp-=4; W32(esp,0x657cb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x657cb3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657cb6: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x657cb8: je 0x657d08
  if ((fr==0)) goto L_00657d08;
  // 0x657cba: mov edx, dword ptr [edi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x657cbd: mov eax, dword ptr [edi + 0x18]
  eax=(uint32_t)(R32((uint32_t)(edi+0x18u)));
L_00657cc0:;
  // 0x657cc0: add dword ptr [ebp + 0x18], 4
  { uint32_t a=R32((uint32_t)(ebp+0x18u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x18u),r); }
  // 0x657cc4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x657cc5: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x657cc7: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x657cc9: sar ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x657ccb: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x657cce: and ebx, 1
  { uint32_t r=ebx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x657cd1: or esi, ebx
  { uint32_t r=esi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x657cd3: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x657cd6: cmp esi, dword ptr [ecx]
  { uint32_t a=esi, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657cd8: jg 0x657ca2
  if (((int32_t)fa>(int32_t)fb)) goto L_00657ca2;
  // 0x657cda: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
L_00657cdd:;
  // 0x657cdd: mov dword ptr [edi + 0x18], eax
  W32((uint32_t)(edi+0x18u),eax);
  // 0x657ce0: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x657ce3: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657ce6: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x657ce9: jle 0x657d0d
  if (((int32_t)fa<=(int32_t)fb)) goto L_00657d0d;
  // 0x657ceb: mov eax, dword ptr [edi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x657cee: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657cf0: mov dword ptr [eax + 0x14], 0x72
  W32((uint32_t)(eax+0x14u),0x72u);
  // 0x657cf7: mov edi, dword ptr [edi + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(edi+0x1cu)));
  // 0x657cfa: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x657cfc: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x657cfe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657cff: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x657d02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x657d02: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657d03: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657d04: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x657d06: jmp 0x657d22
  goto L_00657d22;
L_00657d08:;
  // 0x657d08: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x657d0b: jmp 0x657d22
  goto L_00657d22;
L_00657d0d:;
  // 0x657d0d: mov ecx, dword ptr [ebx + eax*4 + 0x8c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+eax*4u+0x8cu)));
  // 0x657d14: sub ecx, dword ptr [ebx + eax*4]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+eax*4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x657d17: add ecx, dword ptr [ebx + 0xd0]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0xd0u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x657d1d: movzx eax, byte ptr [ecx + esi + 0x11]
  eax=(uint32_t)(R8((uint32_t)(ecx+esi+0x11u)));
L_00657d22:;
  // 0x657d22: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00657d23:;
  // 0x657d23: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x657d24: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x657d25: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x657d26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00657d27(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x657d27: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x657d28: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x657d29: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x657d2a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657d2b: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x657d2f: mov esi, dword ptr [edi + 0x194]
  esi=(uint32_t)(R32((uint32_t)(edi+0x194u)));
  // 0x657d35: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x657d38: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x657d39: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x657d3b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x657d3c: idiv ebp
  { int32_t d=(int32_t)ebp; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x657d3cu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x657d3e: lea ecx, [edi + 0x190]
  ecx=(uint32_t)((uint32_t)(edi+0x190u));
  // 0x657d44: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x657d46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657d47: add dword ptr [ebx + 0x58], eax
  { uint32_t a=R32((uint32_t)(ebx+0x58u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0x58u),r); }
  // 0x657d4a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x657d4c: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x657d4f: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x657d51: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x657d54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x657d54: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x657d56: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657d57: je 0x657d80
  if ((fr==0)) goto L_00657d80;
  // 0x657d59: lea eax, [edi + 0x120]
  eax=(uint32_t)((uint32_t)(edi+0x120u));
  // 0x657d5f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657d61: cmp dword ptr [eax], ebx
  { uint32_t a=R32((uint32_t)(eax)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657d63: jle 0x657d72
  if (((int32_t)fa<=(int32_t)fb)) goto L_00657d72;
  // 0x657d65: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
L_00657d68:;
  // 0x657d68: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x657d6a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x657d6b: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x657d6e: cmp edx, dword ptr [eax]
  { uint32_t a=edx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657d70: jl 0x657d68
  if (((int32_t)fa<(int32_t)fb)) goto L_00657d68;
L_00657d72:;
  // 0x657d72: mov eax, dword ptr [edi + 0xfc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfcu)));
  // 0x657d78: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x657d7b: mov byte ptr [esi + 0x18], bl
  W8((uint32_t)(esi+0x18u),(ebx&0xffu));
  // 0x657d7e: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00657d80:;
  // 0x657d80: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x657d81: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x657d82: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x657d83: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x657d84: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00657d85(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x657d85: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x657d86: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x657d88: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657d8b: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x657d8e: cmp dword ptr [ecx + 0xfc], 0
  { uint32_t a=R32((uint32_t)(ecx+0xfcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657d95: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x657d96: mov ebx, dword ptr [ecx + 0x194]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x194u)));
  // 0x657d9c: je 0x657db6
  if ((fa==fb)) goto L_00657db6;
  // 0x657d9e: cmp dword ptr [ebx + 0x30], 0
  { uint32_t a=R32((uint32_t)(ebx+0x30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657da2: jne 0x657db6
  if ((fa!=fb)) goto L_00657db6;
  // 0x657da4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x657da5: call 0x657d27
  esp-=4; W32(esp,0x657daau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657d27(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x657daa: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x657dac: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x657dad: je 0x65814b
  if ((fr==0)) goto L_0065814b;
  // 0x657db3: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00657db6:;
  // 0x657db6: mov eax, dword ptr [ecx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x657db9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x657dbb: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x657dbe: and dword ptr [ebp - 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x657dc2: cmp dword ptr [ecx + 0x13c], 0
  { uint32_t a=R32((uint32_t)(ecx+0x13cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657dc9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x657dca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657dcb: lea esi, [ebx + 0x18]
  esi=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x657dce: mov dword ptr [ebp - 0x34], esi
  W32((uint32_t)(ebp+0xffffffccu),esi);
  // 0x657dd1: lea esi, [ebx + 0x20]
  esi=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x657dd4: lea edi, [ebp - 0x2c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x657dd7: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x657dd8: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x657dd9: mov dword ptr [ebp - 0x50], eax
  W32((uint32_t)(ebp+0xffffffb0u),eax);
  // 0x657ddc: mov eax, dword ptr [ecx + 0x178]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x178u)));
  // 0x657de2: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x657de3: mov dword ptr [ebp - 0x54], edx
  W32((uint32_t)(ebp+0xffffffacu),edx);
  // 0x657de6: mov edx, dword ptr [ebx + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x657de9: mov dword ptr [ebp - 0x4c], eax
  W32((uint32_t)(ebp+0xffffffb4u),eax);
  // 0x657dec: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x657def: mov dword ptr [ebp - 0x38], ecx
  W32((uint32_t)(ebp+0xffffffc8u),ecx);
  // 0x657df2: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x657df3: jle 0x65811a
  if ((zf||sf!=of)) goto L_0065811a;
  // 0x657df9: lea esi, [ecx + 0x140]
  esi=(uint32_t)((uint32_t)(ecx+0x140u));
  // 0x657dff: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
L_00657e02:;
  // 0x657e02: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657e05: mov edi, dword ptr [ebp - 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x657e08: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x657e0b: mov esi, dword ptr [esi + edi*4]
  esi=(uint32_t)(R32((uint32_t)(esi+edi*4u)));
  // 0x657e0e: mov dword ptr [ebp - 0x18], esi
  W32((uint32_t)(ebp+0xffffffe8u),esi);
  // 0x657e11: mov esi, dword ptr [ebp - 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x657e14: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x657e16: mov edi, dword ptr [ecx + esi*4 + 0x124]
  edi=(uint32_t)(R32((uint32_t)(ecx+esi*4u+0x124u)));
  // 0x657e1d: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x657e20: mov ecx, dword ptr [ebx + ecx*4 + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebx+ecx*4u+0x34u)));
  // 0x657e24: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x657e27: mov ecx, dword ptr [edi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x18u)));
  // 0x657e2a: mov ecx, dword ptr [ebx + ecx*4 + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebx+ecx*4u+0x44u)));
  // 0x657e2e: mov dword ptr [ebp - 0x1c], esi
  W32((uint32_t)(ebp+0xffffffe4u),esi);
  // 0x657e31: mov dword ptr [ebp - 0x14], edi
  W32((uint32_t)(ebp+0xffffffecu),edi);
  // 0x657e34: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x657e37: jge 0x657e61
  if (((int32_t)fa>=(int32_t)fb)) goto L_00657e61;
  // 0x657e39: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x657e3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657e3c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x657e3d: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x657e40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657e41: call 0x657b53
  esp-=4; W32(esp,0x657e46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x657e46: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657e49: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x657e4b: je 0x65814e
  if ((fr==0)) goto L_0065814e;
  // 0x657e51: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x657e54: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657e57: mov edx, dword ptr [ebp - 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x657e5a: jge 0x657e61
  if (((int32_t)fa>=(int32_t)fb)) goto L_00657e61;
  // 0x657e5c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x657e5e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x657e5f: jmp 0x657e8e
  goto L_00657e8e;
L_00657e61:;
  // 0x657e61: lea ecx, [eax - 8]
  ecx=(uint32_t)((uint32_t)(eax+0xfffffff8u));
  // 0x657e64: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x657e66: sar esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x657e68: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x657e6b: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x657e71: mov ecx, dword ptr [ecx + esi*4 + 0xd4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+esi*4u+0xd4u)));
  // 0x657e78: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657e7a: je 0x657e8b
  if ((fr==0)) goto L_00657e8b;
  // 0x657e7c: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657e7e: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x657e81: movzx esi, byte ptr [esi + ecx + 0x4d4]
  esi=(uint32_t)(R8((uint32_t)(esi+ecx+0x4d4u)));
  // 0x657e89: jmp 0x657eb0
  goto L_00657eb0;
L_00657e8b:;
  // 0x657e8b: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x657e8d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00657e8e:;
  // 0x657e8e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x657e8f: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x657e92: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657e93: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x657e94: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x657e97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657e98: call 0x657c3d
  esp-=4; W32(esp,0x657e9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657c3d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x657e9d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x657e9f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657ea2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657ea4: jl 0x65814e
  if ((((fr>>31)&1u))) goto L_0065814e;
  // 0x657eaa: mov edx, dword ptr [ebp - 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x657ead: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
L_00657eb0:;
  // 0x657eb0: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657eb2: je 0x657f0b
  if ((fr==0)) goto L_00657f0b;
  // 0x657eb4: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657eb6: jge 0x657ed5
  if (((int32_t)fa>=(int32_t)fb)) goto L_00657ed5;
  // 0x657eb8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x657eb9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657eba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x657ebb: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x657ebe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657ebf: call 0x657b53
  esp-=4; W32(esp,0x657ec4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x657ec4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657ec7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x657ec9: je 0x65814e
  if ((fr==0)) goto L_0065814e;
  // 0x657ecf: mov edx, dword ptr [ebp - 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x657ed2: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
L_00657ed5:;
  // 0x657ed5: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657ed7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x657ed9: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x657ee0: shl dword ptr [ebp - 4], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(ebp+0xfffffffcu)), r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); } }
  // 0x657ee3: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x657ee6: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x657ee8: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x657eea: sar edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x657eec: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x657eef: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x657ef2: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x657ef4: cmp ecx, dword ptr [esi + 0x6a1ba8]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x6a1ba8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657efa: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x657efd: jge 0x657f09
  if (((int32_t)fa>=(int32_t)fb)) goto L_00657f09;
  // 0x657eff: mov esi, dword ptr [esi + 0x6a1be8]
  esi=(uint32_t)(R32((uint32_t)(esi+0x6a1be8u)));
  // 0x657f05: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x657f07: jmp 0x657f0b
  goto L_00657f0b;
L_00657f09:;
  // 0x657f09: mov esi, ecx
  esi=(uint32_t)(ecx);
L_00657f0b:;
  // 0x657f0b: cmp byte ptr [edi + 0x30], 0
  { uint32_t a=R8((uint32_t)(edi+0x30u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657f0f: je 0x65803d
  if ((fa==fb)) goto L_0065803d;
  // 0x657f15: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x657f18: lea ecx, [ebp + ecx*4 - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+ecx*4u+0xffffffd4u));
  // 0x657f1c: add dword ptr [ecx], esi
  { uint32_t a=R32((uint32_t)(ecx)), b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx),r); }
  // 0x657f1e: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x657f20: mov esi, dword ptr [ebp - 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x657f23: mov word ptr [esi], cx
  W16((uint32_t)(esi),(ecx&0xffffu));
  // 0x657f26: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x657f28: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x657f29: cmp dword ptr [edi + 0x24], ecx
  { uint32_t a=R32((uint32_t)(edi+0x24u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657f2c: jle 0x65803d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0065803d;
  // 0x657f32: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
L_00657f35:;
  // 0x657f35: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657f38: jge 0x657f65
  if (((int32_t)fa>=(int32_t)fb)) goto L_00657f65;
  // 0x657f3a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x657f3c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657f3d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x657f3e: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x657f41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657f42: call 0x657b53
  esp-=4; W32(esp,0x657f47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x657f47: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657f4a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x657f4c: je 0x65814e
  if ((fr==0)) goto L_0065814e;
  // 0x657f52: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x657f55: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657f58: mov edx, dword ptr [ebp - 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x657f5b: jge 0x657f65
  if (((int32_t)fa>=(int32_t)fb)) goto L_00657f65;
  // 0x657f5d: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x657f60: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x657f62: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x657f63: jmp 0x657f8f
  goto L_00657f8f;
L_00657f65:;
  // 0x657f65: lea ecx, [eax - 8]
  ecx=(uint32_t)((uint32_t)(eax+0xfffffff8u));
  // 0x657f68: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x657f6a: sar esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x657f6c: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x657f6f: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x657f75: mov edi, dword ptr [ecx + esi*4 + 0xd4]
  edi=(uint32_t)(R32((uint32_t)(ecx+esi*4u+0xd4u)));
  // 0x657f7c: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657f7e: je 0x657f8c
  if ((fr==0)) goto L_00657f8c;
  // 0x657f80: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657f82: movzx edi, byte ptr [esi + ecx + 0x4d4]
  edi=(uint32_t)(R8((uint32_t)(esi+ecx+0x4d4u)));
  // 0x657f8a: jmp 0x657faf
  goto L_00657faf;
L_00657f8c:;
  // 0x657f8c: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x657f8e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00657f8f:;
  // 0x657f8f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x657f90: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x657f91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657f92: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x657f93: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x657f96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657f97: call 0x657c3d
  esp-=4; W32(esp,0x657f9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657c3d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x657f9c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x657f9e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657fa1: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x657fa3: jl 0x65814e
  if ((((fr>>31)&1u))) goto L_0065814e;
  // 0x657fa9: mov edx, dword ptr [ebp - 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x657fac: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
L_00657faf:;
  // 0x657faf: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x657fb1: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x657fb4: and edi, 0xf
  { uint32_t r=edi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x657fb7: mov dword ptr [ebp - 0x1c], edi
  W32((uint32_t)(ebp+0xffffffe4u),edi);
  // 0x657fba: je 0x65801f
  if ((fr==0)) goto L_0065801f;
  // 0x657fbc: add dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x657fbf: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657fc1: jge 0x657fe0
  if (((int32_t)fa>=(int32_t)fb)) goto L_00657fe0;
  // 0x657fc3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x657fc4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657fc5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x657fc6: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x657fc9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x657fca: call 0x657b53
  esp-=4; W32(esp,0x657fcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x657fcf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x657fd2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x657fd4: je 0x65814e
  if ((fr==0)) goto L_0065814e;
  // 0x657fda: mov edx, dword ptr [ebp - 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x657fdd: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
L_00657fe0:;
  // 0x657fe0: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x657fe2: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x657fe4: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x657fe5: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x657fe7: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x657fe9: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x657feb: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x657fed: sar edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x657fef: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x657ff2: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x657ff3: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x657ff6: and esi, edi
  { uint32_t r=esi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x657ff8: cmp esi, dword ptr [ecx + 0x6a1ba8]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x6a1ba8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x657ffe: jge 0x65800a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065800a;
  // 0x658000: mov ecx, dword ptr [ecx + 0x6a1be8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x6a1be8u)));
  // 0x658006: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x658008: jmp 0x65800c
  goto L_0065800c;
L_0065800a:;
  // 0x65800a: mov ecx, esi
  ecx=(uint32_t)(esi);
L_0065800c:;
  // 0x65800c: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x65800f: mov esi, dword ptr [esi*4 + 0x6a10d8]
  esi=(uint32_t)(R32((uint32_t)(esi*4u+0x6a10d8u)));
  // 0x658016: mov edi, dword ptr [ebp - 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x658019: mov word ptr [edi + esi*2], cx
  W16((uint32_t)(edi+esi*2u),(ecx&0xffffu));
  // 0x65801d: jmp 0x65802b
  goto L_0065802b;
L_0065801f:;
  // 0x65801f: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658022: jne 0x658101
  if ((fa!=fb)) goto L_00658101;
  // 0x658028: add dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
L_0065802b:;
  // 0x65802b: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65802e: cmp dword ptr [ebp - 4], 0x40
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658032: jl 0x657f35
  if (((int32_t)fa<(int32_t)fb)) goto L_00657f35;
  // 0x658038: jmp 0x658101
  goto L_00658101;
L_0065803d:;
  // 0x65803d: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
L_00658044:;
  // 0x658044: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658047: jge 0x658074
  if (((int32_t)fa>=(int32_t)fb)) goto L_00658074;
  // 0x658049: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x65804b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65804c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x65804d: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x658050: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x658051: call 0x657b53
  esp-=4; W32(esp,0x658056u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658056: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658059: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x65805b: je 0x65814e
  if ((fr==0)) goto L_0065814e;
  // 0x658061: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x658064: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658067: mov edx, dword ptr [ebp - 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x65806a: jge 0x658074
  if (((int32_t)fa>=(int32_t)fb)) goto L_00658074;
  // 0x65806c: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65806f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x658071: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x658072: jmp 0x65809e
  goto L_0065809e;
L_00658074:;
  // 0x658074: lea ecx, [eax - 8]
  ecx=(uint32_t)((uint32_t)(eax+0xfffffff8u));
  // 0x658077: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x658079: sar esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x65807b: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65807e: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x658084: mov edi, dword ptr [ecx + esi*4 + 0xd4]
  edi=(uint32_t)(R32((uint32_t)(ecx+esi*4u+0xd4u)));
  // 0x65808b: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65808d: je 0x65809b
  if ((fr==0)) goto L_0065809b;
  // 0x65808f: movzx esi, byte ptr [esi + ecx + 0x4d4]
  esi=(uint32_t)(R8((uint32_t)(esi+ecx+0x4d4u)));
  // 0x658097: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x658099: jmp 0x6580be
  goto L_006580be;
L_0065809b:;
  // 0x65809b: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x65809d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0065809e:;
  // 0x65809e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65809f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6580a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6580a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6580a2: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x6580a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6580a6: call 0x657c3d
  esp-=4; W32(esp,0x6580abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657c3d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6580ab: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x6580ad: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6580b0: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6580b2: jl 0x65814e
  if ((((fr>>31)&1u))) goto L_0065814e;
  // 0x6580b8: mov edx, dword ptr [ebp - 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x6580bb: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
L_006580be:;
  // 0x6580be: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6580c0: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6580c3: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6580c6: je 0x6580ec
  if ((fr==0)) goto L_006580ec;
  // 0x6580c8: add dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6580cb: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6580cd: jge 0x6580e8
  if (((int32_t)fa>=(int32_t)fb)) goto L_006580e8;
  // 0x6580cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6580d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6580d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6580d2: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x6580d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6580d6: call 0x657b53
  esp-=4; W32(esp,0x6580dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6580db: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6580de: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6580e0: je 0x65814e
  if ((fr==0)) goto L_0065814e;
  // 0x6580e2: mov edx, dword ptr [ebp - 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x6580e5: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
L_006580e8:;
  // 0x6580e8: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6580ea: jmp 0x6580f4
  goto L_006580f4;
L_006580ec:;
  // 0x6580ec: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6580ef: jne 0x658101
  if ((fa!=fb)) goto L_00658101;
  // 0x6580f1: add dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
L_006580f4:;
  // 0x6580f4: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6580f7: cmp dword ptr [ebp - 4], 0x40
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6580fb: jl 0x658044
  if (((int32_t)fa<(int32_t)fb)) goto L_00658044;
L_00658101:;
  // 0x658101: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x658104: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x658107: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65810a: add dword ptr [ebp - 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x65810e: cmp esi, dword ptr [ecx + 0x13c]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x13cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658114: jl 0x657e02
  if (((int32_t)fa<(int32_t)fb)) goto L_00657e02;
L_0065811a:;
  // 0x65811a: mov esi, dword ptr [ecx + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x65811d: mov edi, dword ptr [ebp - 0x54]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x658120: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x658122: mov esi, dword ptr [ecx + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x658125: mov edi, dword ptr [ebp - 0x50]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x658128: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x65812b: mov esi, dword ptr [ebp - 0x4c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x65812e: mov dword ptr [ecx + 0x178], esi
  W32((uint32_t)(ecx+0x178u),esi);
  // 0x658134: dec dword ptr [ebx + 0x30]
  { uint32_t a=R32((uint32_t)(ebx+0x30u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebx+0x30u),r); }
  // 0x658137: lea esi, [ebp - 0x2c]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x65813a: lea edi, [ebx + 0x20]
  edi=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x65813d: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x65813e: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x65813f: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x658140: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
  // 0x658143: mov dword ptr [ebx + 0x10], edx
  W32((uint32_t)(ebx+0x10u),edx);
  // 0x658146: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x658147: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00658149:;
  // 0x658149: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65814a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0065814b:;
  // 0x65814b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65814c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65814d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0065814e:;
  // 0x65814e: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x658150: jmp 0x658149
  goto L_00658149;
}

void F_00658152(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x658152: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x658153: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x658155: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658158: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x658159: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65815a: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65815d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65815f: cmp dword ptr [esi + 0x168], ebx
  { uint32_t a=R32((uint32_t)(esi+0x168u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658165: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x658166: mov edi, dword ptr [esi + 0x194]
  edi=(uint32_t)(R32((uint32_t)(esi+0x194u)));
  // 0x65816c: jne 0x658187
  if ((fa!=fb)) goto L_00658187;
  // 0x65816e: cmp dword ptr [esi + 0x16c], 0x3f
  { uint32_t a=R32((uint32_t)(esi+0x16cu)), b=0x3fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658175: jne 0x658187
  if ((fa!=fb)) goto L_00658187;
  // 0x658177: cmp dword ptr [esi + 0x170], ebx
  { uint32_t a=R32((uint32_t)(esi+0x170u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65817d: jne 0x658187
  if ((fa!=fb)) goto L_00658187;
  // 0x65817f: cmp dword ptr [esi + 0x174], ebx
  { uint32_t a=R32((uint32_t)(esi+0x174u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658185: je 0x65819a
  if ((fa==fb)) goto L_0065819a;
L_00658187:;
  // 0x658187: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658189: mov dword ptr [eax + 0x14], 0x76
  W32((uint32_t)(eax+0x14u),0x76u);
  // 0x658190: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658192: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x658194: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658195: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x658198u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x658198: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x658199: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0065819a:;
  // 0x65819a: cmp dword ptr [esi + 0x120], ebx
  { uint32_t a=R32((uint32_t)(esi+0x120u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6581a0: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x6581a3: jle 0x658263
  if (((int32_t)fa<=(int32_t)fb)) goto L_00658263;
  // 0x6581a9: lea eax, [edi + 0x20]
  eax=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x6581ac: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6581af: lea eax, [esi + 0x124]
  eax=(uint32_t)((uint32_t)(esi+0x124u));
  // 0x6581b5: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_006581b8:;
  // 0x6581b8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6581bb: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6581bd: mov ebx, dword ptr [eax + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x6581c0: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6581c2: mov eax, dword ptr [eax + 0x18]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x6581c5: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x6581c8: jl 0x6581d9
  if ((((fr>>31)&1u))) goto L_006581d9;
  // 0x6581ca: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6581cd: jge 0x6581d9
  if (((int32_t)fa>=(int32_t)fb)) goto L_006581d9;
  // 0x6581cf: cmp dword ptr [esi + ebx*4 + 0xa0], 0
  { uint32_t a=R32((uint32_t)(esi+ebx*4u+0xa0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6581d7: jne 0x6581f0
  if ((fa!=fb)) goto L_006581f0;
L_006581d9:;
  // 0x6581d9: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6581db: mov dword ptr [eax + 0x14], 0x31
  W32((uint32_t)(eax+0x14u),0x31u);
  // 0x6581e2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6581e4: mov dword ptr [eax + 0x18], ebx
  W32((uint32_t)(eax+0x18u),ebx);
  // 0x6581e7: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6581e9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6581ea: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x6581ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6581ec: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6581ef: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006581f0:;
  // 0x6581f0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6581f2: jl 0x658203
  if ((((fr>>31)&1u))) goto L_00658203;
  // 0x6581f4: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6581f7: jge 0x658203
  if (((int32_t)fa>=(int32_t)fb)) goto L_00658203;
  // 0x6581f9: cmp dword ptr [esi + eax*4 + 0xb0], 0
  { uint32_t a=R32((uint32_t)(esi+eax*4u+0xb0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658201: jne 0x658217
  if ((fa!=fb)) goto L_00658217;
L_00658203:;
  // 0x658203: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658205: mov dword ptr [ecx + 0x14], 0x31
  W32((uint32_t)(ecx+0x14u),0x31u);
  // 0x65820c: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x65820e: mov dword ptr [ecx + 0x18], eax
  W32((uint32_t)(ecx+0x18u),eax);
  // 0x658211: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x658213: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658214: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x658216u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x658216: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00658217:;
  // 0x658217: lea eax, [edi + ebx*4 + 0x34]
  eax=(uint32_t)((uint32_t)(edi+ebx*4u+0x34u));
  // 0x65821b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65821c: push dword ptr [esi + ebx*4 + 0xa0]
  { uint32_t v=R32((uint32_t)(esi+ebx*4u+0xa0u)); esp-=4; W32(esp,v); }
  // 0x658223: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658224: call 0x6579a9
  esp-=4; W32(esp,0x658229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006579a9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658229: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x65822c: lea ecx, [edi + eax*4 + 0x44]
  ecx=(uint32_t)((uint32_t)(edi+eax*4u+0x44u));
  // 0x658230: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x658231: push dword ptr [esi + eax*4 + 0xb0]
  { uint32_t v=R32((uint32_t)(esi+eax*4u+0xb0u)); esp-=4; W32(esp,v); }
  // 0x658238: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658239: call 0x6579a9
  esp-=4; W32(esp,0x65823eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006579a9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65823e: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x658241: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x658244: add dword ptr [ebp + 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x658248: add dword ptr [ebp - 4], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65824c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65824f: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x658252: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x658255: cmp eax, dword ptr [esi + 0x120]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x120u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65825b: jl 0x6581b8
  if (((int32_t)fa<(int32_t)fb)) goto L_006581b8;
  // 0x658261: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00658263:;
  // 0x658263: and byte ptr [edi + 0x18], 0
  { uint32_t r=R8((uint32_t)(edi+0x18u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi+0x18u),r); }
  // 0x658267: mov dword ptr [edi + 0x14], ebx
  W32((uint32_t)(edi+0x14u),ebx);
  // 0x65826a: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x65826d: mov dword ptr [edi + 0xc], ebx
  W32((uint32_t)(edi+0xcu),ebx);
  // 0x658270: mov dword ptr [edi + 0x10], ebx
  W32((uint32_t)(edi+0x10u),ebx);
  // 0x658273: mov eax, dword ptr [esi + 0xfc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfcu)));
  // 0x658279: mov dword ptr [edi + 0x30], eax
  W32((uint32_t)(edi+0x30u),eax);
  // 0x65827c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65827d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65827e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65827f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x658280: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00658281(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x658281: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658282: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x658286: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x658289: push 0x58
  { uint32_t v=0x58u; esp-=4; W32(esp,v); }
  // 0x65828b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65828d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65828e: call dword ptr [eax]
  { uint32_t t=R32((uint32_t)(eax)); esp-=4; W32(esp,0x658290u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x658290: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658293: mov dword ptr [esi + 0x194], eax
  W32((uint32_t)(esi+0x194u),eax);
  // 0x658299: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x65829b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65829c: mov dword ptr [eax], 0x658152
  W32((uint32_t)(eax),0x658152u);
  // 0x6582a2: mov dword ptr [eax + 4], 0x657d85
  W32((uint32_t)(eax+0x4u),0x657d85u);
  // 0x6582a9: add eax, 0x34
  { uint32_t a=eax, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6582ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_006582ad:;
  // 0x6582ad: and dword ptr [eax + 0x10], 0
  { uint32_t r=R32((uint32_t)(eax+0x10u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x10u),r); }
  // 0x6582b1: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x6582b4: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6582b7: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6582b8: jne 0x6582ad
  if (!zf) goto L_006582ad;
  // 0x6582ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006582bb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6582bb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6582bc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6582bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6582be: mov esi, dword ptr [edi + 0x194]
  esi=(uint32_t)(R32((uint32_t)(edi+0x194u)));
  // 0x6582c4: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x6582c7: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6582c8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x6582ca: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6582cb: idiv ebp
  { int32_t d=(int32_t)ebp; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6582cbu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x6582cd: lea ecx, [edi + 0x190]
  ecx=(uint32_t)((uint32_t)(edi+0x190u));
  // 0x6582d3: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6582d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6582d6: add dword ptr [ebx + 0x58], eax
  { uint32_t a=R32((uint32_t)(ebx+0x58u)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebx+0x58u),r); }
  // 0x6582d9: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6582db: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x6582de: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6582e0: call dword ptr [eax + 8]
  { uint32_t t=R32((uint32_t)(eax+0x8u)); esp-=4; W32(esp,0x6582e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6582e3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6582e5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6582e6: je 0x658312
  if ((fr==0)) goto L_00658312;
  // 0x6582e8: lea eax, [edi + 0x120]
  eax=(uint32_t)((uint32_t)(edi+0x120u));
  // 0x6582ee: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6582f0: cmp dword ptr [eax], ebx
  { uint32_t a=R32((uint32_t)(eax)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6582f2: jle 0x658301
  if (((int32_t)fa<=(int32_t)fb)) goto L_00658301;
  // 0x6582f4: lea ecx, [esi + 0x24]
  ecx=(uint32_t)((uint32_t)(esi+0x24u));
L_006582f7:;
  // 0x6582f7: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x6582f9: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6582fa: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6582fd: cmp edx, dword ptr [eax]
  { uint32_t a=edx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6582ff: jl 0x6582f7
  if (((int32_t)fa<(int32_t)fb)) goto L_006582f7;
L_00658301:;
  // 0x658301: mov dword ptr [esi + 0x20], ebx
  W32((uint32_t)(esi+0x20u),ebx);
  // 0x658304: mov eax, dword ptr [edi + 0xfc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfcu)));
  // 0x65830a: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x65830d: mov byte ptr [esi + 0x18], bl
  W8((uint32_t)(esi+0x18u),(ebx&0xffu));
  // 0x658310: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00658312:;
  // 0x658312: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x658313: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x658314: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x658315: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00658316(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x658316: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x658317: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x658319: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65831c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65831d: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x658320: cmp dword ptr [ebx + 0xfc], 0
  { uint32_t a=R32((uint32_t)(ebx+0xfcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658327: mov eax, dword ptr [ebx + 0x194]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x194u)));
  // 0x65832d: mov ecx, dword ptr [ebx + 0x174]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x174u)));
  // 0x658333: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x658334: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x658337: mov dword ptr [ebp - 0x18], ecx
  W32((uint32_t)(ebp+0xffffffe8u),ecx);
  // 0x65833a: je 0x658354
  if ((fa==fb)) goto L_00658354;
  // 0x65833c: cmp dword ptr [eax + 0x34], 0
  { uint32_t a=R32((uint32_t)(eax+0x34u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658340: jne 0x658354
  if ((fa!=fb)) goto L_00658354;
  // 0x658342: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x658344: call 0x6582bb
  esp-=4; W32(esp,0x658349u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006582bb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658349: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x65834b: je 0x65850b
  if ((fr==0)) goto L_0065850b;
  // 0x658351: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_00658354:;
  // 0x658354: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x658357: and dword ptr [ebp - 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x65835b: cmp dword ptr [ebx + 0x13c], 0
  { uint32_t a=R32((uint32_t)(ebx+0x13cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658362: mov dword ptr [ebp - 0x3c], ebx
  W32((uint32_t)(ebp+0xffffffc4u),ebx);
  // 0x658365: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x658367: mov dword ptr [ebp - 0x58], edx
  W32((uint32_t)(ebp+0xffffffa8u),edx);
  // 0x65836a: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x65836d: mov dword ptr [ebp - 0x54], ecx
  W32((uint32_t)(ebp+0xffffffacu),ecx);
  // 0x658370: mov ecx, dword ptr [ebx + 0x178]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x178u)));
  // 0x658376: mov dword ptr [ebp - 0x50], ecx
  W32((uint32_t)(ebp+0xffffffb0u),ecx);
  // 0x658379: mov ecx, dword ptr [eax + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x65837c: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x65837f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658380: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x658383: lea ecx, [eax + 0x18]
  ecx=(uint32_t)((uint32_t)(eax+0x18u));
  // 0x658386: mov dword ptr [ebp - 0x38], ecx
  W32((uint32_t)(ebp+0xffffffc8u),ecx);
  // 0x658389: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x65838b: lea esi, [eax + 0x20]
  esi=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x65838e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x65838f: lea edi, [ebp - 0x30]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x658392: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x658394: jle 0x6584d7
  if ((zf||sf!=of)) goto L_006584d7;
  // 0x65839a: lea ecx, [ebx + 0x140]
  ecx=(uint32_t)((uint32_t)(ebx+0x140u));
  // 0x6583a0: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
L_006583a3:;
  // 0x6583a3: cmp edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6583a6: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6583a9: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6583ac: mov ecx, dword ptr [ecx + esi*4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+esi*4u)));
  // 0x6583af: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x6583b2: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x6583b5: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6583b7: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x6583ba: mov ecx, dword ptr [ebx + ecx*4 + 0x124]
  ecx=(uint32_t)(R32((uint32_t)(ebx+ecx*4u+0x124u)));
  // 0x6583c1: mov ecx, dword ptr [ecx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x14u)));
  // 0x6583c4: mov edi, dword ptr [eax + ecx*4 + 0x38]
  edi=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0x38u)));
  // 0x6583c8: jge 0x6583fa
  if (((int32_t)fa>=(int32_t)fb)) goto L_006583fa;
  // 0x6583ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6583cc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6583cd: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6583d0: lea eax, [ebp - 0x58]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x6583d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6583d4: call 0x657b53
  esp-=4; W32(esp,0x6583d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6583d9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6583dc: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6583de: je 0x65850f
  if ((fr==0)) goto L_0065850f;
  // 0x6583e4: mov edx, dword ptr [ebp - 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x6583e7: cmp edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6583ea: mov eax, dword ptr [ebp - 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x6583ed: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x6583f0: jge 0x6583f7
  if (((int32_t)fa>=(int32_t)fb)) goto L_006583f7;
  // 0x6583f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6583f4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6583f5: jmp 0x658422
  goto L_00658422;
L_006583f7:;
  // 0x6583f7: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_006583fa:;
  // 0x6583fa: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6583fd: lea ecx, [edx - 8]
  ecx=(uint32_t)((uint32_t)(edx+0xfffffff8u));
  // 0x658400: sar esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x658402: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x658408: mov ecx, dword ptr [edi + esi*4 + 0xd4]
  ecx=(uint32_t)(R32((uint32_t)(edi+esi*4u+0xd4u)));
  // 0x65840f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x658411: je 0x65841f
  if ((fr==0)) goto L_0065841f;
  // 0x658413: movzx esi, byte ptr [esi + edi + 0x4d4]
  esi=(uint32_t)(R8((uint32_t)(esi+edi+0x4d4u)));
  // 0x65841b: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65841d: jmp 0x65844a
  goto L_0065844a;
L_0065841f:;
  // 0x65841f: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x658421: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
L_00658422:;
  // 0x658422: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x658423: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x658424: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x658425: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x658428: lea eax, [ebp - 0x58]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x65842b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65842c: call 0x657c3d
  esp-=4; W32(esp,0x658431u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657c3d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658431: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x658433: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658436: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x658438: jl 0x65850f
  if ((((fr>>31)&1u))) goto L_0065850f;
  // 0x65843e: mov eax, dword ptr [ebp - 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x658441: mov edx, dword ptr [ebp - 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x658444: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x658447: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_0065844a:;
  // 0x65844a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65844c: je 0x6584ab
  if ((fr==0)) goto L_006584ab;
  // 0x65844e: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658450: jge 0x658477
  if (((int32_t)fa>=(int32_t)fb)) goto L_00658477;
  // 0x658452: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658453: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x658454: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x658457: lea eax, [ebp - 0x58]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffa8u));
  // 0x65845a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65845b: call 0x657b53
  esp-=4; W32(esp,0x658460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658460: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658463: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x658465: je 0x65850f
  if ((fr==0)) goto L_0065850f;
  // 0x65846b: mov eax, dword ptr [ebp - 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x65846e: mov edx, dword ptr [ebp - 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x658471: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x658474: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_00658477:;
  // 0x658477: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65847a: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x65847c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x65847e: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x658485: shl dword ptr [ebp - 4], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(ebp+0xfffffffcu)), r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); } }
  // 0x658488: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x65848b: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x65848d: sar edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x65848f: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x658492: shl esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x658495: and ecx, edi
  { uint32_t r=ecx&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x658497: cmp ecx, dword ptr [esi + 0x6a1c90]
  { uint32_t a=ecx, b=R32((uint32_t)(esi+0x6a1c90u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65849d: jge 0x6584a9
  if (((int32_t)fa>=(int32_t)fb)) goto L_006584a9;
  // 0x65849f: mov esi, dword ptr [esi + 0x6a1cd0]
  esi=(uint32_t)(R32((uint32_t)(esi+0x6a1cd0u)));
  // 0x6584a5: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6584a7: jmp 0x6584ab
  goto L_006584ab;
L_006584a9:;
  // 0x6584a9: mov esi, ecx
  esi=(uint32_t)(ecx);
L_006584ab:;
  // 0x6584ab: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6584ae: add dword ptr [ebp - 0x10], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x6584b2: lea ecx, [ebp + ecx*4 - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+ecx*4u+0xffffffd4u));
  // 0x6584b6: add dword ptr [ecx], esi
  { uint32_t a=R32((uint32_t)(ecx)), b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ecx),r); }
  // 0x6584b8: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x6584ba: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6584bd: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6584bf: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6584c2: inc dword ptr [ebp - 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x6584c5: mov word ptr [ecx], si
  W16((uint32_t)(ecx),(esi&0xffffu));
  // 0x6584c8: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6584cb: cmp ecx, dword ptr [ebx + 0x13c]
  { uint32_t a=ecx, b=R32((uint32_t)(ebx+0x13cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6584d1: jl 0x6583a3
  if (((int32_t)fa<(int32_t)fb)) goto L_006583a3;
L_006584d7:;
  // 0x6584d7: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x6584da: mov esi, dword ptr [ebp - 0x58]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffa8u)));
  // 0x6584dd: mov dword ptr [ecx], esi
  W32((uint32_t)(ecx),esi);
  // 0x6584df: mov ecx, dword ptr [ebx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x6584e2: mov esi, dword ptr [ebp - 0x54]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x6584e5: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x6584e8: mov ecx, dword ptr [ebp - 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x6584eb: mov dword ptr [ebx + 0x178], ecx
  W32((uint32_t)(ebx+0x178u),ecx);
  // 0x6584f1: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6584f4: dec dword ptr [eax + 0x34]
  { uint32_t a=R32((uint32_t)(eax+0x34u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x34u),r); }
  // 0x6584f7: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x6584fa: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x6584fc: lea edi, [eax + 0x20]
  edi=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x6584ff: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x658500: lea esi, [ebp - 0x30]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x658503: mov dword ptr [eax + 0x14], edx
  W32((uint32_t)(eax+0x14u),edx);
  // 0x658506: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x658508: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_0065850a:;
  // 0x65850a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0065850b:;
  // 0x65850b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x65850c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x65850d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65850e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0065850f:;
  // 0x65850f: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x658511: jmp 0x65850a
  goto L_0065850a;
}

void F_00658513(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x658513: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x658514: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x658516: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658519: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x65851a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65851b: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65851e: cmp dword ptr [edi + 0xfc], 0
  { uint32_t a=R32((uint32_t)(edi+0xfcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658525: mov eax, dword ptr [edi + 0x16c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x16cu)));
  // 0x65852b: mov esi, dword ptr [edi + 0x194]
  esi=(uint32_t)(R32((uint32_t)(edi+0x194u)));
  // 0x658531: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x658534: mov eax, dword ptr [edi + 0x174]
  eax=(uint32_t)(R32((uint32_t)(edi+0x174u)));
  // 0x65853a: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x65853d: je 0x658552
  if ((fa==fb)) goto L_00658552;
  // 0x65853f: cmp dword ptr [esi + 0x34], 0
  { uint32_t a=R32((uint32_t)(esi+0x34u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658543: jne 0x658552
  if ((fa!=fb)) goto L_00658552;
  // 0x658545: call 0x6582bb
  esp-=4; W32(esp,0x65854au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006582bb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x65854a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x65854c: je 0x658738
  if ((fr==0)) goto L_00658738;
L_00658552:;
  // 0x658552: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x658555: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x658557: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x658558: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x65855b: jbe 0x658563
  if ((fr==0)) goto L_00658563;
  // 0x65855d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65855e: jmp 0x65872f
  goto L_0065872f;
L_00658563:;
  // 0x658563: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x658566: mov dword ptr [ebp - 0x2c], edi
  W32((uint32_t)(ebp+0xffffffd4u),edi);
  // 0x658569: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x65856b: mov dword ptr [ebp - 0x48], ecx
  W32((uint32_t)(ebp+0xffffffb8u),ecx);
  // 0x65856e: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x658571: mov dword ptr [ebp - 0x44], eax
  W32((uint32_t)(ebp+0xffffffbcu),eax);
  // 0x658574: mov eax, dword ptr [edi + 0x178]
  eax=(uint32_t)(R32((uint32_t)(edi+0x178u)));
  // 0x65857a: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
  // 0x65857d: mov ebx, dword ptr [esi + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x658580: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x658583: lea ecx, [esi + 0x18]
  ecx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x658586: mov dword ptr [ebp - 0x28], ecx
  W32((uint32_t)(ebp+0xffffffd8u),ecx);
  // 0x658589: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65858c: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x65858e: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x658591: mov ecx, dword ptr [esi + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x658594: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x658597: mov ecx, dword ptr [edi + 0x168]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x168u)));
  // 0x65859d: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x6585a0: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6585a3: jmp 0x6586b7
  goto L_006586b7;
L_006585a8:;
  // 0x6585a8: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6585ab: jge 0x6585d8
  if (((int32_t)fa>=(int32_t)fb)) goto L_006585d8;
  // 0x6585ad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6585af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6585b0: lea eax, [ebp - 0x48]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb8u));
  // 0x6585b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6585b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6585b5: call 0x657b53
  esp-=4; W32(esp,0x6585bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6585ba: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6585bd: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6585bf: je 0x6586c2
  if ((fr==0)) goto L_006586c2;
  // 0x6585c5: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x6585c8: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6585cb: mov ebx, dword ptr [ebp - 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x6585ce: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x6585d1: jge 0x6585d8
  if (((int32_t)fa>=(int32_t)fb)) goto L_006585d8;
  // 0x6585d3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6585d5: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6585d6: jmp 0x658608
  goto L_00658608;
L_006585d8:;
  // 0x6585d8: lea ecx, [eax - 8]
  ecx=(uint32_t)((uint32_t)(eax+0xfffffff8u));
  // 0x6585db: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x6585dd: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6585df: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6585e2: and edx, 0xff
  { uint32_t r=edx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6585e8: mov ecx, dword ptr [ecx + edx*4 + 0xd4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+edx*4u+0xd4u)));
  // 0x6585ef: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6585f1: je 0x658605
  if ((fr==0)) goto L_00658605;
  // 0x6585f3: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6585f5: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6585f8: movzx ecx, byte ptr [edx + ecx + 0x4d4]
  ecx=(uint32_t)(R8((uint32_t)(edx+ecx+0x4d4u)));
  // 0x658600: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x658603: jmp 0x65862e
  goto L_0065862e;
L_00658605:;
  // 0x658605: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x658607: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00658608:;
  // 0x658608: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x658609: push dword ptr [ebp - 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffecu)); esp-=4; W32(esp,v); }
  // 0x65860c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65860d: lea eax, [ebp - 0x48]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb8u));
  // 0x658610: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x658611: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x658612: call 0x657c3d
  esp-=4; W32(esp,0x658617u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657c3d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658617: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65861a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65861c: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x65861f: jl 0x6586c2
  if ((((fr>>31)&1u))) goto L_006586c2;
  // 0x658625: mov ebx, dword ptr [ebp - 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x658628: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x65862b: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
L_0065862e:;
  // 0x65862e: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x658631: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x658634: and dword ptr [ebp + 8], 0xf
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x658638: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x65863b: je 0x6586a9
  if ((fr==0)) goto L_006586a9;
  // 0x65863d: add dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x658640: cmp eax, dword ptr [ebp + 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658643: jge 0x658663
  if (((int32_t)fa>=(int32_t)fb)) goto L_00658663;
  // 0x658645: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x658648: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x658649: lea eax, [ebp - 0x48]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb8u));
  // 0x65864c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65864d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x65864e: call 0x657b53
  esp-=4; W32(esp,0x658653u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658653: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658656: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x658658: je 0x6586c2
  if ((fr==0)) goto L_006586c2;
  // 0x65865a: mov ebx, dword ptr [ebp - 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x65865d: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x658660: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
L_00658663:;
  // 0x658663: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x658666: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x658668: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x65866a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65866b: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x65866d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x65866f: sar ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x658671: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x658674: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x658675: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x658678: and edx, ebx
  { uint32_t r=edx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x65867a: cmp edx, dword ptr [ecx + 0x6a1c90]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x6a1c90u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658680: jge 0x65868c
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065868c;
  // 0x658682: mov ebx, dword ptr [ecx + 0x6a1cd0]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x6a1cd0u)));
  // 0x658688: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65868a: jmp 0x65868e
  goto L_0065868e;
L_0065868c:;
  // 0x65868c: mov ebx, edx
  ebx=(uint32_t)(edx);
L_0065868e:;
  // 0x65868e: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x658691: mov edx, dword ptr [ebp - 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x658694: shl ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x658696: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x658699: mov ecx, dword ptr [ecx*4 + 0x6a10d8]
  ecx=(uint32_t)(R32((uint32_t)(ecx*4u+0x6a10d8u)));
  // 0x6586a0: mov word ptr [edx + ecx*2], bx
  W16((uint32_t)(edx+ecx*2u),(ebx&0xffffu));
  // 0x6586a4: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6586a7: jmp 0x6586b1
  goto L_006586b1;
L_006586a9:;
  // 0x6586a9: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6586ac: jne 0x6586c6
  if ((fa!=fb)) goto L_006586c6;
  // 0x6586ae: add dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffffcu),r); }
L_006586b1:;
  // 0x6586b1: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6586b4: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_006586b7:;
  // 0x6586b7: cmp ecx, dword ptr [ebp - 0x18]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6586ba: jle 0x6585a8
  if (((int32_t)fa<=(int32_t)fb)) goto L_006585a8;
  // 0x6586c0: jmp 0x65870c
  goto L_0065870c;
L_006586c2:;
  // 0x6586c2: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6586c4: jmp 0x658737
  goto L_00658737;
L_006586c6:;
  // 0x6586c6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6586c8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6586c9: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6586cb: cmp dword ptr [ebp - 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6586cf: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x6586d2: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x6586d5: je 0x658709
  if ((fa==fb)) goto L_00658709;
  // 0x6586d7: cmp eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6586da: jge 0x6586f7
  if (((int32_t)fa>=(int32_t)fb)) goto L_006586f7;
  // 0x6586dc: push dword ptr [ebp - 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffff0u)); esp-=4; W32(esp,v); }
  // 0x6586df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6586e0: lea eax, [ebp - 0x48]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb8u));
  // 0x6586e3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6586e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6586e5: call 0x657b53
  esp-=4; W32(esp,0x6586eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6586ea: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6586ed: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6586ef: je 0x6586c2
  if ((fr==0)) goto L_006586c2;
  // 0x6586f1: mov ebx, dword ptr [ebp - 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x6586f4: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
L_006586f7:;
  // 0x6586f7: sub eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6586fa: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x6586fc: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6586fe: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x658700: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x658703: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x658704: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x658706: add dword ptr [ebp - 8], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff8u),r); }
L_00658709:;
  // 0x658709: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
L_0065870c:;
  // 0x65870c: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x65870f: mov edx, dword ptr [ebp - 0x48]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x658712: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x658714: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x658717: mov edx, dword ptr [ebp - 0x44]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x65871a: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x65871d: mov ecx, dword ptr [ebp - 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x658720: mov dword ptr [edi + 0x178], ecx
  W32((uint32_t)(edi+0x178u),ecx);
  // 0x658726: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x658729: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65872c: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
L_0065872f:;
  // 0x65872f: dec dword ptr [esi + 0x34]
  { uint32_t a=R32((uint32_t)(esi+0x34u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x34u),r); }
  // 0x658732: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x658735: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00658737:;
  // 0x658737: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00658738:;
  // 0x658738: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x658739: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x65873a: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x65873b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0065873c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65873c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65873d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x65873f: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658742: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x658743: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658744: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658746: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x658747: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65874a: mov ecx, dword ptr [edi + 0x174]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x174u)));
  // 0x658750: mov esi, dword ptr [edi + 0x194]
  esi=(uint32_t)(R32((uint32_t)(edi+0x194u)));
  // 0x658756: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658757: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x658759: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x65875b: cmp dword ptr [edi + 0xfc], ebx
  { uint32_t a=R32((uint32_t)(edi+0xfcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658761: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x658764: je 0x658778
  if ((fa==fb)) goto L_00658778;
  // 0x658766: cmp dword ptr [esi + 0x34], ebx
  { uint32_t a=R32((uint32_t)(esi+0x34u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658769: jne 0x658778
  if ((fa!=fb)) goto L_00658778;
  // 0x65876b: call 0x6582bb
  esp-=4; W32(esp,0x658770u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006582bb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658770: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x658772: je 0x65881a
  if ((fr==0)) goto L_0065881a;
L_00658778:;
  // 0x658778: cmp dword ptr [edi + 0x13c], ebx
  { uint32_t a=R32((uint32_t)(edi+0x13cu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65877e: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x658781: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x658784: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x658786: mov dword ptr [ebp - 0x2c], ecx
  W32((uint32_t)(ebp+0xffffffd4u),ecx);
  // 0x658789: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x65878c: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x65878f: mov eax, dword ptr [edi + 0x178]
  eax=(uint32_t)(R32((uint32_t)(edi+0x178u)));
  // 0x658795: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x658798: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x65879b: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x65879e: lea edx, [esi + 0x18]
  edx=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x6587a1: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x6587a4: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
  // 0x6587a7: jle 0x6587f0
  if (((int32_t)fa<=(int32_t)fb)) goto L_006587f0;
L_006587a9:;
  // 0x6587a9: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6587ac: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6587af: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6587b2: mov ebx, dword ptr [edx + ebx*4]
  ebx=(uint32_t)(R32((uint32_t)(edx+ebx*4u)));
  // 0x6587b5: jge 0x6587d1
  if (((int32_t)fa>=(int32_t)fb)) goto L_006587d1;
  // 0x6587b7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6587b9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6587ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6587bb: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x6587be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6587bf: call 0x657b53
  esp-=4; W32(esp,0x6587c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6587c4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6587c7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6587c9: je 0x65881a
  if ((fr==0)) goto L_0065881a;
  // 0x6587cb: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x6587ce: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
L_006587d1:;
  // 0x6587d1: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6587d2: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6587d4: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6587d6: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6587d9: je 0x6587e2
  if ((fr==0)) goto L_006587e2;
  // 0x6587db: mov dx, word ptr [ebp - 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffffcu)))&0xffffu);
  // 0x6587df: or word ptr [ebx], dx
  { uint32_t r=R16((uint32_t)(ebx))|(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx),r); }
L_006587e2:;
  // 0x6587e2: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x6587e5: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6587e8: cmp edx, dword ptr [edi + 0x13c]
  { uint32_t a=edx, b=R32((uint32_t)(edi+0x13cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6587ee: jl 0x6587a9
  if (((int32_t)fa<(int32_t)fb)) goto L_006587a9;
L_006587f0:;
  // 0x6587f0: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x6587f3: mov ebx, dword ptr [ebp - 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x6587f6: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x6587f8: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x6587fb: mov ebx, dword ptr [ebp - 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6587fe: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x658801: mov edx, dword ptr [ebp - 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x658804: mov dword ptr [edi + 0x178], edx
  W32((uint32_t)(edi+0x178u),edx);
  // 0x65880a: dec dword ptr [esi + 0x34]
  { uint32_t a=R32((uint32_t)(esi+0x34u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x34u),r); }
  // 0x65880d: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x658810: mov dword ptr [esi + 0x14], ecx
  W32((uint32_t)(esi+0x14u),ecx);
  // 0x658813: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00658815:;
  // 0x658815: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x658816: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x658817: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x658818: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x658819: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0065881a:;
  // 0x65881a: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x65881c: jmp 0x658815
  goto L_00658815;
}

void F_0065881e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x65881e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x65881f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x658821: sub esp, 0x154
  { uint32_t a=esp, b=0x154u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658827: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x658828: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x658829: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65882c: mov eax, dword ptr [edi + 0x16c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x16cu)));
  // 0x658832: mov ecx, dword ptr [edi + 0x174]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x174u)));
  // 0x658838: mov esi, dword ptr [edi + 0x194]
  esi=(uint32_t)(R32((uint32_t)(edi+0x194u)));
  // 0x65883e: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x658841: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658843: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658844: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x658846: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x658849: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x65884c: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x65884e: cmp dword ptr [edi + 0xfc], 0
  { uint32_t a=R32((uint32_t)(edi+0xfcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658855: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x658858: je 0x65886d
  if ((fa==fb)) goto L_0065886d;
  // 0x65885a: cmp dword ptr [esi + 0x34], 0
  { uint32_t a=R32((uint32_t)(esi+0x34u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65885e: jne 0x65886d
  if ((fa!=fb)) goto L_0065886d;
  // 0x658860: call 0x6582bb
  esp-=4; W32(esp,0x658865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006582bb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658865: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x658867: je 0x658b6b
  if ((fr==0)) goto L_00658b6b;
L_0065886d:;
  // 0x65886d: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x658870: and dword ptr [ebp - 0x18], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x658874: mov dword ptr [ebp - 0x38], edi
  W32((uint32_t)(ebp+0xffffffc8u),edi);
  // 0x658877: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x658879: mov dword ptr [ebp - 0x54], ecx
  W32((uint32_t)(ebp+0xffffffacu),ecx);
  // 0x65887c: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x65887f: mov dword ptr [ebp - 0x50], eax
  W32((uint32_t)(ebp+0xffffffb0u),eax);
  // 0x658882: mov eax, dword ptr [edi + 0x178]
  eax=(uint32_t)(R32((uint32_t)(edi+0x178u)));
  // 0x658888: mov dword ptr [ebp - 0x4c], eax
  W32((uint32_t)(ebp+0xffffffb4u),eax);
  // 0x65888b: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x65888e: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x658891: lea eax, [esi + 0x18]
  eax=(uint32_t)((uint32_t)(esi+0x18u));
  // 0x658894: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x658895: mov ebx, dword ptr [esi + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x658898: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x65889b: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x65889e: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6588a0: mov ecx, dword ptr [esi + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x6588a3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6588a5: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6588a8: mov eax, dword ptr [esi + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x6588ab: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x6588ae: mov eax, dword ptr [edi + 0x168]
  eax=(uint32_t)(R32((uint32_t)(edi+0x168u)));
  // 0x6588b4: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x6588b7: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6588ba: jne 0x658abc
  if ((fr!=0)) goto L_00658abc;
  // 0x6588c0: jmp 0x658a66
  goto L_00658a66;
L_006588c5:;
  // 0x6588c5: cmp ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6588c8: jge 0x6588f7
  if (((int32_t)fa>=(int32_t)fb)) goto L_006588f7;
  // 0x6588ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6588cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6588cd: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6588d0: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x6588d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6588d4: call 0x657b53
  esp-=4; W32(esp,0x6588d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6588d9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6588dc: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6588de: je 0x658b6f
  if ((fr==0)) goto L_00658b6f;
  // 0x6588e4: mov ebx, dword ptr [ebp - 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x6588e7: cmp ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6588ea: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x6588ed: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x6588f0: jge 0x6588f7
  if (((int32_t)fa>=(int32_t)fb)) goto L_006588f7;
  // 0x6588f2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6588f4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6588f5: jmp 0x658924
  goto L_00658924;
L_006588f7:;
  // 0x6588f7: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6588fa: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6588fd: lea ecx, [ebx - 8]
  ecx=(uint32_t)((uint32_t)(ebx+0xfffffff8u));
  // 0x658900: sar eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x658902: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658907: mov ecx, dword ptr [edx + eax*4 + 0xd4]
  ecx=(uint32_t)(R32((uint32_t)(edx+eax*4u+0xd4u)));
  // 0x65890e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x658910: je 0x658921
  if ((fr==0)) goto L_00658921;
  // 0x658912: movzx eax, byte ptr [eax + edx + 0x4d4]
  eax=(uint32_t)(R8((uint32_t)(eax+edx+0x4d4u)));
  // 0x65891a: sub ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x65891c: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x65891f: jmp 0x65894c
  goto L_0065894c;
L_00658921:;
  // 0x658921: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x658923: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
L_00658924:;
  // 0x658924: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x658925: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x658928: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x65892b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65892c: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x65892f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x658930: call 0x657c3d
  esp-=4; W32(esp,0x658935u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657c3d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658935: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658938: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x65893a: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x65893d: jl 0x658b6f
  if ((((fr>>31)&1u))) goto L_00658b6f;
  // 0x658943: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x658946: mov ebx, dword ptr [ebp - 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x658949: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_0065894c:;
  // 0x65894c: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x65894f: sar ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x658952: and dword ptr [ebp - 8], 0xf
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff8u))&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x658956: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x658959: je 0x6589b3
  if ((fr==0)) goto L_006589b3;
  // 0x65895b: cmp dword ptr [ebp - 8], 1
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x65895f: je 0x658974
  if ((fa==fb)) goto L_00658974;
  // 0x658961: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x658963: mov dword ptr [eax + 0x14], 0x72
  W32((uint32_t)(eax+0x14u),0x72u);
  // 0x65896a: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x65896c: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x65896e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x65896f: call dword ptr [eax + 4]
  { uint32_t t=R32((uint32_t)(eax+0x4u)); esp-=4; W32(esp,0x658972u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x658972: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x658973: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00658974:;
  // 0x658974: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658977: jge 0x65899c
  if (((int32_t)fa>=(int32_t)fb)) goto L_0065899c;
  // 0x658979: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x65897b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x65897c: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x65897f: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x658982: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x658983: call 0x657b53
  esp-=4; W32(esp,0x658988u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658988: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x65898b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x65898d: je 0x658b6f
  if ((fr==0)) goto L_00658b6f;
  // 0x658993: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x658996: mov ebx, dword ptr [ebp - 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x658999: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_0065899c:;
  // 0x65899c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x65899f: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6589a0: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x6589a2: sar eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6589a4: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6589a6: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6589a9: jne 0x6589ae
  if ((fr!=0)) goto L_006589ae;
  // 0x6589ab: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
L_006589ae:;
  // 0x6589ae: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x6589b1: jmp 0x6589bc
  goto L_006589bc;
L_006589b3:;
  // 0x6589b3: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6589b6: jne 0x658a74
  if ((fa!=fb)) goto L_00658a74;
L_006589bc:;
  // 0x6589bc: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_006589bf:;
  // 0x6589bf: mov eax, dword ptr [ecx*4 + 0x6a10d8]
  eax=(uint32_t)(R32((uint32_t)(ecx*4u+0x6a10d8u)));
  // 0x6589c6: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6589c9: lea eax, [edx + eax*2]
  eax=(uint32_t)((uint32_t)(edx+eax*2u));
  // 0x6589cc: cmp word ptr [eax], 0
  { uint32_t a=R16((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6589d0: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x6589d3: je 0x658a2d
  if ((fa==fb)) goto L_00658a2d;
  // 0x6589d5: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6589d8: jge 0x658a00
  if (((int32_t)fa>=(int32_t)fb)) goto L_00658a00;
  // 0x6589da: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6589dc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6589dd: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6589e0: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x6589e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6589e4: call 0x657b53
  esp-=4; W32(esp,0x6589e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6589e9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6589ec: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6589ee: je 0x658b6f
  if ((fr==0)) goto L_00658b6f;
  // 0x6589f4: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x6589f7: mov ebx, dword ptr [ebp - 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x6589fa: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x6589fd: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
L_00658a00:;
  // 0x658a00: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x658a03: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x658a04: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x658a06: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x658a08: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x658a0b: je 0x658a32
  if ((fr==0)) goto L_00658a32;
  // 0x658a0d: movsx ecx, word ptr [eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x658a10: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x658a13: test edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x658a15: jne 0x658a32
  if ((fr!=0)) goto L_00658a32;
  // 0x658a17: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x658a19: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x658a1c: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x658a1f: jl 0x658a28
  if ((((fr>>15)&1u))) goto L_00658a28;
L_00658a21:;
  // 0x658a21: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x658a23: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
  // 0x658a26: jmp 0x658a32
  goto L_00658a32;
L_00658a28:;
  // 0x658a28: mov edx, dword ptr [ebp - 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x658a2b: jmp 0x658a21
  goto L_00658a21;
L_00658a2d:;
  // 0x658a2d: dec dword ptr [ebp - 0x20]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x658a30: js 0x658a3e
  if (sf) goto L_00658a3e;
L_00658a32:;
  // 0x658a32: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x658a35: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x658a36: cmp ecx, dword ptr [ebp - 0x10]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658a39: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x658a3c: jle 0x6589bf
  if (((int32_t)fa<=(int32_t)fb)) goto L_006589bf;
L_00658a3e:;
  // 0x658a3e: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x658a41: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x658a43: je 0x658a60
  if ((fr==0)) goto L_00658a60;
  // 0x658a45: mov eax, dword ptr [ecx*4 + 0x6a10d8]
  eax=(uint32_t)(R32((uint32_t)(ecx*4u+0x6a10d8u)));
  // 0x658a4c: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x658a4f: mov word ptr [ecx + eax*2], dx
  W16((uint32_t)(ecx+eax*2u),(edx&0xffffu));
  // 0x658a53: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x658a56: inc dword ptr [ebp - 0x18]
  { uint32_t r=(R32((uint32_t)(ebp+0xffffffe8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x658a59: mov dword ptr [ebp + ecx*4 - 0x154], eax
  W32((uint32_t)(ebp+ecx*4u+0xfffffeacu),eax);
L_00658a60:;
  // 0x658a60: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x658a63: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_00658a66:;
  // 0x658a66: cmp eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658a69: jle 0x6588c5
  if (((int32_t)fa<=(int32_t)fb)) goto L_006588c5;
  // 0x658a6f: jmp 0x658b3c
  goto L_00658b3c;
L_00658a74:;
  // 0x658a74: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658a76: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658a77: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x658a79: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x658a7b: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x658a7e: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x658a81: je 0x658abc
  if ((fr==0)) goto L_00658abc;
  // 0x658a83: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658a85: jge 0x658aac
  if (((int32_t)fa>=(int32_t)fb)) goto L_00658aac;
  // 0x658a87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x658a88: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x658a89: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x658a8c: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x658a8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x658a90: call 0x657b53
  esp-=4; W32(esp,0x658a95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658a95: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658a98: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x658a9a: je 0x658b6f
  if ((fr==0)) goto L_00658b6f;
  // 0x658aa0: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x658aa3: mov ebx, dword ptr [ebp - 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x658aa6: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x658aa9: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
L_00658aac:;
  // 0x658aac: sub ebx, dword ptr [ebp - 0x20]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x658aaf: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x658ab2: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x658ab4: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x658ab6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658ab7: and edx, eax
  { uint32_t r=edx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x658ab9: add dword ptr [ebp - 0xc], edx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
L_00658abc:;
  // 0x658abc: cmp dword ptr [ebp - 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658ac0: jbe 0x658b3c
  if ((fa<=fb)) goto L_00658b3c;
  // 0x658ac2: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x658ac5: jmp 0x658b34
  goto L_00658b34;
L_00658ac7:;
  // 0x658ac7: mov eax, dword ptr [eax*4 + 0x6a10d8]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x6a10d8u)));
  // 0x658ace: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x658ad1: lea eax, [ecx + eax*2]
  eax=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x658ad4: cmp word ptr [eax], 0
  { uint32_t a=R16((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658ad8: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x658adb: je 0x658b2d
  if ((fa==fb)) goto L_00658b2d;
  // 0x658add: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658ae0: jge 0x658b04
  if (((int32_t)fa>=(int32_t)fb)) goto L_00658b04;
  // 0x658ae2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x658ae4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x658ae5: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x658ae8: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x658aeb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x658aec: call 0x657b53
  esp-=4; W32(esp,0x658af1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00657b53(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x658af1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x658af4: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x658af6: je 0x658b6f
  if ((fr==0)) goto L_00658b6f;
  // 0x658af8: mov eax, dword ptr [ebp - 0x48]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb8u)));
  // 0x658afb: mov ebx, dword ptr [ebp - 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x658afe: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x658b01: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
L_00658b04:;
  // 0x658b04: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x658b07: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x658b08: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x658b0a: sar edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x658b0c: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x658b0f: je 0x658b2d
  if ((fr==0)) goto L_00658b2d;
  // 0x658b11: movsx ecx, word ptr [eax]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x658b14: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x658b17: test edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x658b19: jne 0x658b2d
  if ((fr!=0)) goto L_00658b2d;
  // 0x658b1b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x658b1d: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x658b20: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x658b23: jge 0x658b28
  if ((!((fr>>15)&1u))) goto L_00658b28;
  // 0x658b25: mov edx, dword ptr [ebp - 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
L_00658b28:;
  // 0x658b28: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x658b2a: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
L_00658b2d:;
  // 0x658b2d: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x658b30: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658b31: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00658b34:;
  // 0x658b34: cmp eax, dword ptr [ebp - 0x10]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x658b37: jle 0x658ac7
  if (((int32_t)fa<=(int32_t)fb)) goto L_00658ac7;
  // 0x658b39: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
L_00658b3c:;
  // 0x658b3c: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x658b3f: mov ecx, dword ptr [ebp - 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffacu)));
  // 0x658b42: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x658b44: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x658b47: mov ecx, dword ptr [ebp - 0x50]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x658b4a: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x658b4d: mov eax, dword ptr [ebp - 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x658b50: mov dword ptr [edi + 0x178], eax
  W32((uint32_t)(edi+0x178u),eax);
  // 0x658b56: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x658b59: dec dword ptr [esi + 0x34]
  { uint32_t a=R32((uint32_t)(esi+0x34u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x34u),r); }
  // 0x658b5c: mov dword ptr [esi + 0x10], eax
  W32((uint32_t)(esi+0x10u),eax);
  // 0x658b5f: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x658b62: mov dword ptr [esi + 0x20], eax
  W32((uint32_t)(esi+0x20u),eax);
  // 0x658b65: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x658b68: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_00658b6a:;
  // 0x658b6a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00658b6b:;
  // 0x658b6b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x658b6c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x658b6d: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x658b6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00658b6f:;
  // 0x658b6f: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x658b72: jmp 0x658b84
  goto L_00658b84;
L_00658b74:;
  // 0x658b74: mov ecx, dword ptr [ebp + eax*4 - 0x158]
  ecx=(uint32_t)(R32((uint32_t)(ebp+eax*4u+0xfffffea8u)));
  // 0x658b7b: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x658b7e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x658b7f: and word ptr [edx + ecx*2], 0
  { uint32_t r=R16((uint32_t)(edx+ecx*2u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edx+ecx*2u),r); }
L_00658b84:;
  // 0x658b84: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x658b86: jg 0x658b74
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00658b74;
  // 0x658b88: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x658b8a: jmp 0x658b6a
  goto L_00658b6a;
}
