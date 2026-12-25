#include "x86rt.h"
#include "x86_funcs.h"

void F_00478ac0(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x478ac0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x478ac1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x478ac3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x478ac6: sub esp, 0x84
  { uint32_t a=esp, b=0x84u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x478acc: fld dword ptr [0x6b8290]
  y1=((double)rt_f32(R32((uint32_t)(0x6b8290u))));
  // 0x478ad2: mov cl, byte ptr [0x7143f82]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x7143f82u)))&0xffu);
  // 0x478ad8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x478ada: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x478adb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x478adc: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x478adf: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x478ae1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x478ae2: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x478ae6: fld dword ptr [0x6b8290]
  y1=((double)rt_f32(R32((uint32_t)(0x6b8290u))));
  // 0x478aec: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x478aef: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x478af3: fld dword ptr [0x6b8290]
  y1=((double)rt_f32(R32((uint32_t)(0x6b8290u))));
  // 0x478af9: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x478afc: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x478b00: je 0x478b19
  if ((fr==0)) goto L_00478b19;
  // 0x478b02: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x478b07: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478b09: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x478b0d: fild dword ptr [esp + 0x4c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4cu)));
  // 0x478b11: fmul dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y1=y1*v; }
  // 0x478b15: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
L_00478b19:;
  // 0x478b19: fld dword ptr [esp + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x478b1d: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x478b20: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x478b23: call 0x6634a0
  esp-=4; W32(esp,0x478b28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x478b28: call 0x662c40
  esp-=4; W32(esp,0x478b2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x478b2d: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x478b31: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x478b33: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x478b36: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x478b3a: call 0x6634a0
  esp-=4; W32(esp,0x478b3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x478b3f: call 0x662c40
  esp-=4; W32(esp,0x478b44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x478b44: fld dword ptr [esp + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x478b48: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x478b4a: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x478b4d: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x478b51: call 0x6634a0
  esp-=4; W32(esp,0x478b56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x478b56: call 0x662c40
  esp-=4; W32(esp,0x478b5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x478b5b: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x478b5f: fild dword ptr [esp + 0x20]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x478b63: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x478b67: fild dword ptr [esp + 0x1c]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x478b6b: and ebx, 7
  { uint32_t r=ebx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x478b6e: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478b71: lea edx, [ebx + 1]
  edx=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x478b74: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y3)); (void)0;
  // 0x478b7b: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478b7e: fld dword ptr [esp + 0x68]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x478b82: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x478b86: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x478b88: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
  // 0x478b8b: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478b8e: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x478b92: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y3)); (void)0;
  // 0x478b96: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478b99: fld dword ptr [esp + 0x6c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x478b9d: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x478b9f: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x478ba1: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478ba3: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x478ba6: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x478baa: fstp st(2)
  y1=y3; (void)0;
  // 0x478bac: and edi, 7
  { uint32_t r=edi&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x478baf: fstp st(0)
  y2=y2; (void)0;
  // 0x478bb1: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478bb3: fld dword ptr [esp + 0x70]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x478bb7: lea edx, [edx*4 + 0xbccfa0]
  edx=(uint32_t)((uint32_t)(edx*4u+0xbccfa0u));
  // 0x478bbe: fsub dword ptr [esp + 0x80]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x80u))); y2=y2-v; }
  // 0x478bc5: lea ecx, [edi + 1]
  ecx=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x478bc8: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x478bce: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x478bd1: fsub dword ptr [esp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x78u))); y3=y3-v; }
  // 0x478bd5: fld dword ptr [0x68a754]
  y4=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x478bdb: fsub st(3)
  { double v=y1; y4=y4-v; }
  // 0x478bdd: fld dword ptr [0x68a754]
  y5=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x478be3: fsub st(3)
  { double v=y2; y5=y5-v; }
  // 0x478be5: fld st(0)
  { double v=y5; y6=(v); }
  // 0x478be7: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y6=y6+v; }
  // 0x478be9: fadd st(2)
  { double v=y4; y6=y6+v; }
  // 0x478beb: fadd st(3)
  { double v=y3; y6=y6+v; }
  // 0x478bed: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y6)); (void)0;
  // 0x478bef: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x478bf3: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478bf5: fld st(0)
  { double v=y5; y6=(v); }
  // 0x478bf7: lea edx, [edx*4 + 0xbccfa0]
  edx=(uint32_t)((uint32_t)(edx*4u+0xbccfa0u));
  // 0x478bfe: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y6=y6+v; }
  // 0x478c00: fadd st(2)
  { double v=y4; y6=y6+v; }
  // 0x478c02: fadd dword ptr [esp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x78u))); y6=y6+v; }
  // 0x478c06: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y6)); (void)0;
  // 0x478c08: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x478c0c: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478c0e: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478c11: fld st(0)
  { double v=y5; y6=(v); }
  // 0x478c13: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x478c15: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478c17: fadd dword ptr [edx*4 + 0xbccfa0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbccfa0u))); y6=y6+v; }
  // 0x478c1e: lea edx, [edx*4 + 0xbccfa0]
  edx=(uint32_t)((uint32_t)(edx*4u+0xbccfa0u));
  // 0x478c25: fadd st(3)
  { double v=y3; y6=y6+v; }
  // 0x478c27: fadd st(5)
  { double v=y1; y6=y6+v; }
  // 0x478c29: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y6)); (void)0;
  // 0x478c2b: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x478c2d: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478c2f: fadd dword ptr [edx*4 + 0xbccfa0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbccfa0u))); y5=y5+v; }
  // 0x478c36: lea eax, [edx*4 + 0xbccfa0]
  eax=(uint32_t)((uint32_t)(edx*4u+0xbccfa0u));
  // 0x478c3d: fadd st(4)
  { double v=y1; y5=y5+v; }
  // 0x478c3f: fadd dword ptr [esp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x78u))); y5=y5+v; }
  // 0x478c43: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y5)); (void)0;
  // 0x478c45: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x478c49: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478c4c: fld st(0)
  { double v=y4; y5=(v); }
  // 0x478c4e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x478c50: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478c52: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x478c55: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x478c57: or ebx, edi
  { uint32_t r=ebx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x478c59: fadd dword ptr [ebx*4 + 0xbccfa0]
  { double v=(double)rt_f32(R32((uint32_t)(ebx*4u+0xbccfa0u))); y5=y5+v; }
  // 0x478c60: lea ebx, [ebx*4 + 0xbccfa0]
  ebx=(uint32_t)((uint32_t)(ebx*4u+0xbccfa0u));
  // 0x478c67: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478c69: lea edx, [edx*4 + 0xbccfa0]
  edx=(uint32_t)((uint32_t)(edx*4u+0xbccfa0u));
  // 0x478c70: fadd st(2)
  { double v=y3; y5=y5+v; }
  // 0x478c72: fadd st(3)
  { double v=y2; y5=y5+v; }
  // 0x478c74: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y5)); (void)0;
  // 0x478c76: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4+v; }
  // 0x478c78: fadd st(2)
  { double v=y2; y4=y4+v; }
  // 0x478c7a: fadd dword ptr [esp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x78u))); y4=y4+v; }
  // 0x478c7e: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y4)); (void)0;
  // 0x478c80: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x478c84: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478c86: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478c89: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x478c8b: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478c8d: fadd dword ptr [edx*4 + 0xbccfa0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbccfa0u))); y3=y3+v; }
  // 0x478c94: lea edx, [edx*4 + 0xbccfa0]
  edx=(uint32_t)((uint32_t)(edx*4u+0xbccfa0u));
  // 0x478c9b: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478c9d: lea eax, [eax*4 + 0xbccfa0]
  eax=(uint32_t)((uint32_t)(eax*4u+0xbccfa0u));
  // 0x478ca4: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x478ca6: fadd st(2)
  { double v=y1; y3=y3+v; }
  // 0x478ca8: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y3)); (void)0;
  // 0x478caa: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x478cac: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x478cae: fadd dword ptr [esp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x78u))); y2=y2+v; }
  // 0x478cb2: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x478cb4: fstp st(0)
  y1=y1; (void)0;
  // 0x478cb6: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x478cba: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x478cbd: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x478cc1: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x478cc5: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x478cc8: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x478ccc: fld dword ptr [esp + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x478cd0: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1+v; }
  // 0x478cd3: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x478cd7: fld dword ptr [esp + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x478cdb: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x478cde: call 0x6634a0
  esp-=4; W32(esp,0x478ce3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x478ce3: call 0x662c40
  esp-=4; W32(esp,0x478ce8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x478ce8: fld dword ptr [esp + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x478cec: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x478cee: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x478cf1: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x478cf5: call 0x6634a0
  esp-=4; W32(esp,0x478cfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x478cfa: call 0x662c40
  esp-=4; W32(esp,0x478cffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x478cff: fld dword ptr [esp + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x478d03: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x478d05: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x478d08: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x478d0c: call 0x6634a0
  esp-=4; W32(esp,0x478d11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x478d11: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x478d14: call 0x662c40
  esp-=4; W32(esp,0x478d19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x478d19: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x478d1d: fild dword ptr [esp + 0x18]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x478d21: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x478d25: fild dword ptr [esp + 0x14]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x478d29: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y3)); (void)0;
  // 0x478d2d: fld dword ptr [esp + 0x60]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x478d31: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x478d33: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y3)); (void)0;
  // 0x478d37: fld dword ptr [esp + 0x64]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x478d3b: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x478d3d: fstp st(2)
  y1=y3; (void)0;
  // 0x478d3f: fstp st(0)
  y2=y2; (void)0;
  // 0x478d41: fld dword ptr [esp + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x478d45: fsub dword ptr [esp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x78u))); y2=y2-v; }
  // 0x478d49: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478d4c: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x478d50: and ebx, 7
  { uint32_t r=ebx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x478d53: and edi, 7
  { uint32_t r=edi&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x478d56: lea ecx, [edi + 1]
  ecx=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x478d59: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x478d5c: lea edx, [ebx + 1]
  edx=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x478d5f: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478d62: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478d63: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478d66: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x478d6a: lea eax, [edi - 1]
  eax=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x478d6d: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478d70: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x478d74: lea eax, [ebx - 1]
  eax=(uint32_t)((uint32_t)(ebx+0xffffffffu));
  // 0x478d77: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478d7a: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x478d7e: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x478d82: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478d83: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478d86: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x478d8a: lea eax, [ecx + 1]
  eax=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x478d8d: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478d90: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x478d94: lea eax, [edx + 1]
  eax=(uint32_t)((uint32_t)(edx+0x1u));
  // 0x478d97: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478d9a: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x478d9e: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x478da2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478da3: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478da6: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x478daa: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x478dae: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478db1: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x478db5: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478db7: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478dba: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x478dbe: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478dc0: lea eax, [eax*4 + 0xbcc7a0]
  eax=(uint32_t)((uint32_t)(eax*4u+0xbcc7a0u));
  // 0x478dc7: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x478dcb: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x478dcf: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478dd2: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x478dd6: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478dd8: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478ddb: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x478ddf: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x478de3: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x478de5: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478de7: fld dword ptr [edx*4 + 0xbcc7a0]
  y3=((double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))));
  // 0x478dee: lea eax, [edx*4 + 0xbcc7a0]
  eax=(uint32_t)((uint32_t)(edx*4u+0xbcc7a0u));
  // 0x478df5: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x478df9: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x478dfd: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y3=y3+v; }
  // 0x478dff: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x478e03: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478e05: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478e08: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x478e0c: fld st(0)
  { double v=y3; y4=(v); }
  // 0x478e0e: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478e10: lea edx, [eax*4 + 0xbcc7a0]
  edx=(uint32_t)((uint32_t)(eax*4u+0xbcc7a0u));
  // 0x478e17: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x478e1b: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x478e1f: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478e21: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478e24: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x478e26: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478e28: lea edx, [edx*4 + 0xbcc7a0]
  edx=(uint32_t)((uint32_t)(edx*4u+0xbcc7a0u));
  // 0x478e2f: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x478e33: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x478e37: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4+v; }
  // 0x478e39: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x478e3d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x478e41: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4+v; }
  // 0x478e43: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x478e45: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x478e49: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478e4b: fsub dword ptr [edx*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))); y4=y4-v; }
  // 0x478e52: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x478e56: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478e58: fsub dword ptr [eax*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0xbcc7a0u))); y4=y4-v; }
  // 0x478e5f: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x478e63: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x478e67: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478e69: fsub dword ptr [edx*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))); y4=y4-v; }
  // 0x478e70: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x478e74: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478e76: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x478e7a: fsub dword ptr [edx*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))); y4=y4-v; }
  // 0x478e81: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478e83: lea edx, [eax*4 + 0xbcc7a0]
  edx=(uint32_t)((uint32_t)(eax*4u+0xbcc7a0u));
  // 0x478e8a: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x478e8c: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x478e90: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x478e94: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x478e96: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478e98: lea edx, [eax*4 + 0xbcc7a0]
  edx=(uint32_t)((uint32_t)(eax*4u+0xbcc7a0u));
  // 0x478e9f: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x478ea3: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x478ea7: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x478eab: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478ead: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x478eb0: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x478eb4: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x478eb8: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478eba: lea eax, [edx*8]
  eax=(uint32_t)((uint32_t)(edx*8u));
  // 0x478ec1: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x478ec5: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4+v; }
  // 0x478ec7: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x478ecb: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4+v; }
  // 0x478ecd: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x478ed1: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478ed3: fsub dword ptr [edx*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))); y4=y4-v; }
  // 0x478eda: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x478ede: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478ee0: fsub dword ptr [edx*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))); y4=y4-v; }
  // 0x478ee7: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x478ee9: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478eeb: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478eed: fsub dword ptr [edx*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))); y4=y4-v; }
  // 0x478ef4: fsub dword ptr [eax*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0xbcc7a0u))); y4=y4-v; }
  // 0x478efb: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x478eff: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478f01: lea edx, [eax*4 + 0xbcc7a0]
  edx=(uint32_t)((uint32_t)(eax*4u+0xbcc7a0u));
  // 0x478f08: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x478f0c: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y4)); (void)0;
  // 0x478f10: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x478f14: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478f17: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x478f19: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478f1b: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x478f1e: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x478f22: or eax, dword ptr [esp + 0x18]
  { uint32_t r=eax|R32((uint32_t)(esp+0x18u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478f26: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x478f2a: fld dword ptr [edx]
  y4=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x478f2c: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x478f30: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4+v; }
  // 0x478f32: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x478f36: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478f39: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4+v; }
  // 0x478f3b: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x478f3f: fadd dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4+v; }
  // 0x478f41: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x478f45: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478f47: fsub dword ptr [edx*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))); y4=y4-v; }
  // 0x478f4e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x478f50: or edx, edi
  { uint32_t r=edx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478f52: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478f54: fsub dword ptr [edx*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))); y4=y4-v; }
  // 0x478f5b: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x478f5f: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478f61: fsub dword ptr [edx*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))); y4=y4-v; }
  // 0x478f68: fsub dword ptr [eax*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0xbcc7a0u))); y4=y4-v; }
  // 0x478f6f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x478f73: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478f75: lea edx, [eax*4 + 0xbcc7a0]
  edx=(uint32_t)((uint32_t)(eax*4u+0xbcc7a0u));
  // 0x478f7c: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x478f80: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y4)); (void)0;
  // 0x478f84: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x478f88: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x478f8c: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478f8e: mov dword ptr [esp + 0x50], edx
  W32((uint32_t)(esp+0x50u),edx);
  // 0x478f92: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x478f96: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478f98: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x478f9c: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x478fa0: fld dword ptr [edx*4 + 0xbcc7a0]
  y4=((double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))));
  // 0x478fa7: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x478fab: fadd dword ptr [edx*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))); y4=y4+v; }
  // 0x478fb2: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x478fb6: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478fb8: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x478fbc: fadd dword ptr [eax*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0xbcc7a0u))); y4=y4+v; }
  // 0x478fc3: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x478fc7: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478fc9: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x478fcd: fadd dword ptr [eax*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0xbcc7a0u))); y4=y4+v; }
  // 0x478fd4: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x478fd8: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y4=y4-v; }
  // 0x478fda: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x478fde: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4-v; }
  // 0x478fe0: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x478fe4: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y4=y4-v; }
  // 0x478fe6: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x478fea: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4-v; }
  // 0x478fec: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x478ff0: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478ff2: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478ff5: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x478ff9: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y4)); (void)0;
  // 0x479000: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x479004: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x479006: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x47900a: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x47900d: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x479011: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x479013: fld dword ptr [eax*4 + 0xbcc7a0]
  y4=((double)rt_f32(R32((uint32_t)(eax*4u+0xbcc7a0u))));
  // 0x47901a: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x47901e: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x479020: fadd dword ptr [edx*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))); y4=y4+v; }
  // 0x479027: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x47902b: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47902d: fadd dword ptr [eax*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0xbcc7a0u))); y4=y4+v; }
  // 0x479034: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x479038: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47903a: fadd dword ptr [eax*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0xbcc7a0u))); y4=y4+v; }
  // 0x479041: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x479045: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y4=y4-v; }
  // 0x479047: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x47904b: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4-v; }
  // 0x47904d: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x479051: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y4=y4-v; }
  // 0x479053: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x479057: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x47905a: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x47905e: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4-v; }
  // 0x479060: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x479064: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x479066: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x47906a: or edx, ebx
  { uint32_t r=edx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47906c: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y4)); (void)0;
  // 0x479073: shl edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x479076: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x479079: mov dword ptr [esp + 0x58], edx
  W32((uint32_t)(esp+0x58u),edx);
  // 0x47907d: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47907f: fld dword ptr [edx*4 + 0xbcc7a0]
  y4=((double)rt_f32(R32((uint32_t)(edx*4u+0xbcc7a0u))));
  // 0x479086: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x47908a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x47908c: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x47908e: fadd dword ptr [ebx*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(ebx*4u+0xbcc7a0u))); y4=y4+v; }
  // 0x479095: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x479099: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47909b: or eax, edi
  { uint32_t r=eax|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47909d: fadd dword ptr [ecx*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(ecx*4u+0xbcc7a0u))); y4=y4+v; }
  // 0x4790a4: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4790a8: fadd dword ptr [eax*4 + 0xbcc7a0]
  { double v=(double)rt_f32(R32((uint32_t)(eax*4u+0xbcc7a0u))); y4=y4+v; }
  // 0x4790af: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4790b3: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y4=y4-v; }
  // 0x4790b5: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4790b9: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4-v; }
  // 0x4790bb: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y4=y4-v; }
  // 0x4790bd: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y4=y4-v; }
  // 0x4790bf: fstp dword ptr [esp + 0x88]
  W32((uint32_t)(esp+0x88u), rt_u32f((float)y4)); (void)0;
  // 0x4790c6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4790c7: fmul dword ptr [esp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x6cu))); y3=y3*v; }
  // 0x4790cb: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y3)); (void)0;
  // 0x4790cf: fld dword ptr [esp + 0x60]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4790d3: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4790d5: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y3)); (void)0;
  // 0x4790d9: fld dword ptr [esp + 0x64]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x4790dd: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4790df: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y3)); (void)0;
  // 0x4790e3: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4790e9: fsub dword ptr [esp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x6cu))); y3=y3-v; }
  // 0x4790ed: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y3)); (void)0;
  // 0x4790f1: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4790f7: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x4790f9: fstp dword ptr [esp + 0x70]
  W32((uint32_t)(esp+0x70u), rt_u32f((float)y3)); (void)0;
  // 0x4790fd: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x479103: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x479105: fstp st(2)
  y1=y3; (void)0;
  // 0x479107: fstp st(0)
  y2=y2; (void)0;
  // 0x479109: fld dword ptr [esp + 0x7c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x47910d: fmul dword ptr [esp + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x6cu))); y2=y2*v; }
  // 0x479111: fld dword ptr [esp + 0x80]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x479118: fmul dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y3=y3*v; }
  // 0x47911c: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y3)); (void)0;
  // 0x479123: fld dword ptr [esp + 0x84]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x47912a: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x47912c: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y3)); (void)0;
  // 0x479133: fadd dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); y2=y2+v; }
  // 0x479137: fstp st(1)
  y1=y2; (void)0;
  // 0x479139: fld dword ptr [esp + 0x80]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x479140: fadd dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); y2=y2+v; }
  // 0x479144: fld dword ptr [esp + 0x84]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x84u))));
  // 0x47914b: fadd dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y3=y3+v; }
  // 0x47914f: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y3)); (void)0;
  // 0x479153: fld dword ptr [0x6b8298]
  y3=((double)rt_f32(R32((uint32_t)(0x6b8298u))));
  // 0x479159: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x47915b: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y3)); (void)0;
  // 0x47915f: fmul dword ptr [0x6b8298]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b8298u))); y2=y2*v; }
  // 0x479165: fstp st(1)
  y1=y2; (void)0;
  // 0x479167: fld dword ptr [esp + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x47916b: fmul dword ptr [0x6b8298]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b8298u))); y2=y2*v; }
  // 0x479171: fld dword ptr [esi + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x479174: fsub dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); y3=y3-v; }
  // 0x479178: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x47917b: fld dword ptr [esi + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x47917e: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x479180: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x479183: fld dword ptr [esi + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x479186: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x479188: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x47918b: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x47918e: mov dword ptr [esi + 0x1c], ecx
  W32((uint32_t)(esi+0x1cu),ecx);
  // 0x479191: fstp st(0)
  y2=y2; (void)0;
  // 0x479193: fstp st(0)
  y1=y1; (void)0;
  // 0x479195: fld dword ptr [0x6b8254]
  y1=((double)rt_f32(R32((uint32_t)(0x6b8254u))));
  // 0x47919b: fld dword ptr [0x6b8254]
  y2=((double)rt_f32(R32((uint32_t)(0x6b8254u))));
  // 0x4791a1: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y2=y2*v; }
  // 0x4791a4: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x4791a7: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4791a9: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y2=y2*v; }
  // 0x4791ac: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x4791af: fmul dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1*v; }
  // 0x4791b2: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4791b5: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4791b8: mov dword ptr [esi + 0x1c], edx
  W32((uint32_t)(esi+0x1cu),edx);
  // 0x4791bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4791bc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4791bd: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4791bf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4791c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004791d0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4791d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4791d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4791d3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4791d6: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4791d9: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4791dc: movsx eax, word ptr [0x7143f7a]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f7au)));
  // 0x4791e3: mov ecx, dword ptr [edx + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4cu)));
  // 0x4791e6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4791e7: mov ebx, dword ptr [edx + 0x58]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x58u)));
  // 0x4791ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4791eb: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x4791f0: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4791f2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4791f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4791f5: jle 0x479328
  if (((fr==0||((fr>>31)&1u)))) goto L_00479328;
  // 0x4791fb: mov ecx, 0xbcc7b8
  ecx=(uint32_t)(0xbcc7b8u);
  // 0x479200: mov edi, eax
  edi=(uint32_t)(eax);
L_00479202:;
  // 0x479202: test dword ptr [ecx + 0x10], esi
  { uint32_t r=R32((uint32_t)(ecx+0x10u))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x479205: je 0x47931e
  if ((fr==0)) goto L_0047931e;
  // 0x47920b: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x47920d: fsub dword ptr [ecx - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffe8u))); y1=y1-v; }
  // 0x479210: fld dword ptr [edx + 4]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x479213: fsub dword ptr [ecx - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffecu))); y2=y2-v; }
  // 0x479216: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x47921a: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x47921d: fsub dword ptr [ecx - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff0u))); y2=y2-v; }
  // 0x479220: fld st(0)
  { double v=y2; y3=(v); }
  // 0x479222: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x479224: fld st(2)
  { double v=y1; y4=(v); }
  // 0x479226: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x479228: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x47922a: fld dword ptr [esp + 0x24]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x47922e: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y4=y4*v; }
  // 0x479232: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x479234: fld dword ptr [0x6b8248]
  y4=((double)rt_f32(R32((uint32_t)(0x6b8248u))));
  // 0x47923a: fadd dword ptr [ecx - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff4u))); y4=y4+v; }
  // 0x47923d: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y4));
  // 0x479241: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y4=y4+v; }
  // 0x479244: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4));
  // 0x479248: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y4=y4*v; }
  // 0x47924c: fld st(1)
  { double v=y3; y5=(v); }
  // 0x47924e: fcompp 
  rt_fcom(c, y5, y4); (void)0; (void)0;
  // 0x479250: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x479252: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479255: jp 0x479318
  if (pf) goto L_00479318;
  // 0x47925b: fsqrt 
  y3=sqrt(y3);
  // 0x47925d: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x479261: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x479267: fdiv dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3/v; }
  // 0x47926b: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x47926d: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x47926f: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x479273: fld dword ptr [esp + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x479277: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x479279: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x47927d: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x47927f: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x479283: fcomp dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); rt_fcom(c, y2, v); (void)0; }
  // 0x479287: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x479289: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47928c: jp 0x479297
  if (pf) goto L_00479297;
  // 0x47928e: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x479294: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x479295: jmp 0x4792a2
  goto L_004792a2;
L_00479297:;
  // 0x479297: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47929b: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2-v; }
  // 0x47929f: fmul dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2*v; }
L_004792a2:;
  // 0x4792a2: fld dword ptr [edx + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x10u))));
  // 0x4792a5: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y3=y3-v; }
  // 0x4792a8: fld dword ptr [edx + 0x14]
  y4=((double)rt_f32(R32((uint32_t)(edx+0x14u))));
  // 0x4792ab: fsub dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y4=y4-v; }
  // 0x4792ae: fld dword ptr [edx + 0x18]
  y5=((double)rt_f32(R32((uint32_t)(edx+0x18u))));
  // 0x4792b1: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y5=y5-v; }
  // 0x4792b3: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4792b5: fxch st(2)
  { double v=y5; y5=y3; y3=v; }
  // 0x4792b7: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y5=y5*v; }
  // 0x4792bb: faddp st(2)
  y3=y3+y5; (void)0;
  // 0x4792bd: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y4=y4*v; }
  // 0x4792c1: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4792c3: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x4792c5: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x4792cb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4792cd: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4792d0: jne 0x4792d8
  if ((fr!=0)) goto L_004792d8;
  // 0x4792d2: fmul dword ptr [0x6b8250]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b8250u))); y2=y2*v; }
L_004792d8:;
  // 0x4792d8: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4792dc: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4792de: fld dword ptr [esp + 0x24]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4792e2: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4792e4: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y4)); (void)0;
  // 0x4792e8: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4792ea: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4792ec: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y3)); (void)0;
  // 0x4792f0: fld dword ptr [edx + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x10u))));
  // 0x4792f3: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x4792f5: fstp dword ptr [edx + 0x10]
  W32((uint32_t)(edx+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x4792f8: fstp st(1)
  y1=y2; (void)0;
  // 0x4792fa: fstp st(0)
  y1=y1; (void)0;
  // 0x4792fc: fld dword ptr [edx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x14u))));
  // 0x4792ff: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x479303: fstp dword ptr [edx + 0x14]
  W32((uint32_t)(edx+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x479306: fld dword ptr [edx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x18u))));
  // 0x479309: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x47930d: fstp dword ptr [edx + 0x18]
  W32((uint32_t)(edx+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x479310: mov eax, dword ptr [edx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x479313: mov dword ptr [edx + 0x1c], eax
  W32((uint32_t)(edx+0x1cu),eax);
  // 0x479316: jmp 0x47931e
  goto L_0047931e;
L_00479318:;
  // 0x479318: fstp st(0)
  y3=y3; (void)0;
  // 0x47931a: fstp st(0)
  y2=y2; (void)0;
  // 0x47931c: fstp st(0)
  y1=y1; (void)0;
L_0047931e:;
  // 0x47931e: add ecx, 0x2c
  { uint32_t a=ecx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x479321: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x479322: jne 0x479202
  if (!zf) goto L_00479202;
L_00479328:;
  // 0x479328: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x479329: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47932a: mov dword ptr [edx + 0x58], ebx
  W32((uint32_t)(edx+0x58u),ebx);
  // 0x47932d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47932e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x479330: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x479331: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00479340(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x479340: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x479341: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x479343: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x479346: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x479349: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47934c: fld dword ptr [0x6b8248]
  y1=((double)rt_f32(R32((uint32_t)(0x6b8248u))));
  // 0x479352: movsx eax, word ptr [0x7143f7c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f7cu)));
  // 0x479359: fadd dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y1=y1+v; }
  // 0x47935c: mov ecx, dword ptr [edx + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4cu)));
  // 0x47935f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x479360: mov ebx, dword ptr [edx + 0x58]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x58u)));
  // 0x479363: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x479367: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x479368: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x47936d: shl esi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=esi, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x47936f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x479371: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x479372: jle 0x4794a6
  if (((fr==0||((fr>>31)&1u)))) goto L_004794a6;
  // 0x479378: mov ecx, 0xbce748
  ecx=(uint32_t)(0xbce748u);
  // 0x47937d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x47937f: nop 
L_00479380:;
  // 0x479380: test dword ptr [ecx], esi
  { uint32_t r=R32((uint32_t)(ecx))&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x479382: je 0x47949c
  if ((fr==0)) goto L_0047949c;
  // 0x479388: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x47938c: fcomp dword ptr [ecx - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47938f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x479391: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479394: jnp 0x47949c
  if (!pf) goto L_0047949c;
  // 0x47939a: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x47939c: fsub dword ptr [ecx - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffd8u))); y1=y1-v; }
  // 0x47939f: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4793a2: fsub dword ptr [ecx - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffe0u))); y2=y2-v; }
  // 0x4793a5: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4793a7: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4793a9: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4793ab: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4793ad: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4793af: fld dword ptr [0x6b8248]
  y4=((double)rt_f32(R32((uint32_t)(0x6b8248u))));
  // 0x4793b5: fadd dword ptr [ecx - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffe4u))); y4=y4+v; }
  // 0x4793b8: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4));
  // 0x4793bc: fadd dword ptr [ecx - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff4u))); y4=y4+v; }
  // 0x4793bf: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y4));
  // 0x4793c3: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y4=y4*v; }
  // 0x4793c7: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4793c9: fcompp 
  rt_fcom(c, y5, y4); (void)0; (void)0;
  // 0x4793cb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x4793cd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4793d0: jp 0x479496
  if (pf) goto L_00479496;
  // 0x4793d6: fsqrt 
  y3=sqrt(y3);
  // 0x4793d8: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4793d9: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x4793dd: fld dword ptr [0x68a754]
  y3=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4793e3: fdiv dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3/v; }
  // 0x4793e7: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4793e9: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4793eb: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x4793ef: fld dword ptr [0x68a868]
  y3=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4793f5: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4793f7: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x4793fb: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4793fd: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x479401: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y2, v); (void)0; }
  // 0x479405: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x479407: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47940a: jp 0x479414
  if (pf) goto L_00479414;
  // 0x47940c: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x479412: jmp 0x47941f
  goto L_0047941f;
L_00479414:;
  // 0x479414: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x479418: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x47941c: fmul dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); y2=y2*v; }
L_0047941f:;
  // 0x47941f: fld dword ptr [edx + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x10u))));
  // 0x479422: fsub dword ptr [ecx - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffe8u))); y3=y3-v; }
  // 0x479425: fld dword ptr [edx + 0x18]
  y4=((double)rt_f32(R32((uint32_t)(edx+0x18u))));
  // 0x479428: fsub dword ptr [ecx - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff0u))); y4=y4-v; }
  // 0x47942b: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x47942d: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x47942f: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y4=y4*v; }
  // 0x479433: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x479435: fld dword ptr [esp + 0x24]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x479439: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y4=y4*v; }
  // 0x47943f: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x479441: fmulp st(1)
  y2=y2*y3; (void)0;
  // 0x479443: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x479449: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x47944b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47944e: jne 0x479456
  if ((fr!=0)) goto L_00479456;
  // 0x479450: fmul dword ptr [0x6b8250]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b8250u))); y2=y2*v; }
L_00479456:;
  // 0x479456: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x47945a: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x47945c: fld st(1)
  { double v=y2; y4=(v); }
  // 0x47945e: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y4=y4*v; }
  // 0x479462: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y4)); (void)0;
  // 0x479466: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x479468: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x47946a: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y3)); (void)0;
  // 0x47946e: fld dword ptr [edx + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x10u))));
  // 0x479471: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x479473: fstp dword ptr [edx + 0x10]
  W32((uint32_t)(edx+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x479476: fstp st(1)
  y1=y2; (void)0;
  // 0x479478: fstp st(0)
  y1=y1; (void)0;
  // 0x47947a: fld dword ptr [edx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x14u))));
  // 0x47947d: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x479481: fstp dword ptr [edx + 0x14]
  W32((uint32_t)(edx+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x479484: fld dword ptr [edx + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x18u))));
  // 0x479487: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x47948b: fstp dword ptr [edx + 0x18]
  W32((uint32_t)(edx+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x47948e: mov eax, dword ptr [edx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x1cu)));
  // 0x479491: mov dword ptr [edx + 0x1c], eax
  W32((uint32_t)(edx+0x1cu),eax);
  // 0x479494: jmp 0x47949c
  goto L_0047949c;
L_00479496:;
  // 0x479496: fstp st(0)
  y3=y3; (void)0;
  // 0x479498: fstp st(0)
  y2=y2; (void)0;
  // 0x47949a: fstp st(0)
  y1=y1; (void)0;
L_0047949c:;
  // 0x47949c: add ecx, 0x2c
  { uint32_t a=ecx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x47949f: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4794a0: jne 0x479380
  if (!zf) goto L_00479380;
L_004794a6:;
  // 0x4794a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4794a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4794a8: mov dword ptr [edx + 0x58], ebx
  W32((uint32_t)(edx+0x58u),ebx);
  // 0x4794ab: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4794ac: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4794ae: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4794af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004794b0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0,x0=0.0,x1=0.0,x2=0.0,x3=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];x2=c->st[(ft0+2)&7u];x3=c->st[(ft0+3)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4794b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4794b1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4794b3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4794b6: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4794b9: fld dword ptr [0x7143eb0]
  y1=((double)rt_f32(R32((uint32_t)(0x7143eb0u))));
  // 0x4794bf: mov eax, dword ptr [0x7143ebc]
  eax=(uint32_t)(R32((uint32_t)(0x7143ebcu)));
  // 0x4794c4: fsub dword ptr [0x7143ea0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ea0u))); y1=y1-v; }
  // 0x4794ca: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4794ce: fld dword ptr [0x7143eb4]
  y2=((double)rt_f32(R32((uint32_t)(0x7143eb4u))));
  // 0x4794d4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4794d5: fsub dword ptr [0x7143ea4]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ea4u))); y2=y2-v; }
  // 0x4794db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4794dc: fld dword ptr [0x7143eb8]
  y3=((double)rt_f32(R32((uint32_t)(0x7143eb8u))));
  // 0x4794e2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4794e3: fsub dword ptr [0x7143ea8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ea8u))); y3=y3-v; }
  // 0x4794e9: push 0x7143e60
  { uint32_t v=0x7143e60u; esp-=4; W32(esp,v); }
  // 0x4794ee: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4794f2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4794f3: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x4794f7: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4794fb: fld dword ptr [0x68eeb0]
  y3=((double)rt_f32(R32((uint32_t)(0x68eeb0u))));
  // 0x479501: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x479502: fdiv dword ptr [0x7143f64]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f64u))); y3=y3/v; }
  // 0x479508: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x47950c: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x47950e: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x479512: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x479516: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x47951a: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x47951e: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2*v; }
  // 0x479522: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x479526: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y3=y3*v; }
  // 0x47952a: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x47952e: fld dword ptr [0x7143f3c]
  y3=((double)rt_f32(R32((uint32_t)(0x7143f3cu))));
  // 0x479534: fmul dword ptr [0x68eff4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff4u))); y3=y3*v; }
  // 0x47953a: fld dword ptr [0x7143f00]
  y4=((double)rt_f32(R32((uint32_t)(0x7143f00u))));
  // 0x479540: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x479542: fld dword ptr [0x7143f04]
  y5=((double)rt_f32(R32((uint32_t)(0x7143f04u))));
  // 0x479548: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x47954a: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y5)); (void)0;
  // 0x47954e: fld dword ptr [0x7143f08]
  y5=((double)rt_f32(R32((uint32_t)(0x7143f08u))));
  // 0x479554: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x479556: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y5)); (void)0;
  // 0x47955a: fld dword ptr [0x7143f0c]
  y5=((double)rt_f32(R32((uint32_t)(0x7143f0cu))));
  // 0x479560: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x479562: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y5)); (void)0;
  // 0x479566: fld dword ptr [esp + 0x3c]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x47956a: fadd st(1)
  { double v=y4; y5=y5+v; }
  // 0x47956c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y5)); (void)0;
  // 0x479570: fstp st(0)
  y4=y4; (void)0;
  // 0x479572: fstp st(0)
  y3=y3; (void)0;
  // 0x479574: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x479576: fadd dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2+v; }
  // 0x47957a: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x47957e: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x479582: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x479584: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x479588: fstp st(0)
  y1=y1; (void)0;
  // 0x47958a: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x47958e: fadd dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=y1+v; }
  // 0x479592: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x479596: call 0x62a89d
  esp-=4; W32(esp,0x47959bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x47959b: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x47959f: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4795a2: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x4795a8: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x4795b0: fsubr dword ptr [0x7143f50]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f50u))); y1=v-y1; }
  // 0x4795b6: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4795ba: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4795be: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x4795c4: fsubr dword ptr [0x7143f54]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f54u))); y1=v-y1; }
  // 0x4795ca: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4795ce: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4795d2: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x4795d5: call 0x6634a0
  esp-=4; W32(esp,0x4795dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x4795da: call 0x662c40
  esp-=4; W32(esp,0x4795dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x4795df: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4795e3: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x4795e7: fsubr dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=v-y1; }
  // 0x4795eb: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4795ef: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4795f3: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x4795f6: call 0x6634a0
  esp-=4; W32(esp,0x4795fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x4795fb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4795fe: call 0x662c40
  esp-=4; W32(esp,0x479603u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x479603: movzx ebx, byte ptr [0x7143f8f]
  ebx=(uint32_t)(R8((uint32_t)(0x7143f8fu)));
  // 0x47960a: movsx ecx, word ptr [0x7143f7e]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f7eu)));
  // 0x479611: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x479615: imul ebx, ecx
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x479618: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x47961c: fsubr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=v-y1; }
  // 0x479620: fst dword ptr [0x7143f54]
  W32((uint32_t)(0x7143f54u), rt_u32f((float)y1));
  // 0x479626: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47962a: fsub dword ptr [0x68ef18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef18u))); y2=y2-v; }
  // 0x479630: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x479634: shr ebx, 9
  { uint32_t n=0x9u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x479637: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x479639: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x47963d: mov dword ptr [0x7143f50], eax
  W32((uint32_t)(0x7143f50u),eax);
  // 0x479642: fld dword ptr [0x68ef18]
  y2=((double)rt_f32(R32((uint32_t)(0x68ef18u))));
  // 0x479648: fsubr st(1)
  { double v=y1; y2=v-y2; }
  // 0x47964a: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x47964e: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x479652: fadd dword ptr [0x68ef18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef18u))); y2=y2+v; }
  // 0x479658: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x47965c: fadd dword ptr [0x68ef18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef18u))); y1=y1+v; }
  // 0x479662: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x479666: jne 0x47966d
  if ((fr!=0)) goto L_0047966d;
  // 0x479668: mov ebx, 1
  ebx=(uint32_t)(0x1u);
L_0047966d:;
  // 0x47966d: mov eax, dword ptr [0x7143f88]
  eax=(uint32_t)(R32((uint32_t)(0x7143f88u)));
  // 0x479672: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479675: je 0x479679
  if ((fr==0)) goto L_00479679;
  // 0x479677: add ebx, ebx
  { uint32_t a=ebx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00479679:;
  // 0x479679: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x47967c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47967f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x479680: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x479681: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x479683: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x479685: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x479687: call 0x5f5990
  esp-=4; W32(esp,0x47968cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x47968c: movzx ecx, byte ptr [0x7143f8e]
  ecx=(uint32_t)(R8((uint32_t)(0x7143f8eu)));
  // 0x479693: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x479695: mov eax, dword ptr [0x7143f8c]
  eax=(uint32_t)(R32((uint32_t)(0x7143f8cu)));
  // 0x47969a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x47969c: and edi, 0xff
  { uint32_t r=edi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4796a2: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4796a5: or edi, ebx
  { uint32_t r=edi|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4796a7: shl edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4796aa: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4796af: or edi, eax
  { uint32_t r=edi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4796b1: push 0x7000
  { uint32_t v=0x7000u; esp-=4; W32(esp,v); }
  // 0x4796b6: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4796b8: call 0x682ba0
  esp-=4; W32(esp,0x4796bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x4796bd: push 0x7000
  { uint32_t v=0x7000u; esp-=4; W32(esp,v); }
  // 0x4796c2: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4796c4: call 0x682bd0
  esp-=4; W32(esp,0x4796c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x4796c9: push 0xffffff
  { uint32_t v=0xffffffu; esp-=4; W32(esp,v); }
  // 0x4796ce: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4796d1: call 0x682c00
  esp-=4; W32(esp,0x4796d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00682c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x4796d6: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x4796d9: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4796dd: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4796e1: mov ebx, 0x3f800000
  ebx=(uint32_t)(0x3f800000u);
  // 0x4796e6: push 0x9000
  { uint32_t v=0x9000u; esp-=4; W32(esp,v); }
  // 0x4796eb: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x4796ee: mov dword ptr [esi + 0x10], edi
  W32((uint32_t)(esi+0x10u),edi);
  // 0x4796f1: mov dword ptr [esi + 0x14], edx
  W32((uint32_t)(esi+0x14u),edx);
  // 0x4796f4: mov dword ptr [esi + 0x18], eax
  W32((uint32_t)(esi+0x18u),eax);
  // 0x4796f7: call 0x682ba0
  esp-=4; W32(esp,0x4796fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x4796fc: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)x0)); (void)0;
  // 0x4796ff: push 0x7000
  { uint32_t v=0x7000u; esp-=4; W32(esp,v); }
  // 0x479704: call 0x682bd0
  esp-=4; W32(esp,0x479709u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x479709: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)x0)); (void)0;
  // 0x47970c: push 0xffffff
  { uint32_t v=0xffffffu; esp-=4; W32(esp,v); }
  // 0x479711: call 0x682c00
  esp-=4; W32(esp,0x479716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00682c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x479716: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)x1)); (void)0;
  // 0x479719: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x47971d: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x479721: push 0x9000
  { uint32_t v=0x9000u; esp-=4; W32(esp,v); }
  // 0x479726: mov dword ptr [esi + 0x28], ebx
  W32((uint32_t)(esi+0x28u),ebx);
  // 0x479729: mov dword ptr [esi + 0x2c], edi
  W32((uint32_t)(esi+0x2cu),edi);
  // 0x47972c: mov dword ptr [esi + 0x30], ecx
  W32((uint32_t)(esi+0x30u),ecx);
  // 0x47972f: mov dword ptr [esi + 0x34], edx
  W32((uint32_t)(esi+0x34u),edx);
  // 0x479732: call 0x682ba0
  esp-=4; W32(esp,0x479737u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x479737: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)x1)); (void)0;
  // 0x47973a: push 0x9000
  { uint32_t v=0x9000u; esp-=4; W32(esp,v); }
  // 0x47973f: call 0x682bd0
  esp-=4; W32(esp,0x479744u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;x1=c->st[(ft0+(1))&7u];x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x479744: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)x1)); (void)0;
  // 0x479747: push 0xffffff
  { uint32_t v=0xffffffu; esp-=4; W32(esp,v); }
  // 0x47974c: call 0x682c00
  esp-=4; W32(esp,0x479751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; F_00682c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x479751: fstp dword ptr [esi + 0x40]
  W32((uint32_t)(esi+0x40u), rt_u32f((float)x2)); (void)0;
  // 0x479754: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x479758: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x47975c: push 0x7000
  { uint32_t v=0x7000u; esp-=4; W32(esp,v); }
  // 0x479761: mov dword ptr [esi + 0x44], ebx
  W32((uint32_t)(esi+0x44u),ebx);
  // 0x479764: mov dword ptr [esi + 0x48], edi
  W32((uint32_t)(esi+0x48u),edi);
  // 0x479767: mov dword ptr [esi + 0x4c], eax
  W32((uint32_t)(esi+0x4cu),eax);
  // 0x47976a: mov dword ptr [esi + 0x50], ecx
  W32((uint32_t)(esi+0x50u),ecx);
  // 0x47976d: call 0x682ba0
  esp-=4; W32(esp,0x479772u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-3))&7u; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x479772: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)x2)); (void)0;
  // 0x479775: push 0x9000
  { uint32_t v=0x9000u; esp-=4; W32(esp,v); }
  // 0x47977a: call 0x682bd0
  esp-=4; W32(esp,0x47977fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-3))&7u; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-2))&7u;x2=c->st[(ft0+(2))&7u];x3=c->st[(ft0+(3))&7u];
  // 0x47977f: fstp dword ptr [esi + 0x58]
  W32((uint32_t)(esi+0x58u), rt_u32f((float)x2)); (void)0;
  // 0x479782: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x479785: push 0xffffff
  { uint32_t v=0xffffffu; esp-=4; W32(esp,v); }
  // 0x47978a: call 0x682c00
  esp-=4; W32(esp,0x47978fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-3))&7u; F_00682c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-3))&7u;x3=c->st[(ft0+(3))&7u];
  // 0x47978f: fstp dword ptr [esi + 0x5c]
  W32((uint32_t)(esi+0x5cu), rt_u32f((float)x3)); (void)0;
  // 0x479792: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x479796: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x47979a: mov dword ptr [esi + 0x60], ebx
  W32((uint32_t)(esi+0x60u),ebx);
  // 0x47979d: mov dword ptr [esi + 0x64], edi
  W32((uint32_t)(esi+0x64u),edi);
  // 0x4797a0: mov dword ptr [esi + 0x68], edx
  W32((uint32_t)(esi+0x68u),edx);
  // 0x4797a3: mov dword ptr [esi + 0x6c], eax
  W32((uint32_t)(esi+0x6cu),eax);
  // 0x4797a6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4797a8: call 0x413570
  esp-=4; W32(esp,0x4797adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-4))&7u;
  // 0x4797ad: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4797af: call 0x413570
  esp-=4; W32(esp,0x4797b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-4))&7u;
  // 0x4797b4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4797b9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4797bb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4797be: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4797c0: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4797c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4797c3: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4797c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-4))&7u; }
  // 0x4797c9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4797ce: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4797d0: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4797d2: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4797d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4797d5: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4797dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-4))&7u; }
  // 0x4797db: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4797e0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4797e2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4797e4: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4797e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4797e7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4797edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-4))&7u; }
  // 0x4797ed: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4797f2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4797f4: push 0x144
  { uint32_t v=0x144u; esp-=4; W32(esp,v); }
  // 0x4797f9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4797fa: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x479800u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-4))&7u; }
  // 0x479800: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x479803: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x479808: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x47980a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47980b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47980d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47980e: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x479814u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-4))&7u; }
  // 0x479814: push 0xffffff
  { uint32_t v=0xffffffu; esp-=4; W32(esp,v); }
  // 0x479819: call 0x5f5ad0
  esp-=4; W32(esp,0x47981eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-4))&7u;
  // 0x47981e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x479823: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x479825: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x479828: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47982a: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x47982c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47982d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x479833u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-4))&7u; }
  // 0x479833: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x479835: call 0x413570
  esp-=4; W32(esp,0x47983au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-4))&7u;
  // 0x47983a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47983d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47983e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47983f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x479840: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x479842: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x479843: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; return;
}

