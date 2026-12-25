#include "x86rt.h"
#include "x86_funcs.h"

void F_0041ff80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x41ff80: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x41ff83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x41ff84: call 0x402b80
  esp-=4; W32(esp,0x41ff89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41ff89: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x41ff8d: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x41ff91: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x41ff95: call 0x402b90
  esp-=4; W32(esp,0x41ff9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x41ff9a: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x41ff9e: movzx esi, byte ptr [0x72c844]
  esi=(uint32_t)(R8((uint32_t)(0x72c844u)));
  // 0x41ffa5: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x41ffa9: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x41ffad: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x41ffaf: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x41ffb3: mov dword ptr [0x6b1060], eax
  W32((uint32_t)(0x6b1060u),eax);
  // 0x41ffb8: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x41ffbc: mov dword ptr [0x6b1090], ecx
  W32((uint32_t)(0x6b1090u),ecx);
  // 0x41ffc2: fst dword ptr [0x6b1094]
  W32((uint32_t)(0x6b1094u), rt_u32f((float)y1));
  // 0x41ffc8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x41ffca: fstp dword ptr [0x6b10ac]
  W32((uint32_t)(0x6b10acu), rt_u32f((float)y1)); (void)0;
  // 0x41ffd0: mov dword ptr [0x6b1074], edx
  W32((uint32_t)(0x6b1074u),edx);
  // 0x41ffd6: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x41ffdc: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x41ffde: cmp esi, 0xff
  { uint32_t a=esi, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x41ffe4: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x41ffe8: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x41ffea: mov dword ptr [0x6b1088], eax
  W32((uint32_t)(0x6b1088u),eax);
  // 0x41ffef: fst dword ptr [0x6b1070]
  W32((uint32_t)(0x6b1070u), rt_u32f((float)y1));
  // 0x41fff5: mov dword ptr [0x6b108c], ecx
  W32((uint32_t)(0x6b108cu),ecx);
  // 0x41fffb: fstp dword ptr [0x6b10a0]
  W32((uint32_t)(0x6b10a0u), rt_u32f((float)y1)); (void)0;
  // 0x420001: mov dword ptr [0x6b10b8], edx
  W32((uint32_t)(0x6b10b8u),edx);
  // 0x420007: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x42000d: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x420011: fst dword ptr [0x6b10a4]
  W32((uint32_t)(0x6b10a4u), rt_u32f((float)y1));
  // 0x420017: fstp dword ptr [0x6b10bc]
  W32((uint32_t)(0x6b10bcu), rt_u32f((float)y1)); (void)0;
  // 0x42001d: jle 0x420024
  if (((int32_t)fa<=(int32_t)fb)) goto L_00420024;
  // 0x42001f: mov esi, 0xff
  esi=(uint32_t)(0xffu);
L_00420024:;
  // 0x420024: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x420028: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42002d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42002f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x420030: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420032: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420033: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x420039u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420039: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42003e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420040: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420042: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x420044: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420046: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420047: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42004du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42004d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420052: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420054: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x420056: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x420058: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42005a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42005b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420061: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420066: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420068: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42006a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42006c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42006e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42006f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420075: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42007a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42007c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42007e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x420080: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420082: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420083: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420089u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420089: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42008e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420090: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x420092: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x420094: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420096: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420097: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42009du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42009d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200a2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200a4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200a6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200a8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200ab: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4200b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4200b1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200b6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200b8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200ba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200bf: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4200c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4200c5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200ca: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200cc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4200ce: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4200d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200d3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4200d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4200d9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200de: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200e0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200e2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4200e4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200e7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4200edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4200ed: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200f2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200f4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200f6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200f8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200fb: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420101u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420101: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420106: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420108: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42010a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42010c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42010e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42010f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420115u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420115: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42011a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42011c: shl esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x42011f: or esi, 0x808080
  { uint32_t r=esi|0x808080u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x420125: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x420126: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x420128: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420129: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42012fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42012f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420134: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420136: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420138: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x42013a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42013b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420141u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420141: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420146: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420148: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42014a: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x42014c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42014d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420153: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420158: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42015a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42015c: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x42015e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42015f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420165u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420165: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42016a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42016c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42016e: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x420170: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420171: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420177: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42017c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42017e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x420180: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x420182: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420183: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420189u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420189: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42018e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420190: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420192: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x420194: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420195: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42019bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42019b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201a0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201a2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4201a4: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4201a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201a7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4201adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4201ad: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201b2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201b4: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4201b6: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x4201bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201bc: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4201c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4201c2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201c7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4201cb: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4201cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201ce: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4201d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4201d4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201d9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201db: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4201dd: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4201df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201e0: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4201e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4201e6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201eb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201ed: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4201ef: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x4201f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201f2: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4201f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4201f8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201fd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201ff: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420201: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x420203: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420204: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42020au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42020a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42020f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420211: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420213: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x420215: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420216: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42021cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42021c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420221: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420223: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x420228: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x42022a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42022b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420231u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420231: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420236: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420238: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x42023d: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x42023f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420240: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420246u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420246: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42024b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42024d: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x42024f: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x420251: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420252: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420258: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42025d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42025f: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x420264: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420265: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x42026bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42026b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420270: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420272: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x420274: push 0x6b1060
  { uint32_t v=0x6b1060u; esp-=4; W32(esp,v); }
  // 0x420279: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42027b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42027d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42027e: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x420284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420284: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420289: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42028b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42028d: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x42028f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420290: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420296u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420296: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42029b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42029d: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x42029f: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x4202a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202a2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4202a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4202a8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202ad: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202af: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202b1: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4202b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202b4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4202bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4202ba: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202bf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202c1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202c3: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4202c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202c6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4202ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4202cc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202d1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202d3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4202d5: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4202d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202d8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4202deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4202de: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202e3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202e5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202e7: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4202e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4202eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202ec: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4202f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4202f2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202f7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202f9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202fb: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4202fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4202ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420300: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420306u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420306: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42030b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42030d: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x42030f: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x420314: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420315: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42031bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42031b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42031c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42031f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00420005(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420005: imul eax, dword ptr [eax], -0x27
  { int64_t p=(int64_t)(int32_t)R32((uint32_t)(eax))*(int32_t)0xffffffd9u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x420008: add eax, 0x68a754
  { uint32_t a=eax, b=0x68a754u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42000d: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); x0=x0-v; }
  // 0x420011: fst dword ptr [0x6b10a4]
  W32((uint32_t)(0x6b10a4u), rt_u32f((float)x0));
  // 0x420017: fstp dword ptr [0x6b10bc]
  W32((uint32_t)(0x6b10bcu), rt_u32f((float)x0)); (void)0;
  // 0x42001d: jle 0x420024
  if ((zf||sf!=of)) goto L_00420024;
  // 0x42001f: mov esi, 0xff
  esi=(uint32_t)(0xffu);
L_00420024:;
  // 0x420024: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x420028: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42002d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42002f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x420030: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420032: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420033: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x420039u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420039: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42003e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420040: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420042: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x420044: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420046: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420047: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42004du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42004d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420052: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420054: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x420056: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x420058: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42005a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42005b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420061: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420066: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420068: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42006a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42006c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42006e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42006f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420075: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42007a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42007c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42007e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x420080: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420082: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420083: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420089u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420089: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42008e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420090: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x420092: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x420094: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420096: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420097: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42009du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42009d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200a2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200a4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200a6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200a8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200ab: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4200b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4200b1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200b6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200b8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200ba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200bf: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4200c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4200c5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200ca: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200cc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4200ce: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4200d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200d3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4200d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4200d9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200de: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200e0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200e2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4200e4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200e7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4200edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4200ed: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200f2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200f4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200f6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200f8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200fb: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420101u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420101: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420106: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420108: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42010a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42010c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42010e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42010f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420115u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420115: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42011a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42011c: shl esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x42011f: or esi, 0x808080
  { uint32_t r=esi|0x808080u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x420125: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x420126: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x420128: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420129: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42012fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42012f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420134: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420136: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420138: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x42013a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42013b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420141u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420141: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420146: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420148: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42014a: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x42014c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42014d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420153: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420158: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42015a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42015c: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x42015e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42015f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420165u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420165: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42016a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42016c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42016e: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x420170: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420171: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420177: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42017c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42017e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x420180: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x420182: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420183: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420189u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420189: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42018e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420190: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420192: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x420194: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420195: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42019bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42019b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201a0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201a2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4201a4: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4201a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201a7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4201adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201ad: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201b2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201b4: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4201b6: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x4201bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201bc: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4201c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201c2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201c7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4201cb: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4201cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201ce: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4201d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201d4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201d9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201db: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4201dd: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4201df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201e0: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4201e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201e6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201eb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201ed: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4201ef: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x4201f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201f2: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4201f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201f8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201fd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201ff: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420201: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x420203: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420204: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42020au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42020a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42020f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420211: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420213: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x420215: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420216: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42021cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42021c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420221: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420223: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x420228: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x42022a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42022b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420231u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420231: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420236: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420238: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x42023d: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x42023f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420240: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420246u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420246: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42024b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42024d: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x42024f: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x420251: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420252: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420258: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42025d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42025f: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x420264: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420265: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x42026bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42026b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420270: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420272: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x420274: push 0x6b1060
  { uint32_t v=0x6b1060u; esp-=4; W32(esp,v); }
  // 0x420279: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42027b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42027d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42027e: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x420284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420284: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420289: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42028b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42028d: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x42028f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420290: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420296u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420296: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42029b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42029d: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x42029f: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x4202a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202a2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4202a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202a8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202ad: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202af: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202b1: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4202b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202b4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4202bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202ba: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202bf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202c1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202c3: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4202c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202c6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4202ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202cc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202d1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202d3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4202d5: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4202d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202d8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4202deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202de: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202e3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202e5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202e7: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4202e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4202eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202ec: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4202f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202f2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202f7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202f9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202fb: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4202fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4202ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420300: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420306u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420306: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42030b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42030d: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x42030f: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x420314: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420315: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42031bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42031b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42031c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42031f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00420009(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420009: push esp
  { uint32_t v=esp; esp-=4; W32(esp,v); }
  // 0x42000a: cmpsd dword ptr [esi], dword ptr es:[edi]
  { int32_t st=c->df?-4:4; uint32_t a=R32(esi), b=R32(edi); esi+=st; edi+=st; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); }
  // 0x42000b: push 0x2464d800
  { uint32_t v=0x2464d800u; esp-=4; W32(esp,v); }
  // 0x420010: sub al, 0xd9
  { uint32_t a=(eax&0xffu), b=0xd9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x420012: adc eax, 0x6b10a4
  { uint32_t a=eax, b=0x6b10a4u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x420017: fstp dword ptr [0x6b10bc]
  W32((uint32_t)(0x6b10bcu), rt_u32f((float)x0)); (void)0;
  // 0x42001d: jle 0x420024
  if ((zf||sf!=of)) goto L_00420024;
  // 0x42001f: mov esi, 0xff
  esi=(uint32_t)(0xffu);
L_00420024:;
  // 0x420024: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x420028: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42002d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42002f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x420030: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420032: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420033: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x420039u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420039: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42003e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420040: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420042: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x420044: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420046: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420047: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42004du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42004d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420052: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420054: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x420056: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x420058: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42005a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42005b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420061: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420066: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420068: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42006a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42006c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42006e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42006f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420075: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42007a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42007c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42007e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x420080: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420082: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420083: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420089u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420089: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42008e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420090: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x420092: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x420094: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420096: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420097: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42009du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42009d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200a2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200a4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200a6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200a8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200ab: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4200b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4200b1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200b6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200b8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200ba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200bf: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4200c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4200c5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200ca: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200cc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4200ce: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4200d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200d3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4200d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4200d9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200de: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200e0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200e2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4200e4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200e7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4200edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4200ed: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200f2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200f4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200f6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200f8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200fb: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420101u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420101: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420106: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420108: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42010a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42010c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42010e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42010f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420115u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420115: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42011a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42011c: shl esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x42011f: or esi, 0x808080
  { uint32_t r=esi|0x808080u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x420125: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x420126: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x420128: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420129: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42012fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42012f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420134: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420136: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420138: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x42013a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42013b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420141u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420141: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420146: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420148: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42014a: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x42014c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42014d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420153: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420158: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42015a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42015c: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x42015e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42015f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420165u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420165: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42016a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42016c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42016e: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x420170: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420171: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420177: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42017c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42017e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x420180: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x420182: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420183: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420189u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420189: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42018e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420190: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420192: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x420194: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420195: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42019bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42019b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201a0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201a2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4201a4: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4201a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201a7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4201adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201ad: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201b2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201b4: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4201b6: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x4201bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201bc: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4201c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201c2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201c7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4201cb: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4201cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201ce: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4201d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201d4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201d9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201db: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4201dd: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4201df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201e0: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4201e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201e6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201eb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201ed: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4201ef: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x4201f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201f2: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4201f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201f8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201fd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201ff: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420201: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x420203: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420204: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42020au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42020a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42020f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420211: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420213: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x420215: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420216: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42021cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42021c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420221: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420223: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x420228: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x42022a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42022b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420231u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420231: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420236: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420238: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x42023d: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x42023f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420240: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420246u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420246: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42024b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42024d: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x42024f: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x420251: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420252: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420258: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42025d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42025f: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x420264: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420265: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x42026bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42026b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420270: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420272: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x420274: push 0x6b1060
  { uint32_t v=0x6b1060u; esp-=4; W32(esp,v); }
  // 0x420279: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42027b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42027d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42027e: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x420284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420284: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420289: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42028b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42028d: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x42028f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420290: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420296u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420296: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42029b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42029d: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x42029f: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x4202a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202a2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4202a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202a8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202ad: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202af: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202b1: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4202b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202b4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4202bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202ba: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202bf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202c1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202c3: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4202c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202c6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4202ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202cc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202d1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202d3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4202d5: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4202d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202d8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4202deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202de: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202e3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202e5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202e7: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4202e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4202eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202ec: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4202f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202f2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202f7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202f9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202fb: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4202fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4202ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420300: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420306u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420306: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42030b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42030d: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x42030f: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x420314: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420315: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42031bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42031b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42031c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42031f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00420013(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420013: movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; W8(edi,R8(esi)); esi+=st; edi+=st; }
  // 0x420014: adc byte ptr [ebx], ch
  { uint32_t a=R8((uint32_t)(ebx)), b=((ecx>>8)&0xffu); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx),r); }
  // 0x420017: fstp dword ptr [0x6b10bc]
  W32((uint32_t)(0x6b10bcu), rt_u32f((float)x0)); (void)0;
  // 0x42001d: jle 0x420024
  if ((zf||sf!=of)) goto L_00420024;
  // 0x42001f: mov esi, 0xff
  esi=(uint32_t)(0xffu);
L_00420024:;
  // 0x420024: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x420028: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42002d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42002f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x420030: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420032: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420033: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x420039u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420039: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42003e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420040: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420042: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x420044: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420046: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420047: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42004du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42004d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420052: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420054: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x420056: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x420058: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42005a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42005b: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420061: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420066: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420068: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42006a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42006c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42006e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42006f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420075: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42007a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42007c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42007e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x420080: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420082: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420083: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420089u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420089: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42008e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420090: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x420092: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x420094: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420096: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420097: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x42009du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42009d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200a2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200a4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200a6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200a8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200ab: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4200b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4200b1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200b6: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200b8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200ba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200be: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200bf: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4200c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4200c5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200ca: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200cc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4200ce: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4200d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200d3: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4200d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4200d9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200de: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200e0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4200e2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4200e4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4200e6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200e7: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4200edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4200ed: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4200f2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4200f4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200f6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200f8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4200fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4200fb: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420101u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420101: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420106: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420108: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42010a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42010c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42010e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42010f: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420115u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420115: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42011a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42011c: shl esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x42011f: or esi, 0x808080
  { uint32_t r=esi|0x808080u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x420125: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x420126: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x420128: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420129: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42012fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42012f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420134: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420136: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420138: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x42013a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42013b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420141u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420141: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420146: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420148: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42014a: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x42014c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42014d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420153: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420158: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42015a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42015c: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x42015e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42015f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420165u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420165: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42016a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42016c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42016e: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x420170: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420171: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420177u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420177: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42017c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42017e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x420180: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x420182: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420183: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420189u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420189: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42018e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420190: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420192: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x420194: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420195: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42019bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42019b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201a0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201a2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4201a4: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4201a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201a7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4201adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201ad: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201b2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201b4: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4201b6: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x4201bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201bc: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4201c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201c2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201c7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201c9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4201cb: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x4201cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201ce: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4201d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201d4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201d9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201db: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4201dd: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x4201df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201e0: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4201e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201e6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201eb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201ed: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4201ef: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x4201f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4201f2: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4201f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4201f8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4201fd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4201ff: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420201: push 0x35
  { uint32_t v=0x35u; esp-=4; W32(esp,v); }
  // 0x420203: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420204: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42020au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42020a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42020f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420211: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420213: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x420215: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420216: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42021cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42021c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420221: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420223: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x420228: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x42022a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42022b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420231u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420231: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420236: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420238: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x42023d: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x42023f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420240: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420246u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420246: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42024b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42024d: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x42024f: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x420251: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420252: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420258: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42025d: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42025f: push 0x104
  { uint32_t v=0x104u; esp-=4; W32(esp,v); }
  // 0x420264: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420265: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x42026bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42026b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420270: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420272: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x420274: push 0x6b1060
  { uint32_t v=0x6b1060u; esp-=4; W32(esp,v); }
  // 0x420279: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42027b: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42027d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42027e: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x420284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420284: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420289: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42028b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42028d: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x42028f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420290: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420296u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420296: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42029b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42029d: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x42029f: push 0x3a
  { uint32_t v=0x3au; esp-=4; W32(esp,v); }
  // 0x4202a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202a2: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4202a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202a8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202ad: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202af: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202b1: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x4202b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202b4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4202bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202ba: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202bf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202c1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202c3: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4202c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202c6: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4202ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202cc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202d1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202d3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4202d5: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x4202d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202d8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4202deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202de: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202e3: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202e5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202e7: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x4202e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4202eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4202ec: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4202f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x4202f2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4202f7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4202f9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4202fb: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4202fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4202ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420300: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420306u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x420306: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42030b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42030d: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x42030f: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x420314: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420315: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42031bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u; }
  // 0x42031b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42031c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42031f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00420320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420320: mov cx, word ptr [0x72c8a0]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x72c8a0u)))&0xffffu);
  // 0x420327: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x42032a: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42032e: jl 0x42033c
  if ((((fr>>15)&1u))) goto L_0042033c;
  // 0x420330: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420331: movsx eax, cx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ecx&0xffffu));
  // 0x420334: call 0x41baf0
  esp-=4; W32(esp,0x420339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420339: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0042033c:;
  // 0x42033c: mov cl, byte ptr [0x72c8ab]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c8abu)))&0xffu);
  // 0x420342: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x420344: je 0x42034f
  if ((fr==0)) goto L_0042034f;
  // 0x420346: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420347: call 0x41be50
  esp-=4; W32(esp,0x42034cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041be50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x42034c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0042034f:;
  // 0x42034f: mov word ptr [0x72c8a0], 0xffff
  W16((uint32_t)(0x72c8a0u),0xffffu);
  // 0x420358: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00420370(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420370: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420373: cmp word ptr [0x72c8a4], 0
  { uint32_t a=R16((uint32_t)(0x72c8a4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42037b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42037c: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x420380: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x420384: mov byte ptr [0x72c8aa], 0
  W8((uint32_t)(0x72c8aau),0x0u);
  // 0x42038b: je 0x4203a3
  if ((fa==fb)) goto L_004203a3;
  // 0x42038d: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x420391: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420392: call 0x41de40
  esp-=4; W32(esp,0x420397u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041de40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420397: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42039a: mov word ptr [0x72c8a4], 0
  W16((uint32_t)(0x72c8a4u),0x0u);
L_004203a3:;
  // 0x4203a3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4203a5: call 0x60b330
  esp-=4; W32(esp,0x4203aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4203aa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4203ad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4203af: jne 0x420771
  if ((fr!=0)) goto L_00420771;
  // 0x4203b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4203b6: call 0x426d70
  esp-=4; W32(esp,0x4203bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4203bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4203bd: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4203c2: jne 0x42044a
  if ((fr!=0)) goto L_0042044a;
  // 0x4203c8: call 0x420bc0
  esp-=4; W32(esp,0x4203cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4203cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4203cf: je 0x42044a
  if ((fr==0)) goto L_0042044a;
  // 0x4203d1: call 0x465c00
  esp-=4; W32(esp,0x4203d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4203d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4203d8: jne 0x42044a
  if ((fr!=0)) goto L_0042044a;
  // 0x4203da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4203db: call 0x465280
  esp-=4; W32(esp,0x4203e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4203e0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4203e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4203e5: jne 0x42044a
  if ((fr!=0)) goto L_0042044a;
  // 0x4203e7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4203e8: call 0x464480
  esp-=4; W32(esp,0x4203edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4203ed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4203f0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4203f2: jne 0x42044a
  if ((fr!=0)) goto L_0042044a;
  // 0x4203f4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4203f6: call 0x464480
  esp-=4; W32(esp,0x4203fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4203fb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4203fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x420400: jne 0x42044a
  if ((fr!=0)) goto L_0042044a;
  // 0x420402: cmp word ptr [0x72c8a8], ax
  { uint32_t a=R16((uint32_t)(0x72c8a8u)), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x420409: je 0x42044a
  if ((fa==fb)) goto L_0042044a;
  // 0x42040b: mov eax, dword ptr [0x72c828]
  eax=(uint32_t)(R32((uint32_t)(0x72c828u)));
  // 0x420410: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x420412: jne 0x42044a
  if ((fr!=0)) goto L_0042044a;
  // 0x420414: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x420416: mov dword ptr [0x72c828], ebx
  W32((uint32_t)(0x72c828u),ebx);
  // 0x42041c: call 0x42bbe0
  esp-=4; W32(esp,0x420421u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042bbe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420421: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420424: mov byte ptr [0x72c835], al
  W8((uint32_t)(0x72c835u),(eax&0xffu));
  // 0x420429: mov byte ptr [0x72c839], bl
  W8((uint32_t)(0x72c839u),(ebx&0xffu));
  // 0x42042f: mov byte ptr [0x72c83a], 5
  W8((uint32_t)(0x72c83au),0x5u);
  // 0x420436: mov byte ptr [0x72c83b], 0x96
  W8((uint32_t)(0x72c83bu),0x96u);
  // 0x42043d: mov byte ptr [0x72c83c], 0
  W8((uint32_t)(0x72c83cu),0x0u);
  // 0x420444: mov byte ptr [0x72c8aa], bl
  W8((uint32_t)(0x72c8aau),(ebx&0xffu));
L_0042044a:;
  // 0x42044a: mov eax, dword ptr [0x72c828]
  eax=(uint32_t)(R32((uint32_t)(0x72c828u)));
  // 0x42044f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x420450: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x420453: ja 0x42074c
  if ((fa>fb)) goto L_0042074c;
  // 0x420459: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x42045a: jmp dword ptr [eax*4 + 0x420778]
  { uint32_t t=R32((uint32_t)(eax*4u+0x420778u)); switch (t) { case 0x420461u: goto L_00420461; case 0x420492u: goto L_00420492; case 0x420610u: goto L_00420610; case 0x42066du: goto L_0042066d; case 0x4206efu: goto L_004206ef; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00420461:;
  // 0x420461: mov al, byte ptr [0x72c835]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c835u)))&0xffu);
  // 0x420466: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x420468: je 0x42074b
  if ((fr==0)) goto L_0042074b;
  // 0x42046e: mov esi, dword ptr [0x6b10c4]
  esi=(uint32_t)(R32((uint32_t)(0x6b10c4u)));
  // 0x420474: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x420476: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x420478: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x42047b: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x42047f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x420480: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x420481: call 0x41c090
  esp-=4; W32(esp,0x420486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041c090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420486: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x42048a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42048d: jmp 0x42074b
  goto L_0042074b;
L_00420492:;
  // 0x420492: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x420493: call 0x427c70
  esp-=4; W32(esp,0x420498u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420498: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420499: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x42049e: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4204a2: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x4204a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4204a8: call 0x41cba0
  esp-=4; W32(esp,0x4204adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041cba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4204ad: add esi, -0x10
  { uint32_t a=esi, b=0xfffffff0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4204b0: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4204b3: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x4204b7: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4204b9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004204c0:;
  // 0x4204c0: call 0x428800
  esp-=4; W32(esp,0x4204c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00428800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4204c5: fmul dword ptr [0x6b10c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b10c0u))); y1=y1*v; }
  // 0x4204cb: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4204cc: cmp edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4204cf: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4204d5: fstp dword ptr [esp + edi*4 + 0xc]
  W32((uint32_t)(esp+edi*4u+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4204d9: jl 0x4204c0
  if (((int32_t)fa<(int32_t)fb)) goto L_004204c0;
  // 0x4204db: movsx ecx, word ptr [0x72c862]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x72c862u)));
  // 0x4204e2: movsx edx, word ptr [0x72c860]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x72c860u)));
  // 0x4204e9: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4204ed: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4204f0: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x4204f4: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4204f8: fmul dword ptr [0x68eac0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac0u))); y1=y1*v; }
  // 0x4204fe: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x420502: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x420506: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x42050a: fmul dword ptr [0x68eac0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac0u))); y1=y1*v; }
  // 0x420510: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x420514: fchs 
  y1=-y1;
  // 0x420516: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x420519: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42051a: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x42051c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x42051d: call 0x427c70
  esp-=4; W32(esp,0x420522u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420522: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420525: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420526: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x42052b: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x42052f: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x420534: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420535: call 0x41ff80
  esp-=4; W32(esp,0x42053au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ff80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42053a: movsx ecx, word ptr [0x72c862]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x72c862u)));
  // 0x420541: movsx edx, word ptr [0x72c860]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x72c860u)));
  // 0x420548: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x42054c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42054f: sub esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x420552: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x420556: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x42055a: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x42055e: fmul dword ptr [0x68eac0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac0u))); y1=y1*v; }
  // 0x420564: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x420568: fchs 
  y1=-y1;
  // 0x42056a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x42056e: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x420572: fmul dword ptr [0x68eac0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac0u))); y1=y1*v; }
  // 0x420578: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x42057c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x42057f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x420580: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x420582: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x420583: call 0x427c70
  esp-=4; W32(esp,0x420588u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420588: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42058b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42058c: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x420591: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x420595: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x42059a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42059b: call 0x41ff80
  esp-=4; W32(esp,0x4205a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ff80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4205a0: movsx ecx, word ptr [0x72c862]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x72c862u)));
  // 0x4205a7: movsx edx, word ptr [0x72c860]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x72c860u)));
  // 0x4205ae: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4205b2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4205b5: sub esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4205b8: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x4205bc: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4205c0: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x4205c4: fmul dword ptr [0x68eac0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac0u))); y1=y1*v; }
  // 0x4205ca: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x4205ce: fchs 
  y1=-y1;
  // 0x4205d0: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4205d4: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x4205d8: fmul dword ptr [0x68eac0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac0u))); y1=y1*v; }
  // 0x4205de: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x4205e2: fchs 
  y1=-y1;
  // 0x4205e4: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4205e7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4205e8: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4205ea: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4205eb: call 0x427c70
  esp-=4; W32(esp,0x4205f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4205f0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4205f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4205f4: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x4205f9: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4205fd: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x420602: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420603: call 0x41ff80
  esp-=4; W32(esp,0x420608u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ff80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420608: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42060b: jmp 0x42074b
  goto L_0042074b;
L_00420610:;
  // 0x420610: mov al, byte ptr [0x72c866]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c866u)))&0xffu);
  // 0x420615: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x420617: je 0x42074b
  if ((fr==0)) goto L_0042074b;
  // 0x42061d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42061f: mov dword ptr [0x72c874], 0
  W32((uint32_t)(0x72c874u),0x0u);
  // 0x420629: call 0x427c70
  esp-=4; W32(esp,0x42062eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42062e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42062f: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x420634: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x420638: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x42063d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42063e: call 0x41cba0
  esp-=4; W32(esp,0x420643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041cba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420643: movzx edx, byte ptr [0x72c86a]
  edx=(uint32_t)(R8((uint32_t)(0x72c86au)));
  // 0x42064a: movzx eax, byte ptr [0x72c869]
  eax=(uint32_t)(R8((uint32_t)(0x72c869u)));
  // 0x420651: movzx ecx, byte ptr [0x72c867]
  ecx=(uint32_t)(R8((uint32_t)(0x72c867u)));
  // 0x420658: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x420659: movzx edx, byte ptr [0x72c866]
  edx=(uint32_t)(R8((uint32_t)(0x72c866u)));
  // 0x420660: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420661: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x420662: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x420663: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x420667: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x420668: jmp 0x420739
  goto L_00420739;
L_0042066d:;
  // 0x42066d: mov al, byte ptr [0x72c866]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c866u)))&0xffu);
  // 0x420672: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x420674: je 0x4206cd
  if ((fr==0)) goto L_004206cd;
  // 0x420676: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x420678: call 0x427c70
  esp-=4; W32(esp,0x42067du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42067d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42067e: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x420683: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x420687: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x42068c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42068d: call 0x41cba0
  esp-=4; W32(esp,0x420692u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041cba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420692: movzx eax, byte ptr [0x72c86a]
  eax=(uint32_t)(R8((uint32_t)(0x72c86au)));
  // 0x420699: movzx ecx, byte ptr [0x72c869]
  ecx=(uint32_t)(R8((uint32_t)(0x72c869u)));
  // 0x4206a0: movzx edx, byte ptr [0x72c867]
  edx=(uint32_t)(R8((uint32_t)(0x72c867u)));
  // 0x4206a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4206a8: movzx eax, byte ptr [0x72c868]
  eax=(uint32_t)(R8((uint32_t)(0x72c868u)));
  // 0x4206af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4206b0: movzx ecx, byte ptr [0x72c866]
  ecx=(uint32_t)(R8((uint32_t)(0x72c866u)));
  // 0x4206b7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4206b8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4206b9: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4206bd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4206be: call 0x41e200
  esp-=4; W32(esp,0x4206c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041e200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4206c3: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4206c6: add esi, -0x20
  { uint32_t a=esi, b=0xffffffe0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4206c9: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
L_004206cd:;
  // 0x4206cd: mov edi, dword ptr [0x6b10c4]
  edi=(uint32_t)(R32((uint32_t)(0x6b10c4u)));
  // 0x4206d3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4206d5: cmp edi, 7
  { uint32_t a=edi, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4206d8: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x4206db: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4206df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4206e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4206e1: call 0x41c090
  esp-=4; W32(esp,0x4206e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041c090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4206e6: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4206ea: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4206ed: jmp 0x42074b
  goto L_0042074b;
L_004206ef:;
  // 0x4206ef: mov al, byte ptr [0x72c866]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c866u)))&0xffu);
  // 0x4206f4: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4206f6: je 0x42074b
  if ((fr==0)) goto L_0042074b;
  // 0x4206f8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4206fa: call 0x427c70
  esp-=4; W32(esp,0x4206ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00427c70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4206ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420700: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x420705: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x420709: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x42070e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x42070f: call 0x41cba0
  esp-=4; W32(esp,0x420714u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041cba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420714: movzx eax, byte ptr [0x72c86a]
  eax=(uint32_t)(R8((uint32_t)(0x72c86au)));
  // 0x42071b: movzx ecx, byte ptr [0x72c869]
  ecx=(uint32_t)(R8((uint32_t)(0x72c869u)));
  // 0x420722: movzx edx, byte ptr [0x72c867]
  edx=(uint32_t)(R8((uint32_t)(0x72c867u)));
  // 0x420729: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42072a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42072b: movzx ecx, byte ptr [0x72c866]
  ecx=(uint32_t)(R8((uint32_t)(0x72c866u)));
  // 0x420732: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x420733: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x420734: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x420738: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_00420739:;
  // 0x420739: movzx eax, byte ptr [0x72c868]
  eax=(uint32_t)(R8((uint32_t)(0x72c868u)));
  // 0x420740: add esi, -0x10
  { uint32_t a=esi, b=0xfffffff0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x420743: call 0x41e200
  esp-=4; W32(esp,0x420748u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041e200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420748: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0042074b:;
  // 0x42074b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0042074c:;
  // 0x42074c: mov eax, dword ptr [0x72c828]
  eax=(uint32_t)(R32((uint32_t)(0x72c828u)));
  // 0x420751: mov dword ptr [0x6b10c4], eax
  W32((uint32_t)(0x6b10c4u),eax);
  // 0x420756: mov al, byte ptr [0x72c8aa]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x72c8aau)))&0xffu);
  // 0x42075b: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42075d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x42075e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x420760: je 0x420773
  if ((fr==0)) goto L_00420773;
  // 0x420762: mov dword ptr [0x72c828], 0
  W32((uint32_t)(0x72c828u),0x0u);
  // 0x42076c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x42076d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420770: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00420771:;
  // 0x420771: mov eax, esi
  eax=(uint32_t)(esi);
L_00420773:;
  // 0x420773: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x420774: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420777: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004207a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4207a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4207a2: call 0x427ce0
  esp-=4; W32(esp,0x4207a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00427ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4207a7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4207aa: mov dword ptr [0x72c898], eax
  W32((uint32_t)(0x72c898u),eax);
  // 0x4207af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004207b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4207b0: mov word ptr [0x72c8a4], 1
  W16((uint32_t)(0x72c8a4u),0x1u);
  // 0x4207b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004207c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4207c0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4207c2: call 0x60b330
  esp-=4; W32(esp,0x4207c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4207c7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4207ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4207cc: je 0x4207d1
  if ((fr==0)) goto L_004207d1;
L_004207ce:;
  // 0x4207ce: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4207d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004207d1:;
  // 0x4207d1: call 0x42d450
  esp-=4; W32(esp,0x4207d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0042d450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4207d6: cmp eax, 0x5e
  { uint32_t a=eax, b=0x5eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4207d9: ja 0x4207ec
  if ((fa>fb)) goto L_004207ec;
  // 0x4207db: je 0x4207f8
  if ((fa==fb)) goto L_004207f8;
  // 0x4207dd: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4207e0: je 0x4207f8
  if ((fa==fb)) goto L_004207f8;
  // 0x4207e2: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4207e5: je 0x4207f8
  if ((fa==fb)) goto L_004207f8;
  // 0x4207e7: cmp eax, 0x47
  { uint32_t a=eax, b=0x47u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4207ea: jmp 0x4207f6
  goto L_004207f6;
L_004207ec:;
  // 0x4207ec: cmp eax, 0x7b
  { uint32_t a=eax, b=0x7bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4207ef: je 0x4207f8
  if ((fa==fb)) goto L_004207f8;
  // 0x4207f1: cmp eax, 0x108
  { uint32_t a=eax, b=0x108u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_004207f6:;
  // 0x4207f6: jne 0x4207ce
  if (!zf) goto L_004207ce;
L_004207f8:;
  // 0x4207f8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4207fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00420800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420800: jmp 0x466fd0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00466fd0(c); return;
}

void F_00420830(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420830: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420833: call 0x402b80
  esp-=4; W32(esp,0x420838u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420838: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x42083c: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x420840: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x420844: call 0x402b90
  esp-=4; W32(esp,0x420849u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420849: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x42084d: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x420851: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x420855: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420857: mov dword ptr [0x6b10d8], eax
  W32((uint32_t)(0x6b10d8u),eax);
  // 0x42085c: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x42085e: fst dword ptr [0x6b10fc]
  W32((uint32_t)(0x6b10fcu), rt_u32f((float)y1));
  // 0x420864: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420869: fstp dword ptr [0x6b110c]
  W32((uint32_t)(0x6b110cu), rt_u32f((float)y1)); (void)0;
  // 0x42086f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420871: mov dword ptr [0x6b10f8], ecx
  W32((uint32_t)(0x6b10f8u),ecx);
  // 0x420877: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420879: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42087a: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x420880u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420880: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420885: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420887: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x420889: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42088b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42088d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42088e: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420894u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420894: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420899: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42089b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42089d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42089f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4208a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4208a2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4208a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4208a8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4208ad: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4208af: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4208b1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4208b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4208b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4208b6: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4208bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4208bc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4208c1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4208c3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4208c5: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4208c7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4208c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4208ca: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4208d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4208d0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4208d5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4208d7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4208d9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4208db: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4208dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4208de: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x4208e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4208e4: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4208e9: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4208eb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4208ed: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4208ef: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4208f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4208f2: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x4208f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4208f8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4208fd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4208ff: push 0x7f808080
  { uint32_t v=0x7f808080u; esp-=4; W32(esp,v); }
  // 0x420904: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x420906: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420907: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42090du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42090d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420912: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420914: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420916: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x420918: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420919: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42091fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42091f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420924: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420926: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420928: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x42092a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42092b: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420931u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420931: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420936: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420938: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x42093a: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x42093c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42093d: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420943u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420943: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420948: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42094a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42094c: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x42094e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42094f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420955u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420955: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42095a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42095c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42095e: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x420960: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420961: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420967: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42096c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x42096e: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x420973: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x420975: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420976: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42097cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42097c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420981: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420983: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x420985: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x420987: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420988: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42098eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42098e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420993: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420995: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x420997: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x42099c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42099d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4209a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4209a3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4209a8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4209aa: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4209ac: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x4209ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4209af: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x4209b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4209b5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4209ba: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4209bc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4209be: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4209c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4209c1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x4209c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4209c7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4209cc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4209ce: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4209d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4209d1: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x4209d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4209d7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4209dc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4209de: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4209e0: push 0x6b10d8
  { uint32_t v=0x6b10d8u; esp-=4; W32(esp,v); }
  // 0x4209e5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4209e7: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4209e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4209ea: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x4209f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x4209f0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x4209f5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4209f7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4209f9: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4209fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4209fc: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420a02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420a02: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420a07: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420a09: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x420a0b: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x420a0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420a0e: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420a14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420a14: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420a19: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420a1b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420a1d: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x420a1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420a20: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420a26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420a26: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420a2b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420a2d: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x420a2f: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x420a31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420a32: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420a38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420a38: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420a3d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420a3f: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x420a41: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x420a46: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420a47: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420a4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420a4d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x420a4f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420a52: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00420a60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420a60: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x420a62: call 0x41b800
  esp-=4; W32(esp,0x420a67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420a67: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x420a6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420a6c: call 0x41b9d0
  esp-=4; W32(esp,0x420a71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420a71: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x420a75: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x420a76: call 0x41b9f0
  esp-=4; W32(esp,0x420a7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420a7b: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x420a7f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x420a80: call 0x41ba10
  esp-=4; W32(esp,0x420a85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041ba10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420a85: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x420a87: call 0x41ba50
  esp-=4; W32(esp,0x420a8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041ba50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420a8c: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x420a90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420a91: call 0x41ba30
  esp-=4; W32(esp,0x420a96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041ba30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420a96: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420a98: call 0x41b990
  esp-=4; W32(esp,0x420a9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420a9d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420a9f: call 0x41b9a0
  esp-=4; W32(esp,0x420aa4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420aa4: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420aa7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00420ab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420ab0: movzx eax, word ptr [0x72c8ba]
  eax=(uint32_t)(R16((uint32_t)(0x72c8bau)));
  // 0x420ab7: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x420aba: add eax, 0x72c8c0
  { uint32_t a=eax, b=0x72c8c0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x420abf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420ac0: call 0x420830
  esp-=4; W32(esp,0x420ac5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00420830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420ac5: add word ptr [0x72c8ba], ax
  { uint32_t a=R16((uint32_t)(0x72c8bau)), b=(eax&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(0x72c8bau),r); }
  // 0x420acc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x420ace: mov word ptr [0x72c8b8], 1
  W16((uint32_t)(0x72c8b8u),0x1u);
  // 0x420ad7: call 0x41b800
  esp-=4; W32(esp,0x420adcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420adc: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x420ae0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x420ae1: call 0x41b9d0
  esp-=4; W32(esp,0x420ae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420ae6: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x420aea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x420aeb: call 0x41b9f0
  esp-=4; W32(esp,0x420af0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420af0: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x420af4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420af5: call 0x41ba10
  esp-=4; W32(esp,0x420afau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041ba10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420afa: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x420afc: call 0x41ba50
  esp-=4; W32(esp,0x420b01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041ba50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420b01: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x420b05: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x420b06: call 0x41ba30
  esp-=4; W32(esp,0x420b0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041ba30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420b0b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420b0d: call 0x41b990
  esp-=4; W32(esp,0x420b12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420b12: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420b14: call 0x41b9a0
  esp-=4; W32(esp,0x420b19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420b19: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420b1c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00420b70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420b70: movzx eax, word ptr [0x72c8b8]
  eax=(uint32_t)(R16((uint32_t)(0x72c8b8u)));
  // 0x420b77: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00420b80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420b80: mov eax, dword ptr [0x72c8b4]
  eax=(uint32_t)(R32((uint32_t)(0x72c8b4u)));
  // 0x420b85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00420b90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420b90: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x420b96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00420ba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420ba0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x420ba2: mov dword ptr [0x72c8b0], eax
  W32((uint32_t)(0x72c8b0u),eax);
  // 0x420ba7: mov dword ptr [0x72c8b4], eax
  W32((uint32_t)(0x72c8b4u),eax);
  // 0x420bac: mov dword ptr [0x72c8b8], eax
  W32((uint32_t)(0x72c8b8u),eax);
  // 0x420bb1: mov dword ptr [0x72c8bc], eax
  W32((uint32_t)(0x72c8bcu),eax);
  // 0x420bb6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00420bc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420bc0: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x420bc2: call 0x60b330
  esp-=4; W32(esp,0x420bc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x420bc7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420bca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x420bcc: movzx eax, byte ptr [0x72c8be]
  eax=(uint32_t)(R8((uint32_t)(0x72c8beu)));
  // 0x420bd3: jne 0x420bda
  if ((fr!=0)) goto L_00420bda;
  // 0x420bd5: mov eax, 1
  eax=(uint32_t)(0x1u);
L_00420bda:;
  // 0x420bda: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00420be0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420be0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x420be4: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x420be8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x420bea: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x420bed: jp 0x420c04
  if (pf) goto L_00420c04;
  // 0x420bef: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x420bf3: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x420bf7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x420bf9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x420bfc: jp 0x420c04
  if (pf) goto L_00420c04;
  // 0x420bfe: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x420c03: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00420c04:;
  // 0x420c04: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x420c06: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00420c10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420c10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x420c11: call 0x466fd0
  esp-=4; W32(esp,0x420c16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420c16: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x420c18: call 0x466fc0
  esp-=4; W32(esp,0x420c1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x420c1d: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x420c23: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x420c25: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x420c28: jp 0x420c31
  if (pf) goto L_00420c31;
  // 0x420c2a: fstp st(0)
  y1=y1; (void)0;
  // 0x420c2c: call 0x467be0
  esp-=4; W32(esp,0x420c31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_00420c31:;
  // 0x420c31: mov eax, dword ptr [0x72c8b4]
  eax=(uint32_t)(R32((uint32_t)(0x72c8b4u)));
  // 0x420c36: fstp dword ptr [0x72c8b0]
  W32((uint32_t)(0x72c8b0u), rt_u32f((float)y1)); (void)0;
  // 0x420c3c: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x420c3e: mov word ptr [0x72c8ba], 0
  W16((uint32_t)(0x72c8bau),0x0u);
  // 0x420c47: mov word ptr [0x72c8b8], 0
  W16((uint32_t)(0x72c8b8u),0x0u);
  // 0x420c50: mov byte ptr [0x72c8be], 0
  W8((uint32_t)(0x72c8beu),0x0u);
  // 0x420c57: je 0x420cc4
  if ((fa==fb)) goto L_00420cc4;
  // 0x420c59: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x420c5b: jne 0x420c80
  if ((fr!=0)) goto L_00420c80;
  // 0x420c5d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x420c5e: call 0x41b800
  esp-=4; W32(esp,0x420c63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420c63: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420c65: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x420c6a: call 0x439a00
  esp-=4; W32(esp,0x420c6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00439a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420c6f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x420c70: call 0x4685f0
  esp-=4; W32(esp,0x420c75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004685f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420c75: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x420c76: call 0x41b840
  esp-=4; W32(esp,0x420c7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420c7b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420c7e: jmp 0x420c8e
  goto L_00420c8e;
L_00420c80:;
  // 0x420c80: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x420c82: je 0x420c8e
  if ((fr==0)) goto L_00420c8e;
  // 0x420c84: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420c86: call 0x41b800
  esp-=4; W32(esp,0x420c8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420c8b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00420c8e:;
  // 0x420c8e: cmp dword ptr [0x72c8b4], 0x29
  { uint32_t a=R32((uint32_t)(0x72c8b4u)), b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x420c95: jne 0x420cb5
  if ((fa!=fb)) goto L_00420cb5;
  // 0x420c97: call 0x42d440
  esp-=4; W32(esp,0x420c9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042d440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420c9c: call 0x438bf0
  esp-=4; W32(esp,0x420ca1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00438bf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420ca1: call 0x435810
  esp-=4; W32(esp,0x420ca6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00435810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420ca6: call 0x42b5b0
  esp-=4; W32(esp,0x420cabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042b5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420cab: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420cad: call 0x42ba20
  esp-=4; W32(esp,0x420cb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042ba20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420cb2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00420cb5:;
  // 0x420cb5: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x420cb8: jne 0x420cc4
  if ((fa!=fb)) goto L_00420cc4;
  // 0x420cba: call 0x42b380
  esp-=4; W32(esp,0x420cbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042b380(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420cbf: call 0x42b540
  esp-=4; W32(esp,0x420cc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0042b540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00420cc4:;
  // 0x420cc4: fld dword ptr [0x72c8b0]
  y1=((double)rt_f32(R32((uint32_t)(0x72c8b0u))));
  // 0x420cca: mov eax, dword ptr [0x72c8b4]
  eax=(uint32_t)(R32((uint32_t)(0x72c8b4u)));
  // 0x420ccf: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x420cd5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x420cd6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x420cd9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420cda: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x420cdb: call 0x434910
  esp-=4; W32(esp,0x420ce0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00434910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420ce0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420ce3: mov dword ptr [0x72c8b4], esi
  W32((uint32_t)(0x72c8b4u),esi);
  // 0x420ce9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x420cea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00420cf0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x420cf0: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420cf3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x420cf4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x420cf5: call 0x402b80
  esp-=4; W32(esp,0x420cfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420cfa: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x420cfe: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x420d02: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x420d06: call 0x402b90
  esp-=4; W32(esp,0x420d0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420d0b: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x420d0f: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x420d13: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x420d17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420d18: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x420d1c: call 0x43ad90
  esp-=4; W32(esp,0x420d21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420d21: mov ecx, dword ptr [esp + 0x6c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x420d25: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420d27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x420d28: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x420d2c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x420d2d: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x420d31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420d32: call 0x678450
  esp-=4; W32(esp,0x420d37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420d37: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x420d3b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x420d3c: call 0x41bad0
  esp-=4; W32(esp,0x420d41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041bad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420d41: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420d43: call 0x41bae0
  esp-=4; W32(esp,0x420d48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420d48: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x420d4c: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x420d50: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x420d52: mov dword ptr [0x6b1138], eax
  W32((uint32_t)(0x6b1138u),eax);
  // 0x420d57: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x420d5b: mov dword ptr [0x6b1118], edx
  W32((uint32_t)(0x6b1118u),edx);
  // 0x420d61: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x420d63: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420d64: mov dword ptr [0x6b113c], ecx
  W32((uint32_t)(0x6b113cu),ecx);
  // 0x420d6a: mov dword ptr [0x6b114c], edx
  W32((uint32_t)(0x6b114cu),edx);
  // 0x420d70: call 0x413e10
  esp-=4; W32(esp,0x420d75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413e10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x420d75: fst dword ptr [0x6b1150]
  W32((uint32_t)(0x6b1150u), rt_u32f((float)y1));
  // 0x420d7b: fst dword ptr [0x6b1140]
  W32((uint32_t)(0x6b1140u), rt_u32f((float)y1));
  // 0x420d81: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x420d84: fst dword ptr [0x6b1130]
  W32((uint32_t)(0x6b1130u), rt_u32f((float)y1));
  // 0x420d8a: fstp dword ptr [0x6b1120]
  W32((uint32_t)(0x6b1120u), rt_u32f((float)y1)); (void)0;
  // 0x420d90: call 0x41ba60
  esp-=4; W32(esp,0x420d95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420d95: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x420d98: jne 0x42104a
  if ((fa!=fb)) goto L_0042104a;
  // 0x420d9e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x420da0: call 0x41ba20
  esp-=4; W32(esp,0x420da5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x420da5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x420da7: shl edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x420da9: cmp edi, 0xff
  { uint32_t a=edi, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x420daf: jle 0x420db6
  if (((int32_t)fa<=(int32_t)fb)) goto L_00420db6;
  // 0x420db1: mov edi, 0xff
  edi=(uint32_t)(0xffu);
L_00420db6:;
  // 0x420db6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420dbb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420dbd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420dbf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420dc1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420dc2: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x420dc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420dc8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420dcd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420dcf: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x420dd1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x420dd3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420dd5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420dd6: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420ddcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420ddc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420de1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420de3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x420de5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420de7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420de9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420dea: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420df0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420df0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420df5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420df7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x420df9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x420dfb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420dfd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420dfe: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420e04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420e04: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420e09: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420e0b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x420e0d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x420e0f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420e11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420e12: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420e18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420e18: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420e1d: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420e1f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420e21: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420e23: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420e25: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420e26: call dword ptr [edx + 0xfc]
  { uint32_t t=R32((uint32_t)(edx+0xfcu)); esp-=4; W32(esp,0x420e2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420e2c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420e31: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420e33: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420e35: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x420e37: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420e39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420e3a: call dword ptr [ecx + 0xfc]
  { uint32_t t=R32((uint32_t)(ecx+0xfcu)); esp-=4; W32(esp,0x420e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420e40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420e45: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420e47: shl esi, 0x18
  { uint32_t n=0x18u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x420e4a: or esi, 0x808080
  { uint32_t r=esi|0x808080u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x420e50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x420e51: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x420e53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420e54: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420e5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420e5a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420e5f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420e61: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420e63: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x420e65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420e66: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420e6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420e6c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420e71: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420e73: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420e75: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x420e77: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420e78: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420e7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420e7e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420e83: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420e85: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x420e87: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x420e89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420e8a: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420e90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420e90: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420e95: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420e97: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x420e99: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x420e9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420e9c: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420ea2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420ea2: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420ea7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420ea9: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x420eab: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x420eb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420eb1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420eb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420eb7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420ebc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420ebe: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420ec0: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x420ec2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420ec3: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420ec9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420ec9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420ece: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420ed0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x420ed2: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x420ed4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420ed5: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420edbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420edb: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420ee0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420ee2: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x420ee7: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x420ee9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420eea: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420ef0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420ef0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420ef5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420ef7: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x420ef9: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x420efb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420efc: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420f02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420f02: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420f07: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420f09: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x420f0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420f0c: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x420f12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420f12: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420f17: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420f19: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x420f1b: push 0x6b1118
  { uint32_t v=0x6b1118u; esp-=4; W32(esp,v); }
  // 0x420f20: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x420f22: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x420f24: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420f25: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x420f2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420f2b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420f30: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420f32: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x420f34: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x420f39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420f3a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420f40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420f40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420f45: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420f47: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x420f49: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x420f4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420f4c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420f52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420f52: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420f57: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420f59: shl edi, 0x18
  { uint32_t n=0x18u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x420f5c: or edi, 0x808080
  { uint32_t r=edi|0x808080u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x420f62: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x420f63: push 0x3c
  { uint32_t v=0x3cu; esp-=4; W32(esp,v); }
  // 0x420f65: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420f66: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420f6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420f6c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420f71: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420f73: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420f75: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x420f77: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420f78: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420f7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420f7e: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420f83: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420f85: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x420f87: push 0x37
  { uint32_t v=0x37u; esp-=4; W32(esp,v); }
  // 0x420f89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420f8a: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420f90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420f90: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420f95: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420f97: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x420f9c: push 0x39
  { uint32_t v=0x39u; esp-=4; W32(esp,v); }
  // 0x420f9e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420f9f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420fa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420fa5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420faa: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420fac: push 0x80
  { uint32_t v=0x80u; esp-=4; W32(esp,v); }
  // 0x420fb1: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x420fb3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420fb4: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x420fbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420fba: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420fbf: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420fc1: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x420fc3: push 0x38
  { uint32_t v=0x38u; esp-=4; W32(esp,v); }
  // 0x420fc5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420fc6: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420fccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420fcc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420fd1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420fd3: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x420fd5: push 0x6b1118
  { uint32_t v=0x6b1118u; esp-=4; W32(esp,v); }
  // 0x420fda: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x420fdc: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x420fde: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420fdf: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x420fe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420fe5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420fea: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420fec: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x420fee: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x420ff0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x420ff1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x420ff7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x420ff7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x420ffc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x420ffe: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x421000: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x421002: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x421003: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x421009u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x421009: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x42100e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x421010: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x421012: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x421014: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x421015: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x42101bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42101b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x421020: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x421022: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x421024: push 0x3b
  { uint32_t v=0x3bu; esp-=4; W32(esp,v); }
  // 0x421026: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x421027: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x42102du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x42102d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x421032: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x421034: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x421036: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x42103b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x42103c: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x421042u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x421042: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x421043: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x421045: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x421046: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421049: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042104a:;
  // 0x42104a: call 0x41ba20
  esp-=4; W32(esp,0x42104fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42104f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x421051: shl esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x421053: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x421055: cmp esi, 0xff
  { uint32_t a=esi, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x42105b: jle 0x420db6
  if (((int32_t)fa<=(int32_t)fb)) goto L_00420db6;
  // 0x421061: mov esi, 0xff
  esi=(uint32_t)(0xffu);
  // 0x421066: jmp 0x420db6
  goto L_00420db6;
}

void F_004210b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4210b0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4210b4: fcomp dword ptr [0x68eac8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4210ba: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4210bc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4210bf: jp 0x421160
  if (pf) goto L_00421160;
  // 0x4210c5: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4210c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4210ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4210cc: push 0x42800000
  { uint32_t v=0x42800000u; esp-=4; W32(esp,v); }
  // 0x4210d1: push 0x43960000
  { uint32_t v=0x43960000u; esp-=4; W32(esp,v); }
  // 0x4210d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4210d8: call 0x43cc30
  esp-=4; W32(esp,0x4210ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4210dd: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x4210e1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4210e7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4210ea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4210ec: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4210ef: jp 0x4210fb
  if (pf) goto L_004210fb;
  // 0x4210f1: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4210f9: jmp 0x421114
  goto L_00421114;
L_004210fb:;
  // 0x4210fb: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4210ff: fcomp dword ptr [0x68eac4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421105: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421107: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42110a: jne 0x421114
  if ((fr!=0)) goto L_00421114;
  // 0x42110c: mov dword ptr [esp + 4], 0x42800000
  W32((uint32_t)(esp+0x4u),0x42800000u);
L_00421114:;
  // 0x421114: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x421116: call 0x41b800
  esp-=4; W32(esp,0x42111bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42111b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42111d: call 0x41b9d0
  esp-=4; W32(esp,0x421122u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421122: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x421124: call 0x41b9f0
  esp-=4; W32(esp,0x421129u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421129: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x42112d: call 0x662c40
  esp-=4; W32(esp,0x421132u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421132: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x421133: call 0x41ba10
  esp-=4; W32(esp,0x421138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421138: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42113a: call 0x41ba50
  esp-=4; W32(esp,0x42113fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42113f: push 0xff
  { uint32_t v=0xffu; esp-=4; W32(esp,v); }
  // 0x421144: call 0x41ba30
  esp-=4; W32(esp,0x421149u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421149: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x42114b: call 0x41b990
  esp-=4; W32(esp,0x421150u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421150: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421153: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x42115b: jmp 0x41b9a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b9a0(c); return;
L_00421160:;
  // 0x421160: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x421168: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_00421170(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x421170: movzx eax, word ptr [0x72c8ba]
  eax=(uint32_t)(R16((uint32_t)(0x72c8bau)));
  // 0x421177: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x42117a: add eax, 0x72c8c0
  { uint32_t a=eax, b=0x72c8c0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42117f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x421180: call 0x420830
  esp-=4; W32(esp,0x421185u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421185: add word ptr [0x72c8ba], ax
  { uint32_t a=R16((uint32_t)(0x72c8bau)), b=(eax&0xffffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^r)&(b^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r; W16((uint32_t)(0x72c8bau),r); }
  // 0x42118c: fld dword ptr [0x68eae8]
  y1=((double)rt_f32(R32((uint32_t)(0x68eae8u))));
  // 0x421192: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421195: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421199: mov word ptr [0x72c8b8], 1
  W16((uint32_t)(0x72c8b8u),0x1u);
  // 0x4211a2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4211a4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4211a7: jp 0x4211fb
  if (pf) goto L_004211fb;
  // 0x4211a9: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4211ad: fcomp dword ptr [0x68eae4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eae4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4211b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4211b5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4211b8: jp 0x4211fb
  if (pf) goto L_004211fb;
L_004211ba:;
  // 0x4211ba: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4211bc: call 0x41b800
  esp-=4; W32(esp,0x4211c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4211c1: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4211c3: call 0x41b9d0
  esp-=4; W32(esp,0x4211c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4211c8: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4211ca: call 0x41b9f0
  esp-=4; W32(esp,0x4211cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4211cf: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4211d1: call 0x41ba10
  esp-=4; W32(esp,0x4211d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4211d6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4211d8: call 0x41ba50
  esp-=4; W32(esp,0x4211ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4211dd: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4211df: call 0x41ba30
  esp-=4; W32(esp,0x4211e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4211e4: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4211e6: call 0x41b990
  esp-=4; W32(esp,0x4211ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4211eb: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4211ee: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4211f6: jmp 0x41b9a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b9a0(c); return;
L_004211fb:;
  // 0x4211fb: fld dword ptr [0x68eae0]
  y1=((double)rt_f32(R32((uint32_t)(0x68eae0u))));
  // 0x421201: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421205: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421207: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42120a: jp 0x42121d
  if (pf) goto L_0042121d;
  // 0x42120c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421210: fcomp dword ptr [0x68eadc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eadcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x421216: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421218: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42121b: jnp 0x4211ba
  if (!pf) goto L_004211ba;
L_0042121d:;
  // 0x42121d: fld dword ptr [0x68ead8]
  y1=((double)rt_f32(R32((uint32_t)(0x68ead8u))));
  // 0x421223: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421227: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421229: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42122c: jp 0x421250
  if (pf) goto L_00421250;
  // 0x42122e: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421232: fcomp dword ptr [0x68ead4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ead4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421238: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42123a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42123d: jp 0x421250
  if (pf) goto L_00421250;
  // 0x42123f: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421241: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x421243: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x421245: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x421247: call 0x420a60
  esp-=4; W32(esp,0x42124cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42124c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42124f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00421250:;
  // 0x421250: fld dword ptr [0x68ead0]
  y1=((double)rt_f32(R32((uint32_t)(0x68ead0u))));
  // 0x421256: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42125a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42125c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42125f: jp 0x421283
  if (pf) goto L_00421283;
  // 0x421261: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421265: fcomp dword ptr [0x68eacc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eaccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x42126b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42126d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421270: jp 0x421283
  if (pf) goto L_00421283;
  // 0x421272: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421274: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x421276: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x421278: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42127a: call 0x420a60
  esp-=4; W32(esp,0x42127fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42127f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421282: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00421283:;
  // 0x421283: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x421287: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x421288: push 0x454cd000
  { uint32_t v=0x454cd000u; esp-=4; W32(esp,v); }
  // 0x42128d: push 0x45465000
  { uint32_t v=0x45465000u; esp-=4; W32(esp,v); }
  // 0x421292: call 0x420be0
  esp-=4; W32(esp,0x421297u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421297: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42129a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42129c: je 0x4212af
  if ((fr==0)) goto L_004212af;
  // 0x42129e: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4212a0: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4212a2: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4212a4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4212a6: call 0x420a60
  esp-=4; W32(esp,0x4212abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4212ab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4212ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004212af:;
  // 0x4212af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4212b0: push 0x4554b000
  { uint32_t v=0x4554b000u; esp-=4; W32(esp,v); }
  // 0x4212b5: push 0x454cd000
  { uint32_t v=0x454cd000u; esp-=4; W32(esp,v); }
  // 0x4212ba: call 0x420be0
  esp-=4; W32(esp,0x4212bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4212bf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4212c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4212c4: je 0x4212d7
  if ((fr==0)) goto L_004212d7;
  // 0x4212c6: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4212c8: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4212ca: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4212cc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4212ce: call 0x420a60
  esp-=4; W32(esp,0x4212d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4212d3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4212d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004212d7:;
  // 0x4212d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4212d8: push 0x45628000
  { uint32_t v=0x45628000u; esp-=4; W32(esp,v); }
  // 0x4212dd: push 0x4554b000
  { uint32_t v=0x4554b000u; esp-=4; W32(esp,v); }
  // 0x4212e2: call 0x420be0
  esp-=4; W32(esp,0x4212e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4212e7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4212ea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4212ec: je 0x4212ff
  if ((fr==0)) goto L_004212ff;
  // 0x4212ee: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4212f0: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x4212f2: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4212f4: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4212f6: call 0x420a60
  esp-=4; W32(esp,0x4212fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4212fb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4212fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004212ff:;
  // 0x4212ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x421300: push 0x49742400
  { uint32_t v=0x49742400u; esp-=4; W32(esp,v); }
  // 0x421305: push 0x45628000
  { uint32_t v=0x45628000u; esp-=4; W32(esp,v); }
  // 0x42130a: call 0x420be0
  esp-=4; W32(esp,0x42130fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42130f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421312: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x421314: je 0x421327
  if ((fr==0)) goto L_00421327;
  // 0x421316: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421318: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x42131a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42131c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42131e: call 0x420a60
  esp-=4; W32(esp,0x421323u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420a60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421323: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421326: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00421327:;
  // 0x421327: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x42132f: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_00421340(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x421340: fld dword ptr [0x68eaf8]
  y1=((double)rt_f32(R32((uint32_t)(0x68eaf8u))));
  // 0x421346: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42134a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42134c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42134f: jp 0x421374
  if (pf) goto L_00421374;
  // 0x421351: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421355: fcomp dword ptr [0x68eaf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eaf4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42135b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42135d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421360: jp 0x421374
  if (pf) goto L_00421374;
  // 0x421362: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421364: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x421366: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x421368: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42136a: call 0x420ab0
  esp-=4; W32(esp,0x42136fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42136f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421372: jmp 0x4213a0
  goto L_004213a0;
L_00421374:;
  // 0x421374: fld dword ptr [0x68eaf4]
  y1=((double)rt_f32(R32((uint32_t)(0x68eaf4u))));
  // 0x42137a: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42137e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421380: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421383: jp 0x4213a0
  if (pf) goto L_004213a0;
  // 0x421385: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421389: fcomp dword ptr [0x68eaf0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eaf0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42138f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421391: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421394: jp 0x4213a0
  if (pf) goto L_004213a0;
  // 0x421396: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x421398: call 0x41b800
  esp-=4; W32(esp,0x42139du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42139d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004213a0:;
  // 0x4213a0: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x4213a6: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4213aa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4213ac: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4213af: jp 0x4213c9
  if (pf) goto L_004213c9;
  // 0x4213b1: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4213b5: fcomp dword ptr [0x68eaec]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eaecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4213bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4213bd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4213c0: jp 0x4213c9
  if (pf) goto L_004213c9;
  // 0x4213c2: mov byte ptr [0x72c8be], 1
  W8((uint32_t)(0x72c8beu),0x1u);
L_004213c9:;
  // 0x4213c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004213d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4213d0: fld dword ptr [0x68eb00]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb00u))));
  // 0x4213d6: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4213da: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4213dc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4213df: jp 0x421403
  if (pf) goto L_00421403;
  // 0x4213e1: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4213e5: fcomp dword ptr [0x68eafc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eafcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4213eb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4213ed: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4213f0: jp 0x421403
  if (pf) goto L_00421403;
  // 0x4213f2: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4213f4: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4213f6: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4213f8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4213fa: call 0x420ab0
  esp-=4; W32(esp,0x4213ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4213ff: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421402: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00421403:;
  // 0x421403: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x42140b: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_004214a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4214a0: fld dword ptr [0x68eb10]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb10u))));
  // 0x4214a6: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4214aa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4214ac: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4214af: jp 0x4214d3
  if (pf) goto L_004214d3;
  // 0x4214b1: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4214b5: fcomp dword ptr [0x68eb0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb0cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4214bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4214bd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4214c0: jp 0x4214d3
  if (pf) goto L_004214d3;
  // 0x4214c2: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4214c4: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4214c6: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4214c8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4214ca: call 0x420ab0
  esp-=4; W32(esp,0x4214cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4214cf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4214d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004214d3:;
  // 0x4214d3: fld dword ptr [0x68eb08]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb08u))));
  // 0x4214d9: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4214dd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4214df: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4214e2: jp 0x421506
  if (pf) goto L_00421506;
  // 0x4214e4: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4214e8: fcomp dword ptr [0x68eb04]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb04u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4214ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4214f0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4214f3: jp 0x421506
  if (pf) goto L_00421506;
  // 0x4214f5: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4214f7: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4214f9: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4214fb: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4214fd: call 0x420ab0
  esp-=4; W32(esp,0x421502u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421502: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421505: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00421506:;
  // 0x421506: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x42150e: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_004214c3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4214c3: jg 0x42152f
  if ((!zf&&sf==of)) goto L_0042152f;
  // 0x4214c5: and byte ptr [edx + 6], ch
  { uint32_t r=R8((uint32_t)(edx+0x6u))&((ecx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edx+0x6u),r); }
  // 0x4214c8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4214ca: call 0x420ab0
  esp-=4; W32(esp,0x4214cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4214cf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4214d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0042152f:;
  // 0x42152f: sal byte ptr [ebp + edx - 0x76], 0x4e
  { uint32_t n=0xeu, a=R8((uint32_t)(ebp+edx+0xffffff8au)), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+edx+0xffffff8au),r); } }
  // 0x421534: add eax, dword ptr [eax - 0x367f031f]
  { uint32_t a=eax, b=R32((uint32_t)(eax+0xc980fce1u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x42153a: or al, 0x88
  { uint32_t r=(eax&0xffu)|0x88u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x42153c: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x42153d: add eax, dword ptr [eax - 0x367f071f]
  { uint32_t a=eax, b=R32((uint32_t)(eax+0xc980f8e1u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x421543: or byte ptr [eax - 0x3ca1fcb8], cl
  { uint32_t r=R8((uint32_t)(eax+0xc35e0348u))|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0xc35e0348u),r); }
  // 0x421549: nop 
  // 0x42154a: nop 
  // 0x42154b: nop 
  // 0x42154c: nop 
  // 0x42154d: nop 
  // 0x42154e: nop 
  // 0x42154f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00421550(c); return;
}

void F_00421550(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x421550: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x421556: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42155a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42155c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42155f: jp 0x421572
  if (pf) goto L_00421572;
  // 0x421561: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421565: fcomp dword ptr [0x68eb2c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb2cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x42156b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42156d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421570: jnp 0x4215a4
  if (!pf) goto L_004215a4;
L_00421572:;
  // 0x421572: fld dword ptr [0x68eb28]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb28u))));
  // 0x421578: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42157c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42157e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421581: jp 0x4215a5
  if (pf) goto L_004215a5;
  // 0x421583: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421587: fcomp dword ptr [0x68eb24]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42158d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42158f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421592: jp 0x4215a5
  if (pf) goto L_004215a5;
L_00421594:;
  // 0x421594: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421596: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x421598: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x42159a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42159c: call 0x420ab0
  esp-=4; W32(esp,0x4215a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4215a1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004215a4:;
  // 0x4215a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004215a5:;
  // 0x4215a5: fld dword ptr [0x68eb20]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb20u))));
  // 0x4215ab: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4215af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4215b1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4215b4: jp 0x4215d8
  if (pf) goto L_004215d8;
  // 0x4215b6: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4215ba: fcomp dword ptr [0x68eb1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4215c0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4215c2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4215c5: jp 0x4215d8
  if (pf) goto L_004215d8;
  // 0x4215c7: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4215c9: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4215cb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4215cd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4215cf: call 0x420ab0
  esp-=4; W32(esp,0x4215d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4215d4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4215d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004215d8:;
  // 0x4215d8: fld dword ptr [0x68eb18]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb18u))));
  // 0x4215de: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4215e2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4215e4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4215e7: jp 0x42160b
  if (pf) goto L_0042160b;
  // 0x4215e9: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4215ed: fcomp dword ptr [0x68eb14]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4215f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4215f5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4215f8: jp 0x42160b
  if (pf) goto L_0042160b;
  // 0x4215fa: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4215fc: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4215fe: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x421600: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x421602: call 0x420ab0
  esp-=4; W32(esp,0x421607u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421607: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42160a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042160b:;
  // 0x42160b: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42160f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x421610: push 0x4524b000
  { uint32_t v=0x4524b000u; esp-=4; W32(esp,v); }
  // 0x421615: push 0x45174000
  { uint32_t v=0x45174000u; esp-=4; W32(esp,v); }
  // 0x42161a: call 0x420be0
  esp-=4; W32(esp,0x42161fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42161f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421622: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x421624: jne 0x421594
  if ((fr!=0)) goto L_00421594;
  // 0x42162a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42162b: push 0x45682000
  { uint32_t v=0x45682000u; esp-=4; W32(esp,v); }
  // 0x421630: push 0x454a0000
  { uint32_t v=0x454a0000u; esp-=4; W32(esp,v); }
  // 0x421635: call 0x420be0
  esp-=4; W32(esp,0x42163au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42163a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42163d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x42163f: je 0x421652
  if ((fr==0)) goto L_00421652;
  // 0x421641: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421643: push 0x34
  { uint32_t v=0x34u; esp-=4; W32(esp,v); }
  // 0x421645: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x421647: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x421649: call 0x420ab0
  esp-=4; W32(esp,0x42164eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42164e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421651: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00421652:;
  // 0x421652: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x42165a: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_00421720(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x421720: fld dword ptr [0x68eb38]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb38u))));
  // 0x421726: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42172a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42172c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42172f: jp 0x421753
  if (pf) goto L_00421753;
  // 0x421731: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421735: fcomp dword ptr [0x68eb34]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb34u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42173b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42173d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421740: jp 0x421753
  if (pf) goto L_00421753;
  // 0x421742: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421744: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x421746: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x421748: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42174a: call 0x420ab0
  esp-=4; W32(esp,0x42174fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42174f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421752: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00421753:;
  // 0x421753: fld dword ptr [0x68eb34]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb34u))));
  // 0x421759: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42175d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42175f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421762: jp 0x4217b9
  if (pf) goto L_004217b9;
  // 0x421764: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421768: fcomp dword ptr [0x68eb30]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb30u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42176e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421770: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421773: jp 0x4217b9
  if (pf) goto L_004217b9;
  // 0x421775: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x421777: call 0x41b800
  esp-=4; W32(esp,0x42177cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42177c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42177e: call 0x41b9d0
  esp-=4; W32(esp,0x421783u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421783: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x421785: call 0x41b9f0
  esp-=4; W32(esp,0x42178au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b9f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42178a: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x42178c: call 0x41ba10
  esp-=4; W32(esp,0x421791u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421791: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x421793: call 0x41ba50
  esp-=4; W32(esp,0x421798u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421798: push 0xff
  { uint32_t v=0xffu; esp-=4; W32(esp,v); }
  // 0x42179d: call 0x41ba30
  esp-=4; W32(esp,0x4217a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4217a2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4217a4: call 0x41b990
  esp-=4; W32(esp,0x4217a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4217a9: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4217ac: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4217b4: jmp 0x41b9a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b9a0(c); return;
L_004217b9:;
  // 0x4217b9: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4217c1: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_00421800(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x421800: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x421802: call 0x4685d0
  esp-=4; W32(esp,0x421807u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004685d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421807: fld dword ptr [0x68eb58]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb58u))));
  // 0x42180d: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421811: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421814: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421816: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421819: jp 0x42183d
  if (pf) goto L_0042183d;
  // 0x42181b: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x42181f: fcomp dword ptr [0x68eb54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb54u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421825: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421827: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42182a: jp 0x42183d
  if (pf) goto L_0042183d;
  // 0x42182c: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x42182e: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x421830: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x421832: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x421834: call 0x420ab0
  esp-=4; W32(esp,0x421839u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421839: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42183c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042183d:;
  // 0x42183d: fld dword ptr [0x68eb54]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb54u))));
  // 0x421843: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421847: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421849: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42184c: jp 0x4218c1
  if (pf) goto L_004218c1;
  // 0x42184e: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421852: fcomp dword ptr [0x68eb50]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb50u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421858: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42185a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42185d: jp 0x4218c1
  if (pf) goto L_004218c1;
  // 0x42185f: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x421863: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x421864: push 0x42400000
  { uint32_t v=0x42400000u; esp-=4; W32(esp,v); }
  // 0x421869: push 0x40800000
  { uint32_t v=0x40800000u; esp-=4; W32(esp,v); }
  // 0x42186e: push 0x44ce4000
  { uint32_t v=0x44ce4000u; esp-=4; W32(esp,v); }
  // 0x421873: push 0x44922000
  { uint32_t v=0x44922000u; esp-=4; W32(esp,v); }
  // 0x421878: call 0x43cc30
  esp-=4; W32(esp,0x42187du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x42187d: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x421883: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421886: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x421888: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42188b: jp 0x421897
  if (pf) goto L_00421897;
  // 0x42188d: fstp st(0)
  y1=y1; (void)0;
  // 0x42188f: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x421895: jmp 0x4218ac
  goto L_004218ac;
L_00421897:;
  // 0x421897: fcom dword ptr [0x68eb4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb4cu))); rt_fcom(c, y1, v);  }
  // 0x42189d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x42189f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4218a2: jne 0x4218ac
  if ((fr!=0)) goto L_004218ac;
  // 0x4218a4: fstp st(0)
  y1=y1; (void)0;
  // 0x4218a6: fld dword ptr [0x68eb4c]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb4cu))));
L_004218ac:;
  // 0x4218ac: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4218ae: call 0x662c40
  esp-=4; W32(esp,0x4218b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4218b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4218b4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4218b6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4218b8: call 0x420ab0
  esp-=4; W32(esp,0x4218bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4218bd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4218c0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004218c1:;
  // 0x4218c1: fld dword ptr [0x68eb48]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb48u))));
  // 0x4218c7: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4218cb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4218cd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4218d0: jp 0x4218f4
  if (pf) goto L_004218f4;
  // 0x4218d2: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4218d6: fcomp dword ptr [0x68eb44]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb44u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4218dc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4218de: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4218e1: jp 0x4218f4
  if (pf) goto L_004218f4;
  // 0x4218e3: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4218e5: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x4218e7: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4218e9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4218eb: call 0x420ab0
  esp-=4; W32(esp,0x4218f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4218f0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4218f3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004218f4:;
  // 0x4218f4: fld dword ptr [0x68eb40]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb40u))));
  // 0x4218fa: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4218fe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421900: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421903: jp 0x421927
  if (pf) goto L_00421927;
  // 0x421905: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421909: fcomp dword ptr [0x68eb3c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb3cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x42190f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421911: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421914: jp 0x421927
  if (pf) goto L_00421927;
L_00421916:;
  // 0x421916: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421918: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x42191a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x42191c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x42191e: call 0x420ab0
  esp-=4; W32(esp,0x421923u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421923: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421926: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00421927:;
  // 0x421927: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42192b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42192c: push 0x45813000
  { uint32_t v=0x45813000u; esp-=4; W32(esp,v); }
  // 0x421931: push 0x45749000
  { uint32_t v=0x45749000u; esp-=4; W32(esp,v); }
  // 0x421936: call 0x420be0
  esp-=4; W32(esp,0x42193bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42193b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42193e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x421940: je 0x421953
  if ((fr==0)) goto L_00421953;
  // 0x421942: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421944: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x421946: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x421948: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42194a: call 0x420ab0
  esp-=4; W32(esp,0x42194fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42194f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421952: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00421953:;
  // 0x421953: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x421954: push 0x4584f800
  { uint32_t v=0x4584f800u; esp-=4; W32(esp,v); }
  // 0x421959: push 0x45813000
  { uint32_t v=0x45813000u; esp-=4; W32(esp,v); }
  // 0x42195e: call 0x420be0
  esp-=4; W32(esp,0x421963u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421963: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421966: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x421968: je 0x42197b
  if ((fr==0)) goto L_0042197b;
  // 0x42196a: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x42196c: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x42196e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x421970: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x421972: call 0x420ab0
  esp-=4; W32(esp,0x421977u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421977: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42197a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0042197b:;
  // 0x42197b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x42197c: push 0x47c35000
  { uint32_t v=0x47c35000u; esp-=4; W32(esp,v); }
  // 0x421981: push 0x4584f800
  { uint32_t v=0x4584f800u; esp-=4; W32(esp,v); }
  // 0x421986: call 0x420be0
  esp-=4; W32(esp,0x42198bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42198b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42198e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x421990: jne 0x421916
  if ((fr!=0)) goto L_00421916;
  // 0x421992: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x421996: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_00421a90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x421a90: fld dword ptr [0x68eb70]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb70u))));
  // 0x421a96: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421a9a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421a9c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421a9f: jp 0x421ac3
  if (pf) goto L_00421ac3;
  // 0x421aa1: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421aa5: fcomp dword ptr [0x68eb6c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb6cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x421aab: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421aad: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421ab0: jp 0x421ac3
  if (pf) goto L_00421ac3;
L_00421ab2:;
  // 0x421ab2: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421ab4: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x421ab6: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x421ab8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x421aba: call 0x420ab0
  esp-=4; W32(esp,0x421abfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421abf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00421ac2:;
  // 0x421ac2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00421ac3:;
  // 0x421ac3: fld dword ptr [0x68eb68]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb68u))));
  // 0x421ac9: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421acd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421acf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421ad2: jp 0x421af6
  if (pf) goto L_00421af6;
  // 0x421ad4: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421ad8: fcomp dword ptr [0x68eb64]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb64u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421ade: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421ae0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421ae3: jp 0x421af6
  if (pf) goto L_00421af6;
  // 0x421ae5: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421ae7: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x421ae9: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x421aeb: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x421aed: call 0x420ab0
  esp-=4; W32(esp,0x421af2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421af2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421af5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00421af6:;
  // 0x421af6: fld dword ptr [0x68eb64]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb64u))));
  // 0x421afc: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421b00: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421b02: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421b05: jp 0x421b18
  if (pf) goto L_00421b18;
  // 0x421b07: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421b0b: fcomp dword ptr [0x68eb60]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb60u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421b11: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421b13: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421b16: jnp 0x421ac2
  if (!pf) goto L_00421ac2;
L_00421b18:;
  // 0x421b18: fld dword ptr [0x68eb60]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb60u))));
  // 0x421b1e: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421b22: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421b24: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421b27: jp 0x421b3e
  if (pf) goto L_00421b3e;
  // 0x421b29: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421b2d: fcomp dword ptr [0x68eb5c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb5cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x421b33: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421b35: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421b38: jnp 0x421ab2
  if (!pf) goto L_00421ab2;
L_00421b3e:;
  // 0x421b3e: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x421b42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x421b43: push 0x45313000
  { uint32_t v=0x45313000u; esp-=4; W32(esp,v); }
  // 0x421b48: push 0x452e1000
  { uint32_t v=0x452e1000u; esp-=4; W32(esp,v); }
  // 0x421b4d: call 0x420be0
  esp-=4; W32(esp,0x421b52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421b52: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421b55: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x421b57: jne 0x421ac2
  if ((fr!=0)) goto L_00421ac2;
  // 0x421b5d: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x421b61: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_00421bd0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x421bd0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x421bd1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x421bd2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x421bd3: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x421bd5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x421bd6: call 0x41b8a0
  esp-=4; W32(esp,0x421bdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b8a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421bdb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x421bdc: call 0x41b860
  esp-=4; W32(esp,0x421be1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421be1: fld dword ptr [0x68eb98]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb98u))));
  // 0x421be7: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421beb: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x421bef: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421bf2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421bf4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421bf7: jp 0x421c1f
  if (pf) goto L_00421c1f;
  // 0x421bf9: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x421bfd: fcomp dword ptr [0x68eb94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421c03: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421c05: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421c08: jp 0x421c1f
  if (pf) goto L_00421c1f;
  // 0x421c0a: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421c0c: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x421c0e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x421c10: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x421c12: call 0x420ab0
  esp-=4; W32(esp,0x421c17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421c17: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421c1a: jmp 0x421db1
  goto L_00421db1;
L_00421c1f:;
  // 0x421c1f: fld dword ptr [0x68eb90]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb90u))));
  // 0x421c25: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421c29: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421c2b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421c2e: jp 0x421c56
  if (pf) goto L_00421c56;
  // 0x421c30: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x421c34: fcomp dword ptr [0x68eb8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x421c3a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421c3c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421c3f: jp 0x421c56
  if (pf) goto L_00421c56;
  // 0x421c41: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421c43: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x421c45: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x421c47: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x421c49: call 0x420ab0
  esp-=4; W32(esp,0x421c4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421c4e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421c51: jmp 0x421db1
  goto L_00421db1;
L_00421c56:;
  // 0x421c56: fld dword ptr [0x68eb8c]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb8cu))));
  // 0x421c5c: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421c60: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421c62: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421c65: jp 0x421c8d
  if (pf) goto L_00421c8d;
  // 0x421c67: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x421c6b: fcomp dword ptr [0x68eb88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb88u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421c71: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421c73: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421c76: jp 0x421c8d
  if (pf) goto L_00421c8d;
  // 0x421c78: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421c7a: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x421c7c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x421c7e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x421c80: call 0x420ab0
  esp-=4; W32(esp,0x421c85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421c85: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421c88: jmp 0x421db1
  goto L_00421db1;
L_00421c8d:;
  // 0x421c8d: fld dword ptr [0x68eb88]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb88u))));
  // 0x421c93: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421c97: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421c99: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421c9c: jp 0x421cee
  if (pf) goto L_00421cee;
  // 0x421c9e: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x421ca2: fcomp dword ptr [0x68eb84]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb84u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421ca8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421caa: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421cad: jp 0x421cee
  if (pf) goto L_00421cee;
  // 0x421caf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x421cb0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x421cb2: push 0x42a00000
  { uint32_t v=0x42a00000u; esp-=4; W32(esp,v); }
  // 0x421cb7: push 0x45084000
  { uint32_t v=0x45084000u; esp-=4; W32(esp,v); }
  // 0x421cbc: push 0x45078000
  { uint32_t v=0x45078000u; esp-=4; W32(esp,v); }
  // 0x421cc1: call 0x43cc60
  esp-=4; W32(esp,0x421cc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x421cc6: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x421cca: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421ccc: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x421cce: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x421cd0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x421cd2: call 0x420ab0
  esp-=4; W32(esp,0x421cd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421cd7: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x421cdb: call 0x662c40
  esp-=4; W32(esp,0x421ce0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421ce0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x421ce1: call 0x41b820
  esp-=4; W32(esp,0x421ce6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421ce6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421ce9: jmp 0x421db1
  goto L_00421db1;
L_00421cee:;
  // 0x421cee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x421cef: push 0x450dd000
  { uint32_t v=0x450dd000u; esp-=4; W32(esp,v); }
  // 0x421cf4: push 0x45084000
  { uint32_t v=0x45084000u; esp-=4; W32(esp,v); }
  // 0x421cf9: call 0x420be0
  esp-=4; W32(esp,0x421cfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421cfe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421d01: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x421d03: je 0x421d25
  if ((fr==0)) goto L_00421d25;
  // 0x421d05: push 0x50
  { uint32_t v=0x50u; esp-=4; W32(esp,v); }
  // 0x421d07: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x421d0c: call 0x426010
  esp-=4; W32(esp,0x421d11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421d11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x421d12: call 0x41b820
  esp-=4; W32(esp,0x421d17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421d17: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x421d18: call 0x41b800
  esp-=4; W32(esp,0x421d1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421d1d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421d20: jmp 0x421db1
  goto L_00421db1;
L_00421d25:;
  // 0x421d25: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x421d26: push 0x4515e000
  { uint32_t v=0x4515e000u; esp-=4; W32(esp,v); }
  // 0x421d2b: push 0x450b4000
  { uint32_t v=0x450b4000u; esp-=4; W32(esp,v); }
  // 0x421d30: call 0x420be0
  esp-=4; W32(esp,0x421d35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421d35: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421d38: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x421d3a: je 0x421d48
  if ((fr==0)) goto L_00421d48;
  // 0x421d3c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x421d3e: call 0x41b800
  esp-=4; W32(esp,0x421d43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421d43: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421d46: jmp 0x421dac
  goto L_00421dac;
L_00421d48:;
  // 0x421d48: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x421d49: push 0x451ac000
  { uint32_t v=0x451ac000u; esp-=4; W32(esp,v); }
  // 0x421d4e: push 0x4515e000
  { uint32_t v=0x4515e000u; esp-=4; W32(esp,v); }
  // 0x421d53: call 0x420be0
  esp-=4; W32(esp,0x421d58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421d58: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421d5b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x421d5d: je 0x421d63
  if ((fr==0)) goto L_00421d63;
  // 0x421d5f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x421d61: jmp 0x421db1
  goto L_00421db1;
L_00421d63:;
  // 0x421d63: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x421d64: push 0x45248000
  { uint32_t v=0x45248000u; esp-=4; W32(esp,v); }
  // 0x421d69: push 0x451ac000
  { uint32_t v=0x451ac000u; esp-=4; W32(esp,v); }
  // 0x421d6e: call 0x420be0
  esp-=4; W32(esp,0x421d73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421d73: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421d76: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x421d78: je 0x421d91
  if ((fr==0)) goto L_00421d91;
  // 0x421d7a: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421d7c: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x421d7e: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x421d80: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x421d82: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x421d87: call 0x420ab0
  esp-=4; W32(esp,0x421d8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421d8c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421d8f: jmp 0x421db1
  goto L_00421db1;
L_00421d91:;
  // 0x421d91: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x421d93: call 0x41b800
  esp-=4; W32(esp,0x421d98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421d98: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x421d9c: fcomp dword ptr [0x68eb80]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb80u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421da2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421da5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421da7: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421daa: jne 0x421db1
  if ((fr!=0)) goto L_00421db1;
L_00421dac:;
  // 0x421dac: mov esi, 1
  esi=(uint32_t)(0x1u);
L_00421db1:;
  // 0x421db1: fld dword ptr [0x68eb7c]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb7cu))));
  // 0x421db7: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421dbb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421dbd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421dc0: jp 0x421def
  if (pf) goto L_00421def;
  // 0x421dc2: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x421dc6: fcomp dword ptr [0x68eb84]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb84u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421dcc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421dce: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421dd1: jp 0x421def
  if (pf) goto L_00421def;
  // 0x421dd3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x421dd5: call 0x41b820
  esp-=4; W32(esp,0x421ddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421dda: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421ddd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x421dde: push 0x211
  { uint32_t v=0x211u; esp-=4; W32(esp,v); }
  // 0x421de3: call 0x439a00
  esp-=4; W32(esp,0x421de8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00439a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421de8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421deb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x421dec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x421ded: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x421dee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00421def:;
  // 0x421def: fld dword ptr [0x68eb78]
  y1=((double)rt_f32(R32((uint32_t)(0x68eb78u))));
  // 0x421df5: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421df9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421dfb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421dfe: jp 0x421e46
  if (pf) goto L_00421e46;
  // 0x421e00: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x421e04: fcomp dword ptr [0x68eb74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb74u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421e0a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421e0c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421e0f: jp 0x421e46
  if (pf) goto L_00421e46;
  // 0x421e11: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x421e12: push 0x42400000
  { uint32_t v=0x42400000u; esp-=4; W32(esp,v); }
  // 0x421e17: push 0x42a00000
  { uint32_t v=0x42a00000u; esp-=4; W32(esp,v); }
  // 0x421e1c: push 0x4515e000
  { uint32_t v=0x4515e000u; esp-=4; W32(esp,v); }
  // 0x421e21: push 0x45156000
  { uint32_t v=0x45156000u; esp-=4; W32(esp,v); }
  // 0x421e26: call 0x43cc60
  esp-=4; W32(esp,0x421e2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x421e2b: call 0x662c40
  esp-=4; W32(esp,0x421e30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421e30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x421e31: call 0x426010
  esp-=4; W32(esp,0x421e36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421e36: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x421e37: call 0x41b820
  esp-=4; W32(esp,0x421e3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421e3c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x421e3e: call 0x41b800
  esp-=4; W32(esp,0x421e43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421e43: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00421e46:;
  // 0x421e46: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x421e47: push 0x211
  { uint32_t v=0x211u; esp-=4; W32(esp,v); }
  // 0x421e4c: call 0x439a00
  esp-=4; W32(esp,0x421e51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00439a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x421e51: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x421e54: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x421e55: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x421e56: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x421e57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00421fb0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x421fb0: fld dword ptr [0x68ebac]
  y1=((double)rt_f32(R32((uint32_t)(0x68ebacu))));
  // 0x421fb6: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421fba: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421fbc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421fbf: jp 0x421fd2
  if (pf) goto L_00421fd2;
  // 0x421fc1: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421fc5: fcomp dword ptr [0x68eba8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eba8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421fcb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421fcd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421fd0: jnp 0x422004
  if (!pf) goto L_00422004;
L_00421fd2:;
  // 0x421fd2: fld dword ptr [0x68eba4]
  y1=((double)rt_f32(R32((uint32_t)(0x68eba4u))));
  // 0x421fd8: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421fdc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421fde: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421fe1: jp 0x422005
  if (pf) goto L_00422005;
  // 0x421fe3: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x421fe7: fcomp dword ptr [0x68eba0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eba0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x421fed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x421fef: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x421ff2: jp 0x422005
  if (pf) goto L_00422005;
  // 0x421ff4: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x421ff6: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x421ff8: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x421ffa: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x421ffc: call 0x420ab0
  esp-=4; W32(esp,0x422001u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x422001: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00422004:;
  // 0x422004: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00422005:;
  // 0x422005: fld dword ptr [0x68eba0]
  y1=((double)rt_f32(R32((uint32_t)(0x68eba0u))));
  // 0x42200b: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42200f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422011: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422014: jp 0x422038
  if (pf) goto L_00422038;
  // 0x422016: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x42201a: fcomp dword ptr [0x68eb9c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb9cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x422020: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422022: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422025: jp 0x422038
  if (pf) goto L_00422038;
  // 0x422027: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x422029: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x42202b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x42202d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42202f: call 0x420ab0
  esp-=4; W32(esp,0x422034u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x422034: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x422037: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00422038:;
  // 0x422038: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x422040: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_00422080(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x422080: fld dword ptr [0x68ebb4]
  y1=((double)rt_f32(R32((uint32_t)(0x68ebb4u))));
  // 0x422086: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42208a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42208c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42208f: jp 0x4220b3
  if (pf) goto L_004220b3;
  // 0x422091: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x422095: fcomp dword ptr [0x68ebb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebb0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42209b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42209d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4220a0: jp 0x4220b3
  if (pf) goto L_004220b3;
  // 0x4220a2: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4220a4: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4220a6: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4220a8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4220aa: call 0x420ab0
  esp-=4; W32(esp,0x4220afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4220af: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4220b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004220b3:;
  // 0x4220b3: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4220bb: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_004220c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4220c0: fld dword ptr [0x68ebbc]
  y1=((double)rt_f32(R32((uint32_t)(0x68ebbcu))));
  // 0x4220c6: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4220ca: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4220cc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4220cf: jp 0x4220f3
  if (pf) goto L_004220f3;
  // 0x4220d1: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4220d5: fcomp dword ptr [0x68ebb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebb8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4220db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4220dd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4220e0: jp 0x4220f3
  if (pf) goto L_004220f3;
  // 0x4220e2: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4220e4: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4220e6: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4220e8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4220ea: call 0x420ab0
  esp-=4; W32(esp,0x4220efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4220ef: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4220f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004220f3:;
  // 0x4220f3: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4220fb: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_00422100(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x422100: fld dword ptr [0x68ebdc]
  y1=((double)rt_f32(R32((uint32_t)(0x68ebdcu))));
  // 0x422106: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42210a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42210c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42210f: jp 0x422134
  if (pf) goto L_00422134;
  // 0x422111: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x422115: fcomp dword ptr [0x68ebd8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42211b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42211d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422120: jp 0x422134
  if (pf) goto L_00422134;
  // 0x422122: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x422124: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x422126: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x422128: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42212a: call 0x420ab0
  esp-=4; W32(esp,0x42212fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42212f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x422132: jmp 0x4221a6
  goto L_004221a6;
L_00422134:;
  // 0x422134: fld dword ptr [0x68ebd8]
  y1=((double)rt_f32(R32((uint32_t)(0x68ebd8u))));
  // 0x42213a: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42213e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422140: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422143: jp 0x422168
  if (pf) goto L_00422168;
  // 0x422145: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x422149: fcomp dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42214f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422151: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422154: jp 0x422168
  if (pf) goto L_00422168;
  // 0x422156: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x422158: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x42215a: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x42215c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42215e: call 0x420ab0
  esp-=4; W32(esp,0x422163u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x422163: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x422166: jmp 0x4221a6
  goto L_004221a6;
L_00422168:;
  // 0x422168: fld dword ptr [0x68ebd0]
  y1=((double)rt_f32(R32((uint32_t)(0x68ebd0u))));
  // 0x42216e: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x422172: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422174: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422177: jp 0x42219c
  if (pf) goto L_0042219c;
  // 0x422179: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x42217d: fcomp dword ptr [0x68ebcc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x422183: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422185: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422188: jp 0x42219c
  if (pf) goto L_0042219c;
  // 0x42218a: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x42218c: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x42218e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x422190: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x422192: call 0x420ab0
  esp-=4; W32(esp,0x422197u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x422197: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42219a: jmp 0x4221a6
  goto L_004221a6;
L_0042219c:;
  // 0x42219c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42219e: call 0x41b800
  esp-=4; W32(esp,0x4221a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4221a3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004221a6:;
  // 0x4221a6: fld dword ptr [0x68ebc8]
  y1=((double)rt_f32(R32((uint32_t)(0x68ebc8u))));
  // 0x4221ac: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4221b0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4221b2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4221b5: jp 0x42226a
  if (pf) goto L_0042226a;
  // 0x4221bb: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4221bf: fcomp dword ptr [0x68ebc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4221c5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4221c7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4221ca: jp 0x42226a
  if (pf) goto L_0042226a;
  // 0x4221d0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4221d4: fcomp dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4221da: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4221dc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4221df: jp 0x4221f9
  if (pf) goto L_004221f9;
  // 0x4221e1: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4221e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4221e6: push 0x3d4ccccd
  { uint32_t v=0x3d4ccccdu; esp-=4; W32(esp,v); }
  // 0x4221eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4221ed: push 0x43960000
  { uint32_t v=0x43960000u; esp-=4; W32(esp,v); }
  // 0x4221f2: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4221f7: jmp 0x422212
  goto L_00422212;
L_004221f9:;
  // 0x4221f9: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4221fd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4221fe: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x422203: push 0x3d4ccccd
  { uint32_t v=0x3d4ccccdu; esp-=4; W32(esp,v); }
  // 0x422208: push 0x43af8000
  { uint32_t v=0x43af8000u; esp-=4; W32(esp,v); }
  // 0x42220d: push 0x43968000
  { uint32_t v=0x43968000u; esp-=4; W32(esp,v); }
L_00422212:;
  // 0x422212: call 0x43cc30
  esp-=4; W32(esp,0x422217u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x422217: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x42221b: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x42221f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x422222: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x422228: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42222a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42222d: jp 0x422244
  if (pf) goto L_00422244;
  // 0x42222f: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x422237: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x42223b: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x42223f: jmp 0x4689f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004689f0(c); return;
L_00422244:;
  // 0x422244: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x422248: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42224e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422250: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422253: jne 0x42225d
  if ((fr!=0)) goto L_0042225d;
  // 0x422255: mov dword ptr [esp + 4], 0x3f800000
  W32((uint32_t)(esp+0x4u),0x3f800000u);
L_0042225d:;
  // 0x42225d: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x422261: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x422265: jmp 0x4689f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004689f0(c); return;
L_0042226a:;
  // 0x42226a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00422270(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x422270: fld dword ptr [0x68ebe8]
  y1=((double)rt_f32(R32((uint32_t)(0x68ebe8u))));
  // 0x422276: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42227a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42227c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42227f: jp 0x4222a3
  if (pf) goto L_004222a3;
  // 0x422281: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x422285: fcomp dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42228b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42228d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422290: jp 0x4222a3
  if (pf) goto L_004222a3;
L_00422292:;
  // 0x422292: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x422294: push 0x30
  { uint32_t v=0x30u; esp-=4; W32(esp,v); }
  // 0x422296: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x422298: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42229a: call 0x420ab0
  esp-=4; W32(esp,0x42229fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42229f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4222a2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004222a3:;
  // 0x4222a3: fld dword ptr [0x68ebe4]
  y1=((double)rt_f32(R32((uint32_t)(0x68ebe4u))));
  // 0x4222a9: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4222ad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4222af: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4222b2: jp 0x4222c5
  if (pf) goto L_004222c5;
  // 0x4222b4: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4222b8: fcomp dword ptr [0x68ebe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4222be: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4222c0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4222c3: jnp 0x422292
  if (!pf) goto L_00422292;
L_004222c5:;
  // 0x4222c5: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4222cd: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_004222e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4222e0: fld dword ptr [0x68ebf8]
  y1=((double)rt_f32(R32((uint32_t)(0x68ebf8u))));
  // 0x4222e6: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4222ea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4222ec: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4222ef: jp 0x422313
  if (pf) goto L_00422313;
  // 0x4222f1: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4222f5: fcomp dword ptr [0x68ebf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebf4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4222fb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4222fd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422300: jp 0x422313
  if (pf) goto L_00422313;
L_00422302:;
  // 0x422302: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x422304: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x422306: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x422308: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42230a: call 0x420ab0
  esp-=4; W32(esp,0x42230fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42230f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x422312: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00422313:;
  // 0x422313: fld dword ptr [0x68ebf0]
  y1=((double)rt_f32(R32((uint32_t)(0x68ebf0u))));
  // 0x422319: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42231d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42231f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422322: jp 0x422335
  if (pf) goto L_00422335;
  // 0x422324: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x422328: fcomp dword ptr [0x68ebec]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebecu))); rt_fcom(c, y1, v); (void)0; }
  // 0x42232e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422330: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422333: jnp 0x422302
  if (!pf) goto L_00422302;
L_00422335:;
  // 0x422335: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x42233d: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_00422350(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x422350: fld dword ptr [0x68ec14]
  y1=((double)rt_f32(R32((uint32_t)(0x68ec14u))));
  // 0x422356: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x422357: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42235b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42235d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422360: jp 0x422430
  if (pf) goto L_00422430;
  // 0x422366: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x42236a: fcomp dword ptr [0x68ec10]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x422370: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422372: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422375: jp 0x422430
  if (pf) goto L_00422430;
  // 0x42237b: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42237f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x422380: push 0x3f666666
  { uint32_t v=0x3f666666u; esp-=4; W32(esp,v); }
  // 0x422385: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x422387: push 0x44340000
  { uint32_t v=0x44340000u; esp-=4; W32(esp,v); }
  // 0x42238c: push 0x43dc0000
  { uint32_t v=0x43dc0000u; esp-=4; W32(esp,v); }
  // 0x422391: call 0x43cc60
  esp-=4; W32(esp,0x422396u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x422396: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x42239a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42239d: call 0x60bc10
  esp-=4; W32(esp,0x4223a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4223a2: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4223a6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4223a8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4223aa: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4223ad: jp 0x4223ff
  if (pf) goto L_004223ff;
  // 0x4223af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4223b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4223b3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4223b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4223b6: push 0x42800000
  { uint32_t v=0x42800000u; esp-=4; W32(esp,v); }
  // 0x4223bb: push 0x41800000
  { uint32_t v=0x41800000u; esp-=4; W32(esp,v); }
  // 0x4223c0: push 0x44340000
  { uint32_t v=0x44340000u; esp-=4; W32(esp,v); }
  // 0x4223c5: push 0x43dc0000
  { uint32_t v=0x43dc0000u; esp-=4; W32(esp,v); }
  // 0x4223ca: call 0x43cc60
  esp-=4; W32(esp,0x4223cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4223cf: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4223d2: call 0x662c40
  esp-=4; W32(esp,0x4223d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4223d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4223d8: call 0x60bc10
  esp-=4; W32(esp,0x4223ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4223dd: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4223e1: fmul dword ptr [0x68ec0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec0cu))); y1=y1*v; }
  // 0x4223e7: fadd dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); y1=y1+v; }
  // 0x4223ed: call 0x662c40
  esp-=4; W32(esp,0x4223f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4223f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4223f3: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4223f5: call 0x41ba70
  esp-=4; W32(esp,0x4223fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4223fa: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4223fd: jmp 0x422407
  goto L_00422407;
L_004223ff:;
  // 0x4223ff: call 0x41b800
  esp-=4; W32(esp,0x422404u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x422404: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00422407:;
  // 0x422407: call 0x60bc10
  esp-=4; W32(esp,0x42240cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x42240c: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x422410: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x422411: push 0x3e800000
  { uint32_t v=0x3e800000u; esp-=4; W32(esp,v); }
  // 0x422416: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x422418: push 0x44340000
  { uint32_t v=0x44340000u; esp-=4; W32(esp,v); }
  // 0x42241d: push 0x43dc0000
  { uint32_t v=0x43dc0000u; esp-=4; W32(esp,v); }
  // 0x422422: call 0x43cc60
  esp-=4; W32(esp,0x422427u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x422427: fcomp dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x42242b: jmp 0x42250a
  goto L_0042250a;
L_00422430:;
  // 0x422430: fld dword ptr [0x68ec10]
  y1=((double)rt_f32(R32((uint32_t)(0x68ec10u))));
  // 0x422436: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42243a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42243c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42243f: jp 0x422533
  if (pf) goto L_00422533;
  // 0x422445: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x422449: fcomp dword ptr [0x68ec04]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec04u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42244f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422451: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422454: jp 0x422533
  if (pf) goto L_00422533;
  // 0x42245a: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x42245e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x42245f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x422461: push 0x3f666666
  { uint32_t v=0x3f666666u; esp-=4; W32(esp,v); }
  // 0x422466: push 0x44610000
  { uint32_t v=0x44610000u; esp-=4; W32(esp,v); }
  // 0x42246b: push 0x4435c000
  { uint32_t v=0x4435c000u; esp-=4; W32(esp,v); }
  // 0x422470: call 0x43cc60
  esp-=4; W32(esp,0x422475u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x422475: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x422479: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42247c: call 0x60bc10
  esp-=4; W32(esp,0x422481u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x422481: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x422485: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x422487: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422489: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42248c: jp 0x4224de
  if (pf) goto L_004224de;
  // 0x42248e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x422490: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x422492: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x422494: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x422495: push 0x41800000
  { uint32_t v=0x41800000u; esp-=4; W32(esp,v); }
  // 0x42249a: push 0x42800000
  { uint32_t v=0x42800000u; esp-=4; W32(esp,v); }
  // 0x42249f: push 0x44610000
  { uint32_t v=0x44610000u; esp-=4; W32(esp,v); }
  // 0x4224a4: push 0x4435c000
  { uint32_t v=0x4435c000u; esp-=4; W32(esp,v); }
  // 0x4224a9: call 0x43cc60
  esp-=4; W32(esp,0x4224aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4224ae: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4224b1: call 0x662c40
  esp-=4; W32(esp,0x4224b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4224b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4224b7: call 0x60bc10
  esp-=4; W32(esp,0x4224bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4224bc: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4224c0: fmul dword ptr [0x68ec0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec0cu))); y1=y1*v; }
  // 0x4224c6: fadd dword ptr [0x68ec08]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec08u))); y1=y1+v; }
  // 0x4224cc: call 0x662c40
  esp-=4; W32(esp,0x4224d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4224d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4224d2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4224d4: call 0x41ba70
  esp-=4; W32(esp,0x4224d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041ba70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4224d9: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4224dc: jmp 0x4224e6
  goto L_004224e6;
L_004224de:;
  // 0x4224de: call 0x41b800
  esp-=4; W32(esp,0x4224e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4224e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004224e6:;
  // 0x4224e6: call 0x60bc10
  esp-=4; W32(esp,0x4224ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4224eb: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4224ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4224f0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4224f2: push 0x3e800000
  { uint32_t v=0x3e800000u; esp-=4; W32(esp,v); }
  // 0x4224f7: push 0x44610000
  { uint32_t v=0x44610000u; esp-=4; W32(esp,v); }
  // 0x4224fc: push 0x4435c000
  { uint32_t v=0x4435c000u; esp-=4; W32(esp,v); }
  // 0x422501: call 0x43cc60
  esp-=4; W32(esp,0x422506u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043cc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x422506: fcomp dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); rt_fcom(c, y1, v); (void)0; }
L_0042250a:;
  // 0x42250a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42250c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42250f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422512: jne 0x422533
  if ((fr!=0)) goto L_00422533;
  // 0x422514: call 0x60bc10
  esp-=4; W32(esp,0x422519u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x422519: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x42251f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x422520: fadd dword ptr [0x68ebfc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebfcu))); y1=y1+v; }
  // 0x422526: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x422529: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x42252b: call 0x426d80
  esp-=4; W32(esp,0x422530u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00426d80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x422530: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00422533:;
  // 0x422533: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x422534: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00422540(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x422540: fld dword ptr [0x68ec1c]
  y1=((double)rt_f32(R32((uint32_t)(0x68ec1cu))));
  // 0x422546: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42254a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42254c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42254f: jp 0x422573
  if (pf) goto L_00422573;
  // 0x422551: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x422555: fcomp dword ptr [0x68ec18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42255b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x42255d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422560: jp 0x422573
  if (pf) goto L_00422573;
  // 0x422562: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x422564: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x422566: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x422568: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x42256a: call 0x420ab0
  esp-=4; W32(esp,0x42256fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42256f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x422572: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00422573:;
  // 0x422573: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x42257b: jmp 0x41b800
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); return;
}

void F_00422580(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x422580: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x422582: call 0x4685f0
  esp-=4; W32(esp,0x422587u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004685f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x422587: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x422589: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x42258e: call 0x439a00
  esp-=4; W32(esp,0x422593u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00439a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x422593: fld dword ptr [0x68ec44]
  y1=((double)rt_f32(R32((uint32_t)(0x68ec44u))));
  // 0x422599: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42259d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4225a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4225a2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4225a5: jp 0x4225cd
  if (pf) goto L_004225cd;
  // 0x4225a7: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4225ab: fcomp dword ptr [0x68ec40]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec40u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4225b1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4225b3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4225b6: jp 0x4225cd
  if (pf) goto L_004225cd;
  // 0x4225b8: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4225ba: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4225bc: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x4225be: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4225c0: call 0x420ab0
  esp-=4; W32(esp,0x4225c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4225c5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4225c8: jmp 0x4226ec
  goto L_004226ec;
L_004225cd:;
  // 0x4225cd: fld dword ptr [0x68ec3c]
  y1=((double)rt_f32(R32((uint32_t)(0x68ec3cu))));
  // 0x4225d3: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4225d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4225d9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4225dc: jp 0x422604
  if (pf) goto L_00422604;
  // 0x4225de: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4225e2: fcomp dword ptr [0x68ec38]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec38u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4225e8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4225ea: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4225ed: jp 0x422604
  if (pf) goto L_00422604;
L_004225ef:;
  // 0x4225ef: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4225f1: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x4225f3: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4225f5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4225f7: call 0x420ab0
  esp-=4; W32(esp,0x4225fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4225fc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4225ff: jmp 0x4226ec
  goto L_004226ec;
L_00422604:;
  // 0x422604: fld dword ptr [0x68ec34]
  y1=((double)rt_f32(R32((uint32_t)(0x68ec34u))));
  // 0x42260a: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42260e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422610: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422613: jp 0x42263c
  if (pf) goto L_0042263c;
  // 0x422615: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x422619: fcomp dword ptr [0x68ec30]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec30u))); rt_fcom(c, y1, v); (void)0; }
  // 0x42261f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422621: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x422624: jp 0x42263c
  if (pf) goto L_0042263c;
  // 0x422626: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x422628: call 0x4685d0
  esp-=4; W32(esp,0x42262du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004685d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42262d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42262f: call 0x41b800
  esp-=4; W32(esp,0x422634u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x422634: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x422637: jmp 0x4226ec
  goto L_004226ec;
L_0042263c:;
  // 0x42263c: fld dword ptr [0x68ec2c]
  y1=((double)rt_f32(R32((uint32_t)(0x68ec2cu))));
  // 0x422642: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x422646: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422648: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42264b: jp 0x42267c
  if (pf) goto L_0042267c;
  // 0x42264d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x422651: fcomp dword ptr [0x68ec28]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec28u))); rt_fcom(c, y1, v); (void)0; }
  // 0x422657: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422659: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42265c: jp 0x42267c
  if (pf) goto L_0042267c;
  // 0x42265e: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x422660: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x422662: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x422664: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x422666: call 0x420ab0
  esp-=4; W32(esp,0x42266bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x42266b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x42266d: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x422672: call 0x439a00
  esp-=4; W32(esp,0x422677u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00439a00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x422677: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x42267a: jmp 0x4226ec
  goto L_004226ec;
L_0042267c:;
  // 0x42267c: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x422680: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x422681: push 0x45475000
  { uint32_t v=0x45475000u; esp-=4; W32(esp,v); }
  // 0x422686: push 0x45473000
  { uint32_t v=0x45473000u; esp-=4; W32(esp,v); }
  // 0x42268b: call 0x420be0
  esp-=4; W32(esp,0x422690u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x422690: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x422693: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x422695: jne 0x4226e2
  if ((fr!=0)) goto L_004226e2;
  // 0x422697: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x422698: push 0x458c9800
  { uint32_t v=0x458c9800u; esp-=4; W32(esp,v); }
  // 0x42269d: push 0x4564c000
  { uint32_t v=0x4564c000u; esp-=4; W32(esp,v); }
  // 0x4226a2: call 0x420be0
  esp-=4; W32(esp,0x4226a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4226a7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4226aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4226ac: je 0x4226c7
  if ((fr==0)) goto L_004226c7;
  // 0x4226ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4226b0: call 0x4685d0
  esp-=4; W32(esp,0x4226b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004685d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4226b5: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x4226b7: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x4226b9: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4226bb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4226bd: call 0x420ab0
  esp-=4; W32(esp,0x4226c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4226c2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4226c5: jmp 0x4226ec
  goto L_004226ec;
L_004226c7:;
  // 0x4226c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4226c8: push 0x4591e000
  { uint32_t v=0x4591e000u; esp-=4; W32(esp,v); }
  // 0x4226cd: push 0x458c9800
  { uint32_t v=0x458c9800u; esp-=4; W32(esp,v); }
  // 0x4226d2: call 0x420be0
  esp-=4; W32(esp,0x4226d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00420be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4226d7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4226da: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4226dc: jne 0x4225ef
  if ((fr!=0)) goto L_004225ef;
L_004226e2:;
  // 0x4226e2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4226e4: call 0x41b800
  esp-=4; W32(esp,0x4226e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4226e9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004226ec:;
  // 0x4226ec: fld dword ptr [0x68ec24]
  y1=((double)rt_f32(R32((uint32_t)(0x68ec24u))));
  // 0x4226f2: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4226f6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4226f8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4226fb: jp 0x42271b
  if (pf) goto L_0042271b;
  // 0x4226fd: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x422701: fcomp dword ptr [0x68ec20]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x422707: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x422709: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x42270c: jp 0x42271b
  if (pf) goto L_0042271b;
  // 0x42270e: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x422716: jmp 0x4685d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004685d0(c); return;
L_0042271b:;
  // 0x42271b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
