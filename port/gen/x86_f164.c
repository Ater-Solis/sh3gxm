#include "x86rt.h"
#include "x86_funcs.h"

void F_006369b2(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6369b2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6369b3: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6369b5: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6369b8: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6369bb: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6369c2: je 0x6369d2
  if ((fa==fb)) goto L_006369d2;
  // 0x6369c4: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6369c7: call 0x6357ec
  esp-=4; W32(esp,0x6369ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6369cc: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6369cf: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_006369d2:;
  // 0x6369d2: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6369d8: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6369db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6369dc: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6369df: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6369e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6369e3: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6369e9: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x6369ec: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6369ee: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6369f1: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x6369f4: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6369f7: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6369fa: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x6369fd: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x636a00: call 0x63603f
  esp-=4; W32(esp,0x636a05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636a05: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636a08: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636a0a: cmp dword ptr [eax + 0x1058], esi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636a10: jbe 0x636abe
  if ((fa<=fb)) goto L_00636abe;
  // 0x636a16: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636a18: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00636a19:;
  // 0x636a19: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x636a1b: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636a1e: fld dword ptr [edi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+eax*4u))));
  // 0x636a21: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636a24: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x636a27: fld dword ptr [ecx + eax]
  y2=((double)rt_f32(R32((uint32_t)(ecx+eax))));
  // 0x636a2a: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y2=y2*v; }
  // 0x636a30: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x636a32: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x636a35: fstp st(0)
  y1=y1; (void)0;
  // 0x636a37: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636a3a: fistp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636a3d: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636a40: fld dword ptr [ecx + eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x4u))));
  // 0x636a44: mov ebx, dword ptr [ebp - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x636a47: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y1=y1*v; }
  // 0x636a4d: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636a50: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636a53: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636a56: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636a59: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x636a5c: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x636a5f: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636a62: fld dword ptr [ecx + eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x8u))));
  // 0x636a66: fmul dword ptr [0x694d44]
  { double v=(double)rt_f32(R32((uint32_t)(0x694d44u))); y1=y1*v; }
  // 0x636a6c: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636a6f: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636a72: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636a75: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636a78: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x636a7b: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x636a7e: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x636a81: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636a84: fadd dword ptr [ecx + eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+eax+0xcu))); y1=y1+v; }
  // 0x636a88: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636a8b: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636a8e: fistp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636a91: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x636a94: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x636a97: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636a99: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x636a9c: or eax, dword ptr [ebp - 0x20]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xffffffe0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636a9f: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x636aa2: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x636aa5: or eax, dword ptr [ebp - 0x24]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xffffffdcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636aa8: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x636aab: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636aae: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x636aaf: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x636ab0: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636ab1: cmp esi, dword ptr [eax + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636ab7: jb 0x636a19
  if ((fa<fb)) goto L_00636a19;
  // 0x636abd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00636abe:;
  // 0x636abe: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x636ac3: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x636ac6: fldcw word ptr [ebp - 0x24]
  c->fcw=R16((uint32_t)(ebp+0xffffffdcu));
  // 0x636ac9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x636aca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x636acb: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x636acc: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00636acf(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x636acf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x636ad0: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x636ad2: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x636ad5: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x636ad8: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636adf: je 0x636aef
  if ((fa==fb)) goto L_00636aef;
  // 0x636ae1: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x636ae4: call 0x6357ec
  esp-=4; W32(esp,0x636ae9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636ae9: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636aec: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00636aef:;
  // 0x636aef: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x636af5: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x636af8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x636af9: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x636afc: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x636aff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x636b00: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x636b06: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x636b09: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636b0b: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636b0e: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x636b11: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636b14: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636b17: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x636b1a: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x636b1d: call 0x63603f
  esp-=4; W32(esp,0x636b22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636b22: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636b25: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636b27: cmp dword ptr [eax + 0x1058], esi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636b2d: jbe 0x636be1
  if ((fa<=fb)) goto L_00636be1;
  // 0x636b33: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636b35: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00636b36:;
  // 0x636b36: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x636b38: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636b3b: fld dword ptr [edi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+eax*4u))));
  // 0x636b3e: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636b41: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x636b44: fld dword ptr [ecx + eax]
  y2=((double)rt_f32(R32((uint32_t)(ecx+eax))));
  // 0x636b47: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y2=y2*v; }
  // 0x636b4d: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x636b4f: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x636b52: fstp st(0)
  y1=y1; (void)0;
  // 0x636b54: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636b57: fistp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636b5a: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636b5d: fld dword ptr [ecx + eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x4u))));
  // 0x636b61: mov ebx, dword ptr [ebp - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x636b64: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1*v; }
  // 0x636b6a: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636b6d: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636b70: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636b73: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636b76: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x636b79: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x636b7c: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636b7f: fld dword ptr [ecx + eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x8u))));
  // 0x636b83: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1*v; }
  // 0x636b89: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636b8c: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636b8f: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636b92: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636b95: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x636b98: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x636b9b: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636b9e: fld dword ptr [ecx + eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0xcu))));
  // 0x636ba2: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1*v; }
  // 0x636ba8: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636bab: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636bae: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636bb1: fistp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636bb4: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x636bb7: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x636bba: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636bbc: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x636bbf: or eax, dword ptr [ebp - 0x20]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xffffffe0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636bc2: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x636bc5: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x636bc8: or eax, dword ptr [ebp - 0x24]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xffffffdcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636bcb: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x636bce: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636bd1: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x636bd2: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x636bd3: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636bd4: cmp esi, dword ptr [eax + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636bda: jb 0x636b36
  if ((fa<fb)) goto L_00636b36;
  // 0x636be0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00636be1:;
  // 0x636be1: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x636be6: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x636be9: fldcw word ptr [ebp - 0x24]
  c->fcw=R16((uint32_t)(ebp+0xffffffdcu));
  // 0x636bec: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x636bed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x636bee: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x636bef: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00636bf2(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x636bf2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x636bf3: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x636bf5: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x636bf8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x636bf9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x636bfa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x636bfb: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x636bfd: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x636c00: cmp dword ptr [ecx + 0x1048], edi
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636c06: je 0x636c16
  if ((fa==fb)) goto L_00636c16;
  // 0x636c08: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x636c0b: call 0x6357ec
  esp-=4; W32(esp,0x636c10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636c10: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636c13: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00636c16:;
  // 0x636c16: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x636c1c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x636c1f: mov ebx, dword ptr [ecx + 0x1054]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x636c25: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x636c28: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x636c2b: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x636c2e: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636c30: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636c33: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x636c36: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636c39: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636c3c: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x636c3f: lea ebx, [ecx + eax*4]
  ebx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x636c42: call 0x63603f
  esp-=4; W32(esp,0x636c47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636c47: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636c4a: cmp dword ptr [eax + 0x1058], edi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636c50: jbe 0x636cde
  if ((fa<=fb)) goto L_00636cde;
  // 0x636c56: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00636c58:;
  // 0x636c58: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x636c5a: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636c5d: fld dword ptr [ebx + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+eax*4u))));
  // 0x636c60: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636c63: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x636c66: fld dword ptr [esi + eax]
  y2=((double)rt_f32(R32((uint32_t)(esi+eax))));
  // 0x636c69: fmul dword ptr [0x690858]
  { double v=(double)rt_f32(R32((uint32_t)(0x690858u))); y2=y2*v; }
  // 0x636c6f: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x636c71: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x636c74: fstp st(0)
  y1=y1; (void)0;
  // 0x636c76: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636c79: fistp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636c7c: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636c7f: fld dword ptr [esi + ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+ecx+0x4u))));
  // 0x636c83: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x636c86: fmul dword ptr [0x690858]
  { double v=(double)rt_f32(R32((uint32_t)(0x690858u))); y1=y1*v; }
  // 0x636c8c: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636c8f: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636c92: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636c95: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636c98: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x636c9b: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x636c9e: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636ca1: fld dword ptr [esi + ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+ecx+0x8u))));
  // 0x636ca5: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x636cab: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636cae: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636cb1: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636cb4: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636cb7: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x636cba: shl al, 3
  { uint32_t n=0x3u, a=(eax&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x636cbd: or al, byte ptr [ebp - 0x1c]
  { uint32_t r=(eax&0xffu)|R8((uint32_t)(ebp+0xffffffe4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x636cc0: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x636cc3: shl al, 2
  { uint32_t n=0x2u, a=(eax&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x636cc6: or al, cl
  { uint32_t r=(eax&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x636cc8: mov byte ptr [edx], al
  W8((uint32_t)(edx),(eax&0xffu));
  // 0x636cca: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636ccd: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x636cce: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x636ccf: cmp edi, dword ptr [eax + 0x1058]
  { uint32_t a=edi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636cd5: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x636cd8: jb 0x636c58
  if ((fa<fb)) goto L_00636c58;
L_00636cde:;
  // 0x636cde: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x636ce3: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x636ce6: fldcw word ptr [ebp - 0x1c]
  c->fcw=R16((uint32_t)(ebp+0xffffffe4u));
  // 0x636ce9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x636cea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x636ceb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x636cec: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x636ced: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00636cf0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x636cf0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x636cf1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x636cf3: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x636cf6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x636cf7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x636cf8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x636cf9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x636cfb: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x636cfe: cmp dword ptr [ecx + 0x1048], edi
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636d04: je 0x636d14
  if ((fa==fb)) goto L_00636d14;
  // 0x636d06: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x636d09: call 0x6357ec
  esp-=4; W32(esp,0x636d0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636d0e: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636d11: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00636d14:;
  // 0x636d14: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x636d1a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x636d1d: mov ebx, dword ptr [ecx + 0x1054]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x636d23: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x636d26: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x636d29: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x636d2c: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636d2e: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636d31: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x636d34: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636d37: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636d3a: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x636d3d: lea esi, [ecx + eax*4]
  esi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x636d40: call 0x63603f
  esp-=4; W32(esp,0x636d45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636d45: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636d48: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636d4a: cmp dword ptr [eax + 0x1058], edi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636d50: jbe 0x636d87
  if ((fa<=fb)) goto L_00636d87;
L_00636d52:;
  // 0x636d52: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x636d54: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636d57: fld dword ptr [esi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(esi+eax*4u))));
  // 0x636d5a: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636d5d: fld dword ptr [edi + eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(edi+eax+0xcu))));
  // 0x636d61: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y2=y2*v; }
  // 0x636d67: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x636d69: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x636d6c: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x636d6f: fistp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636d72: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x636d75: mov byte ptr [edx], al
  W8((uint32_t)(edx),(eax&0xffu));
  // 0x636d77: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636d7a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x636d7b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636d7c: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x636d7f: cmp ecx, dword ptr [eax + 0x1058]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636d85: jb 0x636d52
  if ((fa<fb)) goto L_00636d52;
L_00636d87:;
  // 0x636d87: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x636d8c: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x636d8f: fldcw word ptr [ebp - 0xc]
  c->fcw=R16((uint32_t)(ebp+0xfffffff4u));
  // 0x636d92: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x636d93: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x636d94: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x636d95: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x636d96: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00636d99(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x636d99: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x636d9a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x636d9c: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x636d9f: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x636da2: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636da9: je 0x636db9
  if ((fa==fb)) goto L_00636db9;
  // 0x636dab: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x636dae: call 0x6357ec
  esp-=4; W32(esp,0x636db3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636db3: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636db6: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00636db9:;
  // 0x636db9: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x636dbf: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x636dc2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x636dc3: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x636dc6: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x636dc9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x636dca: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x636dd0: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x636dd3: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636dd5: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636dd8: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x636ddb: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636dde: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636de1: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x636de4: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x636de7: call 0x63603f
  esp-=4; W32(esp,0x636decu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636dec: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636def: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636df1: cmp dword ptr [eax + 0x1058], esi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636df7: jbe 0x636eab
  if ((fa<=fb)) goto L_00636eab;
  // 0x636dfd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636dff: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00636e00:;
  // 0x636e00: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x636e02: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636e05: fld dword ptr [edi + ecx*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+ecx*4u))));
  // 0x636e08: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636e0b: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x636e0e: fld dword ptr [eax + ecx]
  y2=((double)rt_f32(R32((uint32_t)(eax+ecx))));
  // 0x636e11: fmul dword ptr [0x690858]
  { double v=(double)rt_f32(R32((uint32_t)(0x690858u))); y2=y2*v; }
  // 0x636e17: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x636e19: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x636e1c: fstp st(0)
  y1=y1; (void)0;
  // 0x636e1e: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636e21: fistp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636e24: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636e27: fld dword ptr [eax + ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx+0x4u))));
  // 0x636e2b: mov ebx, dword ptr [ebp - 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x636e2e: fmul dword ptr [0x690858]
  { double v=(double)rt_f32(R32((uint32_t)(0x690858u))); y1=y1*v; }
  // 0x636e34: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636e37: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636e3a: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636e3d: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636e40: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x636e43: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x636e46: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636e49: fld dword ptr [eax + ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx+0x8u))));
  // 0x636e4d: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x636e53: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636e56: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636e59: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636e5c: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636e5f: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x636e62: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x636e65: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636e68: fld dword ptr [eax + ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx+0xcu))));
  // 0x636e6c: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x636e72: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636e75: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636e78: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636e7b: fistp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636e7e: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x636e81: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x636e84: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636e86: shl ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x636e89: or ecx, dword ptr [ebp - 0x20]
  { uint32_t r=ecx|R32((uint32_t)(ebp+0xffffffe0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636e8c: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x636e8f: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x636e92: or ecx, dword ptr [ebp - 0x24]
  { uint32_t r=ecx|R32((uint32_t)(ebp+0xffffffdcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636e95: mov word ptr [edx], cx
  W16((uint32_t)(edx),(ecx&0xffffu));
  // 0x636e98: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636e9b: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x636e9c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x636e9d: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636e9e: cmp esi, dword ptr [ecx + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636ea4: jb 0x636e00
  if ((fa<fb)) goto L_00636e00;
  // 0x636eaa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00636eab:;
  // 0x636eab: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x636eb0: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x636eb3: fldcw word ptr [ebp - 0x24]
  c->fcw=R16((uint32_t)(ebp+0xffffffdcu));
  // 0x636eb6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x636eb7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x636eb8: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x636eb9: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00636ebc(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x636ebc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x636ebd: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x636ebf: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x636ec2: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x636ec5: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636ecc: je 0x636edc
  if ((fa==fb)) goto L_00636edc;
  // 0x636ece: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x636ed1: call 0x6357ec
  esp-=4; W32(esp,0x636ed6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636ed6: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636ed9: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00636edc:;
  // 0x636edc: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x636ee2: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x636ee5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x636ee6: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x636ee9: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x636eec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x636eed: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x636ef3: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x636ef6: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636ef8: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636efb: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x636efe: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636f01: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636f04: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x636f07: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x636f0a: call 0x63603f
  esp-=4; W32(esp,0x636f0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636f0f: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636f12: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636f14: cmp dword ptr [eax + 0x1058], esi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636f1a: jbe 0x636fac
  if ((fa<=fb)) goto L_00636fac;
  // 0x636f20: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x636f22: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00636f23:;
  // 0x636f23: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x636f25: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636f28: fld dword ptr [edi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+eax*4u))));
  // 0x636f2b: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636f2e: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x636f31: fld dword ptr [ecx + eax]
  y2=((double)rt_f32(R32((uint32_t)(ecx+eax))));
  // 0x636f34: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y2=y2*v; }
  // 0x636f3a: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x636f3c: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x636f3f: fstp st(0)
  y1=y1; (void)0;
  // 0x636f41: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636f44: fistp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636f47: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636f4a: fld dword ptr [ecx + ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+ebx+0x4u))));
  // 0x636f4e: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x636f51: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1*v; }
  // 0x636f57: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636f5a: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636f5d: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636f60: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636f63: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x636f66: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x636f69: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x636f6c: fld dword ptr [ecx + ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+ebx+0x8u))));
  // 0x636f70: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1*v; }
  // 0x636f76: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x636f79: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x636f7c: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x636f7f: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x636f82: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x636f85: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x636f88: or eax, dword ptr [ebp - 0x1c]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xffffffe4u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636f8b: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x636f8e: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x636f91: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x636f93: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x636f96: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636f99: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x636f9a: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x636f9b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x636f9c: cmp esi, dword ptr [eax + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636fa2: mov dword ptr [ebp - 0xc], ebx
  W32((uint32_t)(ebp+0xfffffff4u),ebx);
  // 0x636fa5: jb 0x636f23
  if ((fa<fb)) goto L_00636f23;
  // 0x636fab: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00636fac:;
  // 0x636fac: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x636fb1: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x636fb4: fldcw word ptr [ebp - 0x1c]
  c->fcw=R16((uint32_t)(ebp+0xffffffe4u));
  // 0x636fb7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x636fb8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x636fb9: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x636fba: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00636fbd(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x636fbd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x636fbe: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x636fc0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x636fc3: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x636fc6: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x636fcd: je 0x636fdd
  if ((fa==fb)) goto L_00636fdd;
  // 0x636fcf: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x636fd2: call 0x6357ec
  esp-=4; W32(esp,0x636fd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x636fd7: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x636fda: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00636fdd:;
  // 0x636fdd: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x636fe3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x636fe6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x636fe7: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x636fea: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x636fed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x636fee: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x636ff4: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x636ff7: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636ff9: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x636ffc: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x636fff: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637002: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637005: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x637008: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x63700b: call 0x63603f
  esp-=4; W32(esp,0x637010u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637010: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637013: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637015: cmp dword ptr [eax + 0x1058], esi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63701b: jbe 0x6370cf
  if ((fa<=fb)) goto L_006370cf;
  // 0x637021: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637023: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00637024:;
  // 0x637024: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x637026: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637029: fld dword ptr [edi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+eax*4u))));
  // 0x63702c: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63702f: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x637032: fld dword ptr [ecx + eax]
  y2=((double)rt_f32(R32((uint32_t)(ecx+eax))));
  // 0x637035: fmul dword ptr [0x69106c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69106cu))); y2=y2*v; }
  // 0x63703b: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x63703d: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x637040: fstp st(0)
  y1=y1; (void)0;
  // 0x637042: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x637045: fistp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637048: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63704b: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x63704e: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637051: fld dword ptr [ecx + eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x4u))));
  // 0x637055: fmul dword ptr [0x69106c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69106cu))); y1=y1*v; }
  // 0x63705b: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x63705e: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x637061: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x637064: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637067: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63706a: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x63706d: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637070: fld dword ptr [ecx + eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x8u))));
  // 0x637074: fmul dword ptr [0x69106c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69106cu))); y1=y1*v; }
  // 0x63707a: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x63707d: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x637080: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x637083: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637086: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637089: fld dword ptr [ecx + eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0xcu))));
  // 0x63708d: mov ebx, dword ptr [ebp - 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x637090: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x637096: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x637099: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x63709c: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x63709f: fistp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6370a2: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6370a5: shl eax, 0xa
  { uint32_t n=0xau, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6370a8: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6370aa: shl eax, 0xa
  { uint32_t n=0xau, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6370ad: or eax, dword ptr [ebp - 0x20]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xffffffe0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6370b0: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6370b3: shl eax, 0xa
  { uint32_t n=0xau, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6370b6: or eax, dword ptr [ebp - 0x24]
  { uint32_t r=eax|R32((uint32_t)(ebp+0xffffffdcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6370b9: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x6370bb: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6370be: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6370c1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6370c2: cmp esi, dword ptr [eax + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6370c8: jb 0x637024
  if ((fa<fb)) goto L_00637024;
  // 0x6370ce: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006370cf:;
  // 0x6370cf: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x6370d4: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x6370d7: fldcw word ptr [ebp - 0x24]
  c->fcw=R16((uint32_t)(ebp+0xffffffdcu));
  // 0x6370da: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6370db: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6370dc: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6370dd: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006370e0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6370e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6370e1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6370e3: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6370e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6370e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6370e8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6370e9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6370eb: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6370ee: cmp dword ptr [ecx + 0x1048], edi
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6370f4: je 0x637104
  if ((fa==fb)) goto L_00637104;
  // 0x6370f6: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6370f9: call 0x6357ec
  esp-=4; W32(esp,0x6370feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6370fe: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637101: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00637104:;
  // 0x637104: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x63710a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63710d: mov ebx, dword ptr [ecx + 0x1054]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x637113: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x637116: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x637119: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x63711c: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63711e: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637121: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x637124: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637127: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63712a: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x63712d: lea esi, [ecx + eax*4]
  esi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x637130: call 0x63603f
  esp-=4; W32(esp,0x637135u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637135: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637138: cmp dword ptr [eax + 0x1058], edi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63713e: jbe 0x63719e
  if ((fa<=fb)) goto L_0063719e;
  // 0x637140: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00637142:;
  // 0x637142: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x637144: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637147: fld dword ptr [esi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(esi+eax*4u))));
  // 0x63714a: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63714d: fst dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1));
  // 0x637150: fld dword ptr [ecx + eax]
  y2=((double)rt_f32(R32((uint32_t)(ecx+eax))));
  // 0x637153: fmul dword ptr [0x69e928]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e928u))); y2=y2*v; }
  // 0x637159: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x63715b: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x63715e: fstp st(0)
  y1=y1; (void)0;
  // 0x637160: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x637163: fistp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637166: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637169: fld dword ptr [ecx + eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x4u))));
  // 0x63716d: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x637170: fmul dword ptr [0x69e928]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e928u))); y1=y1*v; }
  // 0x637176: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1+v; }
  // 0x637179: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x63717c: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x63717f: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637182: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x637185: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x637188: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63718a: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x63718c: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63718f: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637192: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x637193: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x637196: cmp edi, dword ptr [eax + 0x1058]
  { uint32_t a=edi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63719c: jb 0x637142
  if ((fa<fb)) goto L_00637142;
L_0063719e:;
  // 0x63719e: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x6371a3: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6371a6: fldcw word ptr [ebp - 0x14]
  c->fcw=R16((uint32_t)(ebp+0xffffffecu));
  // 0x6371a9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6371aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6371ab: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6371ac: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6371ad: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006371b0(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6371b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6371b1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6371b3: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6371b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6371b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6371b8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6371b9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6371bb: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6371be: cmp dword ptr [ecx + 0x1048], edi
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6371c4: je 0x6371d4
  if ((fa==fb)) goto L_006371d4;
  // 0x6371c6: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6371c9: call 0x6357ec
  esp-=4; W32(esp,0x6371ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6371ce: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6371d1: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_006371d4:;
  // 0x6371d4: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6371da: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6371dd: mov ebx, dword ptr [ecx + 0x1054]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6371e3: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6371e6: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6371e9: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x6371ec: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6371ee: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6371f1: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x6371f4: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6371f7: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6371fa: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x6371fd: lea ebx, [ecx + eax*4]
  ebx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x637200: call 0x63603f
  esp-=4; W32(esp,0x637205u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637205: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637208: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63720a: cmp dword ptr [eax + 0x1058], edi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637210: jbe 0x6372b6
  if ((fa<=fb)) goto L_006372b6;
  // 0x637216: mov dword ptr [ebp - 0xc], edi
  W32((uint32_t)(ebp+0xfffffff4u),edi);
  // 0x637219: jmp 0x63721d
  goto L_0063721d;
L_0063721b:;
  // 0x63721b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0063721d:;
  // 0x63721d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63721f: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637222: fld dword ptr [ebx + ecx*4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+ecx*4u))));
  // 0x637225: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x637228: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x63722b: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63722e: lea ecx, [eax + 0x38]
  ecx=(uint32_t)((uint32_t)(eax+0x38u));
L_00637231:;
  // 0x637231: fld dword ptr [edi]
  y2=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x637233: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y2=y2-v; }
  // 0x637236: fld dword ptr [edi + 4]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x637239: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y3=y3-v; }
  // 0x63723c: fld dword ptr [edi + 8]
  y4=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x63723f: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4-v; }
  // 0x637241: fld st(0)
  { double v=y4; y5=(v); }
  // 0x637243: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x637245: fld st(2)
  { double v=y3; y6=(v); }
  // 0x637247: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x637249: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x63724b: fld st(3)
  { double v=y2; y6=(v); }
  // 0x63724d: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x63724f: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x637251: fcomp dword ptr [0x690644]
  { double v=(double)rt_f32(R32((uint32_t)(0x690644u))); rt_fcom(c, y5, v); (void)0; }
  // 0x637257: fstp st(0)
  y4=y4; (void)0;
  // 0x637259: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x63725b: fstp st(0)
  y3=y3; (void)0;
  // 0x63725d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x637260: fstp st(0)
  y2=y2; (void)0;
  // 0x637262: jp 0x63726a
  if (pf) goto L_0063726a;
  // 0x637264: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x637267: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
L_0063726a:;
  // 0x63726a: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x63726d: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x637270: cmp dword ptr [ebp - 8], 0x100
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637277: jb 0x637231
  if ((fa<fb)) goto L_00637231;
  // 0x637279: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63727c: fld dword ptr [eax + edi + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+edi+0xcu))));
  // 0x637280: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y2=y2*v; }
  // 0x637286: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x637288: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x63728b: fstp st(0)
  y1=y1; (void)0;
  // 0x63728d: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x637290: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637293: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x637296: add dword ptr [ebp - 0xc], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x63729a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63729c: mov ch, al
  ecx=(ecx&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x63729e: or ecx, dword ptr [ebp - 0x10]
  { uint32_t r=ecx|R32((uint32_t)(ebp+0xfffffff0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6372a1: mov word ptr [edx], cx
  W16((uint32_t)(edx),(ecx&0xffffu));
  // 0x6372a4: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6372a7: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6372a8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6372a9: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6372aa: cmp esi, dword ptr [eax + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6372b0: jb 0x63721b
  if ((fa<fb)) goto L_0063721b;
L_006372b6:;
  // 0x6372b6: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x6372bb: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6372be: fldcw word ptr [ebp - 0x14]
  c->fcw=R16((uint32_t)(ebp+0xffffffecu));
  // 0x6372c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6372c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6372c3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6372c4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6372c5: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00637261(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00637261;
L_0063721b:;
  // 0x63721b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63721d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63721f: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637222: fld dword ptr [ebx + ecx*4]
  x0=((double)rt_f32(R32((uint32_t)(ebx+ecx*4u))));
  // 0x637225: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x637228: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x63722b: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63722e: lea ecx, [eax + 0x38]
  ecx=(uint32_t)((uint32_t)(eax+0x38u));
L_00637231:;
  // 0x637231: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x637233: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y1=y1-v; }
  // 0x637236: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x637239: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y2=y2-v; }
  // 0x63723c: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x63723f: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3-v; }
  // 0x637241: fld st(0)
  { double v=y3; y4=(v); }
  // 0x637243: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x637245: fld st(2)
  { double v=y2; y5=(v); }
  // 0x637247: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x637249: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x63724b: fld st(3)
  { double v=y1; y5=(v); }
  // 0x63724d: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x63724f: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x637251: fcomp dword ptr [0x690644]
  { double v=(double)rt_f32(R32((uint32_t)(0x690644u))); rt_fcom(c, y4, v); (void)0; }
  // 0x637257: fstp st(0)
  y3=y3; (void)0;
  // 0x637259: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63725b: fstp st(0)
  y2=y2; (void)0;
  // 0x63725d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x637260: fstp st(0)
  y1=y1; (void)0;
  goto L_00637262;
L_00637261:;
  // 0x637261: fdivr dword ptr [edx + 6]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x6u))); x0=v/x0; }
  goto L_00637264;
L_00637262:;
  // 0x637262: jp 0x63726a
  if (pf) goto L_0063726a;
L_00637264:;
  // 0x637264: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x637267: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
L_0063726a:;
  // 0x63726a: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x63726d: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x637270: cmp dword ptr [ebp - 8], 0x100
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637277: jb 0x637231
  if ((fa<fb)) goto L_00637231;
  // 0x637279: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63727c: fld dword ptr [eax + edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+edi+0xcu))));
  // 0x637280: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x637286: fadd st(1)
  { double v=x0; y1=y1+v; }
  // 0x637288: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x63728b: fstp st(0)
  x0=x0; (void)0;
  // 0x63728d: fld dword ptr [ebp - 8]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x637290: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, x0)); (void)0;
  // 0x637293: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x637296: add dword ptr [ebp - 0xc], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x63729a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63729c: mov ch, al
  ecx=(ecx&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x63729e: or ecx, dword ptr [ebp - 0x10]
  { uint32_t r=ecx|R32((uint32_t)(ebp+0xfffffff0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6372a1: mov word ptr [edx], cx
  W16((uint32_t)(edx),(ecx&0xffffu));
  // 0x6372a4: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6372a7: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6372a8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6372a9: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6372aa: cmp esi, dword ptr [eax + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6372b0: jb 0x63721b
  if ((fa<fb)) goto L_0063721b;
  // 0x6372b6: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x6372bb: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6372be: fldcw word ptr [ebp - 0x14]
  c->fcw=R16((uint32_t)(ebp+0xffffffecu));
  // 0x6372c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6372c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6372c3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6372c4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6372c5: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00637266(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00637266;
L_0063721b:;
  // 0x63721b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63721d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x63721f: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637222: fld dword ptr [ebx + ecx*4]
  x0=((double)rt_f32(R32((uint32_t)(ebx+ecx*4u))));
  // 0x637225: mov dword ptr [ebp - 0x10], edi
  W32((uint32_t)(ebp+0xfffffff0u),edi);
  // 0x637228: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x63722b: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63722e: lea ecx, [eax + 0x38]
  ecx=(uint32_t)((uint32_t)(eax+0x38u));
L_00637231:;
  // 0x637231: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x637233: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y1=y1-v; }
  // 0x637236: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x637239: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y2=y2-v; }
  // 0x63723c: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x63723f: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3-v; }
  // 0x637241: fld st(0)
  { double v=y3; y4=(v); }
  // 0x637243: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x637245: fld st(2)
  { double v=y2; y5=(v); }
  // 0x637247: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x637249: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x63724b: fld st(3)
  { double v=y1; y5=(v); }
  // 0x63724d: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x63724f: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x637251: fcomp dword ptr [0x690644]
  { double v=(double)rt_f32(R32((uint32_t)(0x690644u))); rt_fcom(c, y4, v); (void)0; }
  // 0x637257: fstp st(0)
  y3=y3; (void)0;
  // 0x637259: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x63725b: fstp st(0)
  y2=y2; (void)0;
  // 0x63725d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x637260: fstp st(0)
  y1=y1; (void)0;
  // 0x637262: jp 0x63726a
  if (pf) goto L_0063726a;
  // 0x637264: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  goto L_00637267;
L_00637266:;
  // 0x637266: clc 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; rt_unimpl(c, 0x637266u, "clc");
L_00637267:;
  // 0x637267: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
L_0063726a:;
  // 0x63726a: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x63726d: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x637270: cmp dword ptr [ebp - 8], 0x100
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637277: jb 0x637231
  if ((fa<fb)) goto L_00637231;
  // 0x637279: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63727c: fld dword ptr [eax + edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+edi+0xcu))));
  // 0x637280: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x637286: fadd st(1)
  { double v=x0; y1=y1+v; }
  // 0x637288: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x63728b: fstp st(0)
  x0=x0; (void)0;
  // 0x63728d: fld dword ptr [ebp - 8]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x637290: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, x0)); (void)0;
  // 0x637293: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x637296: add dword ptr [ebp - 0xc], 0x10
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x63729a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63729c: mov ch, al
  ecx=(ecx&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x63729e: or ecx, dword ptr [ebp - 0x10]
  { uint32_t r=ecx|R32((uint32_t)(ebp+0xfffffff0u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6372a1: mov word ptr [edx], cx
  W16((uint32_t)(edx),(ecx&0xffffu));
  // 0x6372a4: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6372a7: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6372a8: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6372a9: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6372aa: cmp esi, dword ptr [eax + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6372b0: jb 0x63721b
  if ((fa<fb)) goto L_0063721b;
  // 0x6372b6: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x6372bb: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6372be: fldcw word ptr [ebp - 0x14]
  c->fcw=R16((uint32_t)(ebp+0xffffffecu));
  // 0x6372c1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6372c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6372c3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x6372c4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6372c5: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_006372c8(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6372c8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6372c9: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6372cb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6372cc: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6372ce: cmp dword ptr [ecx + 0x1048], esi
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6372d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6372d5: je 0x6372e1
  if ((fa==fb)) goto L_006372e1;
  // 0x6372d7: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6372da: call 0x6357ec
  esp-=4; W32(esp,0x6372dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6372df: jmp 0x6372e4
  goto L_006372e4;
L_006372e1:;
  // 0x6372e1: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
L_006372e4:;
  // 0x6372e4: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6372ea: imul edx, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6372ee: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6372f4: imul edi, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x6372f8: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6372fa: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6372fd: cmp dword ptr [ecx + 0x1058], esi
  { uint32_t a=R32((uint32_t)(ecx+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637303: mov dword ptr [ebp + 8], esi
  W32((uint32_t)(ebp+0x8u),esi);
  // 0x637306: jbe 0x637387
  if ((fa<=fb)) goto L_00637387;
  // 0x637308: lea esi, [eax + 8]
  esi=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x63730b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_0063730c:;
  // 0x63730c: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63730e: mov dword ptr [ebp + 0xc], 0x7f7fffff
  W32((uint32_t)(ebp+0xcu),0x7f7fffffu);
  // 0x637315: mov dword ptr [ebp + 0x10], ebx
  W32((uint32_t)(ebp+0x10u),ebx);
  // 0x637318: lea edi, [ecx + 0x38]
  edi=(uint32_t)((uint32_t)(ecx+0x38u));
L_0063731b:;
  // 0x63731b: fld dword ptr [esi - 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))));
  // 0x63731e: fsub dword ptr [edi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffff8u))); y1=y1-v; }
  // 0x637321: fld dword ptr [esi - 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))));
  // 0x637324: fsub dword ptr [edi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))); y2=y2-v; }
  // 0x637327: fld dword ptr [esi]
  y3=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x637329: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y3=y3-v; }
  // 0x63732b: fld dword ptr [esi + 4]
  y4=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x63732e: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y4=y4-v; }
  // 0x637331: fld st(0)
  { double v=y4; y5=(v); }
  // 0x637333: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x637335: fld st(2)
  { double v=y3; y6=(v); }
  // 0x637337: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x637339: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x63733b: fld st(3)
  { double v=y2; y6=(v); }
  // 0x63733d: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x63733f: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x637341: fld st(4)
  { double v=y1; y6=(v); }
  // 0x637343: fmul st(5)
  { double v=y1; y6=y6*v; }
  // 0x637345: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x637347: fstp st(4)
  y1=y5; (void)0;
  // 0x637349: fstp st(0)
  y4=y4; (void)0;
  // 0x63734b: fstp st(0)
  y3=y3; (void)0;
  // 0x63734d: fstp st(0)
  y2=y2; (void)0;
  // 0x63734f: fcom dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); rt_fcom(c, y1, v);  }
  // 0x637352: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x637354: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x637357: jp 0x637361
  if (pf) goto L_00637361;
  // 0x637359: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63735c: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x63735f: jmp 0x637363
  goto L_00637363;
L_00637361:;
  // 0x637361: fstp st(0)
  y1=y1; (void)0;
L_00637363:;
  // 0x637363: inc dword ptr [ebp + 0x10]
  { uint32_t r=(R32((uint32_t)(ebp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x637366: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x637369: cmp dword ptr [ebp + 0x10], 0x100
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637370: jb 0x63731b
  if ((fa<fb)) goto L_0063731b;
  // 0x637372: mov byte ptr [edx], bl
  W8((uint32_t)(edx),(ebx&0xffu));
  // 0x637374: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x637375: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x637378: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63737b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x63737e: cmp eax, dword ptr [ecx + 0x1058]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637384: jb 0x63730c
  if ((fa<fb)) goto L_0063730c;
  // 0x637386: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00637387:;
  // 0x637387: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x637388: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x637389: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63738a: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063738d(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63738d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63738e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x637390: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x637393: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x637394: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x637395: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x637396: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x637398: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x63739b: cmp dword ptr [ecx + 0x1048], edi
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6373a1: je 0x6373b1
  if ((fa==fb)) goto L_006373b1;
  // 0x6373a3: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6373a6: call 0x6357ec
  esp-=4; W32(esp,0x6373abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6373ab: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6373ae: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_006373b1:;
  // 0x6373b1: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6373b7: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6373ba: mov ebx, dword ptr [ecx + 0x1054]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6373c0: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6373c3: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6373c6: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x6373c9: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6373cb: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6373ce: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x6373d1: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6373d4: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6373d7: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x6373da: lea esi, [ecx + eax*4]
  esi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6373dd: call 0x63603f
  esp-=4; W32(esp,0x6373e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6373e2: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6373e5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6373e7: cmp dword ptr [eax + 0x1058], edi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6373ed: jbe 0x637440
  if ((fa<=fb)) goto L_00637440;
L_006373ef:;
  // 0x6373ef: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6373f2: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6373f4: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6373f7: fmul dword ptr [0x69e55c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e55cu))); y1=y1*v; }
  // 0x6373fd: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x637400: fmul dword ptr [0x69e558]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e558u))); y2=y2*v; }
  // 0x637406: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x637408: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x63740a: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x63740c: fmul dword ptr [0x69e554]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e554u))); y2=y2*v; }
  // 0x637412: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637415: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x637417: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x63741d: fld dword ptr [esi + eax*4]
  y2=((double)rt_f32(R32((uint32_t)(esi+eax*4u))));
  // 0x637420: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x637422: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x637425: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x637428: fistp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63742b: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63742e: mov byte ptr [edx], al
  W8((uint32_t)(edx),(eax&0xffu));
  // 0x637430: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637433: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x637434: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637435: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x637438: cmp ecx, dword ptr [eax + 0x1058]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63743e: jb 0x6373ef
  if ((fa<fb)) goto L_006373ef;
L_00637440:;
  // 0x637440: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x637445: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x637448: fldcw word ptr [ebp - 0xc]
  c->fcw=R16((uint32_t)(ebp+0xfffffff4u));
  // 0x63744b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63744c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63744d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63744e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63744f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00637452(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x637452: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x637453: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x637455: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x637458: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x637459: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63745a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63745b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63745d: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x637460: cmp dword ptr [ecx + 0x1048], edi
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637466: je 0x637476
  if ((fa==fb)) goto L_00637476;
  // 0x637468: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x63746b: call 0x6357ec
  esp-=4; W32(esp,0x637470u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637470: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637473: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00637476:;
  // 0x637476: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x63747c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63747f: mov ebx, dword ptr [ecx + 0x1054]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x637485: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x637488: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63748b: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x63748e: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637490: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637493: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x637496: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637499: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63749c: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x63749f: lea ebx, [ecx + eax*4]
  ebx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x6374a2: call 0x63603f
  esp-=4; W32(esp,0x6374a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6374a7: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6374aa: cmp dword ptr [eax + 0x1058], edi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6374b0: jbe 0x637536
  if ((fa<=fb)) goto L_00637536;
  // 0x6374b6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_006374b8:;
  // 0x6374b8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6374ba: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6374bd: fld dword ptr [ebx + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+eax*4u))));
  // 0x6374c0: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6374c3: fst dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1));
  // 0x6374c6: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6374c8: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6374cb: fmul dword ptr [0x69e55c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e55cu))); y2=y2*v; }
  // 0x6374d1: fld dword ptr [eax + 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6374d4: fmul dword ptr [0x69e558]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e558u))); y3=y3*v; }
  // 0x6374da: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x6374dc: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6374de: fmul dword ptr [0x69e554]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e554u))); y3=y3*v; }
  // 0x6374e4: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x6374e6: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y2=y2*v; }
  // 0x6374ec: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x6374ee: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x6374f1: fstp st(0)
  y1=y1; (void)0;
  // 0x6374f3: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x6374f6: fistp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6374f9: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6374fc: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x6374ff: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637502: fld dword ptr [esi + eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+eax+0xcu))));
  // 0x637506: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x63750c: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1+v; }
  // 0x63750f: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x637512: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x637515: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637518: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63751b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63751d: mov ch, al
  ecx=(ecx&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x63751f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x637522: or ecx, dword ptr [ebp - 8]
  { uint32_t r=ecx|R32((uint32_t)(ebp+0xfffffff8u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637525: mov word ptr [edx], cx
  W16((uint32_t)(edx),(ecx&0xffffu));
  // 0x637528: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63752b: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63752c: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63752d: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x63752e: cmp edi, dword ptr [eax + 0x1058]
  { uint32_t a=edi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637534: jb 0x6374b8
  if ((fa<fb)) goto L_006374b8;
L_00637536:;
  // 0x637536: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x63753b: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x63753e: fldcw word ptr [ebp - 0x14]
  c->fcw=R16((uint32_t)(ebp+0xffffffecu));
  // 0x637541: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x637542: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x637543: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x637544: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x637545: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00637548(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x637548: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x637549: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63754b: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63754e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63754f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x637550: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x637551: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x637553: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x637556: cmp dword ptr [ecx + 0x1048], edi
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63755c: je 0x63756c
  if ((fa==fb)) goto L_0063756c;
  // 0x63755e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x637561: call 0x6357ec
  esp-=4; W32(esp,0x637566u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637566: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637569: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_0063756c:;
  // 0x63756c: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x637572: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x637575: mov ebx, dword ptr [ecx + 0x1054]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x63757b: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x63757e: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x637581: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x637584: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637586: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637589: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x63758c: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63758f: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637592: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x637595: lea ebx, [ecx + eax*4]
  ebx=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x637598: call 0x63603f
  esp-=4; W32(esp,0x63759du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63759d: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6375a0: cmp dword ptr [eax + 0x1058], edi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6375a6: jbe 0x637621
  if ((fa<=fb)) goto L_00637621;
  // 0x6375a8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_006375aa:;
  // 0x6375aa: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6375ac: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6375af: fld dword ptr [ebx + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+eax*4u))));
  // 0x6375b2: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6375b5: fst dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1));
  // 0x6375b8: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6375ba: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x6375bd: fmul dword ptr [0x69e55c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e55cu))); y2=y2*v; }
  // 0x6375c3: fld dword ptr [eax + 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x6375c6: fmul dword ptr [0x69e558]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e558u))); y3=y3*v; }
  // 0x6375cc: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x6375ce: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x6375d0: fmul dword ptr [0x69e554]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e554u))); y3=y3*v; }
  // 0x6375d6: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x6375d8: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y2=y2*v; }
  // 0x6375de: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x6375e0: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x6375e3: fstp st(0)
  y1=y1; (void)0;
  // 0x6375e5: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x6375e8: fistp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6375eb: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6375ee: fld dword ptr [esi + eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+eax+0xcu))));
  // 0x6375f2: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6375f5: fmul dword ptr [0x690880]
  { double v=(double)rt_f32(R32((uint32_t)(0x690880u))); y1=y1*v; }
  // 0x6375fb: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1+v; }
  // 0x6375fe: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x637601: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x637604: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637607: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63760a: shl al, 4
  { uint32_t n=0x4u, a=(eax&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x63760d: or al, cl
  { uint32_t r=(eax&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x63760f: mov byte ptr [edx], al
  W8((uint32_t)(edx),(eax&0xffu));
  // 0x637611: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637614: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x637615: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x637616: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x637619: cmp edi, dword ptr [eax + 0x1058]
  { uint32_t a=edi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63761f: jb 0x6375aa
  if ((fa<fb)) goto L_006375aa;
L_00637621:;
  // 0x637621: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x637626: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x637629: fldcw word ptr [ebp - 0x14]
  c->fcw=R16((uint32_t)(ebp+0xffffffecu));
  // 0x63762c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63762d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63762e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63762f: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x637630: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00637633(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x637633: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x637634: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x637636: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x637639: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x63763c: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637643: je 0x637653
  if ((fa==fb)) goto L_00637653;
  // 0x637645: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x637648: call 0x6357ec
  esp-=4; W32(esp,0x63764du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63764d: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637650: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00637653:;
  // 0x637653: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x637659: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63765c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63765d: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x637660: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x637663: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x637664: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x63766a: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x63766d: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63766f: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637672: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x637675: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637678: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63767b: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x63767e: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x637681: call 0x63603f
  esp-=4; W32(esp,0x637686u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637686: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637689: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63768b: cmp dword ptr [ecx + 0x1058], eax
  { uint32_t a=R32((uint32_t)(ecx+0x1058u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637691: jbe 0x6376f7
  if ((fa<=fb)) goto L_006376f7;
  // 0x637693: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637695: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00637696:;
  // 0x637696: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x637698: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63769b: fld dword ptr [edi + ecx*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+ecx*4u))));
  // 0x63769e: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6376a1: fst dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1));
  // 0x6376a4: fld dword ptr [esi + ecx]
  y2=((double)rt_f32(R32((uint32_t)(esi+ecx))));
  // 0x6376a7: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y2=y2*v; }
  // 0x6376ad: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x6376af: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x6376b2: fstp st(0)
  y1=y1; (void)0;
  // 0x6376b4: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x6376b7: fistp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6376ba: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6376bd: fld dword ptr [esi + ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+ebx+0x4u))));
  // 0x6376c1: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6376c4: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x6376ca: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1+v; }
  // 0x6376cd: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x6376d0: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x6376d3: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6376d6: mov ebx, dword ptr [ebp - 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6376d9: movzx cx, cl
  ecx=(ecx&0xffff0000u)|((uint32_t)((ecx&0xffu))&0xffffu);
  // 0x6376dd: mov ch, bl
  ecx=(ecx&0xffff00ffu)|(((uint32_t)((ebx&0xffu))&0xffu)<<8);
  // 0x6376df: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6376e2: mov dword ptr [ebp - 0x10], ebx
  W32((uint32_t)(ebp+0xfffffff0u),ebx);
  // 0x6376e5: mov word ptr [edx], cx
  W16((uint32_t)(edx),(ecx&0xffffu));
  // 0x6376e8: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6376eb: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6376ec: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6376ed: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6376ee: cmp eax, dword ptr [ecx + 0x1058]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6376f4: jb 0x637696
  if ((fa<fb)) goto L_00637696;
  // 0x6376f6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006376f7:;
  // 0x6376f7: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x6376fc: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6376ff: fldcw word ptr [ebp - 0x14]
  c->fcw=R16((uint32_t)(ebp+0xffffffecu));
  // 0x637702: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x637703: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x637704: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x637705: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00637708(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x637708: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x637709: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63770b: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63770e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63770f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x637711: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x637712: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x637715: cmp dword ptr [ecx + 0x1048], ebx
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63771b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63771c: je 0x63772c
  if ((fa==fb)) goto L_0063772c;
  // 0x63771e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x637721: call 0x6357ec
  esp-=4; W32(esp,0x637726u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637726: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637729: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_0063772c:;
  // 0x63772c: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x637732: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x637735: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x63773b: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x63773e: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x637741: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x637744: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637747: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637749: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63774c: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x63774f: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637752: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x637755: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x637758: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x63775b: call 0x63603f
  esp-=4; W32(esp,0x637760u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637760: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637763: cmp dword ptr [eax + 0x1058], ebx
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637769: jbe 0x6377fb
  if ((fa<=fb)) goto L_006377fb;
  // 0x63776f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00637771:;
  // 0x637771: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x637774: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x637776: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637779: fld dword ptr [ecx + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax*4u))));
  // 0x63777c: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63777f: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x637782: fld dword ptr [esi + eax]
  y2=((double)rt_f32(R32((uint32_t)(esi+eax))));
  // 0x637785: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x63778b: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x63778d: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y2)); (void)0;
  // 0x637790: fstp st(0)
  y1=y1; (void)0;
  // 0x637792: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x637795: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637798: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63779b: fld dword ptr [esi + eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+eax+0x4u))));
  // 0x63779f: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6377a2: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x6377a8: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x6377ab: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x6377ae: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x6377b1: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6377b4: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6377b7: fld dword ptr [esi + edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+edi+0xcu))));
  // 0x6377bb: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6377be: fmul dword ptr [0x69734c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69734cu))); y1=y1*v; }
  // 0x6377c4: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x6377c7: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x6377ca: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x6377cd: fistp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6377d0: mov edi, dword ptr [ebp - 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6377d3: and eax, 0x1f
  { uint32_t r=eax&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6377d6: shl edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6377d9: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6377db: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6377de: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6377e1: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6377e3: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x6377e6: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6377e9: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6377ea: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6377eb: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6377ec: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6377ef: cmp ebx, dword ptr [eax + 0x1058]
  { uint32_t a=ebx, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6377f5: jb 0x637771
  if ((fa<fb)) goto L_00637771;
L_006377fb:;
  // 0x6377fb: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x637800: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x637803: fldcw word ptr [ebp - 0x1c]
  c->fcw=R16((uint32_t)(ebp+0xffffffe4u));
  // 0x637806: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x637807: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x637808: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x637809: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63780a: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063780d(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63780d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x63780e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x637810: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x637813: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x637816: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63781d: je 0x63782d
  if ((fa==fb)) goto L_0063782d;
  // 0x63781f: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x637822: call 0x6357ec
  esp-=4; W32(esp,0x637827u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637827: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63782a: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_0063782d:;
  // 0x63782d: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x637833: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x637836: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x637837: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x63783a: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63783d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63783e: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x637844: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x637847: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x63784a: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63784c: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63784f: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x637852: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637855: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x637858: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x63785b: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x63785e: call 0x63603f
  esp-=4; W32(esp,0x637863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637863: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637866: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637868: cmp dword ptr [ecx + 0x1058], eax
  { uint32_t a=R32((uint32_t)(ecx+0x1058u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63786e: jbe 0x637907
  if ((fa<=fb)) goto L_00637907;
  // 0x637874: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637876: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00637877:;
  // 0x637877: mov edi, dword ptr [ebp - 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x63787a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x63787c: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63787f: fld dword ptr [edi + ecx*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+ecx*4u))));
  // 0x637882: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637885: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x637888: fld dword ptr [esi + ecx]
  y2=((double)rt_f32(R32((uint32_t)(esi+ecx))));
  // 0x63788b: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y2=y2*v; }
  // 0x637891: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x637893: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y2)); (void)0;
  // 0x637896: fstp st(0)
  y1=y1; (void)0;
  // 0x637898: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x63789b: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63789e: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6378a1: fld dword ptr [esi + ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+ecx+0x4u))));
  // 0x6378a5: mov edi, dword ptr [ebp - 0x14]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6378a8: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x6378ae: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x6378b1: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x6378b4: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x6378b7: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6378ba: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6378bd: mov dword ptr [ebp - 0x20], ecx
  W32((uint32_t)(ebp+0xffffffe0u),ecx);
  // 0x6378c0: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6378c3: fld dword ptr [esi + ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+ecx+0xcu))));
  // 0x6378c7: fmul dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); y1=y1*v; }
  // 0x6378cd: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x6378d0: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x6378d3: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x6378d6: fistp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6378d9: mov ecx, dword ptr [ebp - 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6378dc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6378de: mov bh, cl
  ebx=(ebx&0xffff00ffu)|(((uint32_t)((ecx&0xffu))&0xffu)<<8);
  // 0x6378e0: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6378e6: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6378e9: mov bl, byte ptr [ebp - 0x20]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffe0u)))&0xffu);
  // 0x6378ec: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6378ef: or ebx, edi
  { uint32_t r=ebx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6378f1: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x6378f3: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6378f6: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6378f9: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6378fa: cmp eax, dword ptr [ecx + 0x1058]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637900: jb 0x637877
  if ((fa<fb)) goto L_00637877;
  // 0x637906: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00637907:;
  // 0x637907: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x63790c: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x63790f: fldcw word ptr [ebp - 0x20]
  c->fcw=R16((uint32_t)(ebp+0xffffffe0u));
  // 0x637912: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x637913: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x637914: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x637915: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00637918(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x637918: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x637919: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x63791b: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x63791e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x63791f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x637920: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x637921: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x637923: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x637926: cmp dword ptr [ecx + 0x1048], edi
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63792c: je 0x63793c
  if ((fa==fb)) goto L_0063793c;
  // 0x63792e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x637931: call 0x6357ec
  esp-=4; W32(esp,0x637936u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637936: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637939: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_0063793c:;
  // 0x63793c: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x637942: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x637945: mov ebx, dword ptr [ecx + 0x1054]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x63794b: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x63794e: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x637951: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x637954: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637957: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637959: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63795c: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x63795f: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637962: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x637965: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x637968: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x63796b: call 0x63603f
  esp-=4; W32(esp,0x637970u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637970: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637973: cmp dword ptr [eax + 0x1058], edi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637979: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x63797c: jbe 0x637a40
  if ((fa<=fb)) goto L_00637a40;
  // 0x637982: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637984: mov esi, 0xff
  esi=(uint32_t)(0xffu);
L_00637989:;
  // 0x637989: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63798c: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63798f: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637992: fld dword ptr [edi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+eax*4u))));
  // 0x637995: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637998: fst dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1));
  // 0x63799b: fld dword ptr [ecx + eax]
  y2=((double)rt_f32(R32((uint32_t)(ecx+eax))));
  // 0x63799e: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y2=y2*v; }
  // 0x6379a4: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x6379a6: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x6379a9: fstp st(0)
  y1=y1; (void)0;
  // 0x6379ab: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x6379ae: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6379b1: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6379b4: fld dword ptr [ecx + eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x4u))));
  // 0x6379b8: mov edi, dword ptr [ebp - 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6379bb: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x6379c1: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x6379c4: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x6379c7: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x6379ca: fistp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6379cd: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6379d0: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x6379d3: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6379d6: fld dword ptr [ecx + eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x8u))));
  // 0x6379da: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x6379e0: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x6379e3: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x6379e6: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x6379e9: fistp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6379ec: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6379ef: fld dword ptr [ecx + ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+ebx+0xcu))));
  // 0x6379f3: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x6379f6: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); y1=y1*v; }
  // 0x6379fc: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x6379ff: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x637a02: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x637a05: fistp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637a08: mov ebx, dword ptr [ebp - 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x637a0b: and eax, esi
  { uint32_t r=eax&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637a0d: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x637a10: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637a12: mov ebx, dword ptr [ebp - 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x637a15: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x637a18: and ebx, esi
  { uint32_t r=ebx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x637a1a: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637a1c: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x637a1f: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x637a21: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637a23: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x637a25: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637a28: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637a2b: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x637a2e: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x637a31: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x637a34: cmp edi, dword ptr [eax + 0x1058]
  { uint32_t a=edi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637a3a: jb 0x637989
  if ((fa<fb)) goto L_00637989;
L_00637a40:;
  // 0x637a40: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x637a45: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x637a48: fldcw word ptr [ebp - 0x28]
  c->fcw=R16((uint32_t)(ebp+0xffffffd8u));
  // 0x637a4b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x637a4c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x637a4d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x637a4e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x637a4f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00637a52(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x637a52: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x637a53: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x637a55: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x637a58: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x637a59: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x637a5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x637a5c: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x637a5f: cmp dword ptr [ecx + 0x1048], ebx
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637a65: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x637a66: je 0x637a76
  if ((fa==fb)) goto L_00637a76;
  // 0x637a68: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x637a6b: call 0x6357ec
  esp-=4; W32(esp,0x637a70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637a70: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637a73: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00637a76:;
  // 0x637a76: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x637a7c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x637a7f: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x637a85: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x637a88: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x637a8b: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x637a8e: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637a90: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637a93: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x637a96: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637a99: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637a9c: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x637a9f: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x637aa2: call 0x63603f
  esp-=4; W32(esp,0x637aa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637aa7: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637aaa: cmp dword ptr [eax + 0x1058], ebx
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637ab0: jbe 0x637b16
  if ((fa<=fb)) goto L_00637b16;
  // 0x637ab2: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_00637ab4:;
  // 0x637ab4: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x637ab6: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637ab9: fld dword ptr [edi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+eax*4u))));
  // 0x637abc: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637abf: fst dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1));
  // 0x637ac2: fld dword ptr [esi + eax]
  y2=((double)rt_f32(R32((uint32_t)(esi+eax))));
  // 0x637ac5: fmul dword ptr [0x69e92c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e92cu))); y2=y2*v; }
  // 0x637acb: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x637acd: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x637ad0: fstp st(0)
  y1=y1; (void)0;
  // 0x637ad2: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x637ad5: fistp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637ad8: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637adb: fld dword ptr [esi + eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+eax+0x4u))));
  // 0x637adf: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x637ae2: fmul dword ptr [0x69e92c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e92cu))); y1=y1*v; }
  // 0x637ae8: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1+v; }
  // 0x637aeb: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x637aee: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x637af1: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637af4: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x637af7: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x637afa: and ecx, 0xffff
  { uint32_t r=ecx&0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637b00: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637b02: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x637b04: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637b07: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637b0a: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x637b0b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x637b0e: cmp ebx, dword ptr [eax + 0x1058]
  { uint32_t a=ebx, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637b14: jb 0x637ab4
  if ((fa<fb)) goto L_00637ab4;
L_00637b16:;
  // 0x637b16: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x637b1b: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x637b1e: fldcw word ptr [ebp - 0x14]
  c->fcw=R16((uint32_t)(ebp+0xffffffecu));
  // 0x637b21: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x637b22: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x637b23: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x637b24: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x637b25: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00637b28(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x637b28: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x637b29: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x637b2b: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x637b2e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x637b2f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x637b31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x637b32: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x637b35: cmp dword ptr [ecx + 0x1048], ebx
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637b3b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x637b3c: je 0x637b4c
  if ((fa==fb)) goto L_00637b4c;
  // 0x637b3e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x637b41: call 0x6357ec
  esp-=4; W32(esp,0x637b46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637b46: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637b49: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00637b4c:;
  // 0x637b4c: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x637b52: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x637b55: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x637b5b: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x637b5e: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x637b61: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x637b64: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637b67: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637b69: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637b6c: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x637b6f: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637b72: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x637b75: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x637b78: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x637b7b: call 0x63603f
  esp-=4; W32(esp,0x637b80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637b80: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637b83: cmp dword ptr [eax + 0x1058], ebx
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637b89: jbe 0x637c20
  if ((fa<=fb)) goto L_00637c20;
  // 0x637b8f: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00637b91:;
  // 0x637b91: mov esi, dword ptr [ebp - 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x637b94: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x637b96: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637b99: fld dword ptr [esi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(esi+eax*4u))));
  // 0x637b9c: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637b9f: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x637ba2: fld dword ptr [ecx + eax]
  y2=((double)rt_f32(R32((uint32_t)(ecx+eax))));
  // 0x637ba5: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y2=y2*v; }
  // 0x637bab: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x637bad: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y2)); (void)0;
  // 0x637bb0: fstp st(0)
  y1=y1; (void)0;
  // 0x637bb2: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x637bb5: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637bb8: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637bbb: fld dword ptr [ecx + eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x4u))));
  // 0x637bbf: mov esi, dword ptr [ebp - 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x637bc2: fmul dword ptr [0x6994e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6994e4u))); y1=y1*v; }
  // 0x637bc8: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x637bcb: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x637bce: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x637bd1: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637bd4: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637bd7: fld dword ptr [ecx + edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+edi+0x8u))));
  // 0x637bdb: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x637bde: fmul dword ptr [0x6994e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6994e4u))); y1=y1*v; }
  // 0x637be4: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x637be7: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x637bea: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x637bed: fistp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637bf0: mov edi, dword ptr [ebp - 0x1c]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x637bf3: and eax, 0x7ff
  { uint32_t r=eax&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637bf8: shl edi, 0xb
  { uint32_t n=0xbu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x637bfb: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637bfd: shl eax, 0xa
  { uint32_t n=0xau, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x637c00: and esi, 0x3ff
  { uint32_t r=esi&0x3ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637c06: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637c08: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x637c0a: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637c0d: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637c10: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x637c11: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x637c14: cmp ebx, dword ptr [eax + 0x1058]
  { uint32_t a=ebx, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637c1a: jb 0x637b91
  if ((fa<fb)) goto L_00637b91;
L_00637c20:;
  // 0x637c20: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x637c25: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x637c28: fldcw word ptr [ebp - 0x1c]
  c->fcw=R16((uint32_t)(ebp+0xffffffe4u));
  // 0x637c2b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x637c2c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x637c2d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x637c2e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x637c2f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00637c32(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x637c32: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x637c33: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x637c35: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x637c38: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x637c39: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x637c3a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x637c3b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x637c3d: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x637c40: cmp dword ptr [ecx + 0x1048], edi
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637c46: je 0x637c56
  if ((fa==fb)) goto L_00637c56;
  // 0x637c48: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x637c4b: call 0x6357ec
  esp-=4; W32(esp,0x637c50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637c50: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637c53: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00637c56:;
  // 0x637c56: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x637c5c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x637c5f: mov ebx, dword ptr [ecx + 0x1054]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x637c65: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x637c68: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x637c6b: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x637c6e: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637c71: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637c73: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637c76: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x637c79: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637c7c: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x637c7f: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x637c82: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x637c85: call 0x63603f
  esp-=4; W32(esp,0x637c8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637c8a: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637c8d: cmp dword ptr [eax + 0x1058], edi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637c93: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x637c96: jbe 0x637d56
  if ((fa<=fb)) goto L_00637d56;
  // 0x637c9c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637c9e: mov esi, 0x3ff
  esi=(uint32_t)(0x3ffu);
L_00637ca3:;
  // 0x637ca3: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x637ca6: mov edi, dword ptr [ebp - 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x637ca9: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637cac: fld dword ptr [edi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+eax*4u))));
  // 0x637caf: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637cb2: fst dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1));
  // 0x637cb5: fld dword ptr [ecx + eax]
  y2=((double)rt_f32(R32((uint32_t)(ecx+eax))));
  // 0x637cb8: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y2=y2*v; }
  // 0x637cbe: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x637cc0: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x637cc3: fstp st(0)
  y1=y1; (void)0;
  // 0x637cc5: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x637cc8: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637ccb: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637cce: fld dword ptr [ecx + eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x4u))));
  // 0x637cd2: mov edi, dword ptr [ebp - 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x637cd5: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y1=y1*v; }
  // 0x637cdb: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x637cde: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x637ce1: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x637ce4: fistp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637ce7: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x637cea: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x637ced: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637cf0: fld dword ptr [ecx + eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x8u))));
  // 0x637cf4: fmul dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); y1=y1*v; }
  // 0x637cfa: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x637cfd: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x637d00: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x637d03: fistp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637d06: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637d09: fld dword ptr [ecx + ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+ebx+0xcu))));
  // 0x637d0d: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x637d10: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x637d12: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x637d15: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x637d18: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x637d1b: fistp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637d1e: mov ebx, dword ptr [ebp - 0x24]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x637d21: and eax, esi
  { uint32_t r=eax&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637d23: shl ebx, 0xa
  { uint32_t n=0xau, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x637d26: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637d28: mov ebx, dword ptr [ebp - 0x28]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x637d2b: shl eax, 0xa
  { uint32_t n=0xau, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x637d2e: and ebx, esi
  { uint32_t r=ebx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x637d30: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637d32: shl eax, 0xa
  { uint32_t n=0xau, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x637d35: and edi, esi
  { uint32_t r=edi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x637d37: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637d39: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x637d3b: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637d3e: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637d41: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x637d44: mov edi, dword ptr [ebp - 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x637d47: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x637d4a: cmp edi, dword ptr [eax + 0x1058]
  { uint32_t a=edi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637d50: jb 0x637ca3
  if ((fa<fb)) goto L_00637ca3;
L_00637d56:;
  // 0x637d56: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x637d5b: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x637d5e: fldcw word ptr [ebp - 0x28]
  c->fcw=R16((uint32_t)(ebp+0xffffffd8u));
  // 0x637d61: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x637d62: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x637d63: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x637d64: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x637d65: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00637d68(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x637d68: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x637d69: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x637d6b: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x637d6e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x637d6f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x637d70: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x637d71: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x637d73: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x637d76: cmp dword ptr [ecx + 0x1048], edi
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637d7c: je 0x637d8c
  if ((fa==fb)) goto L_00637d8c;
  // 0x637d7e: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x637d81: call 0x6357ec
  esp-=4; W32(esp,0x637d86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637d86: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637d89: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00637d8c:;
  // 0x637d8c: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x637d92: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x637d95: mov ebx, dword ptr [ecx + 0x1054]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x637d9b: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x637d9e: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x637da1: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x637da4: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637da6: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637da9: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x637dac: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637daf: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637db2: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x637db5: lea esi, [ecx + eax*4]
  esi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x637db8: call 0x63603f
  esp-=4; W32(esp,0x637dbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637dbd: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637dc0: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637dc2: cmp dword ptr [eax + 0x1058], edi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637dc8: jbe 0x637e1d
  if ((fa<=fb)) goto L_00637e1d;
L_00637dca:;
  // 0x637dca: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637dcd: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x637dcf: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x637dd2: fmul dword ptr [0x69e55c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e55cu))); y1=y1*v; }
  // 0x637dd8: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x637ddb: fmul dword ptr [0x69e558]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e558u))); y2=y2*v; }
  // 0x637de1: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x637de3: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x637de5: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x637de7: fmul dword ptr [0x69e554]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e554u))); y2=y2*v; }
  // 0x637ded: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637df0: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x637df2: fmul dword ptr [0x69e928]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e928u))); y1=y1*v; }
  // 0x637df8: fld dword ptr [esi + eax*4]
  y2=((double)rt_f32(R32((uint32_t)(esi+eax*4u))));
  // 0x637dfb: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x637dfd: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x637e00: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x637e03: fistp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637e06: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x637e09: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x637e0c: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637e0f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x637e10: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x637e11: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637e12: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x637e15: cmp ecx, dword ptr [eax + 0x1058]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637e1b: jb 0x637dca
  if ((fa<fb)) goto L_00637dca;
L_00637e1d:;
  // 0x637e1d: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x637e22: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x637e25: fldcw word ptr [ebp - 0xc]
  c->fcw=R16((uint32_t)(ebp+0xfffffff4u));
  // 0x637e28: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x637e29: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x637e2a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x637e2b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x637e2c: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00637e2f(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x637e2f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x637e30: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x637e32: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x637e35: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x637e36: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x637e37: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x637e38: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x637e3a: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x637e3d: cmp dword ptr [ecx + 0x1048], edi
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637e43: je 0x637e53
  if ((fa==fb)) goto L_00637e53;
  // 0x637e45: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x637e48: call 0x6357ec
  esp-=4; W32(esp,0x637e4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637e4d: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637e50: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00637e53:;
  // 0x637e53: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x637e59: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x637e5c: mov ebx, dword ptr [ecx + 0x1054]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x637e62: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x637e65: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x637e68: imul ebx, esi
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x637e6b: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637e6d: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637e70: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x637e73: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637e76: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637e79: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x637e7c: lea esi, [ecx + eax*4]
  esi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x637e7f: call 0x63603f
  esp-=4; W32(esp,0x637e84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637e84: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637e87: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637e89: cmp dword ptr [eax + 0x1058], edi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637e8f: jbe 0x637ee4
  if ((fa<=fb)) goto L_00637ee4;
L_00637e91:;
  // 0x637e91: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637e94: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x637e96: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x637e99: fmul dword ptr [0x69e55c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e55cu))); y1=y1*v; }
  // 0x637e9f: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x637ea2: fmul dword ptr [0x69e558]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e558u))); y2=y2*v; }
  // 0x637ea8: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x637eaa: fld dword ptr [eax]
  y2=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x637eac: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x637eae: fmul dword ptr [0x69e554]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e554u))); y2=y2*v; }
  // 0x637eb4: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637eb7: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x637eb9: fmul dword ptr [0x69e928]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e928u))); y1=y1*v; }
  // 0x637ebf: fld dword ptr [esi + eax*4]
  y2=((double)rt_f32(R32((uint32_t)(esi+eax*4u))));
  // 0x637ec2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x637ec4: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x637ec7: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x637eca: fistp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637ecd: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x637ed0: mov word ptr [edx], ax
  W16((uint32_t)(edx),(eax&0xffffu));
  // 0x637ed3: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637ed6: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x637ed7: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x637ed8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637ed9: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x637edc: cmp ecx, dword ptr [eax + 0x1058]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637ee2: jb 0x637e91
  if ((fa<fb)) goto L_00637e91;
L_00637ee4:;
  // 0x637ee4: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x637ee9: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
  // 0x637eec: fldcw word ptr [ebp - 0xc]
  c->fcw=R16((uint32_t)(ebp+0xfffffff4u));
  // 0x637eef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x637ef0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x637ef1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x637ef2: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x637ef3: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00637ef6(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x637ef6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x637ef7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x637ef9: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x637efc: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x637eff: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637f06: je 0x637f16
  if ((fa==fb)) goto L_00637f16;
  // 0x637f08: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x637f0b: call 0x6357ec
  esp-=4; W32(esp,0x637f10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637f10: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637f13: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00637f16:;
  // 0x637f16: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x637f1c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x637f1f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x637f20: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x637f23: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x637f26: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x637f27: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x637f2d: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x637f30: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637f32: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637f35: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x637f38: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637f3b: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637f3e: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x637f41: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x637f44: call 0x63603f
  esp-=4; W32(esp,0x637f49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637f49: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637f4c: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637f4e: cmp dword ptr [eax + 0x1058], esi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637f54: jbe 0x637fd3
  if ((fa<=fb)) goto L_00637fd3;
  // 0x637f56: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x637f58: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_00637f59:;
  // 0x637f59: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x637f5b: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637f5e: fld dword ptr [edi + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+eax*4u))));
  // 0x637f61: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637f64: fst dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1));
  // 0x637f67: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x637f69: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x637f6c: fmul dword ptr [0x69e55c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e55cu))); y2=y2*v; }
  // 0x637f72: fld dword ptr [eax + 4]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x637f75: fmul dword ptr [0x69e558]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e558u))); y3=y3*v; }
  // 0x637f7b: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x637f7d: fld dword ptr [eax]
  y3=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x637f7f: fmul dword ptr [0x69e554]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e554u))); y3=y3*v; }
  // 0x637f85: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x637f87: fmul dword ptr [0x69e928]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e928u))); y2=y2*v; }
  // 0x637f8d: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x637f8f: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x637f92: fstp st(0)
  y1=y1; (void)0;
  // 0x637f94: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x637f97: fistp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637f9a: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x637f9d: fld dword ptr [ecx + eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0xcu))));
  // 0x637fa1: mov ebx, dword ptr [ebp - 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x637fa4: fmul dword ptr [0x69e928]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e928u))); y1=y1*v; }
  // 0x637faa: fadd dword ptr [ebp - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))); y1=y1+v; }
  // 0x637fad: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x637fb0: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x637fb3: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x637fb6: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x637fb9: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x637fbc: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x637fbe: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x637fc0: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x637fc3: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x637fc6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x637fc7: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x637fca: cmp esi, dword ptr [eax + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637fd0: jb 0x637f59
  if ((fa<fb)) goto L_00637f59;
  // 0x637fd2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00637fd3:;
  // 0x637fd3: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x637fd8: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x637fdb: fldcw word ptr [ebp - 0x14]
  c->fcw=R16((uint32_t)(ebp+0xffffffecu));
  // 0x637fde: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x637fdf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x637fe0: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x637fe1: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00637fe4(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x637fe4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x637fe5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x637fe7: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x637fea: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x637fed: cmp dword ptr [ecx + 0x1048], 0
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x637ff4: je 0x638004
  if ((fa==fb)) goto L_00638004;
  // 0x637ff6: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x637ff9: call 0x6357ec
  esp-=4; W32(esp,0x637ffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x637ffe: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x638001: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00638004:;
  // 0x638004: mov edx, dword ptr [ecx + 0x1050]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x63800a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x63800d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63800e: imul edx, eax
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x638011: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x638014: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x638015: mov edi, dword ptr [ecx + 0x1054]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x63801b: imul edi, esi
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)esi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x63801e: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638020: add edx, dword ptr [ecx + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638023: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x638026: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638029: and esi, 3
  { uint32_t r=esi&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63802c: lea eax, [esi + eax*8]
  eax=(uint32_t)((uint32_t)(esi+eax*8u));
  // 0x63802f: lea edi, [ecx + eax*4]
  edi=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x638032: call 0x63603f
  esp-=4; W32(esp,0x638037u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x638037: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63803a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x63803c: cmp dword ptr [eax + 0x1058], esi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638042: jbe 0x6380c2
  if ((fa<=fb)) goto L_006380c2;
  // 0x638044: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00638046:;
  // 0x638046: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x638048: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63804b: fld dword ptr [edi + ecx*4]
  y1=((double)rt_f32(R32((uint32_t)(edi+ecx*4u))));
  // 0x63804e: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638051: fst dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1));
  // 0x638054: fld dword ptr [eax + ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+ecx+0x8u))));
  // 0x638058: fmul dword ptr [0x69e928]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e928u))); y2=y2*v; }
  // 0x63805e: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x638060: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x638063: fstp st(0)
  y1=y1; (void)0;
  // 0x638065: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x638068: fistp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63806b: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x63806e: mov word ptr [edx], cx
  W16((uint32_t)(edx),(ecx&0xffffu));
  // 0x638071: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638074: fld dword ptr [eax + ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx+0x4u))));
  // 0x638078: fmul dword ptr [0x69e928]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e928u))); y1=y1*v; }
  // 0x63807e: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x638081: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x638084: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x638087: fistp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x63808a: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x63808d: mov word ptr [edx + 2], cx
  W16((uint32_t)(edx+0x2u),(ecx&0xffffu));
  // 0x638091: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638094: fld dword ptr [eax + ecx]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx))));
  // 0x638097: fmul dword ptr [0x69e928]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e928u))); y1=y1*v; }
  // 0x63809d: fadd dword ptr [ebp - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))); y1=y1+v; }
  // 0x6380a0: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x6380a3: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x6380a6: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6380a9: mov ecx, dword ptr [ebp - 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6380ac: mov word ptr [edx + 4], cx
  W16((uint32_t)(edx+0x4u),(ecx&0xffffu));
  // 0x6380b0: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6380b3: add edx, 6
  { uint32_t a=edx, b=0x6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6380b6: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6380b7: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6380ba: cmp esi, dword ptr [ecx + 0x1058]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6380c0: jb 0x638046
  if ((fa<fb)) goto L_00638046;
L_006380c2:;
  // 0x6380c2: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x6380c7: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x6380ca: fldcw word ptr [ebp - 0x18]
  c->fcw=R16((uint32_t)(ebp+0xffffffe8u));
  // 0x6380cd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6380ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6380cf: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6380d0: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006380d3(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6380d3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6380d4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6380d6: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6380d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6380da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6380db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6380dc: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6380de: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6380e1: cmp dword ptr [ecx + 0x1048], edi
  { uint32_t a=R32((uint32_t)(ecx+0x1048u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6380e7: je 0x6380f7
  if ((fa==fb)) goto L_006380f7;
  // 0x6380e9: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6380ec: call 0x6357ec
  esp-=4; W32(esp,0x6380f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006357ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6380f1: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6380f4: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_006380f7:;
  // 0x6380f7: mov esi, dword ptr [ecx + 0x1050]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6380fd: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x638100: mov ebx, dword ptr [ecx + 0x1054]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x638106: imul esi, eax
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x638109: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x63810c: imul ebx, edx
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)edx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x63810f: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638112: add esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x638114: add esi, dword ptr [ecx + 0x18]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x638117: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x63811a: and edx, 3
  { uint32_t r=edx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x63811d: lea eax, [edx + eax*8]
  eax=(uint32_t)((uint32_t)(edx+eax*8u));
  // 0x638120: lea eax, [ecx + eax*4]
  eax=(uint32_t)((uint32_t)(ecx+eax*4u));
  // 0x638123: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x638126: call 0x63603f
  esp-=4; W32(esp,0x63812bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0063603f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x63812b: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x63812e: cmp dword ptr [eax + 0x1058], edi
  { uint32_t a=R32((uint32_t)(eax+0x1058u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638134: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x638137: jbe 0x63821d
  if ((fa<=fb)) goto L_0063821d;
  // 0x63813d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0063813f:;
  // 0x63813f: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x638142: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x638145: and eax, 3
  { uint32_t r=eax&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638148: fld dword ptr [edx + eax*4]
  y1=((double)rt_f32(R32((uint32_t)(edx+eax*4u))));
  // 0x63814b: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63814e: fst dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1));
  // 0x638151: fld dword ptr [ecx + eax]
  y2=((double)rt_f32(R32((uint32_t)(ecx+eax))));
  // 0x638154: fmul dword ptr [0x69e928]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e928u))); y2=y2*v; }
  // 0x63815a: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x63815c: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y2)); (void)0;
  // 0x63815f: fstp st(0)
  y1=y1; (void)0;
  // 0x638161: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x638164: fistp dword ptr [ebp - 0x18]
  W32((uint32_t)(ebp+0xffffffe8u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x638167: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63816a: fld dword ptr [ecx + eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x4u))));
  // 0x63816e: mov edi, dword ptr [ebp - 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x638171: fmul dword ptr [0x69e928]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e928u))); y1=y1*v; }
  // 0x638177: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x63817a: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x63817d: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x638180: fistp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x638183: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x638186: mov dword ptr [ebp - 0x28], eax
  W32((uint32_t)(ebp+0xffffffd8u),eax);
  // 0x638189: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63818c: fld dword ptr [ecx + eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0x8u))));
  // 0x638190: fmul dword ptr [0x69e928]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e928u))); y1=y1*v; }
  // 0x638196: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x638199: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x63819c: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x63819f: fistp dword ptr [ebp - 0x20]
  W32((uint32_t)(ebp+0xffffffe0u), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6381a2: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x6381a5: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x6381a8: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6381ab: fld dword ptr [ecx + eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+eax+0xcu))));
  // 0x6381af: fmul dword ptr [0x69e928]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e928u))); y1=y1*v; }
  // 0x6381b5: fadd dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); y1=y1+v; }
  // 0x6381b8: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x6381bb: fld dword ptr [ebp - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x6381be: fistp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), (uint32_t)rt_fist32(c, y1)); (void)0;
  // 0x6381c1: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x6381c4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6381c5: shld edx, eax, 0x10
  { uint32_t n=(0x10u)&31u, d=edx, s=eax, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6381c9: shl eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6381cc: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6381ce: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x6381d0: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x6381d3: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6381d5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6381d6: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6381d8: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6381db: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6381dd: shld eax, ebx, 0x10
  { uint32_t n=(0x10u)&31u, d=eax, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6381e1: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6381e3: mov eax, dword ptr [ebp - 0x28]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x6381e6: shl ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6381e9: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6381ea: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6381ec: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x6381ef: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6381f1: shld edi, ebx, 0x10
  { uint32_t n=(0x10u)&31u, d=edi, s=ebx, r; if (n) { r=(d<<n)|(s>>(32u-n)); cf=(d>>(32u-n))&1u; of=((r^d)>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6381f5: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x6381f6: shl ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6381f9: or ebx, eax
  { uint32_t r=ebx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6381fb: or edi, edx
  { uint32_t r=edi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6381fd: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x6381ff: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x638202: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x638205: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x638208: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x63820b: mov edx, dword ptr [ebp - 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x63820e: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x638211: cmp edx, dword ptr [eax + 0x1058]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x1058u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638217: jb 0x63813f
  if ((fa<fb)) goto L_0063813f;
L_0063821d:;
  // 0x63821d: mov eax, dword ptr [0x70e8b18]
  eax=(uint32_t)(R32((uint32_t)(0x70e8b18u)));
  // 0x638222: mov dword ptr [ebp - 0x2c], eax
  W32((uint32_t)(ebp+0xffffffd4u),eax);
  // 0x638225: fldcw word ptr [ebp - 0x2c]
  c->fcw=R16((uint32_t)(ebp+0xffffffd4u));
  // 0x638228: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x638229: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63822a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x63822b: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x63822c: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0063822f(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x63822f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638230: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638232: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x638238: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63823c: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x638242: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x638246: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638248: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63824b: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63824e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63824f: mov esi, dword ptr [ecx + 0x1064]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x1064u)));
  // 0x638255: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x638257: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638259: jae 0x63829f
  if ((fa>=fb)) goto L_0063829f;
  // 0x63825b: fld dword ptr [0x68ee90]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee90u))));
  // 0x638261: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00638262:;
  // 0x638262: movzx edi, byte ptr [eax + 2]
  edi=(uint32_t)(R8((uint32_t)(eax+0x2u)));
  // 0x638266: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638269: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63826c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63826e: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x638270: movzx edi, byte ptr [eax + 1]
  edi=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x638274: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638277: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63827a: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63827d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63827f: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x638282: movzx edi, byte ptr [eax]
  edi=(uint32_t)(R8((uint32_t)(eax)));
  // 0x638285: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638288: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63828b: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63828d: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638290: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638292: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x638295: fld1 
  y2=(1.0);
  // 0x638297: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x63829a: jb 0x638262
  if ((fa<fb)) goto L_00638262;
  // 0x63829c: fstp st(0)
  y1=y1; (void)0;
  // 0x63829e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0063829f:;
  // 0x63829f: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6382a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6382a4: je 0x6382b7
  if ((fa==fb)) goto L_006382b7;
  // 0x6382a6: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x6382ac: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6382af: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6382b1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6382b2: call 0x636430
  esp-=4; W32(esp,0x6382b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_006382b7:;
  // 0x6382b7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6382b8: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006382bb(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6382bb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6382bc: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6382be: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6382c4: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6382c8: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6382ce: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6382d2: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6382d4: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6382d7: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x6382dd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6382de: lea esi, [eax + edx*4]
  esi=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x6382e1: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6382e3: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6382e6: jae 0x638345
  if ((fa>=fb)) goto L_00638345;
  // 0x6382e8: fld dword ptr [0x68ee90]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee90u))));
  // 0x6382ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_006382ef:;
  // 0x6382ef: movzx edi, byte ptr [eax + 2]
  edi=(uint32_t)(R8((uint32_t)(eax+0x2u)));
  // 0x6382f3: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x6382f6: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6382f9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6382fb: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x6382fd: movzx edi, byte ptr [eax + 1]
  edi=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x638301: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638304: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638307: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638309: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x63830c: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x63830e: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x638314: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x638316: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638319: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63831c: jge 0x638324
  if ((!((fr>>31)&1u))) goto L_00638324;
  // 0x63831e: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_00638324:;
  // 0x638324: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638326: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638329: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63832c: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63832e: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x638331: movzx edi, byte ptr [eax - 1]
  edi=(uint32_t)(R8((uint32_t)(eax+0xffffffffu)));
  // 0x638335: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x638338: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63833b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63833d: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x638340: jb 0x6382ef
  if ((fa<fb)) goto L_006382ef;
  // 0x638342: fstp st(0)
  y1=y1; (void)0;
  // 0x638344: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00638345:;
  // 0x638345: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638349: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63834a: je 0x63835d
  if ((fa==fb)) goto L_0063835d;
  // 0x63834c: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638352: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638355: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638357: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638358: call 0x636430
  esp-=4; W32(esp,0x63835du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0063835d:;
  // 0x63835d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63835e: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00638361(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638361: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638362: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638364: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x63836a: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x63836e: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x638374: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x638378: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63837a: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63837d: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x638383: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638384: lea esi, [eax + edx*4]
  esi=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x638387: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638389: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63838c: jae 0x6383e1
  if ((fa>=fb)) goto L_006383e1;
  // 0x63838e: fld dword ptr [0x68ee90]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee90u))));
  // 0x638394: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_00638395:;
  // 0x638395: movzx edi, byte ptr [eax + 2]
  edi=(uint32_t)(R8((uint32_t)(eax+0x2u)));
  // 0x638399: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x63839c: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63839f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6383a1: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x6383a3: movzx edi, byte ptr [eax + 1]
  edi=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x6383a7: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x6383aa: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6383ad: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6383af: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x6383b2: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6383b4: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6383ba: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6383bc: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x6383bf: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6383c2: jge 0x6383ca
  if ((!((fr>>31)&1u))) goto L_006383ca;
  // 0x6383c4: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_006383ca:;
  // 0x6383ca: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6383cc: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6383cf: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6383d2: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6383d4: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x6383d7: fld1 
  y2=(1.0);
  // 0x6383d9: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x6383dc: jb 0x638395
  if ((fa<fb)) goto L_00638395;
  // 0x6383de: fstp st(0)
  y1=y1; (void)0;
  // 0x6383e0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006383e1:;
  // 0x6383e1: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6383e5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6383e6: je 0x6383f9
  if ((fa==fb)) goto L_006383f9;
  // 0x6383e8: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x6383ee: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6383f1: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6383f3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6383f4: call 0x636430
  esp-=4; W32(esp,0x6383f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_006383f9:;
  // 0x6383f9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6383fa: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006383fd(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6383fd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6383fe: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638400: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x638403: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x638404: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x638406: mov eax, dword ptr [esi + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x63840c: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638410: mov ecx, dword ptr [esi + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1054u)));
  // 0x638416: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x63841a: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63841c: add eax, dword ptr [esi + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63841f: mov ecx, dword ptr [esi + 0x1058]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x638425: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x638426: lea edi, [eax + ecx*2]
  edi=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x638429: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x63842b: jae 0x638483
  if ((fa>=fb)) goto L_00638483;
  // 0x63842d: fld dword ptr [0x69e934]
  y1=((double)rt_f32(R32((uint32_t)(0x69e934u))));
L_00638433:;
  // 0x638433: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x638436: shr cx, 0xb
  { uint32_t n=0xbu, a=(ecx&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x63843a: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x63843d: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638440: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638442: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638445: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638447: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x638449: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x63844c: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63844f: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x638452: and ecx, 0x3f
  { uint32_t r=ecx&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638455: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638458: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63845b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63845d: fmul dword ptr [0x69e930]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e930u))); y2=y2*v; }
  // 0x638463: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x638466: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638468: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63846b: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x63846e: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638471: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638472: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638473: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638475: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638477: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x63847a: fld1 
  y2=(1.0);
  // 0x63847c: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x63847f: jb 0x638433
  if ((fa<fb)) goto L_00638433;
  // 0x638481: fstp st(0)
  y1=y1; (void)0;
L_00638483:;
  // 0x638483: cmp dword ptr [esi + 0x10], 0
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638487: je 0x63849c
  if ((fa==fb)) goto L_0063849c;
  // 0x638489: mov eax, dword ptr [esi + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x63848f: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638492: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638494: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638495: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x638497: call 0x636430
  esp-=4; W32(esp,0x63849cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0063849c:;
  // 0x63849c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63849d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63849e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x63849f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006384a2(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6384a2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6384a3: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6384a5: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6384a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6384a9: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6384ab: mov eax, dword ptr [esi + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x6384b1: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6384b5: mov ecx, dword ptr [esi + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1054u)));
  // 0x6384bb: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6384bf: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6384c1: add eax, dword ptr [esi + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6384c4: mov ecx, dword ptr [esi + 0x1058]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x6384ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6384cb: lea edi, [eax + ecx*2]
  edi=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x6384ce: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6384d0: jae 0x638525
  if ((fa>=fb)) goto L_00638525;
  // 0x6384d2: fld dword ptr [0x69e934]
  y1=((double)rt_f32(R32((uint32_t)(0x69e934u))));
L_006384d8:;
  // 0x6384d8: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6384da: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x6384dd: shr ecx, 0xa
  { uint32_t n=0xau, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6384e0: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6384e3: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x6384e6: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6384e9: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6384eb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6384ed: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x6384ef: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x6384f2: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6384f5: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6384f8: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6384fb: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x6384fe: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638501: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638503: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638505: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x638508: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x63850a: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63850d: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638510: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638513: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638514: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638515: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638517: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638519: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x63851c: fld1 
  y2=(1.0);
  // 0x63851e: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x638521: jb 0x6384d8
  if ((fa<fb)) goto L_006384d8;
  // 0x638523: fstp st(0)
  y1=y1; (void)0;
L_00638525:;
  // 0x638525: cmp dword ptr [esi + 0x10], 0
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638529: je 0x63853e
  if ((fa==fb)) goto L_0063853e;
  // 0x63852b: mov eax, dword ptr [esi + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x638531: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638534: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638536: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638537: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x638539: call 0x636430
  esp-=4; W32(esp,0x63853eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0063853e:;
  // 0x63853e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63853f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x638540: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x638541: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00638544(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x638544: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x638545: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x638547: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x63854a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x63854b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x63854d: mov eax, dword ptr [esi + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x638553: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638557: mov ecx, dword ptr [esi + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1054u)));
  // 0x63855d: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x638561: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638563: add eax, dword ptr [esi + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638566: mov ecx, dword ptr [esi + 0x1058]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x63856c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63856d: lea edi, [eax + ecx*2]
  edi=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x638570: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638572: jae 0x6385d5
  if ((fa>=fb)) goto L_006385d5;
  // 0x638574: fld dword ptr [0x69e934]
  y1=((double)rt_f32(R32((uint32_t)(0x69e934u))));
L_0063857a:;
  // 0x63857a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63857c: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x63857f: shr ecx, 0xa
  { uint32_t n=0xau, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x638582: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638585: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638588: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63858b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63858d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63858f: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x638591: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x638594: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638597: shr ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x63859a: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63859d: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x6385a0: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6385a3: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6385a5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6385a7: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x6385aa: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x6385ac: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6385af: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x6385b2: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6385b5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6385b7: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x6385ba: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x6385bd: shr cx, 0xf
  { uint32_t n=0xfu, a=(ecx&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x6385c1: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x6385c4: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x6385c7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6385c8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6385c9: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6385cb: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6385ce: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x6385d1: jb 0x63857a
  if ((fa<fb)) goto L_0063857a;
  // 0x6385d3: fstp st(0)
  y1=y1; (void)0;
L_006385d5:;
  // 0x6385d5: cmp dword ptr [esi + 0x10], 0
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6385d9: je 0x6385ee
  if ((fa==fb)) goto L_006385ee;
  // 0x6385db: mov eax, dword ptr [esi + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x6385e1: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6385e4: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6385e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6385e7: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6385e9: call 0x636430
  esp-=4; W32(esp,0x6385eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_006385ee:;
  // 0x6385ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6385ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6385f0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6385f1: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006385f4(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6385f4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6385f5: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6385f7: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6385fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6385fb: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6385fd: mov eax, dword ptr [esi + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1050u)));
  // 0x638603: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x638607: mov ecx, dword ptr [esi + 0x1054]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1054u)));
  // 0x63860d: imul ecx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x638611: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638613: add eax, dword ptr [esi + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x638616: mov ecx, dword ptr [esi + 0x1058]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x63861c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x63861d: lea edi, [eax + ecx*2]
  edi=(uint32_t)((uint32_t)(eax+ecx*2u));
  // 0x638620: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638622: jae 0x638684
  if ((fa>=fb)) goto L_00638684;
  // 0x638624: fld dword ptr [0x68f060]
  y1=((double)rt_f32(R32((uint32_t)(0x68f060u))));
L_0063862a:;
  // 0x63862a: mov cl, byte ptr [eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x1u)))&0xffu);
  // 0x63862d: and cl, 0xf
  { uint32_t r=(ecx&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x638630: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x638633: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638636: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638638: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63863b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63863d: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x63863f: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638641: shr cl, 4
  { uint32_t n=0x4u, a=(ecx&0xffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x638644: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638647: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63864a: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x63864d: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638650: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x638652: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638654: fstp dword ptr [edx - 0xc]
  W32((uint32_t)(edx+0xfffffff4u), rt_u32f((float)y2)); (void)0;
  // 0x638657: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x638659: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x63865c: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x63865f: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638662: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638664: fstp dword ptr [edx - 8]
  W32((uint32_t)(edx+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x638667: mov cx, word ptr [eax]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax)))&0xffffu);
  // 0x63866a: shr cx, 0xc
  { uint32_t n=0xcu, a=(ecx&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x63866e: movzx ecx, cx
  ecx=(uint32_t)((ecx&0xffffu));
  // 0x638671: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
  // 0x638674: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638675: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x638676: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638678: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63867b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63867d: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x638680: jb 0x63862a
  if ((fa<fb)) goto L_0063862a;
  // 0x638682: fstp st(0)
  y1=y1; (void)0;
L_00638684:;
  // 0x638684: cmp dword ptr [esi + 0x10], 0
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638688: je 0x63869d
  if ((fa==fb)) goto L_0063869d;
  // 0x63868a: mov eax, dword ptr [esi + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1058u)));
  // 0x638690: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x638693: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638695: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638696: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x638698: call 0x636430
  esp-=4; W32(esp,0x63869du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0063869d:;
  // 0x63869d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x63869e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63869f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6386a0: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_006386a3(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6386a3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6386a4: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6386a6: mov eax, dword ptr [ecx + 0x1050]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1050u)));
  // 0x6386ac: imul eax, dword ptr [ebp + 8]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ebp+0x8u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x6386b0: mov edx, dword ptr [ecx + 0x1054]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1054u)));
  // 0x6386b6: imul edx, dword ptr [ebp + 0xc]
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)R32((uint32_t)(ebp+0xcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x6386ba: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6386bc: add eax, dword ptr [ecx + 0x18]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x18u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6386bf: mov edx, dword ptr [ecx + 0x1058]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x6386c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6386c6: lea edi, [eax + edx*4]
  edi=(uint32_t)((uint32_t)(eax+edx*4u));
  // 0x6386c9: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6386cb: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6386ce: jae 0x63875d
  if ((fa>=fb)) goto L_0063875d;
  // 0x6386d4: fld dword ptr [0x69e938]
  y1=((double)rt_f32(R32((uint32_t)(0x69e938u))));
  // 0x6386da: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6386db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6386dc: mov esi, 0x3ff
  esi=(uint32_t)(0x3ffu);
L_006386e1:;
  // 0x6386e1: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6386e3: and ebx, esi
  { uint32_t r=ebx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6386e5: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6386e7: mov dword ptr [ebp + 0x10], ebx
  W32((uint32_t)(ebp+0x10u),ebx);
  // 0x6386ea: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x6386ed: jge 0x6386f5
  if ((!((fr>>31)&1u))) goto L_006386f5;
  // 0x6386ef: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_006386f5:;
  // 0x6386f5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6386f7: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y2)); (void)0;
  // 0x6386f9: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6386fb: shr ebx, 0xa
  { uint32_t n=0xau, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6386fe: and ebx, esi
  { uint32_t r=ebx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x638700: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x638702: mov dword ptr [ebp + 0x10], ebx
  W32((uint32_t)(ebp+0x10u),ebx);
  // 0x638705: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638708: jge 0x638710
  if ((!((fr>>31)&1u))) goto L_00638710;
  // 0x63870a: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_00638710:;
  // 0x638710: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x638712: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x638715: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x638717: shr ebx, 0x14
  { uint32_t n=0x14u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x63871a: and ebx, esi
  { uint32_t r=ebx&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x63871c: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x63871e: mov dword ptr [ebp + 0x10], ebx
  W32((uint32_t)(ebp+0x10u),ebx);
  // 0x638721: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x638724: jge 0x63872c
  if ((!((fr>>31)&1u))) goto L_0063872c;
  // 0x638726: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_0063872c:;
  // 0x63872c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x63872e: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x638731: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x638733: shr ebx, 0x1e
  { uint32_t n=0x1eu, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x638736: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x638738: mov dword ptr [ebp + 0x10], ebx
  W32((uint32_t)(ebp+0x10u),ebx);
  // 0x63873b: fild dword ptr [ebp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0x10u)));
  // 0x63873e: jge 0x638746
  if ((!((fr>>31)&1u))) goto L_00638746;
  // 0x638740: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y2=y2+v; }
L_00638746:;
  // 0x638746: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); y2=y2*v; }
  // 0x63874c: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x63874f: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x638752: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638754: fstp dword ptr [edx - 4]
  W32((uint32_t)(edx+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x638757: jb 0x6386e1
  if ((fa<fb)) goto L_006386e1;
  // 0x638759: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x63875a: fstp st(0)
  y1=y1; (void)0;
  // 0x63875c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0063875d:;
  // 0x63875d: cmp dword ptr [ecx + 0x10], 0
  { uint32_t a=R32((uint32_t)(ecx+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x638761: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x638762: je 0x638775
  if ((fa==fb)) goto L_00638775;
  // 0x638764: mov eax, dword ptr [ecx + 0x1058]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x1058u)));
  // 0x63876a: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x63876d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x63876f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x638770: call 0x636430
  esp-=4; W32(esp,0x638775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00636430(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00638775:;
  // 0x638775: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x638776: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