void F_00479850(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x479850: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x479851: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x479855: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x479858: jge 0x479865
  if (((int32_t)fa>=(int32_t)fb)) goto L_00479865;
  // 0x47985a: mov word ptr [0x7143f74], 0
  W16((uint32_t)(0x7143f74u),0x0u);
  // 0x479863: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x479864: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00479865:;
  // 0x479865: cmp ebx, 0x2bc
  { uint32_t a=ebx, b=0x2bcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47986b: jle 0x479876
  if (((int32_t)fa<=(int32_t)fb)) goto L_00479876;
  // 0x47986d: mov ebx, 0x2bc
  ebx=(uint32_t)(0x2bcu);
  // 0x479872: mov dword ptr [esp + 8], ebx
  W32((uint32_t)(esp+0x8u),ebx);
L_00479876:;
  // 0x479876: movsx eax, word ptr [0x7143f74]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f74u)));
  // 0x47987d: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47987f: jge 0x4798a4
  if (((int32_t)fa>=(int32_t)fb)) goto L_004798a4;
  // 0x479881: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x479882: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x479885: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x479886: shl esi, 5
  { uint32_t n=0x5u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x479889: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x47988b: add esi, 0x712e3c0
  { uint32_t a=esi, b=0x712e3c0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x479891: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_00479893:;
  // 0x479893: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x479894: call 0x477de0
  esp-=4; W32(esp,0x479899u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00477de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x479899: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47989c: add esi, 0x60
  { uint32_t a=esi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x47989f: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4798a0: jne 0x479893
  if (!zf) goto L_00479893;
  // 0x4798a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4798a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004798a4:;
  // 0x4798a4: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x4798a8: mov word ptr [0x7143f74], bx
  W16((uint32_t)(0x7143f74u),(ebx&0xffffu));
  // 0x4798af: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4798b0: fdivr dword ptr [0x7143f6c]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f6cu))); y1=v/y1; }
  // 0x4798b6: fstp dword ptr [0x6b8298]
  W32((uint32_t)(0x6b8298u), rt_u32f((float)y1)); (void)0;
  // 0x4798bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004798c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4798c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4798c1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4798c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4798c6: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4798cb: mov edi, 0x7143e20
  edi=(uint32_t)(0x7143e20u);
  // 0x4798d0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4798d2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4798d3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4798d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004798e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4798e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4798e1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4798e5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4798e6: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x4798eb: mov edi, 0x7143e60
  edi=(uint32_t)(0x7143e60u);
  // 0x4798f0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4798f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4798f3: mov dword ptr [0x7143e90], 0
  W32((uint32_t)(0x7143e90u),0x0u);
  // 0x4798fd: mov dword ptr [0x7143e94], 0
  W32((uint32_t)(0x7143e94u),0x0u);
  // 0x479907: mov dword ptr [0x7143e98], 0
  W32((uint32_t)(0x7143e98u),0x0u);
  // 0x479911: mov dword ptr [0x7143e9c], 0x3f800000
  W32((uint32_t)(0x7143e9cu),0x3f800000u);
  // 0x47991b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47991c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00479920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x479920: test byte ptr [0x7143f88], 0x40
  { uint32_t r=R8((uint32_t)(0x7143f88u))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479927: jne 0x479950
  if ((fr!=0)) goto L_00479950;
  // 0x479929: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47992d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x47992f: mov dword ptr [0x7143ec0], ecx
  W32((uint32_t)(0x7143ec0u),ecx);
  // 0x479935: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x479938: mov dword ptr [0x7143ec4], edx
  W32((uint32_t)(0x7143ec4u),edx);
  // 0x47993e: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x479941: mov dword ptr [0x7143ec8], ecx
  W32((uint32_t)(0x7143ec8u),ecx);
  // 0x479947: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x47994a: mov dword ptr [0x7143ecc], edx
  W32((uint32_t)(0x7143eccu),edx);
L_00479950:;
  // 0x479950: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00479960(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x479960: or byte ptr [0x7143f88], 0x40
  { uint32_t r=R8((uint32_t)(0x7143f88u))|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x7143f88u),r); }
  // 0x479967: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x47996b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x47996d: mov dword ptr [0x7143ec0], ecx
  W32((uint32_t)(0x7143ec0u),ecx);
  // 0x479973: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x479976: mov dword ptr [0x7143ec4], edx
  W32((uint32_t)(0x7143ec4u),edx);
  // 0x47997c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x47997f: mov dword ptr [0x7143ec8], ecx
  W32((uint32_t)(0x7143ec8u),ecx);
  // 0x479985: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x479988: mov dword ptr [0x7143ecc], edx
  W32((uint32_t)(0x7143eccu),edx);
  // 0x47998e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00479990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x479990: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x479994: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x479996: mov dword ptr [0x7143f20], ecx
  W32((uint32_t)(0x7143f20u),ecx);
  // 0x47999c: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x47999f: mov dword ptr [0x7143f24], edx
  W32((uint32_t)(0x7143f24u),edx);
  // 0x4799a5: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4799a8: mov dword ptr [0x7143f28], eax
  W32((uint32_t)(0x7143f28u),eax);
  // 0x4799ad: mov dword ptr [0x7143f2c], 0x3f800000
  W32((uint32_t)(0x7143f2cu),0x3f800000u);
  // 0x4799b7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004799c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4799c0: mov dword ptr [0x7143f20], 0
  W32((uint32_t)(0x7143f20u),0x0u);
  // 0x4799ca: mov dword ptr [0x7143f24], 0
  W32((uint32_t)(0x7143f24u),0x0u);
  // 0x4799d4: mov dword ptr [0x7143f28], 0
  W32((uint32_t)(0x7143f28u),0x0u);
  // 0x4799de: mov dword ptr [0x7143f2c], 0
  W32((uint32_t)(0x7143f2cu),0x0u);
  // 0x4799e8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004799f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4799f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4799f4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4799f6: mov dword ptr [0x7143ea0], ecx
  W32((uint32_t)(0x7143ea0u),ecx);
  // 0x4799fc: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4799ff: mov dword ptr [0x7143ea4], edx
  W32((uint32_t)(0x7143ea4u),edx);
  // 0x479a05: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x479a08: mov dword ptr [0x7143ea8], ecx
  W32((uint32_t)(0x7143ea8u),ecx);
  // 0x479a0e: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x479a11: mov dword ptr [0x7143eac], edx
  W32((uint32_t)(0x7143eacu),edx);
  // 0x479a17: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00479a20(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x479a20: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x479a21: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x479a23: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x479a26: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x479a29: fld dword ptr [0x7143ec0]
  y1=((double)rt_f32(R32((uint32_t)(0x7143ec0u))));
  // 0x479a2f: mov eax, dword ptr [0x7143f88]
  eax=(uint32_t)(R32((uint32_t)(0x7143f88u)));
  // 0x479a34: fsub dword ptr [0x7143ea0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ea0u))); y1=y1-v; }
  // 0x479a3a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x479a3b: mov ebx, dword ptr [0x7143ed4]
  ebx=(uint32_t)(R32((uint32_t)(0x7143ed4u)));
  // 0x479a41: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x479a43: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x479a47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x479a48: fld dword ptr [0x7143ec4]
  y1=((double)rt_f32(R32((uint32_t)(0x7143ec4u))));
  // 0x479a4e: mov esi, dword ptr [0x7143edc]
  esi=(uint32_t)(R32((uint32_t)(0x7143edcu)));
  // 0x479a54: fsub dword ptr [0x7143ea4]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ea4u))); y1=y1-v; }
  // 0x479a5a: and ecx, 0x20
  { uint32_t r=ecx&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x479a5d: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x479a60: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x479a61: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x479a65: mov edi, dword ptr [0x7143ed8]
  edi=(uint32_t)(R32((uint32_t)(0x7143ed8u)));
  // 0x479a6b: fld dword ptr [0x7143ec8]
  y1=((double)rt_f32(R32((uint32_t)(0x7143ec8u))));
  // 0x479a71: fsub dword ptr [0x7143ea8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ea8u))); y1=y1-v; }
  // 0x479a77: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x479a7b: fld dword ptr [0x7143ecc]
  y1=((double)rt_f32(R32((uint32_t)(0x7143eccu))));
  // 0x479a81: fsub dword ptr [0x7143eac]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143eacu))); y1=y1-v; }
  // 0x479a87: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x479a8b: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x479a8f: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x479a93: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x479a97: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x479a9b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x479a9d: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x479aa1: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x479aa5: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x479aa7: fsqrt 
  y1=sqrt(y1);
  // 0x479aa9: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x479aad: je 0x479ad1
  if ((fr==0)) goto L_00479ad1;
  // 0x479aaf: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x479ab3: mov edx, dword ptr [0x7143ed0]
  edx=(uint32_t)(R32((uint32_t)(0x7143ed0u)));
  // 0x479ab9: fabs 
  y1=fabs(y1);
  // 0x479abb: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x479abf: fdivr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v/y1; }
  // 0x479ac3: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x479ac7: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x479acb: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x479acf: jmp 0x479ad5
  goto L_00479ad5;
L_00479ad1:;
  // 0x479ad1: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
L_00479ad5:;
  // 0x479ad5: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x479ad7: and edx, 0x800
  { uint32_t r=edx&0x800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x479add: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x479ae0: je 0x479b03
  if ((fr==0)) goto L_00479b03;
  // 0x479ae2: mov eax, dword ptr [0x7143ed0]
  eax=(uint32_t)(R32((uint32_t)(0x7143ed0u)));
  // 0x479ae7: fstp st(0)
  y1=y1; (void)0;
  // 0x479ae9: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x479aed: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x479af1: fabs 
  y1=fabs(y1);
  // 0x479af3: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x479af7: fdivr dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=v/y1; }
  // 0x479afb: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x479aff: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
L_00479b03:;
  // 0x479b03: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x479b07: fcomp dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); rt_fcom(c, y2, v); (void)0; }
  // 0x479b0d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x479b0f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479b12: jne 0x479b86
  if ((fr!=0)) goto L_00479b86;
  // 0x479b14: fld dword ptr [0x68ebd4]
  y2=((double)rt_f32(R32((uint32_t)(0x68ebd4u))));
  // 0x479b1a: fdiv dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y2=y2/v; }
  // 0x479b1e: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x479b22: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x479b24: fld dword ptr [esp + 0x14]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x479b28: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x479b2a: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x479b2e: fld st(1)
  { double v=y2; y4=(v); }
  // 0x479b30: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y4=y4*v; }
  // 0x479b34: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x479b38: fld dword ptr [esp + 0x1c]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x479b3c: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x479b3e: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y4)); (void)0;
  // 0x479b42: fld dword ptr [0x7143ea0]
  y4=((double)rt_f32(R32((uint32_t)(0x7143ea0u))));
  // 0x479b48: fadd st(1)
  { double v=y3; y4=y4+v; }
  // 0x479b4a: fstp dword ptr [0x7143ed0]
  W32((uint32_t)(0x7143ed0u), rt_u32f((float)y4)); (void)0;
  // 0x479b50: fstp st(0)
  y3=y3; (void)0;
  // 0x479b52: fstp st(0)
  y2=y2; (void)0;
  // 0x479b54: fld dword ptr [0x7143ea4]
  y2=((double)rt_f32(R32((uint32_t)(0x7143ea4u))));
  // 0x479b5a: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2+v; }
  // 0x479b5e: fstp dword ptr [0x7143ed4]
  W32((uint32_t)(0x7143ed4u), rt_u32f((float)y2)); (void)0;
  // 0x479b64: fld dword ptr [0x7143ea8]
  y2=((double)rt_f32(R32((uint32_t)(0x7143ea8u))));
  // 0x479b6a: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2+v; }
  // 0x479b6e: fstp dword ptr [0x7143ed8]
  W32((uint32_t)(0x7143ed8u), rt_u32f((float)y2)); (void)0;
  // 0x479b74: fld dword ptr [0x7143eac]
  y2=((double)rt_f32(R32((uint32_t)(0x7143eacu))));
  // 0x479b7a: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2+v; }
  // 0x479b7e: fstp dword ptr [0x7143edc]
  W32((uint32_t)(0x7143edcu), rt_u32f((float)y2)); (void)0;
  // 0x479b84: jmp 0x479bc1
  goto L_00479bc1;
L_00479b86:;
  // 0x479b86: mov eax, dword ptr [0x7143ec0]
  eax=(uint32_t)(R32((uint32_t)(0x7143ec0u)));
  // 0x479b8b: mov dword ptr [0x7143ed0], eax
  W32((uint32_t)(0x7143ed0u),eax);
  // 0x479b90: mov eax, dword ptr [0x7143ec4]
  eax=(uint32_t)(R32((uint32_t)(0x7143ec4u)));
  // 0x479b95: mov dword ptr [0x7143ed4], eax
  W32((uint32_t)(0x7143ed4u),eax);
  // 0x479b9a: mov eax, dword ptr [0x7143ec8]
  eax=(uint32_t)(R32((uint32_t)(0x7143ec8u)));
  // 0x479b9f: mov dword ptr [0x7143ed8], eax
  W32((uint32_t)(0x7143ed8u),eax);
  // 0x479ba4: mov eax, dword ptr [0x7143ecc]
  eax=(uint32_t)(R32((uint32_t)(0x7143eccu)));
  // 0x479ba9: mov dword ptr [0x7143edc], eax
  W32((uint32_t)(0x7143edcu),eax);
  // 0x479bae: mov al, byte ptr [0x7143f82]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x7143f82u)))&0xffu);
  // 0x479bb3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479bb5: je 0x479bc1
  if ((fr==0)) goto L_00479bc1;
  // 0x479bb7: mov eax, dword ptr [0x7143f70]
  eax=(uint32_t)(R32((uint32_t)(0x7143f70u)));
  // 0x479bbc: mov dword ptr [0x7143ed4], eax
  W32((uint32_t)(0x7143ed4u),eax);
L_00479bc1:;
  // 0x479bc1: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x479bc4: je 0x479c29
  if ((fr==0)) goto L_00479c29;
  // 0x479bc6: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x479bca: mov ecx, dword ptr [0x7143f58]
  ecx=(uint32_t)(R32((uint32_t)(0x7143f58u)));
  // 0x479bd0: fsub dword ptr [0x7143ec8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ec8u))); y2=y2-v; }
  // 0x479bd6: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x479bda: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x479bdc: fcom dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v);  }
  // 0x479be0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x479be2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479be5: jne 0x479bed
  if ((fr!=0)) goto L_00479bed;
  // 0x479be7: fstp st(0)
  y1=y1; (void)0;
  // 0x479be9: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
L_00479bed:;
  // 0x479bed: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x479bf1: fchs 
  y2=-y2;
  // 0x479bf3: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x479bf7: fcom dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v);  }
  // 0x479bfb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x479bfd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479c00: jp 0x479c08
  if (pf) goto L_00479c08;
  // 0x479c02: fstp st(0)
  y1=y1; (void)0;
  // 0x479c04: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
L_00479c08:;
  // 0x479c08: fld dword ptr [0x7143ed0]
  y2=((double)rt_f32(R32((uint32_t)(0x7143ed0u))));
  // 0x479c0e: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x479c12: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x479c16: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x479c18: mov dword ptr [0x7143ed4], eax
  W32((uint32_t)(0x7143ed4u),eax);
  // 0x479c1d: mov dword ptr [0x7143ed8], ecx
  W32((uint32_t)(0x7143ed8u),ecx);
  // 0x479c23: fstp dword ptr [0x7143ed0]
  W32((uint32_t)(0x7143ed0u), rt_u32f((float)y2)); (void)0;
L_00479c29:;
  // 0x479c29: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x479c2c: je 0x479c91
  if ((fr==0)) goto L_00479c91;
  // 0x479c2e: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x479c32: mov edx, dword ptr [0x7143f58]
  edx=(uint32_t)(R32((uint32_t)(0x7143f58u)));
  // 0x479c38: fsub dword ptr [0x7143ec0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ec0u))); y2=y2-v; }
  // 0x479c3e: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x479c42: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x479c44: fcom dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v);  }
  // 0x479c48: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x479c4a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479c4d: jne 0x479c55
  if ((fr!=0)) goto L_00479c55;
  // 0x479c4f: fstp st(0)
  y1=y1; (void)0;
  // 0x479c51: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
L_00479c55:;
  // 0x479c55: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x479c59: fchs 
  y2=-y2;
  // 0x479c5b: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x479c5f: fcom dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v);  }
  // 0x479c63: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x479c65: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479c68: jp 0x479c70
  if (pf) goto L_00479c70;
  // 0x479c6a: fstp st(0)
  y1=y1; (void)0;
  // 0x479c6c: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
L_00479c70:;
  // 0x479c70: fld dword ptr [0x7143ed8]
  y2=((double)rt_f32(R32((uint32_t)(0x7143ed8u))));
  // 0x479c76: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x479c7a: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x479c7e: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x479c80: mov dword ptr [0x7143ed0], eax
  W32((uint32_t)(0x7143ed0u),eax);
  // 0x479c85: mov dword ptr [0x7143ed4], ecx
  W32((uint32_t)(0x7143ed4u),ecx);
  // 0x479c8b: fstp dword ptr [0x7143ed8]
  W32((uint32_t)(0x7143ed8u), rt_u32f((float)y2)); (void)0;
L_00479c91:;
  // 0x479c91: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x479c92: fstp st(0)
  y1=y1; (void)0;
  // 0x479c94: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x479c95: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x479c96: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x479c98: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x479c99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00479ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x479ca0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x479ca4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x479ca6: mov dword ptr [0x7143ef0], ecx
  W32((uint32_t)(0x7143ef0u),ecx);
  // 0x479cac: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x479caf: mov dword ptr [0x7143ef4], edx
  W32((uint32_t)(0x7143ef4u),edx);
  // 0x479cb5: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x479cb8: mov dword ptr [0x7143ef8], ecx
  W32((uint32_t)(0x7143ef8u),ecx);
  // 0x479cbe: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x479cc1: mov dword ptr [0x7143efc], edx
  W32((uint32_t)(0x7143efcu),edx);
  // 0x479cc7: mov dword ptr [0x7143efc], 0x3f800000
  W32((uint32_t)(0x7143efcu),0x3f800000u);
  // 0x479cd1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00479ce0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x479ce0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x479ce1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x479ce3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x479ce6: sub esp, 0x88
  { uint32_t a=esp, b=0x88u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x479cec: fld dword ptr [0x68f034]
  y1=((double)rt_f32(R32((uint32_t)(0x68f034u))));
  // 0x479cf2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x479cf3: fdiv dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); y1=y1/v; }
  // 0x479cf6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x479cf7: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x479cfc: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x479d01: lea edi, [esp + 0x50]
  edi=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x479d05: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x479d07: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x479d0c: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x479d11: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x479d15: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x479d17: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x479d1b: mov ecx, 3
  ecx=(uint32_t)(0x3u);
L_00479d20:;
  // 0x479d20: fst dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1));
  // 0x479d22: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x479d25: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x479d26: jne 0x479d20
  if (!zf) goto L_00479d20;
  // 0x479d28: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x479d2b: fstp st(0)
  y1=y1; (void)0;
  // 0x479d2d: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x479d2f: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x479d33: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x479d39: mov dword ptr [esp + 0x4c], 0x3f800000
  W32((uint32_t)(esp+0x4cu),0x3f800000u);
  // 0x479d41: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x479d45: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x479d48: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x479d4e: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x479d52: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x479d55: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x479d59: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x479d5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x479d60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x479d61: push 0x89eb10
  { uint32_t v=0x89eb10u; esp-=4; W32(esp,v); }
  // 0x479d66: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x479d6a: call 0x62af9c
  esp-=4; W32(esp,0x479d6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x479d6f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x479d70: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x479d71: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x479d73: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x479d74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00479d80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x479d80: movsx eax, word ptr [0x7143f80]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f80u)));
  // 0x479d87: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x479d88: mov dword ptr [0x7143f00], 0
  W32((uint32_t)(0x7143f00u),0x0u);
  // 0x479d92: mov dword ptr [0x7143f04], 0
  W32((uint32_t)(0x7143f04u),0x0u);
  // 0x479d9c: mov dword ptr [0x7143f08], 0
  W32((uint32_t)(0x7143f08u),0x0u);
  // 0x479da6: mov dword ptr [0x7143f0c], 0
  W32((uint32_t)(0x7143f0cu),0x0u);
  // 0x479db0: call 0x477570
  esp-=4; W32(esp,0x479db5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00477570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x479db5: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x479dba: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x479dbf: push 0x713ea40
  { uint32_t v=0x713ea40u; esp-=4; W32(esp,v); }
  // 0x479dc4: call 0x60bb00
  esp-=4; W32(esp,0x479dc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x479dc9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x479dcc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00479dd0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x479dd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x479dd1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x479dd2: movsx edi, word ptr [0x7143f74]
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f74u)));
  // 0x479dd9: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x479ddb: mov esi, 0x712e3c0
  esi=(uint32_t)(0x712e3c0u);
  // 0x479de0: jle 0x479ded
  if (((fr==0||((fr>>31)&1u)))) goto L_00479ded;
L_00479de2:;
  // 0x479de2: call 0x477b80
  esp-=4; W32(esp,0x479de7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00477b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x479de7: add esi, 0x60
  { uint32_t a=esi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x479dea: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x479deb: jne 0x479de2
  if (!zf) goto L_00479de2;
L_00479ded:;
  // 0x479ded: mov dword ptr [0x7143f40], 0
  W32((uint32_t)(0x7143f40u),0x0u);
  // 0x479df7: mov dword ptr [0x7143f44], 0
  W32((uint32_t)(0x7143f44u),0x0u);
  // 0x479e01: mov dword ptr [0x7143f4c], 0
  W32((uint32_t)(0x7143f4cu),0x0u);
  // 0x479e0b: mov dword ptr [0x7143f48], 0xbf800000
  W32((uint32_t)(0x7143f48u),0xbf800000u);
  // 0x479e15: call 0x60bc10
  esp-=4; W32(esp,0x479e1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x479e1a: fstp dword ptr [0x7143f50]
  W32((uint32_t)(0x7143f50u), rt_u32f((float)y1)); (void)0;
  // 0x479e20: call 0x60bc10
  esp-=4; W32(esp,0x479e25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x479e25: fstp dword ptr [0x7143f54]
  W32((uint32_t)(0x7143f54u), rt_u32f((float)y1)); (void)0;
  // 0x479e2b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x479e2c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x479e2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00479e30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x479e30: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x479e31: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x479e33: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x479e36: sub esp, 0xd4
  { uint32_t a=esp, b=0xd4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x479e3c: mov eax, dword ptr [0x7143f90]
  eax=(uint32_t)(R32((uint32_t)(0x7143f90u)));
  // 0x479e41: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x479e42: and edx, 0x3f
  { uint32_t r=edx&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x479e45: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x479e47: sar eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x479e4a: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x479e4e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x479e4f: fild dword ptr [esp + 0x44]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0x44u)));
  // 0x479e53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x479e54: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x479e56: cmp word ptr [0x7143f74], si
  { uint32_t a=R16((uint32_t)(0x7143f74u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x479e5d: fdiv dword ptr [0x7143f64]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f64u))); ST(0)=ST(0)/v; }
  // 0x479e63: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x479e64: fadd dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); ST(0)=ST(0)+v; }
  // 0x479e6a: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x479e6e: jle 0x47a89a
  if (((int16_t)fa<=(int16_t)fb)) goto L_0047a89a;
  // 0x479e74: mov eax, dword ptr [0x7143f88]
  eax=(uint32_t)(R32((uint32_t)(0x7143f88u)));
  // 0x479e79: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479e7c: je 0x479e8c
  if ((fr==0)) goto L_00479e8c;
  // 0x479e7e: and byte ptr [0x7143f89], 0xfd
  { uint32_t r=R8((uint32_t)(0x7143f89u))&0xfdu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x7143f89u),r); }
  // 0x479e85: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x479e86: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x479e87: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x479e88: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x479e8a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x479e8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00479e8c:;
  // 0x479e8c: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479e8f: je 0x479ed6
  if ((fr==0)) goto L_00479ed6;
  // 0x479e91: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x479e94: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x479e97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x479e98: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x479e99: call 0x4794b0
  esp-=4; W32(esp,0x479e9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004794b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x479e9e: mov edx, dword ptr [0x7143ea0]
  edx=(uint32_t)(R32((uint32_t)(0x7143ea0u)));
  // 0x479ea4: mov eax, dword ptr [0x7143ea4]
  eax=(uint32_t)(R32((uint32_t)(0x7143ea4u)));
  // 0x479ea9: mov ecx, dword ptr [0x7143ea8]
  ecx=(uint32_t)(R32((uint32_t)(0x7143ea8u)));
  // 0x479eaf: mov dword ptr [0x7143eb0], edx
  W32((uint32_t)(0x7143eb0u),edx);
  // 0x479eb5: mov edx, dword ptr [0x7143eac]
  edx=(uint32_t)(R32((uint32_t)(0x7143eacu)));
  // 0x479ebb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x479ebe: mov dword ptr [0x7143eb4], eax
  W32((uint32_t)(0x7143eb4u),eax);
  // 0x479ec3: mov dword ptr [0x7143eb8], ecx
  W32((uint32_t)(0x7143eb8u),ecx);
  // 0x479ec9: mov dword ptr [0x7143ebc], edx
  W32((uint32_t)(0x7143ebcu),edx);
  // 0x479ecf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x479ed0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x479ed1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x479ed2: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x479ed4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x479ed5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00479ed6:;
  // 0x479ed6: mov cl, byte ptr [0x7143f88]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x7143f88u)))&0xffu);
  // 0x479edc: test cl, 8
  { uint32_t r=(ecx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479edf: je 0x479f22
  if ((fr==0)) goto L_00479f22;
  // 0x479ee1: fld dword ptr [0x7143f60]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7143f60u))));
  // 0x479ee7: fchs 
  ST(0)=-ST(0);
  // 0x479ee9: fcomp dword ptr [0x7143ec4]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ec4u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x479eef: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x479ef1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479ef4: jne 0x479f10
  if ((fr!=0)) goto L_00479f10;
  // 0x479ef6: fld dword ptr [0x7143f60]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7143f60u))));
  // 0x479efc: fadd dword ptr [0x7143ec4]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ec4u))); ST(0)=ST(0)+v; }
  // 0x479f02: fst dword ptr [0x7143f70]
  W32((uint32_t)(0x7143f70u), rt_u32f((float)ST(0)));
  // 0x479f08: fstp dword ptr [0x6b82ec]
  W32((uint32_t)(0x6b82ecu), rt_u32f((float)ST(0))); FPOP();
  // 0x479f0e: jmp 0x479f22
  goto L_00479f22;
L_00479f10:;
  // 0x479f10: mov eax, dword ptr [0x7143ec4]
  eax=(uint32_t)(R32((uint32_t)(0x7143ec4u)));
  // 0x479f15: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x479f17: mov dword ptr [0x7143f70], eax
  W32((uint32_t)(0x7143f70u),eax);
  // 0x479f1c: mov dword ptr [0x6b82ec], edx
  W32((uint32_t)(0x6b82ecu),edx);
L_00479f22:;
  // 0x479f22: test cl, 0x10
  { uint32_t r=(ecx&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479f25: je 0x479f2f
  if ((fr==0)) goto L_00479f2f;
  // 0x479f27: mov dword ptr [esp + 0x24], 0x42800000
  W32((uint32_t)(esp+0x24u),0x42800000u);
L_00479f2f:;
  // 0x479f2f: fld dword ptr [0x6b82e4]
  FPUSH((double)rt_f32(R32((uint32_t)(0x6b82e4u))));
  // 0x479f35: fmul dword ptr [0x6b82e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b82e0u))); ST(0)=ST(0)*v; }
  // 0x479f3b: fcomp dword ptr [0x690640]
  { double v=(double)rt_f32(R32((uint32_t)(0x690640u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x479f41: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x479f43: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x479f46: jne 0x479f5e
  if ((fr!=0)) goto L_00479f5e;
  // 0x479f48: fld dword ptr [0x7143f64]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7143f64u))));
  // 0x479f4e: fadd dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); ST(0)=ST(0)+v; }
  // 0x479f54: fsub dword ptr [0x690640]
  { double v=(double)rt_f32(R32((uint32_t)(0x690640u))); ST(0)=ST(0)-v; }
  // 0x479f5a: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)ST(0))); FPOP();
L_00479f5e:;
  // 0x479f5e: fld dword ptr [0x69063c]
  FPUSH((double)rt_f32(R32((uint32_t)(0x69063cu))));
  // 0x479f64: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x479f68: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); ST(0)=ST(0)-v; }
  // 0x479f6c: mov ecx, dword ptr [0x7143ecc]
  ecx=(uint32_t)(R32((uint32_t)(0x7143eccu)));
  // 0x479f72: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x479f76: mov dword ptr [0x6b82f8], eax
  W32((uint32_t)(0x6b82f8u),eax);
  // 0x479f7b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); ST(0)=ST(0)*v; }
  // 0x479f81: fld dword ptr [esp + 0x24]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x479f85: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x479f86: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x479f8a: fadd st(1)
  { double v=ST(1); ST(0)=ST(0)+v; }
  // 0x479f8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x479f8d: mov dword ptr [0x7143f90], esi
  W32((uint32_t)(0x7143f90u),esi);
  // 0x479f93: mov dword ptr [esp + 0x44], ecx
  W32((uint32_t)(esp+0x44u),ecx);
  // 0x479f97: fstp dword ptr [0x6b82c4]
  W32((uint32_t)(0x6b82c4u), rt_u32f((float)ST(0))); FPOP();
  // 0x479f9d: fstp dword ptr [0x6b82d4]
  W32((uint32_t)(0x6b82d4u), rt_u32f((float)ST(0))); FPOP();
  // 0x479fa3: fld dword ptr [esp + 0x2c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x479fa7: fadd dword ptr [0x68f810]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f810u))); ST(0)=ST(0)+v; }
  // 0x479fad: fst dword ptr [esp + 0xc8]
  W32((uint32_t)(esp+0xc8u), rt_u32f((float)ST(0)));
  // 0x479fb4: fstp dword ptr [0x6b82fc]
  W32((uint32_t)(0x6b82fcu), rt_u32f((float)ST(0))); FPOP();
  // 0x479fba: fld dword ptr [0x7143ec0]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7143ec0u))));
  // 0x479fc0: fsub dword ptr [0x7143ea0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ea0u))); ST(0)=ST(0)-v; }
  // 0x479fc6: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)ST(0))); FPOP();
  // 0x479fca: fld dword ptr [0x7143ec4]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7143ec4u))));
  // 0x479fd0: fsub dword ptr [0x7143ea4]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ea4u))); ST(0)=ST(0)-v; }
  // 0x479fd6: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x479fda: fld dword ptr [0x7143ec8]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7143ec8u))));
  // 0x479fe0: fsub dword ptr [0x7143ea8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ea8u))); ST(0)=ST(0)-v; }
  // 0x479fe6: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)ST(0))); FPOP();
  // 0x479fea: call 0x62a5f0
  esp-=4; W32(esp,0x479fefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x479fef: fld dword ptr [esp + 0x34]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x479ff3: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); ST(0)=ST(0)*v; }
  // 0x479ff7: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x479ffd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x479fff: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a002: jne 0x47a00c
  if ((fr!=0)) goto L_0047a00c;
  // 0x47a004: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
L_0047a00c:;
  // 0x47a00c: fld dword ptr [esp + 0x34]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x47a010: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47a012: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); ST(0)=ST(0)*v; }
  // 0x47a016: fsubr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); ST(0)=v-ST(0); }
  // 0x47a01c: fsqrt 
  ST(0)=sqrt(ST(0));
  // 0x47a01e: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a022: call 0x413570
  esp-=4; W32(esp,0x47a027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a027: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x47a029: call 0x413570
  esp-=4; W32(esp,0x47a02eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a02e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x47a033: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x47a035: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47a038: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47a03a: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x47a03c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a03d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x47a043u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x47a043: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x47a048: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x47a04a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47a04c: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x47a051: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a052: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x47a058u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x47a058: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x47a05d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x47a05f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x47a061: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x47a063: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a064: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x47a06au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x47a06a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x47a06f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x47a071: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x47a073: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x47a075: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a076: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x47a07cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x47a07c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x47a081: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x47a083: push 0x144
  { uint32_t v=0x144u; esp-=4; W32(esp,v); }
  // 0x47a088: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a089: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x47a08fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x47a08f: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47a092: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x47a097: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x47a099: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47a09a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47a09b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a09c: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x47a0a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x47a0a2: cmp word ptr [0x7143f74], si
  { uint32_t a=R16((uint32_t)(0x7143f74u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47a0a9: mov dword ptr [esp + 0x4c], esi
  W32((uint32_t)(esp+0x4cu),esi);
  // 0x47a0ad: jle 0x47a836
  if (((int16_t)fa<=(int16_t)fb)) goto L_0047a836;
  // 0x47a0b3: mov ebx, 0x712e408
  ebx=(uint32_t)(0x712e408u);
  // 0x47a0b8: jmp 0x47a0c0
  goto L_0047a0c0;
L_0047a0c0:;
  // 0x47a0c0: lea edi, [ebx - 0x48]
  edi=(uint32_t)((uint32_t)(ebx+0xffffffb8u));
  // 0x47a0c3: push 0x7143e20
  { uint32_t v=0x7143e20u; esp-=4; W32(esp,v); }
  // 0x47a0c8: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47a0ca: lea esi, [esp + 0xa4]
  esi=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x47a0d1: call 0x476800
  esp-=4; W32(esp,0x47a0d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00476800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a0d6: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x47a0d8: fld dword ptr [0x68a754]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x47a0de: mov edx, dword ptr [esp + 0xb0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x47a0e5: fdiv dword ptr [esp + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb0u))); ST(0)=ST(0)/v; }
  // 0x47a0ec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47a0ef: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x47a0f3: fstp dword ptr [esp + 0xac]
  W32((uint32_t)(esp+0xacu), rt_u32f((float)ST(0))); FPOP();
  // 0x47a0fa: fld dword ptr [ebx]
  FPUSH((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x47a0fc: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x47a102: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a104: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a107: jnp 0x47a81b
  if (!pf) goto L_0047a81b;
  // 0x47a10d: fld dword ptr [esp + 0xac]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xacu))));
  // 0x47a114: fcomp dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x47a118: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a11a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a11d: jnp 0x47a81b
  if (!pf) goto L_0047a81b;
  // 0x47a123: test byte ptr [0x7143f88], 4
  { uint32_t r=R8((uint32_t)(0x7143f88u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a12a: je 0x47a1dd
  if ((fr==0)) goto L_0047a1dd;
  // 0x47a130: push 0x89eb10
  { uint32_t v=0x89eb10u; esp-=4; W32(esp,v); }
  // 0x47a135: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47a136: lea eax, [esp + 0x98]
  eax=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x47a13d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a13e: call 0x62ade0
  esp-=4; W32(esp,0x47a143u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a143: fld dword ptr [esp + 0x9c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x9cu))));
  // 0x47a14a: fchs 
  ST(0)=-ST(0);
  // 0x47a14c: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a150: fld dword ptr [esp + 0x90]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x47a157: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x47a15b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a15d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a160: jnp 0x47a1d1
  if (!pf) goto L_0047a1d1;
  // 0x47a162: fld dword ptr [esp + 0x90]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x47a169: fcomp dword ptr [esp + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x9cu))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x47a170: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a172: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a175: je 0x47a1d1
  if ((fr==0)) goto L_0047a1d1;
  // 0x47a177: fld dword ptr [esp + 0x94]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x94u))));
  // 0x47a17e: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x47a182: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a184: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a187: jnp 0x47a1d1
  if (!pf) goto L_0047a1d1;
  // 0x47a189: fld dword ptr [esp + 0x94]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x94u))));
  // 0x47a190: fcomp dword ptr [esp + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x9cu))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x47a197: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a199: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a19c: je 0x47a1d1
  if ((fr==0)) goto L_0047a1d1;
  // 0x47a19e: fld dword ptr [esp + 0x98]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x98u))));
  // 0x47a1a5: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x47a1a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a1ab: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a1ae: jnp 0x47a1d1
  if (!pf) goto L_0047a1d1;
  // 0x47a1b0: fld dword ptr [esp + 0x98]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x98u))));
  // 0x47a1b7: fcomp dword ptr [esp + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x9cu))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x47a1be: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a1c0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a1c3: je 0x47a1d1
  if ((fr==0)) goto L_0047a1d1;
  // 0x47a1c5: mov cl, byte ptr [0x6b8308]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6b8308u)))&0xffu);
  // 0x47a1cb: mov byte ptr [esp + 0x17], cl
  W8((uint32_t)(esp+0x17u),(ecx&0xffu));
  // 0x47a1cf: jmp 0x47a1e6
  goto L_0047a1e6;
L_0047a1d1:;
  // 0x47a1d1: mov dl, byte ptr [0x6b8310]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6b8310u)))&0xffu);
  // 0x47a1d7: mov byte ptr [esp + 0x17], dl
  W8((uint32_t)(esp+0x17u),(edx&0xffu));
  // 0x47a1db: jmp 0x47a1e6
  goto L_0047a1e6;
L_0047a1dd:;
  // 0x47a1dd: mov al, byte ptr [0x6b8310]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x6b8310u)))&0xffu);
  // 0x47a1e2: mov byte ptr [esp + 0x17], al
  W8((uint32_t)(esp+0x17u),(eax&0xffu));
L_0047a1e6:;
  // 0x47a1e6: fld dword ptr [0x7143f70]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7143f70u))));
  // 0x47a1ec: fsub dword ptr [ebx - 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xffffffbcu))); ST(0)=ST(0)-v; }
  // 0x47a1ef: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)ST(0)));
  // 0x47a1f3: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x47a1f9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a1fb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a1fe: jnp 0x47a81b
  if (!pf) goto L_0047a81b;
  // 0x47a204: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47a208: fcomp dword ptr [0x7143f60]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f60u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x47a20e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a210: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a213: jne 0x47a225
  if ((fr!=0)) goto L_0047a225;
  // 0x47a215: fld dword ptr [0x68a754]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x47a21b: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x47a223: jmp 0x47a24e
  goto L_0047a24e;
L_0047a225:;
  // 0x47a225: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47a229: fdiv dword ptr [0x7143f60]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f60u))); ST(0)=ST(0)/v; }
  // 0x47a22f: fcom dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); rt_fcom(c, ST(0), v);  }
  // 0x47a233: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a235: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a238: jne 0x47a244
  if ((fr!=0)) goto L_0047a244;
  // 0x47a23a: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x47a242: jmp 0x47a24e
  goto L_0047a24e;
L_0047a244:;
  // 0x47a244: fld dword ptr [esp + 0x70]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x70u))));
  // 0x47a248: fdivr st(1)
  { double v=ST(1); ST(0)=v/ST(0); }
  // 0x47a24a: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)ST(0))); FPOP();
L_0047a24e:;
  // 0x47a24e: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); ST(0)=ST(0)*v; }
  // 0x47a250: fld dword ptr [esp + 0xac]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xacu))));
  // 0x47a257: fcomp dword ptr [esp + 0xc0]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xc0u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x47a25e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a260: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a263: jp 0x47a278
  if (pf) goto L_0047a278;
  // 0x47a265: fld dword ptr [esp + 0xac]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xacu))));
  // 0x47a26c: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); ST(0)=ST(0)-v; }
  // 0x47a270: fmulp st(1)
  ST(1)=ST(1)*ST(0); FPOP();
  // 0x47a272: fmul dword ptr [0x68e6d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6d4u))); ST(0)=ST(0)*v; }
L_0047a278:;
  // 0x47a278: call 0x662c40
  esp-=4; W32(esp,0x47a27du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a27d: fld dword ptr [esp + 0xa8]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x47a284: mov dword ptr [esp + 0xbc], eax
  W32((uint32_t)(esp+0xbcu),eax);
  // 0x47a28b: call 0x662c40
  esp-=4; W32(esp,0x47a290u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a290: fld dword ptr [esp + 0xa0]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xa0u))));
  // 0x47a297: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); ST(0)=ST(0)*v; }
  // 0x47a29d: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x47a2a1: call 0x662c40
  esp-=4; W32(esp,0x47a2a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a2a6: fld dword ptr [esp + 0xa4]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0xa4u))));
  // 0x47a2ad: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); ST(0)=ST(0)*v; }
  // 0x47a2b3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x47a2b5: mov dword ptr [esp + 0xcc], edi
  W32((uint32_t)(esp+0xccu),edi);
  // 0x47a2bc: call 0x662c40
  esp-=4; W32(esp,0x47a2c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a2c1: fld dword ptr [0x7143f60]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7143f60u))));
  // 0x47a2c7: fmul dword ptr [0x7143f64]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f64u))); ST(0)=ST(0)*v; }
  // 0x47a2cd: push 0x7143e60
  { uint32_t v=0x7143e60u; esp-=4; W32(esp,v); }
  // 0x47a2d2: lea ecx, [ebx - 0x38]
  ecx=(uint32_t)((uint32_t)(ebx+0xffffffc8u));
  // 0x47a2d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47a2d6: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); ST(0)=ST(0)*v; }
  // 0x47a2da: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x47a2de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47a2df: mov dword ptr [esp + 0x88], eax
  W32((uint32_t)(esp+0x88u),eax);
  // 0x47a2e6: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); ST(0)=ST(0)*v; }
  // 0x47a2ec: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x47a2f0: call 0x62a89d
  esp-=4; W32(esp,0x47a2f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a2f5: fld dword ptr [esp + 0x54]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x47a2f9: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x47a301: fmul dword ptr [esp + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x50u))); ST(0)=ST(0)*v; }
  // 0x47a305: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v);  }
  // 0x47a30b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a30d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a310: jp 0x47a31a
  if (pf) goto L_0047a31a;
  // 0x47a312: fchs 
  ST(0)=-ST(0);
  // 0x47a314: fsqrt 
  ST(0)=sqrt(ST(0));
  // 0x47a316: fchs 
  ST(0)=-ST(0);
  // 0x47a318: jmp 0x47a31c
  goto L_0047a31c;
L_0047a31a:;
  // 0x47a31a: fsqrt 
  ST(0)=sqrt(ST(0));
L_0047a31c:;
  // 0x47a31c: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x47a320: fmul dword ptr [0x68eff8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff8u))); ST(0)=ST(0)*v; }
  // 0x47a326: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a327: call 0x477260
  esp-=4; W32(esp,0x47a32cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00477260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a32c: fsqrt 
  ST(0)=sqrt(ST(0));
  // 0x47a32e: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x47a332: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47a333: fmul dword ptr [0x68ef18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef18u))); ST(0)=ST(0)*v; }
  // 0x47a339: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a33d: call 0x477260
  esp-=4; W32(esp,0x47a342u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00477260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a342: fsqrt 
  ST(0)=sqrt(ST(0));
  // 0x47a344: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47a347: fmul dword ptr [0x68ef18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef18u))); ST(0)=ST(0)*v; }
  // 0x47a34d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)ST(0))); FPOP();
  // 0x47a351: fld dword ptr [0x68a754]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x47a357: fsub st(1)
  { double v=ST(1); ST(0)=ST(0)-v; }
  // 0x47a359: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47a35d: fsubr st(1)
  { double v=ST(1); ST(0)=v-ST(0); }
  // 0x47a35f: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)ST(0)));
  // 0x47a363: fcomp dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x47a369: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a36b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a36e: je 0x47a378
  if ((fr==0)) goto L_0047a378;
  // 0x47a370: mov dword ptr [esp + 0x18], 0x3e800000
  W32((uint32_t)(esp+0x18u),0x3e800000u);
L_0047a378:;
  // 0x47a378: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); ST(0)=ST(0)-v; }
  // 0x47a37c: fcom dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); rt_fcom(c, ST(0), v);  }
  // 0x47a382: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a384: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a387: je 0x47a391
  if ((fr==0)) goto L_0047a391;
  // 0x47a389: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x47a38b: fld dword ptr [0x68f030]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68f030u))));
L_0047a391:;
  // 0x47a391: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x47a395: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); ST(0)=ST(0)*v; }
  // 0x47a399: call 0x662c40
  esp-=4; W32(esp,0x47a39eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a39e: fld dword ptr [esp + 0x20]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x47a3a2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x47a3a4: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x47a3a6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x47a3a8: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47a3aa: fmul dword ptr [0x690638]
  { double v=(double)rt_f32(R32((uint32_t)(0x690638u))); ST(0)=ST(0)*v; }
  // 0x47a3b0: mov dword ptr [esp + 0xd0], eax
  W32((uint32_t)(esp+0xd0u),eax);
  // 0x47a3b7: call 0x662c40
  esp-=4; W32(esp,0x47a3bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a3bc: fmul dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); ST(0)=ST(0)*v; }
  // 0x47a3c0: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x47a3c4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x47a3c6: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); ST(0)=ST(0)*v; }
  // 0x47a3ca: add esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x47a3cc: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x47a3d3: mov dword ptr [esp + 0xd8], esi
  W32((uint32_t)(esp+0xd8u),esi);
  // 0x47a3da: fmul dword ptr [0x690634]
  { double v=(double)rt_f32(R32((uint32_t)(0x690634u))); ST(0)=ST(0)*v; }
  // 0x47a3e0: call 0x662c40
  esp-=4; W32(esp,0x47a3e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a3e5: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); ST(0)=ST(0)+v; }
  // 0x47a3eb: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47a3ef: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x47a3f3: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x47a3f5: fsubr st(1)
  { double v=ST(1); ST(0)=v-ST(0); }
  // 0x47a3f7: mov dword ptr [esp + 0x88], ecx
  W32((uint32_t)(esp+0x88u),ecx);
  // 0x47a3fe: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)ST(0)));
  // 0x47a402: fcomp dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x47a408: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a40a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a40d: jp 0x47a417
  if (pf) goto L_0047a417;
  // 0x47a40f: mov dword ptr [esp + 0x18], 0x3e800000
  W32((uint32_t)(esp+0x18u),0x3e800000u);
L_0047a417:;
  // 0x47a417: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); ST(0)=ST(0)-v; }
  // 0x47a41b: fcom dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); rt_fcom(c, ST(0), v);  }
  // 0x47a421: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x47a423: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a426: jp 0x47a430
  if (pf) goto L_0047a430;
  // 0x47a428: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x47a42a: fld dword ptr [0x68f030]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68f030u))));
L_0047a430:;
  // 0x47a430: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x47a434: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); ST(0)=ST(0)*v; }
  // 0x47a438: call 0x662c40
  esp-=4; W32(esp,0x47a43du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a43d: fld dword ptr [esp + 0x20]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x47a441: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x47a443: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x47a445: lea edx, [esi + edi]
  edx=(uint32_t)((uint32_t)(esi+edi));
  // 0x47a448: mov dword ptr [esp + 0xd4], edx
  W32((uint32_t)(esp+0xd4u),edx);
  // 0x47a44f: fmul dword ptr [0x690638]
  { double v=(double)rt_f32(R32((uint32_t)(0x690638u))); ST(0)=ST(0)*v; }
  // 0x47a455: call 0x662c40
  esp-=4; W32(esp,0x47a45au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a45a: fmul dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); ST(0)=ST(0)*v; }
  // 0x47a45e: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x47a462: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x47a464: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); ST(0)=ST(0)*v; }
  // 0x47a468: sub edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x47a46a: mov dword ptr [esp + 0x84], ecx
  W32((uint32_t)(esp+0x84u),ecx);
  // 0x47a471: mov dword ptr [esp + 0xdc], edi
  W32((uint32_t)(esp+0xdcu),edi);
  // 0x47a478: fmul dword ptr [0x690634]
  { double v=(double)rt_f32(R32((uint32_t)(0x690634u))); ST(0)=ST(0)*v; }
  // 0x47a47e: call 0x662c40
  esp-=4; W32(esp,0x47a483u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a483: fld dword ptr [ebx - 0x48]
  FPUSH((double)rt_f32(R32((uint32_t)(ebx+0xffffffb8u))));
  // 0x47a486: fsub dword ptr [0x7143ea0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ea0u))); ST(0)=ST(0)-v; }
  // 0x47a48c: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x47a490: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x47a492: mov eax, dword ptr [ebx - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xffffffc4u)));
  // 0x47a495: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a499: mov dword ptr [esp + 0x8c], ecx
  W32((uint32_t)(esp+0x8cu),ecx);
  // 0x47a4a0: fld dword ptr [ebx - 0x44]
  FPUSH((double)rt_f32(R32((uint32_t)(ebx+0xffffffbcu))));
  // 0x47a4a3: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x47a4a7: fsub dword ptr [0x7143ea4]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ea4u))); ST(0)=ST(0)-v; }
  // 0x47a4ad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47a4ae: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x47a4b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47a4b3: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x47a4b7: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x47a4bb: fld dword ptr [ebx - 0x40]
  FPUSH((double)rt_f32(R32((uint32_t)(ebx+0xffffffc0u))));
  // 0x47a4be: fsub dword ptr [0x7143ea8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ea8u))); ST(0)=ST(0)-v; }
  // 0x47a4c4: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a4c8: call 0x62a5f0
  esp-=4; W32(esp,0x47a4cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a4cd: fld dword ptr [esp + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x47a4d1: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x47a4d5: fsub dword ptr [ebx - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xffffffe8u))); ST(0)=ST(0)-v; }
  // 0x47a4d8: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x47a4dc: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x47a4e0: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x47a4e4: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x47a4e8: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a4ec: fld dword ptr [esp + 0x34]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x47a4f0: push 0x7143e60
  { uint32_t v=0x7143e60u; esp-=4; W32(esp,v); }
  // 0x47a4f5: fsub dword ptr [ebx - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xffffffecu))); ST(0)=ST(0)-v; }
  // 0x47a4f8: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a4fc: fld dword ptr [esp + 0x3c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x47a500: fsub dword ptr [ebx - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffff0u))); ST(0)=ST(0)-v; }
  // 0x47a503: mov dword ptr [ebx - 0x18], ecx
  W32((uint32_t)(ebx+0xffffffe8u),ecx);
  // 0x47a506: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x47a50a: mov dword ptr [ebx - 0x14], edx
  W32((uint32_t)(ebx+0xffffffecu),edx);
  // 0x47a50d: mov dword ptr [ebx - 0x10], eax
  W32((uint32_t)(ebx+0xfffffff0u),eax);
  // 0x47a510: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)ST(0))); FPOP();
  // 0x47a514: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x47a518: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47a519: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x47a51d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a51e: mov dword ptr [ebx - 0xc], ecx
  W32((uint32_t)(ebx+0xfffffff4u),ecx);
  // 0x47a521: call 0x62a89d
  esp-=4; W32(esp,0x47a526u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a526: fld dword ptr [esp + 0x50]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x47a52a: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); ST(0)=ST(0)*v; }
  // 0x47a530: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x47a538: fsubr dword ptr [ebx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffff8u))); ST(0)=v-ST(0); }
  // 0x47a53b: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)ST(0))); FPOP();
  // 0x47a53f: fld dword ptr [esp + 0x54]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x47a543: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x47a547: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); ST(0)=ST(0)*v; }
  // 0x47a54d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47a54e: fsubr dword ptr [ebx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))); ST(0)=v-ST(0); }
  // 0x47a551: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)ST(0))); FPOP();
  // 0x47a555: call 0x477210
  esp-=4; W32(esp,0x47a55au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00477210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a55a: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x47a55e: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x47a562: fild dword ptr [esp + 0x30]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0x30u)));
  // 0x47a566: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47a567: fsubr dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); ST(0)=v-ST(0); }
  // 0x47a56b: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a56f: call 0x477210
  esp-=4; W32(esp,0x47a574u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00477210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a574: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x47a578: fild dword ptr [esp + 0x34]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0x34u)));
  // 0x47a57c: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x47a580: mov dword ptr [ebx - 8], eax
  W32((uint32_t)(ebx+0xfffffff8u),eax);
  // 0x47a583: movzx eax, byte ptr [esp + 0x1f]
  eax=(uint32_t)(R8((uint32_t)(esp+0x1fu)));
  // 0x47a588: fsubr dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); ST(0)=v-ST(0); }
  // 0x47a58c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47a58f: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a593: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x47a597: fld dword ptr [esp + 0x1c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x47a59b: fsub dword ptr [0x6b82e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b82e8u))); ST(0)=ST(0)-v; }
  // 0x47a5a1: mov dword ptr [ebx - 4], ecx
  W32((uint32_t)(ebx+0xfffffffcu),ecx);
  // 0x47a5a4: movzx ecx, byte ptr [0x7143f8d]
  ecx=(uint32_t)(R8((uint32_t)(0x7143f8du)));
  // 0x47a5ab: mov esi, dword ptr [0x7143f8c]
  esi=(uint32_t)(R32((uint32_t)(0x7143f8cu)));
  // 0x47a5b1: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x47a5b4: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)ST(0))); FPOP();
  // 0x47a5b8: fld dword ptr [esp + 0x18]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x47a5bc: fsub dword ptr [0x6b82e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b82e8u))); ST(0)=ST(0)-v; }
  // 0x47a5c2: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a5c6: fld dword ptr [esp + 0x1c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x47a5ca: fadd dword ptr [0x6b82e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b82e8u))); ST(0)=ST(0)+v; }
  // 0x47a5d0: shr ecx, 7
  { uint32_t n=0x7u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x47a5d3: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a5d7: fld dword ptr [0x6b82e8]
  FPUSH((double)rt_f32(R32((uint32_t)(0x6b82e8u))));
  // 0x47a5dd: mov dword ptr [esp + 0xc4], ecx
  W32((uint32_t)(esp+0xc4u),ecx);
  // 0x47a5e4: movzx ecx, byte ptr [0x7143f8e]
  ecx=(uint32_t)(R8((uint32_t)(0x7143f8eu)));
  // 0x47a5eb: fmul dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); ST(0)=ST(0)*v; }
  // 0x47a5ef: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); ST(0)=ST(0)+v; }
  // 0x47a5f3: and esi, 0xff
  { uint32_t r=esi&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47a5f9: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x47a5fc: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x47a600: imul esi, eax
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x47a603: movzx eax, byte ptr [0x7143f8f]
  eax=(uint32_t)(R8((uint32_t)(0x7143f8fu)));
  // 0x47a60a: imul eax, dword ptr [esp + 0xbc]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(esp+0xbcu)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x47a612: shr eax, 7
  { uint32_t n=0x7u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x47a615: shr ecx, 7
  { uint32_t n=0x7u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x47a618: shr esi, 7
  { uint32_t n=0x7u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x47a61b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47a61d: mov dword ptr [esp + 0xc8], ecx
  W32((uint32_t)(esp+0xc8u),ecx);
  // 0x47a624: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x47a628: je 0x47a81b
  if ((fr==0)) goto L_0047a81b;
  // 0x47a62e: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x47a631: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47a634: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47a635: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a636: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x47a638: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x47a63a: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x47a63c: call 0x5f5990
  esp-=4; W32(esp,0x47a641u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f5990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a641: mov ecx, dword ptr [esp + 0xd8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xd8u)));
  // 0x47a648: mov edx, dword ptr [esp + 0xdc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x47a64f: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x47a652: or esi, ecx
  { uint32_t r=esi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47a654: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x47a656: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x47a65a: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x47a65d: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47a65f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47a662: or esi, edx
  { uint32_t r=esi|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47a664: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47a669: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x47a66d: jbe 0x47a677
  if ((fa<=fb)) goto L_0047a677;
  // 0x47a66f: mov dword ptr [esp + 0x10], 0xff
  W32((uint32_t)(esp+0x10u),0xffu);
L_0047a677:;
  // 0x47a677: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x47a67e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47a67f: call 0x682ba0
  esp-=4; W32(esp,0x47a684u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a684: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)ST(0))); FPOP();
  // 0x47a686: mov edx, dword ptr [esp + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esp+0x80u)));
  // 0x47a68d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47a68e: call 0x682bd0
  esp-=4; W32(esp,0x47a693u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a693: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a696: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x47a69a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a69b: call 0x682c00
  esp-=4; W32(esp,0x47a6a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a6a0: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a6a3: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x47a6a7: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x47a6ab: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x47a6af: shl eax, 0x18
  { uint32_t n=0x18u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x47a6b2: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47a6b4: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
  // 0x47a6b7: mov ecx, dword ptr [esp + 0xdc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xdcu)));
  // 0x47a6be: mov dword ptr [edi + 0x10], eax
  W32((uint32_t)(edi+0x10u),eax);
  // 0x47a6c1: lea eax, [edi + 0x1c]
  eax=(uint32_t)((uint32_t)(edi+0x1cu));
  // 0x47a6c4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47a6c5: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x47a6cc: mov dword ptr [edi + 0x18], edx
  W32((uint32_t)(edi+0x18u),edx);
  // 0x47a6cf: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x47a6d3: call 0x682ba0
  esp-=4; W32(esp,0x47a6d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a6d8: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x47a6df: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x47a6e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a6e4: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)ST(0))); FPOP();
  // 0x47a6e6: call 0x682bd0
  esp-=4; W32(esp,0x47a6ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a6eb: fstp dword ptr [edi + 0x20]
  W32((uint32_t)(edi+0x20u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a6ee: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x47a6f2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47a6f3: call 0x682c00
  esp-=4; W32(esp,0x47a6f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a6f8: fstp dword ptr [edi + 0x24]
  W32((uint32_t)(edi+0x24u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a6fb: mov ecx, dword ptr [esp + 0xec]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xecu)));
  // 0x47a702: mov edx, dword ptr [esp + 0x84]
  edx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x47a709: mov eax, dword ptr [esp + 0x90]
  eax=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x47a710: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47a711: mov dword ptr [edi + 0x28], 0x3f800000
  W32((uint32_t)(edi+0x28u),0x3f800000u);
  // 0x47a718: mov dword ptr [edi + 0x2c], esi
  W32((uint32_t)(edi+0x2cu),esi);
  // 0x47a71b: mov dword ptr [edi + 0x30], edx
  W32((uint32_t)(edi+0x30u),edx);
  // 0x47a71e: mov dword ptr [edi + 0x34], eax
  W32((uint32_t)(edi+0x34u),eax);
  // 0x47a721: call 0x682ba0
  esp-=4; W32(esp,0x47a726u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a726: fstp dword ptr [edi + 0x38]
  W32((uint32_t)(edi+0x38u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a729: mov edx, dword ptr [esp + 0xa0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa0u)));
  // 0x47a730: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47a731: call 0x682bd0
  esp-=4; W32(esp,0x47a736u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a736: fstp dword ptr [edi + 0x3c]
  W32((uint32_t)(edi+0x3cu), rt_u32f((float)ST(0))); FPOP();
  // 0x47a739: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x47a73d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a73e: call 0x682c00
  esp-=4; W32(esp,0x47a743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a743: fstp dword ptr [edi + 0x40]
  W32((uint32_t)(edi+0x40u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a746: mov eax, dword ptr [esp + 0xfc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xfcu)));
  // 0x47a74d: mov ecx, dword ptr [esp + 0x98]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x47a754: mov edx, dword ptr [esp + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x47a75b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a75c: mov dword ptr [edi + 0x44], 0x3f800000
  W32((uint32_t)(edi+0x44u),0x3f800000u);
  // 0x47a763: mov dword ptr [edi + 0x48], esi
  W32((uint32_t)(edi+0x48u),esi);
  // 0x47a766: mov dword ptr [edi + 0x4c], ecx
  W32((uint32_t)(edi+0x4cu),ecx);
  // 0x47a769: mov dword ptr [edi + 0x50], edx
  W32((uint32_t)(edi+0x50u),edx);
  // 0x47a76c: call 0x682ba0
  esp-=4; W32(esp,0x47a771u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a771: fstp dword ptr [edi + 0x54]
  W32((uint32_t)(edi+0x54u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a774: mov ecx, dword ptr [esp + 0xb0]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x47a77b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47a77c: call 0x682bd0
  esp-=4; W32(esp,0x47a781u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a781: fstp dword ptr [edi + 0x58]
  W32((uint32_t)(edi+0x58u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a784: mov edx, dword ptr [esp + 0x54]
  edx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x47a788: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47a789: call 0x682c00
  esp-=4; W32(esp,0x47a78eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a78e: fstp dword ptr [edi + 0x5c]
  W32((uint32_t)(edi+0x5cu), rt_u32f((float)ST(0))); FPOP();
  // 0x47a791: mov edx, dword ptr [esp + 0x10c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10cu)));
  // 0x47a798: mov eax, dword ptr [esp + 0xa4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x47a79f: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x47a7a3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47a7a4: mov dword ptr [edi + 0x60], 0x3f800000
  W32((uint32_t)(edi+0x60u),0x3f800000u);
  // 0x47a7ab: mov dword ptr [edi + 0x64], esi
  W32((uint32_t)(edi+0x64u),esi);
  // 0x47a7ae: mov dword ptr [edi + 0x68], eax
  W32((uint32_t)(edi+0x68u),eax);
  // 0x47a7b1: mov dword ptr [edi + 0x6c], ecx
  W32((uint32_t)(edi+0x6cu),ecx);
  // 0x47a7b4: call 0x682ba0
  esp-=4; W32(esp,0x47a7b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682ba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a7b9: mov eax, dword ptr [esp + 0xc0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xc0u)));
  // 0x47a7c0: fstp dword ptr [edi + 0x70]
  W32((uint32_t)(edi+0x70u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a7c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a7c4: call 0x682bd0
  esp-=4; W32(esp,0x47a7c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a7c9: fstp dword ptr [edi + 0x74]
  W32((uint32_t)(edi+0x74u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a7cc: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x47a7d0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47a7d1: call 0x682c00
  esp-=4; W32(esp,0x47a7d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a7d6: fstp dword ptr [edi + 0x78]
  W32((uint32_t)(edi+0x78u), rt_u32f((float)ST(0))); FPOP();
  // 0x47a7d9: mov edx, dword ptr [esp + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x47a7e0: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x47a7e4: mov dword ptr [edi + 0x80], esi
  W32((uint32_t)(edi+0x80u),esi);
  // 0x47a7ea: mov esi, dword ptr [esp + 0x4c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x47a7ee: mov dword ptr [edi + 0x7c], 0x3f800000
  W32((uint32_t)(edi+0x7cu),0x3f800000u);
  // 0x47a7f5: mov dword ptr [edi + 0x84], edx
  W32((uint32_t)(edi+0x84u),edx);
  // 0x47a7fb: mov dword ptr [edi + 0x88], eax
  W32((uint32_t)(edi+0x88u),eax);
  // 0x47a801: add edi, 0x8c
  { uint32_t a=edi, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x47a807: mov ecx, 7
  ecx=(uint32_t)(0x7u);
  // 0x47a80c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x47a80e: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x47a812: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47a813: call 0x5f5ad0
  esp-=4; W32(esp,0x47a818u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f5ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a818: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047a81b:;
  // 0x47a81b: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x47a81f: movsx edx, word ptr [0x7143f74]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f74u)));
  // 0x47a826: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47a827: add ebx, 0x60
  { uint32_t a=ebx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x47a82a: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47a82c: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x47a830: jl 0x47a0c0
  if (((int32_t)fa<(int32_t)fb)) goto L_0047a0c0;
L_0047a836:;
  // 0x47a836: mov eax, dword ptr [0x7143f88]
  eax=(uint32_t)(R32((uint32_t)(0x7143f88u)));
  // 0x47a83b: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a83e: je 0x47a87e
  if ((fr==0)) goto L_0047a87e;
  // 0x47a840: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x47a843: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47a846: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a847: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47a848: call 0x4794b0
  esp-=4; W32(esp,0x47a84du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004794b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a84d: mov edx, dword ptr [0x7143ea0]
  edx=(uint32_t)(R32((uint32_t)(0x7143ea0u)));
  // 0x47a853: mov eax, dword ptr [0x7143ea4]
  eax=(uint32_t)(R32((uint32_t)(0x7143ea4u)));
  // 0x47a858: mov ecx, dword ptr [0x7143ea8]
  ecx=(uint32_t)(R32((uint32_t)(0x7143ea8u)));
  // 0x47a85e: mov dword ptr [0x7143eb0], edx
  W32((uint32_t)(0x7143eb0u),edx);
  // 0x47a864: mov edx, dword ptr [0x7143eac]
  edx=(uint32_t)(R32((uint32_t)(0x7143eacu)));
  // 0x47a86a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47a86d: mov dword ptr [0x7143eb4], eax
  W32((uint32_t)(0x7143eb4u),eax);
  // 0x47a872: mov dword ptr [0x7143eb8], ecx
  W32((uint32_t)(0x7143eb8u),ecx);
  // 0x47a878: mov dword ptr [0x7143ebc], edx
  W32((uint32_t)(0x7143ebcu),edx);
L_0047a87e:;
  // 0x47a87e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x47a883: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x47a885: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x47a887: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x47a889: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47a88a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x47a890u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x47a890: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x47a892: call 0x413570
  esp-=4; W32(esp,0x47a897u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47a897: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047a89a:;
  // 0x47a89a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47a89b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47a89c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47a89d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x47a89f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47a8a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0047a8b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47a8b0: mov eax, dword ptr [0x7143fa8]
  eax=(uint32_t)(R32((uint32_t)(0x7143fa8u)));
  // 0x47a8b5: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47a8b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47a8b9: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47a8bd: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47a8bf: jne 0x47a8ec
  if ((fa!=fb)) goto L_0047a8ec;
  // 0x47a8c1: call 0x60d8c0
  esp-=4; W32(esp,0x47a8c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47a8c6: mov ecx, dword ptr [0x7143f98]
  ecx=(uint32_t)(R32((uint32_t)(0x7143f98u)));
  // 0x47a8cc: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x47a8ce: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47a8d0: mov dword ptr [0x7143f98], ecx
  W32((uint32_t)(0x7143f98u),ecx);
  // 0x47a8d6: jg 0x47a903
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_0047a903;
  // 0x47a8d8: movsx eax, word ptr [0x7143f80]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f80u)));
  // 0x47a8df: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47a8e0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47a8e3: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x47a8e7: jmp 0x477570
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00477570(c); return;
L_0047a8ec:;
  // 0x47a8ec: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47a8ee: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47a8f0: mov dword ptr [0x7143fa8], esi
  W32((uint32_t)(0x7143fa8u),esi);
  // 0x47a8f6: jne 0x47a908
  if ((fa!=fb)) goto L_0047a908;
  // 0x47a8f8: mov word ptr [0x7143f74], ax
  W16((uint32_t)(0x7143f74u),(eax&0xffffu));
  // 0x47a8fe: mov dword ptr [0x7143fa8], eax
  W32((uint32_t)(0x7143fa8u),eax);
L_0047a903:;
  // 0x47a903: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47a904: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47a907: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0047a908:;
  // 0x47a908: movsx edx, word ptr [esi + 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x2u)));
  // 0x47a90c: mov cl, byte ptr [esi + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x47a90f: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x47a913: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47a914: xor bl, bl
  { uint32_t r=(ebx&0xffu)^(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x47a916: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x47a91a: mov byte ptr [esp + 0x18], cl
  W8((uint32_t)(esp+0x18u),(ecx&0xffu));
  // 0x47a91e: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47a922: fld dword ptr [0x7143f58]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f58u))));
  // 0x47a928: fadd dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); y1=y1+v; }
  // 0x47a92e: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47a932: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47a934: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47a937: jp 0x47a93b
  if (pf) goto L_0047a93b;
  // 0x47a939: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
L_0047a93b:;
  // 0x47a93b: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x47a93f: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x47a943: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x47a945: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x47a947: mov dword ptr [0x7143f58], eax
  W32((uint32_t)(0x7143f58u),eax);
  // 0x47a94c: mov dword ptr [0x6b8288], ecx
  W32((uint32_t)(0x6b8288u),ecx);
  // 0x47a952: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x47a956: mov dword ptr [0x6b834c], eax
  W32((uint32_t)(0x6b834cu),eax);
  // 0x47a95b: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x47a961: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x47a965: fdiv dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1/v; }
  // 0x47a969: mov dword ptr [0x6b828c], edx
  W32((uint32_t)(0x6b828cu),edx);
  // 0x47a96f: fld dword ptr [0x68efa0]
  y2=((double)rt_f32(R32((uint32_t)(0x68efa0u))));
  // 0x47a975: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x47a977: fstp dword ptr [0x6b8290]
  W32((uint32_t)(0x6b8290u), rt_u32f((float)y2)); (void)0;
  // 0x47a97d: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x47a97f: fstp dword ptr [0x6b8294]
  W32((uint32_t)(0x6b8294u), rt_u32f((float)y1)); (void)0;
  // 0x47a985: movsx ecx, word ptr [esi + 4]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x4u)));
  // 0x47a989: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x47a98d: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x47a991: fst dword ptr [0x7143f60]
  W32((uint32_t)(0x7143f60u), rt_u32f((float)y1));
  // 0x47a997: fst dword ptr [0x6b8248]
  W32((uint32_t)(0x6b8248u), rt_u32f((float)y1));
  // 0x47a99d: fld dword ptr [0x69005c]
  y2=((double)rt_f32(R32((uint32_t)(0x69005cu))));
  // 0x47a9a3: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x47a9a5: fstp dword ptr [0x6b824c]
  W32((uint32_t)(0x6b824cu), rt_u32f((float)y2)); (void)0;
  // 0x47a9ab: fst dword ptr [0x6b82d8]
  W32((uint32_t)(0x6b82d8u), rt_u32f((float)y1));
  // 0x47a9b1: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x47a9b7: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x47a9b9: fstp dword ptr [0x6b82e4]
  W32((uint32_t)(0x6b82e4u), rt_u32f((float)y2)); (void)0;
  // 0x47a9bf: movsx edx, word ptr [esi + 6]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x6u)));
  // 0x47a9c3: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x47a9c7: fstp st(0)
  y1=y1; (void)0;
  // 0x47a9c9: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x47a9cd: fst dword ptr [0x7143f68]
  W32((uint32_t)(0x7143f68u), rt_u32f((float)y1));
  // 0x47a9d3: fst dword ptr [0x6b8258]
  W32((uint32_t)(0x6b8258u), rt_u32f((float)y1));
  // 0x47a9d9: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x47a9df: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x47a9e1: fstp dword ptr [0x6b825c]
  W32((uint32_t)(0x6b825cu), rt_u32f((float)y2)); (void)0;
  // 0x47a9e7: movsx eax, word ptr [esi + 8]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x8u)));
  // 0x47a9eb: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x47a9ef: fstp st(0)
  y1=y1; (void)0;
  // 0x47a9f1: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x47a9f5: fst dword ptr [0x7143f70]
  W32((uint32_t)(0x7143f70u), rt_u32f((float)y1));
  // 0x47a9fb: fstp dword ptr [0x6b82ec]
  W32((uint32_t)(0x6b82ecu), rt_u32f((float)y1)); (void)0;
  // 0x47aa01: movsx ecx, word ptr [esi + 0xe]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xeu)));
  // 0x47aa05: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x47aa09: movsx ecx, word ptr [0x7143f80]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f80u)));
  // 0x47aa10: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x47aa14: fstp dword ptr [0x7143f38]
  W32((uint32_t)(0x7143f38u), rt_u32f((float)y1)); (void)0;
  // 0x47aa1a: movzx ax, byte ptr [esi + 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(esi+0x10u)))&0xffffu);
  // 0x47aa1f: mov word ptr [0x7143f80], ax
  W16((uint32_t)(0x7143f80u),(eax&0xffffu));
  // 0x47aa25: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x47aa28: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47aa2a: je 0x47aa35
  if ((fa==fb)) goto L_0047aa35;
  // 0x47aa2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47aa2d: call 0x477570
  esp-=4; W32(esp,0x47aa32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00477570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47aa32: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047aa35:;
  // 0x47aa35: test byte ptr [esp + 0x18], 1
  { uint32_t r=R8((uint32_t)(esp+0x18u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47aa3a: je 0x47aa80
  if ((fr==0)) goto L_0047aa80;
  // 0x47aa3c: movsx edx, word ptr [esi + 0xa]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xau)));
  // 0x47aa40: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x47aa44: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x47aa48: fstp dword ptr [0x7143f30]
  W32((uint32_t)(0x7143f30u), rt_u32f((float)y1)); (void)0;
  // 0x47aa4e: movsx eax, word ptr [esi + 0xc]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x47aa52: movsx ecx, word ptr [esi + 0xa]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xau)));
  // 0x47aa56: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x47aa58: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x47aa5c: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x47aa60: fstp dword ptr [0x7143f34]
  W32((uint32_t)(0x7143f34u), rt_u32f((float)y1)); (void)0;
  // 0x47aa66: movsx edx, word ptr [esi + 0xc]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xcu)));
  // 0x47aa6a: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x47aa6e: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x47aa72: fdivr dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=v/y1; }
  // 0x47aa78: fstp dword ptr [0x6b829c]
  W32((uint32_t)(0x6b829cu), rt_u32f((float)y1)); (void)0;
  // 0x47aa7e: jmp 0x47aa8a
  goto L_0047aa8a;
L_0047aa80:;
  // 0x47aa80: mov dword ptr [0x7143f30], 0xff7fffff
  W32((uint32_t)(0x7143f30u),0xff7fffffu);
L_0047aa8a:;
  // 0x47aa8a: mov al, byte ptr [esi + 0x12]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x12u)))&0xffu);
  // 0x47aa8d: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47aa8f: mov byte ptr [0x7143f82], al
  W8((uint32_t)(0x7143f82u),(eax&0xffu));
  // 0x47aa94: jle 0x47aaba
  if (((int8_t)fa<=(int8_t)fb)) goto L_0047aaba;
  // 0x47aa96: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47aa98: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x47aa9a: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x47aa9f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47aaa0: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x47aaa2: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x47aaa6: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x47aaaa: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x47aab0: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x47aab2: fstp dword ptr [0x6b8358]
  W32((uint32_t)(0x6b8358u), rt_u32f((float)y2)); (void)0;
  // 0x47aab8: jmp 0x47aaca
  goto L_0047aaca;
L_0047aaba:;
  // 0x47aaba: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x47aac0: mov dword ptr [0x6b8358], 0x3f800000
  W32((uint32_t)(0x6b8358u),0x3f800000u);
L_0047aaca:;
  // 0x47aaca: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x47aacf: mov cl, al
  ecx=(ecx&0xffffff00u)|((uint32_t)((eax&0xffu))&0xffu);
  // 0x47aad1: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x47aad3: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47aad5: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x47aad9: fild dword ptr [esp + 0x10]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x47aadd: fstp dword ptr [0x6b82a4]
  W32((uint32_t)(0x6b82a4u), rt_u32f((float)y2)); (void)0;
  // 0x47aae3: fdivr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=v/y1; }
  // 0x47aae7: jge 0x47aaf5
  if (((int8_t)fa>=(int8_t)fb)) goto L_0047aaf5;
  // 0x47aae9: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x47aaed: mov dword ptr [0x6b82a8], ecx
  W32((uint32_t)(0x6b82a8u),ecx);
  // 0x47aaf3: jmp 0x47aafb
  goto L_0047aafb;
L_0047aaf5:;
  // 0x47aaf5: fst dword ptr [0x6b82a8]
  W32((uint32_t)(0x6b82a8u), rt_u32f((float)y1));
L_0047aafb:;
  // 0x47aafb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47aafd: jne 0x47ab16
  if ((fr!=0)) goto L_0047ab16;
  // 0x47aaff: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x47ab03: fstp st(0)
  y1=y1; (void)0;
  // 0x47ab05: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x47ab09: mov dword ptr [0x6b82ac], edx
  W32((uint32_t)(0x6b82acu),edx);
  // 0x47ab0f: mov dword ptr [0x6b82b0], eax
  W32((uint32_t)(0x6b82b0u),eax);
  // 0x47ab14: jmp 0x47ab2c
  goto L_0047ab2c;
L_0047ab16:;
  // 0x47ab16: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ab18: fst dword ptr [0x6b82b0]
  W32((uint32_t)(0x6b82b0u), rt_u32f((float)y1));
  // 0x47ab1e: mov dword ptr [0x6b82ac], 0
  W32((uint32_t)(0x6b82acu),0x0u);
  // 0x47ab28: jge 0x47ab30
  if (((int8_t)fa>=(int8_t)fb)) goto L_0047ab30;
  // 0x47ab2a: fstp st(0)
  y1=y1; (void)0;
L_0047ab2c:;
  // 0x47ab2c: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
L_0047ab30:;
  // 0x47ab30: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x47ab32: fstp dword ptr [0x6b82b4]
  W32((uint32_t)(0x6b82b4u), rt_u32f((float)y1)); (void)0;
  // 0x47ab38: movzx cx, byte ptr [esi + 0x13]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R8((uint32_t)(esi+0x13u)))&0xffffu);
  // 0x47ab3d: mov word ptr [0x7143f7e], cx
  W16((uint32_t)(0x7143f7eu),(ecx&0xffffu));
  // 0x47ab44: movzx edx, byte ptr [esi + 0x13]
  edx=(uint32_t)(R8((uint32_t)(esi+0x13u)));
  // 0x47ab48: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x47ab4c: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x47ab50: fst dword ptr [0x6b82a0]
  W32((uint32_t)(0x6b82a0u), rt_u32f((float)y1));
  // 0x47ab56: fmul dword ptr [0x690608]
  { double v=(double)rt_f32(R32((uint32_t)(0x690608u))); y1=y1*v; }
  // 0x47ab5c: fstp dword ptr [0x6b8268]
  W32((uint32_t)(0x6b8268u), rt_u32f((float)y1)); (void)0;
  // 0x47ab62: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x47ab65: mov dword ptr [0x7143f6c], eax
  W32((uint32_t)(0x7143f6cu),eax);
  // 0x47ab6a: movsx ecx, word ptr [esi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x47ab6d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47ab6e: call 0x479850
  esp-=4; W32(esp,0x47ab73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ab73: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47ab75: mov dh, byte ptr [0x7143f89]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(0x7143f89u)))&0xffu)<<8);
  // 0x47ab7b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ab7e: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ab80: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47ab81: mov dl, byte ptr [esp + 0x14]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x47ab85: mov word ptr [0x7143f88], dx
  W16((uint32_t)(0x7143f88u),(edx&0xffffu));
  // 0x47ab8c: je 0x47a903
  if ((fr==0)) goto L_0047a903;
  // 0x47ab92: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47ab93: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ab96: jmp 0x479dd0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479dd0(c); return;
}

void F_0047abb0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47abb0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x47abb1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x47abb3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x47abb6: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47abb9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x47abba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47abbb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47abbc: call 0x479a20
  esp-=4; W32(esp,0x47abc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479a20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47abc1: call 0x4cc330
  esp-=4; W32(esp,0x47abc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47abc6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x47abc8: cmp word ptr [0x7143f74], bx
  { uint32_t a=R16((uint32_t)(0x7143f74u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47abcf: jle 0x47b14e
  if (((int16_t)fa<=(int16_t)fb)) goto L_0047b14e;
  // 0x47abd5: call 0x60d8e0
  esp-=4; W32(esp,0x47abdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47abda: fmul dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); y1=y1*v; }
  // 0x47abe0: mov eax, dword ptr [0x7143f88]
  eax=(uint32_t)(R32((uint32_t)(0x7143f88u)));
  // 0x47abe5: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47abe8: fstp dword ptr [0x7143f3c]
  W32((uint32_t)(0x7143f3cu), rt_u32f((float)y1)); (void)0;
  // 0x47abee: jne 0x47b14e
  if ((fr!=0)) goto L_0047b14e;
  // 0x47abf4: fld dword ptr [0x7143ec0]
  y1=((double)rt_f32(R32((uint32_t)(0x7143ec0u))));
  // 0x47abfa: fsub dword ptr [0x712e3c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712e3c0u))); y1=y1-v; }
  // 0x47ac00: fld dword ptr [0x7143ec8]
  y2=((double)rt_f32(R32((uint32_t)(0x7143ec8u))));
  // 0x47ac06: fsub dword ptr [0x712e3c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712e3c8u))); y2=y2-v; }
  // 0x47ac0c: fld st(0)
  { double v=y2; y3=(v); }
  // 0x47ac0e: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x47ac10: fld st(2)
  { double v=y1; y4=(v); }
  // 0x47ac12: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x47ac14: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x47ac16: fsqrt 
  y3=sqrt(y3);
  // 0x47ac18: fstp st(2)
  y1=y3; (void)0;
  // 0x47ac1a: fstp st(0)
  y2=y2; (void)0;
  // 0x47ac1c: fcomp dword ptr [0x690650]
  { double v=(double)rt_f32(R32((uint32_t)(0x690650u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ac22: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ac24: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ac27: jne 0x47ac33
  if ((fr!=0)) goto L_0047ac33;
  // 0x47ac29: call 0x479d80
  esp-=4; W32(esp,0x47ac2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ac2e: call 0x479dd0
  esp-=4; W32(esp,0x47ac33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479dd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0047ac33:;
  // 0x47ac33: fld dword ptr [0x7143f2c]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f2cu))));
  // 0x47ac39: mov ecx, 0x200
  ecx=(uint32_t)(0x200u);
  // 0x47ac3e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ac44: mov esi, 0x713ea40
  esi=(uint32_t)(0x713ea40u);
  // 0x47ac49: mov edi, 0xbcc7a0
  edi=(uint32_t)(0xbcc7a0u);
  // 0x47ac4e: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x47ac50: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47ac52: mov ecx, 0x200
  ecx=(uint32_t)(0x200u);
  // 0x47ac57: mov edi, 0xbccfa0
  edi=(uint32_t)(0xbccfa0u);
  // 0x47ac5c: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x47ac5e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ac60: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ac63: jnp 0x47ac6a
  if (!pf) goto L_0047ac6a;
  // 0x47ac65: call 0x4786e0
  esp-=4; W32(esp,0x47ac6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004786e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0047ac6a:;
  // 0x47ac6a: mov ax, word ptr [0x7143f76]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x7143f76u)))&0xffffu);
  // 0x47ac70: cmp ax, bx
  { uint32_t a=(eax&0xffffu), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47ac73: jle 0x47acb2
  if (((int16_t)fa<=(int16_t)fb)) goto L_0047acb2;
  // 0x47ac75: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x47ac78: shl eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x47ac7b: add eax, 0x713f240
  { uint32_t a=eax, b=0x713f240u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47ac80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47ac81: push 0x713f240
  { uint32_t v=0x713f240u; esp-=4; W32(esp,v); }
  // 0x47ac86: call 0x678c00
  esp-=4; W32(esp,0x47ac8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ac8b: mov ax, word ptr [0x7143f76]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x7143f76u)))&0xffffu);
  // 0x47ac91: movsx ecx, ax
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x47ac94: shl ecx, 6
  { uint32_t n=0x6u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x47ac97: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x47ac99: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x47ac9c: mov esi, 0x713f240
  esi=(uint32_t)(0x713f240u);
  // 0x47aca1: mov edi, 0xbcd7a0
  edi=(uint32_t)(0xbcd7a0u);
  // 0x47aca6: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x47aca8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x47acaa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47acad: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47acb0: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
L_0047acb2:;
  // 0x47acb2: movsx eax, ax
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x47acb5: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x47acb9: movsx eax, word ptr [0x7143f74]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f74u)));
  // 0x47acc0: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47acc2: jle 0x47ae33
  if (((int32_t)fa<=(int32_t)fb)) goto L_0047ae33;
  // 0x47acc8: mov esi, 0x712e3d8
  esi=(uint32_t)(0x712e3d8u);
  // 0x47accd: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x47accf: nop 
L_0047acd0:;
  // 0x47acd0: fld dword ptr [esi - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffe8u))));
  // 0x47acd3: lea edi, [esi - 0x18]
  edi=(uint32_t)((uint32_t)(esi+0xffffffe8u));
  // 0x47acd6: fcomp dword ptr [0x69064c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69064cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47acdc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47acde: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ace1: jnp 0x47ad32
  if (!pf) goto L_0047ad32;
  // 0x47ace3: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x47ace5: fcomp dword ptr [0x690648]
  { double v=(double)rt_f32(R32((uint32_t)(0x690648u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47aceb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47aced: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47acf0: je 0x47ad32
  if ((fr==0)) goto L_0047ad32;
  // 0x47acf2: fld dword ptr [esi - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffecu))));
  // 0x47acf5: fcomp dword ptr [0x69064c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69064cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47acfb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47acfd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ad00: jnp 0x47ad32
  if (!pf) goto L_0047ad32;
  // 0x47ad02: fld dword ptr [esi - 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xffffffecu))));
  // 0x47ad05: fcomp dword ptr [0x690648]
  { double v=(double)rt_f32(R32((uint32_t)(0x690648u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ad0b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ad0d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ad10: je 0x47ad32
  if ((fr==0)) goto L_0047ad32;
  // 0x47ad12: fld dword ptr [esi - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff0u))));
  // 0x47ad15: fcomp dword ptr [0x69064c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69064cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ad1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ad1d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ad20: jnp 0x47ad32
  if (!pf) goto L_0047ad32;
  // 0x47ad22: fld dword ptr [esi - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffff0u))));
  // 0x47ad25: fcomp dword ptr [0x690648]
  { double v=(double)rt_f32(R32((uint32_t)(0x690648u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ad2b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ad2d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ad30: jne 0x47ad3b
  if ((fr!=0)) goto L_0047ad3b;
L_0047ad32:;
  // 0x47ad32: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47ad33: call 0x477de0
  esp-=4; W32(esp,0x47ad38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00477de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ad38: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047ad3b:;
  // 0x47ad3b: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x47ad3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ad40: je 0x47ad66
  if ((fr==0)) goto L_0047ad66;
  // 0x47ad42: fld dword ptr [esi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x38u))));
  // 0x47ad45: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x47ad4b: fst dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1));
  // 0x47ad4e: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ad54: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ad56: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ad59: jp 0x47ad74
  if (pf) goto L_0047ad74;
  // 0x47ad5b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47ad5c: call 0x477de0
  esp-=4; W32(esp,0x47ad61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00477de0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ad61: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ad64: jmp 0x47ad74
  goto L_0047ad74;
L_0047ad66:;
  // 0x47ad66: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x47ad69: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ad6b: jle 0x47ad74
  if (((fr==0||((fr>>31)&1u)))) goto L_0047ad74;
  // 0x47ad6d: mov dword ptr [esi + 0x44], 1
  W32((uint32_t)(esi+0x44u),0x1u);
L_0047ad74:;
  // 0x47ad74: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47ad78: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47ad7a: je 0x47ad87
  if ((fr==0)) goto L_0047ad87;
  // 0x47ad7c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47ad7d: call 0x478850
  esp-=4; W32(esp,0x47ad82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00478850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ad82: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ad85: jmp 0x47add9
  goto L_0047add9;
L_0047ad87:;
  // 0x47ad87: fld dword ptr [0x7143f3c]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f3cu))));
  // 0x47ad8d: fmul dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y1=y1*v; }
  // 0x47ad90: fld dword ptr [0x7143f3c]
  y2=((double)rt_f32(R32((uint32_t)(0x7143f3cu))));
  // 0x47ad96: fmul dword ptr [esi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))); y2=y2*v; }
  // 0x47ad99: fld dword ptr [0x7143f3c]
  y3=((double)rt_f32(R32((uint32_t)(0x7143f3cu))));
  // 0x47ad9f: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3*v; }
  // 0x47ada1: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x47ada5: fld dword ptr [0x7143f3c]
  y3=((double)rt_f32(R32((uint32_t)(0x7143f3cu))));
  // 0x47adab: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y3=y3*v; }
  // 0x47adae: mov dword ptr [esi + 0x40], 0
  W32((uint32_t)(esi+0x40u),0x0u);
  // 0x47adb5: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x47adb9: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x47adbb: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x47adbd: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x47adbf: fadd dword ptr [esi - 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xffffffecu))); y1=y1+v; }
  // 0x47adc2: fstp dword ptr [esi - 0x14]
  W32((uint32_t)(esi+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x47adc5: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x47adc9: fadd dword ptr [esi - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff0u))); y1=y1+v; }
  // 0x47adcc: fstp dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x47adcf: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x47add3: fadd dword ptr [esi - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff4u))); y1=y1+v; }
  // 0x47add6: fstp dword ptr [esi - 0xc]
  W32((uint32_t)(esi+0xfffffff4u), rt_u32f((float)y1)); (void)0;
L_0047add9:;
  // 0x47add9: fld dword ptr [0x7143f00]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f00u))));
  // 0x47addf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47ade0: fadd dword ptr [esi - 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))); y1=y1+v; }
  // 0x47ade3: fstp dword ptr [esi - 8]
  W32((uint32_t)(esi+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x47ade6: fld dword ptr [0x7143f04]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f04u))));
  // 0x47adec: fadd dword ptr [esi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))); y1=y1+v; }
  // 0x47adef: fstp dword ptr [esi - 4]
  W32((uint32_t)(esi+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x47adf2: fld dword ptr [0x7143f08]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f08u))));
  // 0x47adf8: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x47adfa: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x47adfc: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x47adff: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x47ae02: call 0x478ac0
  esp-=4; W32(esp,0x47ae07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00478ac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ae07: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47ae08: call 0x475fb0
  esp-=4; W32(esp,0x47ae0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ae0d: fld dword ptr [esi - 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))));
  // 0x47ae10: fcomp dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47ae16: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ae19: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47ae1b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ae1e: jp 0x47ae27
  if (pf) goto L_0047ae27;
  // 0x47ae20: mov dword ptr [esi + 0x44], 1
  W32((uint32_t)(esi+0x44u),0x1u);
L_0047ae27:;
  // 0x47ae27: add esi, 0x60
  { uint32_t a=esi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x47ae2a: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x47ae2b: jne 0x47acd0
  if (!zf) goto L_0047acd0;
  // 0x47ae31: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0047ae33:;
  // 0x47ae33: push 0x713f240
  { uint32_t v=0x713f240u; esp-=4; W32(esp,v); }
  // 0x47ae38: push 0x713ea40
  { uint32_t v=0x713ea40u; esp-=4; W32(esp,v); }
  // 0x47ae3d: call 0x678c10
  esp-=4; W32(esp,0x47ae42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678c10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47ae42: fld dword ptr [0x690644]
  y1=((double)rt_f32(R32((uint32_t)(0x690644u))));
  // 0x47ae48: mov ecx, 0x200
  ecx=(uint32_t)(0x200u);
  // 0x47ae4d: mov esi, 0xbccfa0
  esi=(uint32_t)(0xbccfa0u);
  // 0x47ae52: mov edi, 0x713ea40
  edi=(uint32_t)(0x713ea40u);
  // 0x47ae57: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x47ae59: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47ae5c: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47ae5e: mov ecx, 2
  ecx=(uint32_t)(0x2u);
  // 0x47ae63: mov esi, 0xbccfa8
  esi=(uint32_t)(0xbccfa8u);
  // 0x47ae68: jmp 0x47ae70
  goto L_0047ae70;
L_0047ae70:;
  // 0x47ae70: fld dword ptr [esi - 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xfffffff8u))));
  // 0x47ae73: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2));
  // 0x47ae77: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x47ae79: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47ae7b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ae7e: jp 0x47ae89
  if (pf) goto L_0047ae89;
  // 0x47ae80: fstp st(0)
  y1=y1; (void)0;
  // 0x47ae82: lea edx, [ecx - 2]
  edx=(uint32_t)((uint32_t)(ecx+0xfffffffeu));
  // 0x47ae85: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
L_0047ae89:;
  // 0x47ae89: fld dword ptr [esi - 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xfffffffcu))));
  // 0x47ae8c: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2));
  // 0x47ae90: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x47ae92: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47ae94: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47ae97: jp 0x47aea2
  if (pf) goto L_0047aea2;
  // 0x47ae99: fstp st(0)
  y1=y1; (void)0;
  // 0x47ae9b: lea edx, [ecx - 1]
  edx=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x47ae9e: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
L_0047aea2:;
  // 0x47aea2: fld dword ptr [esi]
  y2=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x47aea4: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2));
  // 0x47aea8: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x47aeaa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47aeac: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47aeaf: jp 0x47aeb9
  if (pf) goto L_0047aeb9;
  // 0x47aeb1: fstp st(0)
  y1=y1; (void)0;
  // 0x47aeb3: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x47aeb5: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
L_0047aeb9:;
  // 0x47aeb9: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x47aebc: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2));
  // 0x47aec0: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x47aec2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47aec4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47aec7: jp 0x47aed2
  if (pf) goto L_0047aed2;
  // 0x47aec9: fstp st(0)
  y1=y1; (void)0;
  // 0x47aecb: lea edx, [ecx + 1]
  edx=(uint32_t)((uint32_t)(ecx+0x1u));
  // 0x47aece: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
L_0047aed2:;
  // 0x47aed2: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x47aed5: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2));
  // 0x47aed9: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x47aedb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47aedd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47aee0: jp 0x47aeeb
  if (pf) goto L_0047aeeb;
  // 0x47aee2: fstp st(0)
  y1=y1; (void)0;
  // 0x47aee4: lea edx, [ecx + 2]
  edx=(uint32_t)((uint32_t)(ecx+0x2u));
  // 0x47aee7: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
L_0047aeeb:;
  // 0x47aeeb: fld dword ptr [esi + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x47aeee: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2));
  // 0x47aef2: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x47aef4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47aef6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47aef9: jp 0x47af04
  if (pf) goto L_0047af04;
  // 0x47aefb: fstp st(0)
  y1=y1; (void)0;
  // 0x47aefd: lea edx, [ecx + 3]
  edx=(uint32_t)((uint32_t)(ecx+0x3u));
  // 0x47af00: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
L_0047af04:;
  // 0x47af04: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x47af07: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2));
  // 0x47af0b: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x47af0d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47af0f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47af12: jp 0x47af1d
  if (pf) goto L_0047af1d;
  // 0x47af14: fstp st(0)
  y1=y1; (void)0;
  // 0x47af16: lea edx, [ecx + 4]
  edx=(uint32_t)((uint32_t)(ecx+0x4u));
  // 0x47af19: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
L_0047af1d:;
  // 0x47af1d: fld dword ptr [esi + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x47af20: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2));
  // 0x47af24: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x47af26: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x47af28: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47af2b: jp 0x47af36
  if (pf) goto L_0047af36;
  // 0x47af2d: fstp st(0)
  y1=y1; (void)0;
  // 0x47af2f: lea edx, [ecx + 5]
  edx=(uint32_t)((uint32_t)(ecx+0x5u));
  // 0x47af32: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
L_0047af36:;
  // 0x47af36: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x47af39: lea eax, [ecx - 2]
  eax=(uint32_t)((uint32_t)(ecx+0xfffffffeu));
  // 0x47af3c: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x47af3f: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47af44: jl 0x47ae70
  if (((int32_t)fa<(int32_t)fb)) goto L_0047ae70;
  // 0x47af4a: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x47af4c: fstp st(0)
  y1=y1; (void)0;
  // 0x47af4e: sar eax, 6
  { uint32_t n=0x6u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x47af51: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47af54: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x47af58: jl 0x47af61
  if (((int32_t)fa<(int32_t)fb)) goto L_0047af61;
  // 0x47af5a: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47af5d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_0047af61:;
  // 0x47af61: fld dword ptr [0x7143f58]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f58u))));
  // 0x47af67: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x47af69: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x47af6f: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x47af72: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47af75: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47af78: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x47af7c: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x47af80: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x47af84: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x47af88: jl 0x47af91
  if (((int32_t)fa<(int32_t)fb)) goto L_0047af91;
  // 0x47af8a: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47af8d: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_0047af91:;
  // 0x47af91: fild dword ptr [esp + 0x14]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x47af95: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x47af98: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47af9b: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x47af9f: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x47afa3: jl 0x47afac
  if (((int32_t)fa<(int32_t)fb)) goto L_0047afac;
  // 0x47afa5: sub edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x47afa8: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
L_0047afac:;
  // 0x47afac: fild dword ptr [esp + 0x14]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x47afb0: mov ecx, dword ptr [0x7143edc]
  ecx=(uint32_t)(R32((uint32_t)(0x7143edcu)));
  // 0x47afb6: mov dword ptr [0x7143f1c], ecx
  W32((uint32_t)(0x7143f1cu),ecx);
  // 0x47afbc: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x47afc0: fld dword ptr [0x7143ed0]
  y4=((double)rt_f32(R32((uint32_t)(0x7143ed0u))));
  // 0x47afc6: fadd st(3)
  { double v=y1; y4=y4+v; }
  // 0x47afc8: fstp dword ptr [0x7143f10]
  W32((uint32_t)(0x7143f10u), rt_u32f((float)y4)); (void)0;
  // 0x47afce: fld dword ptr [0x7143ed4]
  y4=((double)rt_f32(R32((uint32_t)(0x7143ed4u))));
  // 0x47afd4: fadd st(2)
  { double v=y2; y4=y4+v; }
  // 0x47afd6: fstp dword ptr [0x7143f14]
  W32((uint32_t)(0x7143f14u), rt_u32f((float)y4)); (void)0;
  // 0x47afdc: fld dword ptr [0x7143ed8]
  y4=((double)rt_f32(R32((uint32_t)(0x7143ed8u))));
  // 0x47afe2: fadd st(1)
  { double v=y3; y4=y4+v; }
  // 0x47afe4: fstp dword ptr [0x7143f18]
  W32((uint32_t)(0x7143f18u), rt_u32f((float)y4)); (void)0;
  // 0x47afea: fstp st(0)
  y3=y3; (void)0;
  // 0x47afec: fstp st(0)
  y2=y2; (void)0;
  // 0x47afee: fstp st(0)
  y1=y1; (void)0;
  // 0x47aff0: call 0x478420
  esp-=4; W32(esp,0x47aff5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00478420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47aff5: movsx eax, word ptr [0x7143f7c]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f7cu)));
  // 0x47affc: movsx edx, word ptr [0x7143f7a]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f7au)));
  // 0x47b003: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x47b007: mov al, byte ptr [0x7143f88]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x7143f88u)))&0xffu);
  // 0x47b00c: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47b00e: mov esi, 0x712e3c0
  esi=(uint32_t)(0x712e3c0u);
  // 0x47b013: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x47b017: jns 0x47b021
  if ((!((fr>>7)&1u))) goto L_0047b021;
  // 0x47b019: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x47b01d: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
L_0047b021:;
  // 0x47b021: movsx eax, word ptr [0x7143f74]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f74u)));
  // 0x47b028: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b02a: jle 0x47b12b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0047b12b;
  // 0x47b030: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
L_0047b034:;
  // 0x47b034: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x47b036: fsub dword ptr [0x7143ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed0u))); y1=y1-v; }
  // 0x47b03c: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x47b03f: fsub dword ptr [0x7143ed4]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed4u))); y2=y2-v; }
  // 0x47b045: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x47b048: fsub dword ptr [0x7143ed8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed8u))); y3=y3-v; }
  // 0x47b04e: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x47b052: fld dword ptr [0x6b8294]
  y3=((double)rt_f32(R32((uint32_t)(0x6b8294u))));
  // 0x47b058: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x47b05a: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x47b05e: fld dword ptr [0x6b8294]
  y3=((double)rt_f32(R32((uint32_t)(0x6b8294u))));
  // 0x47b064: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x47b066: fstp st(2)
  y1=y3; (void)0;
  // 0x47b068: fstp st(0)
  y2=y2; (void)0;
  // 0x47b06a: fld dword ptr [0x6b8294]
  y2=((double)rt_f32(R32((uint32_t)(0x6b8294u))));
  // 0x47b070: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2*v; }
  // 0x47b074: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x47b078: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x47b07c: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y2=y2+v; }
  // 0x47b082: call 0x662c40
  esp-=4; W32(esp,0x47b087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47b087: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x47b08d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x47b08f: call 0x662c40
  esp-=4; W32(esp,0x47b094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47b094: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x47b098: fadd dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=y1+v; }
  // 0x47b09e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x47b0a0: call 0x662c40
  esp-=4; W32(esp,0x47b0a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47b0a5: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47b0a7: jge 0x47b0ad
  if ((!((fr>>31)&1u))) goto L_0047b0ad;
  // 0x47b0a9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x47b0ab: jmp 0x47b0b7
  goto L_0047b0b7;
L_0047b0ad:;
  // 0x47b0ad: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b0b0: jle 0x47b0b7
  if (((int32_t)fa<=(int32_t)fb)) goto L_0047b0b7;
  // 0x47b0b2: mov edi, 3
  edi=(uint32_t)(0x3u);
L_0047b0b7:;
  // 0x47b0b7: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47b0b9: jge 0x47b0bf
  if ((!((fr>>31)&1u))) goto L_0047b0bf;
  // 0x47b0bb: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x47b0bd: jmp 0x47b0c9
  goto L_0047b0c9;
L_0047b0bf:;
  // 0x47b0bf: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b0c2: jle 0x47b0c9
  if (((int32_t)fa<=(int32_t)fb)) goto L_0047b0c9;
  // 0x47b0c4: mov ebx, 3
  ebx=(uint32_t)(0x3u);
L_0047b0c9:;
  // 0x47b0c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47b0cb: jge 0x47b0d1
  if ((!((fr>>31)&1u))) goto L_0047b0d1;
  // 0x47b0cd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47b0cf: jmp 0x47b0db
  goto L_0047b0db;
L_0047b0d1:;
  // 0x47b0d1: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b0d4: jle 0x47b0db
  if (((int32_t)fa<=(int32_t)fb)) goto L_0047b0db;
  // 0x47b0d6: mov eax, 3
  eax=(uint32_t)(0x3u);
L_0047b0db:;
  // 0x47b0db: lea ecx, [eax*4]
  ecx=(uint32_t)((uint32_t)(eax*4u));
  // 0x47b0e2: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x47b0e6: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47b0e8: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x47b0eb: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47b0ed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47b0ef: mov dword ptr [esi + 0x4c], ecx
  W32((uint32_t)(esi+0x4cu),ecx);
  // 0x47b0f2: je 0x47b0fd
  if ((fr==0)) goto L_0047b0fd;
  // 0x47b0f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47b0f5: call 0x4791d0
  esp-=4; W32(esp,0x47b0fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004791d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47b0fa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047b0fd:;
  // 0x47b0fd: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x47b101: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47b103: je 0x47b10e
  if ((fr==0)) goto L_0047b10e;
  // 0x47b105: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47b106: call 0x479340
  esp-=4; W32(esp,0x47b10bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00479340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47b10b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0047b10e:;
  // 0x47b10e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47b10f: call 0x476090
  esp-=4; W32(esp,0x47b114u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00476090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47b114: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x47b118: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47b11b: add esi, 0x60
  { uint32_t a=esi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x47b11e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47b11f: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x47b123: jne 0x47b034
  if (!zf) goto L_0047b034;
  // 0x47b129: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_0047b12b:;
  // 0x47b12b: movsx ecx, word ptr [0x7143f7a]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f7au)));
  // 0x47b132: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47b134: jle 0x47b14e
  if (((int32_t)fa<=(int32_t)fb)) goto L_0047b14e;
  // 0x47b136: mov eax, 0x7142154
  eax=(uint32_t)(0x7142154u);
  // 0x47b13b: jmp 0x47b140
  goto L_0047b140;
L_0047b140:;
  // 0x47b140: mov dword ptr [eax + 4], ebx
  W32((uint32_t)(eax+0x4u),ebx);
  // 0x47b143: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x47b145: mov dword ptr [eax - 4], ebx
  W32((uint32_t)(eax+0xfffffffcu),ebx);
  // 0x47b148: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x47b14b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47b14c: jne 0x47b140
  if (!zf) goto L_0047b140;
L_0047b14e:;
  // 0x47b14e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47b14f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47b150: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47b151: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x47b153: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47b154: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
